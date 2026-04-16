# Function: `SortPolygonsInTriListMesh`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c4968` |
| **Signature** | `RpMesh * SortPolygonsInTriListMesh(RpMesh * mesh, RpMeshHeader * meshHeader, void * pData)` |
| **Return Type** | `RpMesh *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x3c4968` .. `0x3c4c0f` |

## Function Metadata

**Comment:**

bameshop.cpp:330
DWARF DIE: 1c4486
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c4968
 * Signature: RpMesh * SortPolygonsInTriListMesh(RpMesh * mesh, RpMeshHeader * meshHeader, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x96, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: RpMesh * | RpMesh
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: void * | void
 * TYPE: ushort | ushort
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: ulong | ulong
 */

/* bameshop.cpp:330
   DWARF DIE: 1c4486
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMesh * SortPolygonsInTriListMesh(RpMesh *mesh,RpMeshHeader *meshHeader,void *pData)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  undefined1[16] auVar7 [16];
  void *__s;
  void *__dest;
  ulong uVar8;
  ushort *puVar9;
  ulong uVar10;
  ushort *__src;
  ulong uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  undefined1[16] auVar21 [16];
  uint uVar29;
  undefined8 uVar30;
  uint uVar31;
  undefined8 uVar32;
  
                    /* Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 maxVertex@[???]
                       Unresolved local var: RxVertexIndex * indices@[???]
                       Unresolved local var: RwUInt32 numTriangles@[???]
                       Unresolved local var: RwUInt32 * vertexTagBuffer@[???] */
  uVar1 = mesh->numIndices;
  uVar11 = (ulong)uVar1;
  __src = mesh->indices;
  if (uVar1 == 0) {
    uVar29 = 3;
    goto LAB_003c4a30;
  }
  if (uVar1 < 8) {
    uVar8 = 0;
    uVar29 = 0;
LAB_003c4a14:
    do {
      puVar9 = __src + uVar8;
      uVar8 = uVar8 + 1;
      uVar29 = uVar29 | *puVar9;
    } while (uVar8 < uVar11);
  }
  else {
    uVar8 = uVar11 - (uVar1 & 7);
    if (uVar8 == 0) {
      uVar29 = 0;
      goto LAB_003c4a14;
    }
    puVar9 = __src + 4;
    bVar12 = 0;
    bVar13 = 0;
    bVar14 = 0;
    bVar15 = 0;
    bVar16 = 0;
    bVar17 = 0;
    bVar18 = 0;
    bVar19 = 0;
    bVar20 = 0;
    bVar22 = 0;
    bVar23 = 0;
    bVar24 = 0;
    bVar25 = 0;
    bVar26 = 0;
    bVar27 = 0;
    bVar28 = 0;
    uVar10 = uVar8;
    do {
      uVar30 = *(undefined8 *)(puVar9 + -4);
      uVar32 = *(undefined8 *)puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 8;
      uVar29 = (uint)uVar30 & 0xffff;
      uVar31 = (uint)uVar32 & 0xffff;
      bVar12 = bVar12 | (byte)uVar29;
      bVar13 = bVar13 | (byte)(uVar29 >> 8);
      bVar14 = bVar14 | (byte)((ulong)uVar30 >> 0x10);
      bVar15 = bVar15 | (byte)((ulong)uVar30 >> 0x18);
      bVar16 = bVar16 | (byte)((ulong)uVar30 >> 0x20);
      bVar17 = bVar17 | (byte)((ulong)uVar30 >> 0x28);
      bVar18 = bVar18 | (byte)((ulong)uVar30 >> 0x30);
      bVar19 = bVar19 | (byte)((ulong)uVar30 >> 0x38);
      bVar20 = bVar20 | (byte)uVar31;
      bVar22 = bVar22 | (byte)(uVar31 >> 8);
      bVar23 = bVar23 | (byte)((ulong)uVar32 >> 0x10);
      bVar24 = bVar24 | (byte)((ulong)uVar32 >> 0x18);
      bVar25 = bVar25 | (byte)((ulong)uVar32 >> 0x20);
      bVar26 = bVar26 | (byte)((ulong)uVar32 >> 0x28);
      bVar27 = bVar27 | (byte)((ulong)uVar32 >> 0x30);
      bVar28 = bVar28 | (byte)((ulong)uVar32 >> 0x38);
    } while (uVar10 != 0);
    bVar20 = bVar20 | bVar12;
    bVar22 = bVar22 | bVar13;
    bVar23 = bVar23 | bVar14;
    bVar24 = bVar24 | bVar15;
    auVar21[1] = bVar22;
    auVar21[0] = bVar20;
    auVar21._2_2_ = 0;
    auVar21[4] = bVar23;
    auVar21[5] = bVar24;
    auVar21._6_2_ = 0;
    auVar21[8] = bVar25 | bVar16;
    auVar21[9] = bVar26 | bVar17;
    auVar21._10_2_ = 0;
    auVar21[0xc] = bVar27 | bVar18;
    auVar21[0xd] = bVar28 | bVar19;
    auVar21._14_2_ = 0;
    auVar7[1] = bVar22;
    auVar7[0] = bVar20;
    auVar7._2_2_ = 0;
    auVar7[4] = bVar23;
    auVar7[5] = bVar24;
    auVar7._6_2_ = 0;
    auVar7[8] = bVar25 | bVar16;
    auVar7[9] = bVar26 | bVar17;
    auVar7._10_2_ = 0;
    auVar7[0xc] = bVar27 | bVar18;
    auVar7[0xd] = bVar28 | bVar19;
    auVar7._14_2_ = 0;
    auVar21 = NEON_ext(auVar21,auVar7,8,1);
    uVar29 = CONCAT13(auVar21[3] | auVar21[7],
                      CONCAT12(auVar21[2] | auVar21[6],
                               CONCAT11(bVar22 | auVar21[1] | bVar24 | auVar21[5],
                                        bVar20 | auVar21[0] | bVar23 | auVar21[4])));
    if ((uVar1 & 7) != 0) goto LAB_003c4a14;
  }
  uVar29 = uVar29 + 0x1f >> 3;
LAB_003c4a30:
  __s = (void *)(**(code **)((long)RwEngineInstance + 0x248))(uVar29);
  if (__s != (void *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 arraySize@[???]
                       Unresolved local var: RxVertexIndex * oldIndices@[???] */
    uVar8 = (ulong)(mesh->numIndices << 1);
    __dest = (void *)(**(code **)((long)RwEngineInstance + 0x248))(uVar8);
    if (__dest != (void *)0x0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt32 outIndex@[???] */
      memcpy(__dest,__src,uVar8);
      if (2 < uVar1) {
        uVar31 = 0;
        do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwUInt32 inIndex@[???]
                       Begin: lexical_block_0_0_0_0
                       Unresolved local var: RwUInt32 count@[???]
                       Unresolved local var: char * cs@[???]
                       Unresolved local var: char c@[???] */
          if (uVar29 != 0) {
            memset(__s,0,(ulong)(uVar29 - 1) + 1);
          }
          uVar8 = 0;
          puVar9 = (ushort *)((long)__dest + 4);
          do {
                    /* Begin: lexical_block_0_0_0_1
                       Unresolved local var: RxVertexIndex * testInds@[???] */
            uVar4 = puVar9[-2];
            uVar5 = puVar9[-1];
            uVar3 = *puVar9;
            if ((uVar5 & uVar4 & uVar3) != 0xffff) {
              uVar2 = *(uint *)((long)__s + (ulong)(uVar4 >> 5) * 4);
              uVar6 = 1 << (ulong)(uVar4 & 0x1f);
              if ((((uVar2 & uVar6) == 0) &&
                  ((*(uint *)((long)__s + (ulong)(uVar5 >> 5) * 4) & 1 << (ulong)(uVar5 & 0x1f)) ==
                   0)) && ((*(uint *)((long)__s + (ulong)(uVar3 >> 5) * 4) &
                           1 << (ulong)(uVar3 & 0x1f)) == 0)) {
                *(uint *)((long)__s + (ulong)(uVar4 >> 5) * 4) = uVar2 | uVar6;
                uVar31 = uVar31 + 1;
                uVar10 = (ulong)(puVar9[-1] >> 3) & 0x1ffc;
                *(uint *)((long)__s + uVar10) =
                     1 << (ulong)(puVar9[-1] & 0x1f) | *(uint *)((long)__s + uVar10);
                uVar10 = (ulong)(*puVar9 >> 3) & 0x1ffc;
                *(uint *)((long)__s + uVar10) =
                     1 << (ulong)(*puVar9 & 0x1f) | *(uint *)((long)__s + uVar10);
                *__src = puVar9[-2];
                __src[1] = puVar9[-1];
                __src[2] = *puVar9;
                __src = __src + 3;
                *puVar9 = 0xffff;
                puVar9[-2] = 0xffff;
                puVar9[-1] = 0xffff;
              }
            }
            uVar8 = uVar8 + 1;
            puVar9 = puVar9 + 3;
          } while (uVar8 < uVar11 / 3);
        } while (uVar31 < uVar1 / 3);
      }
      (**(code **)((long)RwEngineInstance + 0x250))(__dest);
    }
    (**(code **)((long)RwEngineInstance + 0x250))(__s);
  }
  return mesh;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c498c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c498c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3c498c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c4990` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8)` | Load value from memory address |
| 4 | `0x3c4990` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c4994` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3c4994` | **CBRANCH** | `` | `(ram, 0x3c49ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c4998` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 8 | `0x3c499c` | **CBRANCH** | `` | `(ram, 0x3c49b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3c49a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3c49a4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x3c49a8` | **BRANCH** | `` | `(ram, 0x3c4a14, 1)` | Unconditional jump to target address |
| 12 | `0x3c49ac` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 13 | `0x3c49b0` | **BRANCH** | `` | `(ram, 0x3c4a30, 1)` | Unconditional jump to target address |
| 14 | `0x3c49b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 15 | `0x3c49b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x3c49b8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40d0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 17 | `0x3c49bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x3c49bc` | **CBRANCH** | `` | `(ram, 0x3c4a10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3c49c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3c49c4` | **COPY** | `(register, 0x5000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x3c49c4` | **COPY** | `(register, 0x5001, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x3c49c4` | **COPY** | `(register, 0x5004, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x3c49c4` | **COPY** | `(register, 0x5005, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x3c49c4` | **COPY** | `(register, 0x5008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x3c49c4` | **COPY** | `(register, 0x5009, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x3c49c4` | **COPY** | `(register, 0x500c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x3c49c4` | **COPY** | `(register, 0x500d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x3c49cc` | **COPY** | `(register, 0x5020, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x3c49cc` | **COPY** | `(register, 0x5021, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x3c49cc` | **COPY** | `(register, 0x5024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x3c49cc` | **COPY** | `(register, 0x5025, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x3c49cc` | **COPY** | `(register, 0x5028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x3c49cc` | **COPY** | `(register, 0x5029, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x3c49cc` | **COPY** | `(register, 0x502c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x3c49cc` | **COPY** | `(register, 0x502d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x3c49cc` | **COPY** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 37 | `0x3c49d0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 38 | `0x3c49d0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 39 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002e8, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5001, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5004, 1)` | `(register, 0x5004, 1), (register, 0x5004, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5005, 1)` | `(register, 0x5005, 1), (register, 0x5005, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5008, 1)` | `(register, 0x5008, 1), (register, 0x5008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5009, 1)` | `(register, 0x5009, 1), (register, 0x5009, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x500c, 1)` | `(register, 0x500c, 1), (register, 0x500c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x500d, 1)` | `(register, 0x500d, 1), (register, 0x500d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (register, 0x5021, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (register, 0x5024, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (register, 0x5025, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (register, 0x5028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (register, 0x5029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (register, 0x502c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3c49d0` | **MULTIEQUAL** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (register, 0x502d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3c49d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3c49d0` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 59 | `0x3c49d0` | **CAST** | `(unique, 0x100002f8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 60 | `0x3c49d4` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer subtraction |
| 61 | `0x3c49d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3c49dc` | **INT_AND** | `(register, 0x5040, 4)` | `(unique, 0x10000196, 4), (const, 0xffff, 4)` | Bitwise AND |
| 63 | `0x3c49dc` | **SUBPIECE** | `(unique, 0x10000196, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x3c49e0` | **INT_AND** | `(register, 0x5060, 4)` | `(unique, 0x100001aa, 4), (const, 0xffff, 4)` | Bitwise AND |
| 65 | `0x3c49e0` | **SUBPIECE** | `(unique, 0x100001aa, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x3c49e4` | **INT_OR** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5040, 1)` | Bitwise OR |
| 67 | `0x3c49e4` | **INT_OR** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5041, 1)` | Bitwise OR |
| 68 | `0x3c49e4` | **INT_OR** | `(register, 0x5004, 1)` | `(register, 0x5004, 1), (register, 0x5044, 1)` | Bitwise OR |
| 69 | `0x3c49e4` | **INT_OR** | `(register, 0x5005, 1)` | `(register, 0x5005, 1), (register, 0x5045, 1)` | Bitwise OR |
| 70 | `0x3c49e4` | **INT_OR** | `(register, 0x5008, 1)` | `(register, 0x5008, 1), (register, 0x5048, 1)` | Bitwise OR |
| 71 | `0x3c49e4` | **INT_OR** | `(register, 0x5009, 1)` | `(register, 0x5009, 1), (register, 0x5049, 1)` | Bitwise OR |
| 72 | `0x3c49e4` | **INT_OR** | `(register, 0x500c, 1)` | `(register, 0x500c, 1), (register, 0x504c, 1)` | Bitwise OR |
| 73 | `0x3c49e4` | **INT_OR** | `(register, 0x500d, 1)` | `(register, 0x500d, 1), (register, 0x504d, 1)` | Bitwise OR |
| 74 | `0x3c49e4` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x3c49e4` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10000268, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x3c49e4` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x1000026c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x3c49e4` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000274, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x3c49e4` | **SUBPIECE** | `(register, 0x5048, 1)` | `(unique, 0x1000027c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x3c49e4` | **SUBPIECE** | `(register, 0x5049, 1)` | `(unique, 0x10000284, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x3c49e4` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x1000028c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x3c49e4` | **SUBPIECE** | `(register, 0x504d, 1)` | `(unique, 0x10000294, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x3c49e4` | **INT_RIGHT** | `(unique, 0x10000268, 4)` | `(register, 0x5040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x3c49e4` | **INT_RIGHT** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000300, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x3c49e4` | **INT_RIGHT** | `(unique, 0x10000274, 8)` | `(unique, 0x10000308, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x3c49e4` | **INT_RIGHT** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000310, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x3c49e4` | **INT_RIGHT** | `(unique, 0x10000284, 8)` | `(unique, 0x10000318, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x3c49e4` | **INT_RIGHT** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000320, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x3c49e4` | **INT_RIGHT** | `(unique, 0x10000294, 8)` | `(unique, 0x10000328, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x3c49e4` | **CAST** | `(unique, 0x10000300, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 90 | `0x3c49e4` | **CAST** | `(unique, 0x10000308, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 91 | `0x3c49e4` | **CAST** | `(unique, 0x10000310, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 92 | `0x3c49e4` | **CAST** | `(unique, 0x10000318, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 93 | `0x3c49e4` | **CAST** | `(unique, 0x10000320, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 94 | `0x3c49e4` | **CAST** | `(unique, 0x10000328, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 95 | `0x3c49e8` | **INT_OR** | `(register, 0x5020, 1)` | `(register, 0x5020, 1), (register, 0x5060, 1)` | Bitwise OR |
| 96 | `0x3c49e8` | **INT_OR** | `(register, 0x5021, 1)` | `(register, 0x5021, 1), (register, 0x5061, 1)` | Bitwise OR |
| 97 | `0x3c49e8` | **INT_OR** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (register, 0x5064, 1)` | Bitwise OR |
| 98 | `0x3c49e8` | **INT_OR** | `(register, 0x5025, 1)` | `(register, 0x5025, 1), (register, 0x5065, 1)` | Bitwise OR |
| 99 | `0x3c49e8` | **INT_OR** | `(register, 0x5028, 1)` | `(register, 0x5028, 1), (register, 0x5068, 1)` | Bitwise OR |
| 100 | `0x3c49e8` | **INT_OR** | `(register, 0x5029, 1)` | `(register, 0x5029, 1), (register, 0x5069, 1)` | Bitwise OR |
| 101 | `0x3c49e8` | **INT_OR** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (register, 0x506c, 1)` | Bitwise OR |
| 102 | `0x3c49e8` | **INT_OR** | `(register, 0x502d, 1)` | `(register, 0x502d, 1), (register, 0x506d, 1)` | Bitwise OR |
| 103 | `0x3c49e8` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3c49e8` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x1000029c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3c49e8` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x100002a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x3c49e8` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x100002a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x3c49e8` | **SUBPIECE** | `(register, 0x5068, 1)` | `(unique, 0x100002b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x3c49e8` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x100002b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x3c49e8` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x100002c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x3c49e8` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x100002c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x3c49e8` | **INT_RIGHT** | `(unique, 0x1000029c, 4)` | `(register, 0x5060, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x3c49e8` | **INT_RIGHT** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000330, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x3c49e8` | **INT_RIGHT** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000338, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x3c49e8` | **INT_RIGHT** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000340, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x3c49e8` | **INT_RIGHT** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000348, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x3c49e8` | **INT_RIGHT** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000350, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x3c49e8` | **INT_RIGHT** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000358, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x3c49e8` | **CAST** | `(unique, 0x10000330, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 119 | `0x3c49e8` | **CAST** | `(unique, 0x10000338, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 120 | `0x3c49e8` | **CAST** | `(unique, 0x10000340, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 121 | `0x3c49e8` | **CAST** | `(unique, 0x10000348, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 122 | `0x3c49e8` | **CAST** | `(unique, 0x10000350, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 123 | `0x3c49e8` | **CAST** | `(unique, 0x10000358, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 124 | `0x3c49ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x3c49ec` | **CBRANCH** | `` | `(ram, 0x3c49d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3c49f0` | **INT_OR** | `(register, 0x5000, 1)` | `(register, 0x5020, 1), (register, 0x5000, 1)` | Bitwise OR |
| 127 | `0x3c49f0` | **INT_OR** | `(register, 0x5001, 1)` | `(register, 0x5021, 1), (register, 0x5001, 1)` | Bitwise OR |
| 128 | `0x3c49f0` | **INT_OR** | `(register, 0x5004, 1)` | `(register, 0x5024, 1), (register, 0x5004, 1)` | Bitwise OR |
| 129 | `0x3c49f0` | **INT_OR** | `(register, 0x5005, 1)` | `(register, 0x5025, 1), (register, 0x5005, 1)` | Bitwise OR |
| 130 | `0x3c49f0` | **INT_OR** | `(register, 0x5008, 1)` | `(register, 0x5028, 1), (register, 0x5008, 1)` | Bitwise OR |
| 131 | `0x3c49f0` | **INT_OR** | `(register, 0x5009, 1)` | `(register, 0x5029, 1), (register, 0x5009, 1)` | Bitwise OR |
| 132 | `0x3c49f0` | **INT_OR** | `(register, 0x500c, 1)` | `(register, 0x502c, 1), (register, 0x500c, 1)` | Bitwise OR |
| 133 | `0x3c49f0` | **INT_OR** | `(register, 0x500d, 1)` | `(register, 0x502d, 1), (register, 0x500d, 1)` | Bitwise OR |
| 134 | `0x3c49f4` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0x96, 4), (unique, 0x1000003f, 16), (unique, 0x100000c6, 16),...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 2)` | `(unique, 0x10000040, 1), (unique, 0x1000003f, 1)` | Concatenate two values into a larger one |
| 136 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000041, 2), (unique, 0x1000003f, 2)` | Concatenate two values into a larger one |
| 137 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 5)` | `(unique, 0x10000043, 1), (unique, 0x1000003f, 4)` | Concatenate two values into a larger one |
| 138 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 6)` | `(unique, 0x10000044, 1), (unique, 0x1000003f, 5)` | Concatenate two values into a larger one |
| 139 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000045, 2), (unique, 0x1000003f, 6)` | Concatenate two values into a larger one |
| 140 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 9)` | `(unique, 0x10000047, 1), (unique, 0x1000003f, 8)` | Concatenate two values into a larger one |
| 141 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 10)` | `(unique, 0x10000048, 1), (unique, 0x1000003f, 9)` | Concatenate two values into a larger one |
| 142 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 12)` | `(unique, 0x10000049, 2), (unique, 0x1000003f, 10)` | Concatenate two values into a larger one |
| 143 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 13)` | `(unique, 0x1000004b, 1), (unique, 0x1000003f, 12)` | Concatenate two values into a larger one |
| 144 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 14)` | `(unique, 0x1000004c, 1), (unique, 0x1000003f, 13)` | Concatenate two values into a larger one |
| 145 | `0x3c49f4` | **PIECE** | `(unique, 0x1000003f, 16)` | `(unique, 0x1000004d, 2), (unique, 0x1000003f, 14)` | Concatenate two values into a larger one |
| 146 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 2)` | `(unique, 0x100000c7, 1), (unique, 0x100000c6, 1)` | Concatenate two values into a larger one |
| 147 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000c8, 2), (unique, 0x100000c6, 2)` | Concatenate two values into a larger one |
| 148 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 5)` | `(unique, 0x100000ca, 1), (unique, 0x100000c6, 4)` | Concatenate two values into a larger one |
| 149 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 6)` | `(unique, 0x100000cb, 1), (unique, 0x100000c6, 5)` | Concatenate two values into a larger one |
| 150 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000cc, 2), (unique, 0x100000c6, 6)` | Concatenate two values into a larger one |
| 151 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 9)` | `(unique, 0x100000ce, 1), (unique, 0x100000c6, 8)` | Concatenate two values into a larger one |
| 152 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 10)` | `(unique, 0x100000cf, 1), (unique, 0x100000c6, 9)` | Concatenate two values into a larger one |
| 153 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 12)` | `(unique, 0x100000d0, 2), (unique, 0x100000c6, 10)` | Concatenate two values into a larger one |
| 154 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 13)` | `(unique, 0x100000d2, 1), (unique, 0x100000c6, 12)` | Concatenate two values into a larger one |
| 155 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 14)` | `(unique, 0x100000d3, 1), (unique, 0x100000c6, 13)` | Concatenate two values into a larger one |
| 156 | `0x3c49f4` | **PIECE** | `(unique, 0x100000c6, 16)` | `(unique, 0x100000d4, 2), (unique, 0x100000c6, 14)` | Concatenate two values into a larger one |
| 157 | `0x3c49f4` | **COPY** | `(unique, 0x1000004d, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 158 | `0x3c49f4` | **COPY** | `(unique, 0x1000004c, 1)` | `(register, 0x500d, 1)` | Direct copy/assignment of a value |
| 159 | `0x3c49f4` | **COPY** | `(unique, 0x1000004b, 1)` | `(register, 0x500c, 1)` | Direct copy/assignment of a value |
| 160 | `0x3c49f4` | **COPY** | `(unique, 0x10000049, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 161 | `0x3c49f4` | **COPY** | `(unique, 0x10000048, 1)` | `(register, 0x5009, 1)` | Direct copy/assignment of a value |
| 162 | `0x3c49f4` | **COPY** | `(unique, 0x10000047, 1)` | `(register, 0x5008, 1)` | Direct copy/assignment of a value |
| 163 | `0x3c49f4` | **COPY** | `(unique, 0x10000045, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 164 | `0x3c49f4` | **COPY** | `(unique, 0x10000044, 1)` | `(register, 0x5005, 1)` | Direct copy/assignment of a value |
| 165 | `0x3c49f4` | **COPY** | `(unique, 0x10000043, 1)` | `(register, 0x5004, 1)` | Direct copy/assignment of a value |
| 166 | `0x3c49f4` | **COPY** | `(unique, 0x10000041, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 167 | `0x3c49f4` | **COPY** | `(unique, 0x10000040, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 168 | `0x3c49f4` | **COPY** | `(unique, 0x1000003f, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 169 | `0x3c49f4` | **COPY** | `(unique, 0x100000d4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 170 | `0x3c49f4` | **COPY** | `(unique, 0x100000d3, 1)` | `(register, 0x500d, 1)` | Direct copy/assignment of a value |
| 171 | `0x3c49f4` | **COPY** | `(unique, 0x100000d2, 1)` | `(register, 0x500c, 1)` | Direct copy/assignment of a value |
| 172 | `0x3c49f4` | **COPY** | `(unique, 0x100000d0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 173 | `0x3c49f4` | **COPY** | `(unique, 0x100000cf, 1)` | `(register, 0x5009, 1)` | Direct copy/assignment of a value |
| 174 | `0x3c49f4` | **COPY** | `(unique, 0x100000ce, 1)` | `(register, 0x5008, 1)` | Direct copy/assignment of a value |
| 175 | `0x3c49f4` | **COPY** | `(unique, 0x100000cc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 176 | `0x3c49f4` | **COPY** | `(unique, 0x100000cb, 1)` | `(register, 0x5005, 1)` | Direct copy/assignment of a value |
| 177 | `0x3c49f4` | **COPY** | `(unique, 0x100000ca, 1)` | `(register, 0x5004, 1)` | Direct copy/assignment of a value |
| 178 | `0x3c49f4` | **COPY** | `(unique, 0x100000c8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 179 | `0x3c49f4` | **COPY** | `(unique, 0x100000c7, 1)` | `(register, 0x5001, 1)` | Direct copy/assignment of a value |
| 180 | `0x3c49f4` | **COPY** | `(unique, 0x100000c6, 1)` | `(register, 0x5000, 1)` | Direct copy/assignment of a value |
| 181 | `0x3c49f8` | **INT_OR** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5020, 1)` | Bitwise OR |
| 182 | `0x3c49f8` | **INT_OR** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5021, 1)` | Bitwise OR |
| 183 | `0x3c49f8` | **INT_OR** | `(register, 0x5004, 1)` | `(register, 0x5004, 1), (register, 0x5024, 1)` | Bitwise OR |
| 184 | `0x3c49f8` | **INT_OR** | `(register, 0x5005, 1)` | `(register, 0x5005, 1), (register, 0x5025, 1)` | Bitwise OR |
| 185 | `0x3c49f8` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x3c49f8` | **SUBPIECE** | `(register, 0x5021, 1)` | `(register, 0x5020, 16), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x3c49f8` | **SUBPIECE** | `(register, 0x5022, 1)` | `(register, 0x5020, 16), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x3c49f8` | **SUBPIECE** | `(register, 0x5023, 1)` | `(register, 0x5020, 16), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x3c49f8` | **SUBPIECE** | `(register, 0x5024, 1)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x3c49f8` | **SUBPIECE** | `(register, 0x5025, 1)` | `(register, 0x5020, 16), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x3c49f8` | **SUBPIECE** | `(register, 0x5026, 1)` | `(register, 0x5020, 16), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x3c49f8` | **SUBPIECE** | `(register, 0x5027, 1)` | `(register, 0x5020, 16), (const, 0x7, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x3c4a00` | **INT_OR** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5004, 1)` | Bitwise OR |
| 194 | `0x3c4a00` | **INT_OR** | `(register, 0x5001, 1)` | `(register, 0x5001, 1), (register, 0x5005, 1)` | Bitwise OR |
| 195 | `0x3c4a00` | **INT_OR** | `(register, 0x5002, 1)` | `(register, 0x5022, 1), (register, 0x5026, 1)` | Bitwise OR |
| 196 | `0x3c4a00` | **INT_OR** | `(register, 0x5003, 1)` | `(register, 0x5023, 1), (register, 0x5027, 1)` | Bitwise OR |
| 197 | `0x3c4a04` | **PIECE** | `(unique, 0x1000003a, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 198 | `0x3c4a04` | **PIECE** | `(unique, 0x1000003c, 3)` | `(register, 0x5002, 1), (unique, 0x1000003a, 2)` | Concatenate two values into a larger one |
| 199 | `0x3c4a04` | **PIECE** | `(unique, 0x10000036, 4)` | `(register, 0x5003, 1), (unique, 0x1000003c, 3)` | Concatenate two values into a larger one |
| 200 | `0x3c4a08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x3c4a08` | **CBRANCH** | `` | `(ram, 0x3c4a14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3c4a10` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x3c4a14` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x3c4a14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3c4a14` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x5a100, 4), (unique, 0x10000036, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3c4a14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3c4a18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 208 | `0x3c4a1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Unsigned integer less-than (<) |
| 209 | `0x3c4a20` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Bitwise OR |
| 210 | `0x3c4a20` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 211 | `0x3c4a24` | **CBRANCH** | `` | `(ram, 0x3c4a14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3c4a28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Integer addition |
| 213 | `0x3c4a28` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x5a100, 4), (unique, 0x10000036, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3c4a2c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x3c4a30` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x50c00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3c4a40` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x248, 8)` | Integer addition |
| 217 | `0x3c4a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x3c4a40` | **CAST** | `(unique, 0x10000360, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 219 | `0x3c4a40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 220 | `0x3c4a44` | **CALLIND** | `(unique, 0x10000370, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 4)` | Indirect (virtual/computed) function call |
| 221 | `0x3c4a44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3c4a44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 223 | `0x3c4a4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x3c4a4c` | **CBRANCH** | `` | `(ram, 0x3c4bec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x3c4a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x3c4a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3c4a58` | **INT_ADD** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0x248, 8)` | Integer addition |
| 228 | `0x3c4a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x3c4a58` | **CAST** | `(unique, 0x10000378, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 230 | `0x3c4a58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 231 | `0x3c4a5c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 232 | `0x3c4a5c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x3c4a64` | **CALLIND** | `(unique, 0x10000388, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 234 | `0x3c4a64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3c4a64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000388, 8)` | Type cast without changing bit representation |
| 236 | `0x3c4a68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 237 | `0x3c4a68` | **CBRANCH** | `` | `(ram, 0x3c4bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3c4a78` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 239 | `0x3c4a78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3c4a7c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 241 | `0x3c4a80` | **CBRANCH** | `` | `(ram, 0x3c4bc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3c4a94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 243 | `0x3c4a94` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3c4a98` | **INT_DIV** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Unsigned integer division |
| 245 | `0x3c4a9c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x3c4aa0` | **INT_ADD** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x4, 8)` | Integer addition |
| 247 | `0x3c4aa0` | **CAST** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 248 | `0x3c4aa0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 249 | `0x3c4aac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 250 | `0x3c4ab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 251 | `0x3c4ab4` | **CBRANCH** | `` | `(ram, 0x3c4ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x3c4ab4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3c4ab4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3c4ab4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3c4ac4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 256 | `0x3c4ac4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3c4ac8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 258 | `0x3c4ac8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3c4acc` | **COPY** | `(unique, 0x100002e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 260 | `0x3c4ad0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 261 | `0x3c4ad0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3c4ad0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3c4ad0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3c4ad0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3c4ad0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3c4ad0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3c4ad4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 268 | `0x3c4ad4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3c4ad8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 270 | `0x3c4adc` | **INT_AND** | `(unique, 0x100001d4, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | Bitwise AND |
| 271 | `0x3c4ae0` | **INT_AND** | `(unique, 0x100001d6, 2)` | `(unique, 0x100001d4, 2), (unique, 0x4a500, 2)` | Bitwise AND |
| 272 | `0x3c4ae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001d6, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 273 | `0x3c4ae8` | **CBRANCH** | `` | `(ram, 0x3c4ba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x3c4aec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100001c6, 2)` | Zero-extend integer to a larger bit-width |
| 275 | `0x3c4aec` | **INT_RIGHT** | `(unique, 0x100001c6, 2)` | `(unique, 0x4d600, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 276 | `0x3c4af0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 277 | `0x3c4af0` | **INT_ADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (unique, 0xd800, 8)` | Integer addition |
| 278 | `0x3c4af0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 279 | `0x3c4af0` | **CAST** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x3c4af0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 281 | `0x3c4af4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 282 | `0x3c4af4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 283 | `0x3c4af8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x3c4af8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 285 | `0x3c4afc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 286 | `0x3c4b00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 287 | `0x3c4b00` | **CBRANCH** | `` | `(ram, 0x3c4ba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 288 | `0x3c4b04` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x100001c8, 2)` | Zero-extend integer to a larger bit-width |
| 289 | `0x3c4b04` | **INT_RIGHT** | `(unique, 0x100001c8, 2)` | `(unique, 0x4d600, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x3c4b08` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4078, 8), (const, 0x4, 8)` | Integer multiplication |
| 291 | `0x3c4b08` | **INT_ADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (unique, 0xd800, 8)` | Integer addition |
| 292 | `0x3c4b08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 293 | `0x3c4b08` | **CAST** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 294 | `0x3c4b08` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 295 | `0x3c4b0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0x1f, 4)` | Bitwise AND |
| 296 | `0x3c4b0c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 297 | `0x3c4b10` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 298 | `0x3c4b10` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 299 | `0x3c4b14` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 300 | `0x3c4b18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 301 | `0x3c4b18` | **CBRANCH** | `` | `(ram, 0x3c4ba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 302 | `0x3c4b1c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100001ca, 2)` | Zero-extend integer to a larger bit-width |
| 303 | `0x3c4b1c` | **INT_RIGHT** | `(unique, 0x100001ca, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x3c4b20` | **INT_MULT** | `(unique, 0xd800, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 305 | `0x3c4b20` | **INT_ADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (unique, 0xd800, 8)` | Integer addition |
| 306 | `0x3c4b20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 307 | `0x3c4b20` | **CAST** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 308 | `0x3c4b20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 309 | `0x3c4b24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 310 | `0x3c4b24` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 311 | `0x3c4b28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 312 | `0x3c4b28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 313 | `0x3c4b2c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 314 | `0x3c4b30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 315 | `0x3c4b30` | **CBRANCH** | `` | `(ram, 0x3c4ba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3c4b34` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 317 | `0x3c4b38` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 318 | `0x3c4b38` | **INT_ADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (unique, 0xda00, 8)` | Integer addition |
| 319 | `0x3c4b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 320 | `0x3c4b38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3c4b38` | **CAST** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 322 | `0x3c4b38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 323 | `0x3c4b3c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 324 | `0x3c4b3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x3c4b40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 326 | `0x3c4b44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100001cc, 2)` | Zero-extend integer to a larger bit-width |
| 327 | `0x3c4b44` | **INT_RIGHT** | `(unique, 0x100001cc, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 328 | `0x3c4b48` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1ffc, 8)` | Bitwise AND |
| 329 | `0x3c4b4c` | **INT_ADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (register, 0x4058, 8)` | Integer addition |
| 330 | `0x3c4b4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 331 | `0x3c4b4c` | **CAST** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 332 | `0x3c4b4c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 333 | `0x3c4b50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 334 | `0x3c4b50` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 335 | `0x3c4b54` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 336 | `0x3c4b54` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 337 | `0x3c4b58` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 338 | `0x3c4b5c` | **INT_ADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (register, 0x4058, 8)` | Integer addition |
| 339 | `0x3c4b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 340 | `0x3c4b5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3c4b5c` | **CAST** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 342 | `0x3c4b5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003f8, 8)` | Type cast without changing bit representation |
| 343 | `0x3c4b60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 344 | `0x3c4b64` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100001ce, 2)` | Zero-extend integer to a larger bit-width |
| 345 | `0x3c4b64` | **INT_RIGHT** | `(unique, 0x100001ce, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 346 | `0x3c4b68` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1ffc, 8)` | Bitwise AND |
| 347 | `0x3c4b6c` | **INT_ADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (register, 0x4058, 8)` | Integer addition |
| 348 | `0x3c4b6c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 349 | `0x3c4b6c` | **CAST** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 350 | `0x3c4b6c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000408, 8)` | Type cast without changing bit representation |
| 351 | `0x3c4b70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 352 | `0x3c4b70` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 353 | `0x3c4b74` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 354 | `0x3c4b74` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 355 | `0x3c4b78` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x49a00, 4)` | Bitwise OR |
| 356 | `0x3c4b7c` | **INT_ADD** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (register, 0x4058, 8)` | Integer addition |
| 357 | `0x3c4b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 358 | `0x3c4b7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3c4b7c` | **CAST** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 360 | `0x3c4b7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000418, 8)` | Type cast without changing bit representation |
| 361 | `0x3c4b80` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 362 | `0x3c4b80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3c4b84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 364 | `0x3c4b84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3c4b88` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 366 | `0x3c4b88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x3c4b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 368 | `0x3c4b8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3c4b8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x3c4b90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 371 | `0x3c4b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 372 | `0x3c4b94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3c4b94` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x3c4b98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3c4ba0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xffff, 2)` | Store value to memory address |
| 376 | `0x3c4ba0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3c4ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 378 | `0x3c4ba4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3c4ba4` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3c4ba4` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3c4ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 382 | `0x3c4ba8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 383 | `0x3c4ba8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3c4ba8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3c4ba8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3c4bac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Unsigned integer less-than (<) |
| 387 | `0x3c4bb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3c4bb4` | **CBRANCH** | `` | `(ram, 0x3c4ad0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 389 | `0x3c4bb8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d8, 4), (register, 0x40d0, 4)` | Unsigned integer less-than (<) |
| 390 | `0x3c4bb8` | **INT_DIV** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 391 | `0x3c4bbc` | **CBRANCH** | `` | `(ram, 0x3c4ab4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 392 | `0x3c4bc0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3c4bd0` | **INT_ADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x250, 8)` | Integer addition |
| 394 | `0x3c4bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x3c4bd0` | **CAST** | `(unique, 0x10000420, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 396 | `0x3c4bd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000428, 8)` | Type cast without changing bit representation |
| 397 | `0x3c4bd4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 398 | `0x3c4bd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3c4bdc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3c4be4` | **INT_ADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x250, 8)` | Integer addition |
| 401 | `0x3c4be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x3c4be4` | **CAST** | `(unique, 0x10000430, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 403 | `0x3c4be4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000438, 8)` | Type cast without changing bit representation |
| 404 | `0x3c4be8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 405 | `0x3c4be8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3c4bec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 407 | `0x3c4bec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3c4c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 409 | `0x3c4c0c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar16 | (register, 0x5008, 1) | ? | — | 535 | 1551 | 1016 |
| bVar16 | (register, 0x5008, 1) | ? | — | 1411 | 1551 | 140 |
| bVar16 | (register, 0x5008, 1) | ? | — | 535 | 1551 | 1016 |
| bVar15 | (register, 0x5005, 1) | ? | — | 532 | 1506 | 974 |
| bVar15 | (register, 0x5005, 1) | ? | — | 1408 | 1506 | 98 |
| bVar15 | (register, 0x5005, 1) | ? | — | 532 | 1506 | 974 |
| bVar14 | (register, 0x5004, 1) | ? | — | 531 | 1491 | 960 |
| bVar14 | (register, 0x5004, 1) | ? | — | 1407 | 1491 | 84 |
| bVar14 | (register, 0x5004, 1) | ? | — | 531 | 1491 | 960 |
| bVar13 | (register, 0x5001, 1) | ? | — | 528 | 1446 | 918 |
| bVar13 | (register, 0x5001, 1) | ? | — | 1404 | 1446 | 42 |
| bVar13 | (register, 0x5001, 1) | ? | — | 528 | 1446 | 918 |
| bVar20 | (register, 0x5000, 1) | ? | — | 565 | 2513 | 1948 |
| bVar20 | (register, 0x5020, 1) | ? | — | 545 | 2117 | 1572 |
| bVar20 | (register, 0x5020, 1) | ? | — | 2117 | 2258 | 141 |
| bVar20 | (register, 0x5020, 1) | ? | — | 545 | 2117 | 1572 |
| bVar19 | (register, 0x500d, 1) | ? | — | 540 | 1626 | 1086 |
| bVar19 | (register, 0x500d, 1) | ? | — | 1416 | 1626 | 210 |
| bVar19 | (register, 0x500d, 1) | ? | — | 540 | 1626 | 1086 |
| bVar18 | (register, 0x500c, 1) | ? | — | 539 | 1611 | 1072 |
| bVar18 | (register, 0x500c, 1) | ? | — | 1415 | 1611 | 196 |
| bVar18 | (register, 0x500c, 1) | ? | — | 539 | 1611 | 1072 |
| bVar17 | (register, 0x5009, 1) | ? | — | 536 | 1566 | 1030 |
| bVar17 | (register, 0x5009, 1) | ? | — | 1412 | 1566 | 154 |
| bVar17 | (register, 0x5009, 1) | ? | — | 536 | 1566 | 1030 |
| bVar25 | (register, 0x5028, 1) | ? | — | 553 | 2125 | 1572 |
| bVar25 | (register, 0x5028, 1) | ? | — | 2125 | 2266 | 141 |
| bVar25 | (register, 0x5028, 1) | ? | — | 553 | 2125 | 1572 |
| bVar24 | (register, 0x5005, 1) | ? | — | 570 | 2509 | 1939 |
| bVar24 | (register, 0x5025, 1) | ? | — | 550 | 2122 | 1572 |
| bVar24 | (register, 0x5025, 1) | ? | — | 2122 | 2263 | 141 |
| bVar24 | (register, 0x5025, 1) | ? | — | 550 | 2122 | 1572 |
| bVar23 | (register, 0x5004, 1) | ? | — | 569 | 2510 | 1941 |
| bVar23 | (register, 0x5024, 1) | ? | — | 549 | 2121 | 1572 |
| bVar23 | (register, 0x5024, 1) | ? | — | 2121 | 2262 | 141 |
| bVar23 | (register, 0x5024, 1) | ? | — | 549 | 2121 | 1572 |
| bVar22 | (register, 0x5001, 1) | ? | — | 566 | 2512 | 1946 |
| bVar22 | (register, 0x5021, 1) | ? | — | 546 | 2118 | 1572 |
| bVar22 | (register, 0x5021, 1) | ? | — | 2118 | 2259 | 141 |
| bVar22 | (register, 0x5021, 1) | ? | — | 546 | 2118 | 1572 |
| uVar29 | (unique, 0x50c00, 4) | ? | — | 100 | 2051 | 1951 |
| uVar29 | (unique, 0x5a100, 4) | ? | — | 89 | 2048 | 1959 |
| uVar29 | (unique, 0x10000036, 4) | ? | — | 1369 | 2048 | 679 |
| uVar29 | (register, 0x4050, 4) | ? | — | 96 | 2048 | 1952 |
| uVar29 | (register, 0x4050, 4) | ? | — | 89 | 2045 | 1956 |
| uVar29 | (register, 0x4050, 4) | ? | — | 2044 | 2045 | 1 |
| uVar29 | (register, 0x4050, 4) | ? | — | 2045 | 2046 | 1 |
| uVar29 | (register, 0x40c0, 4) | ? | — | 112 | 2051 | 1939 |
| uVar29 | (register, 0x40c0, 4) | ? | — | 2050 | 2051 | 1 |
| uVar29 | (register, 0x5040, 4) | ? | — | 1874 | 2476 | 602 |
| bVar28 | (register, 0x502d, 1) | ? | — | 558 | 2130 | 1572 |
| bVar28 | (register, 0x502d, 1) | ? | — | 2130 | 2271 | 141 |
| bVar28 | (register, 0x502d, 1) | ? | — | 558 | 2130 | 1572 |
| bVar27 | (register, 0x502c, 1) | ? | — | 557 | 2129 | 1572 |
| bVar27 | (register, 0x502c, 1) | ? | — | 2129 | 2270 | 141 |
| bVar27 | (register, 0x502c, 1) | ? | — | 557 | 2129 | 1572 |
| bVar26 | (register, 0x5029, 1) | ? | — | 554 | 2126 | 1572 |
| bVar26 | (register, 0x5029, 1) | ? | — | 2126 | 2267 | 141 |
| bVar26 | (register, 0x5029, 1) | ? | — | 554 | 2126 | 1572 |
| uVar32 | (register, 0x5060, 8) | ? | — | 501 | 2532 | 2031 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 285 | 2072 | 1787 |
| uVar31 | (register, 0x40d8, 4) | ? | — | 285 | 2072 | 1787 |
| uVar31 | (register, 0x40d8, 4) | ? | — | 2070 | 2071 | 1 |
| uVar31 | (register, 0x40d8, 4) | ? | — | 2069 | 2070 | 1 |
| uVar31 | (register, 0x40d8, 4) | ? | — | 393 | 2072 | 1679 |
| uVar31 | (register, 0x5060, 4) | ? | — | 1958 | 2483 | 525 |
| uVar30 | (register, 0x5040, 8) | ? | — | 496 | 2526 | 2030 |
| mesh | (register, 0x4000, 8) | ? | — | 426 | 2465 | 2039 |
| meshHeader | (register, 0x4008, 8) | ? | — | — | — | — |
| pData | (register, 0x4010, 8) | ? | — | — | — | — |
| uVar4 | (unique, 0x4d600, 2) | ? | — | 195 | 2115 | 1920 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 201 | 2116 | 1915 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 223 | 271 | 48 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 46 | 1317 | 1271 |
| auVar7 | (unique, 0x100000c6, 16) | ? | — | 583 | 1399 | 816 |
| auVar21 | (unique, 0x1000003f, 16) | ? | — | 583 | 1384 | 801 |
| auVar21 | (register, 0x5020, 16) | ? | — | 583 | 1719 | 1136 |
| uVar6 | (unique, 0x4f200, 4) | ? | — | 229 | 271 | 42 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 198 | 2115 | 1917 |
| puVar9 | (unique, 0xe300, 8) | ? | — | 71 | 2464 | 2393 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1178 | 2461 | 1283 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1178 | 2463 | 1285 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 1130 | 2475 | 1345 |
| puVar9 | (unique, 0x100002e0, 8) | ? | — | 1130 | 2517 | 1387 |
| puVar9 | (register, 0x4048, 8) | ? | — | 201 | 2515 | 2314 |
| puVar9 | (register, 0x4050, 8) | ? | — | 1178 | 2520 | 1342 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 76 | 1119 | 1043 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 371 | 1112 | 741 |
| uVar8 | (register, 0x4040, 8) | ? | — | 76 | 2464 | 2388 |
| uVar8 | (register, 0x4040, 8) | ? | — | 63 | 1119 | 1056 |
| uVar8 | (register, 0x4040, 8) | ? | — | 474 | 2518 | 2044 |
| uVar8 | (register, 0x4040, 8) | ? | — | 371 | 1112 | 741 |
| uVar8 | (register, 0x4040, 8) | ? | — | 192 | 1112 | 920 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 124 | 140 | 16 |
| __dest | (register, 0x4000, 8) | ? | — | 129 | 2539 | 2410 |
| __s | (register, 0x4000, 8) | ? | — | 114 | 2555 | 2441 |
| bVar12 | (register, 0x5000, 1) | ? | — | 527 | 1431 | 904 |
| bVar12 | (register, 0x5000, 1) | ? | — | 1403 | 1431 | 28 |
| bVar12 | (register, 0x5000, 1) | ? | — | 527 | 1431 | 904 |
| uVar11 | (register, 0x40d0, 8) | ? | — | 47 | 474 | 427 |
| __src | (unique, 0x23700, 8) | ? | — | 1281 | 2473 | 1192 |
| __src | (register, 0x40a0, 8) | ? | — | 1281 | 1284 | 3 |
| __src | (register, 0x40a0, 8) | ? | — | 341 | 2473 | 2132 |
| __src | (register, 0x40a0, 8) | ? | — | 1282 | 1284 | 2 |
| __src | (register, 0x40a0, 8) | ? | — | 49 | 2464 | 2415 |
| uVar10 | (unique, 0x100002e8, 8) | ? | — | 1200 | 2518 | 1318 |
| uVar10 | (register, 0x4058, 8) | ? | — | 505 | 1200 | 695 |
| uVar10 | (register, 0x4058, 8) | ? | — | 505 | 1200 | 695 |
| uVar10 | (register, 0x4058, 8) | ? | — | 290 | 309 | 19 |
| uVar10 | (register, 0x4058, 8) | ? | — | 315 | 334 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mesh | RpMesh * | 1 |
| meshHeader | RpMeshHeader * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mesh | RpMesh * | (register, 0x4000, 8) |
| __dest | void * | (register, 0x4000, 8) |
| __s | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar16 | (register, 0x5008, 1) | 0x3c49d0 | INT_OR@0x3c49e4 |
| bVar15 | (register, 0x5005, 1) | 0x3c49d0 | INT_OR@0x3c49e4 |
| bVar14 | (register, 0x5004, 1) | 0x3c49d0 | INT_OR@0x3c49e4 |
| bVar13 | (register, 0x5001, 1) | 0x3c49d0 | INT_OR@0x3c49e4 |
| bVar20 | (register, 0x5020, 1) | 0x3c49d0 | INT_OR@0x3c49e8 |
| bVar19 | (register, 0x500d, 1) | 0x3c49d0 | INT_OR@0x3c49e4 |
| bVar18 | (register, 0x500c, 1) | 0x3c49d0 | INT_OR@0x3c49e4 |
| bVar17 | (register, 0x5009, 1) | 0x3c49d0 | INT_OR@0x3c49e4 |
| bVar25 | (register, 0x5028, 1) | 0x3c49d0 | INT_OR@0x3c49e8 |
| bVar24 | (register, 0x5025, 1) | 0x3c49d0 | INT_OR@0x3c49e8 |
| bVar23 | (register, 0x5024, 1) | 0x3c49d0 | INT_OR@0x3c49e8 |
| bVar22 | (register, 0x5021, 1) | 0x3c49d0 | INT_OR@0x3c49e8 |
| uVar29 | (register, 0x4050, 4) | 0x3c4a28 | INT_ADD@0x3c4a28 |
| uVar29 | (register, 0x4050, 4) | 0x3c4a14 | INT_OR@0x3c4a20 |
| uVar29 | (register, 0x40c0, 4) | 0x3c4a30 | CALLIND@0x3c4a44, INT_SUB@0x3c4a94, INT_NOTEQUAL@0x3c4ab4 |
| bVar28 | (register, 0x502d, 1) | 0x3c49d0 | INT_OR@0x3c49e8 |
| bVar27 | (register, 0x502c, 1) | 0x3c49d0 | INT_OR@0x3c49e8 |
| bVar26 | (register, 0x5029, 1) | 0x3c49d0 | INT_OR@0x3c49e8 |
| uVar31 | (register, 0x40d8, 4) | 0x3c4ad0 | INT_ADD@0x3c4b40, MULTIEQUAL@0x3c4ba8, MULTIEQUAL@0x3c4ba8, MULTIEQUAL@0x3c4ba8, MULTIE... |
| uVar31 | (register, 0x40d8, 4) | 0x3c4ab4 | MULTIEQUAL@0x3c4ad0 |
| uVar31 | (register, 0x40d8, 4) | 0x3c4ba8 | MULTIEQUAL@0x3c4ab4, MULTIEQUAL@0x3c4ad0, INT_LESS@0x3c4bb8 |
| puVar9 | (register, 0x4048, 8) | 0x3c4ad0 | PTRADD@0x3c4ad0, PTRADD@0x3c4ad4, LOAD@0x3c4ad8, PTRADD@0x3c4b3c, LOAD@0x3c4b60, PTRADD... |
| puVar9 | (register, 0x4050, 8) | 0x3c49d0 | PTRADD@0x3c49d0, CAST@0x3c49d0, PTRADD@0x3c49d8 |
| uVar8 | (register, 0x4040, 8) | 0x3c4a14 | PTRADD@0x3c4a14, INT_ADD@0x3c4a18 |
| uVar8 | (register, 0x4040, 8) | 0x3c4ad0 | INT_ADD@0x3c4ba8 |
| bVar12 | (register, 0x5000, 1) | 0x3c49d0 | INT_OR@0x3c49e4 |
| __src | (register, 0x40a0, 8) | 0x3c4ba8 | MULTIEQUAL@0x3c4ab4, MULTIEQUAL@0x3c4ad0 |
| __src | (register, 0x40a0, 8) | 0x3c4ad0 | STORE@0x3c4b84, PTRADD@0x3c4b8c, PTRADD@0x3c4b94, PTRADD@0x3c4b98, MULTIEQUAL@0x3c4ba8,... |
| __src | (register, 0x40a0, 8) | 0x3c4ab4 | MULTIEQUAL@0x3c4ad0 |
| uVar10 | (register, 0x4058, 8) | 0x3c49d0 | INT_SUB@0x3c49d4 |

### SSA Def-Use Graph

Nodes: 110 | Edges: 335

## Decompiler AST

Nodes: 849 | Edges: 848

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c4968 | — |
| block_1 | BlockNode | B1 | 0x3c49ac | — |
| block_2 | BlockNode | B2 | 0x3c4998 | — |
| block_3 | BlockNode | B3 | 0x3c49b4 | — |
| block_4 | BlockNode | B4 | 0x3c4a10 | — |
| block_5 | BlockNode | B5 | 0x3c49c0 | — |
| block_6 | BlockNode | B6 | 0x3c49d0 | — |
| block_7 | BlockNode | B7 | 0x3c49f0 | — |
| block_8 | BlockNode | B8 | 0x3c49a0 | — |
| block_9 | BlockNode | B9 | 0x3c4a14 | — |
| block_10 | BlockNode | B10 | 0x3c4a28 | — |
| block_11 | BlockNode | B11 | 0x3c4a30 | — |
| block_12 | BlockNode | B12 | 0x3c4a50 | — |
| block_13 | BlockNode | B13 | 0x3c4a6c | — |
| block_14 | BlockNode | B14 | 0x3c4a84 | — |
| block_15 | BlockNode | B15 | 0x3c4ab4 | — |
| block_16 | BlockNode | B16 | 0x3c4ab8 | — |
| block_17 | BlockNode | B17 | 0x3c4ac8 | — |
| block_18 | BlockNode | B18 | 0x3c4ad0 | — |
| block_19 | BlockNode | B19 | 0x3c4aec | — |
| block_20 | BlockNode | B20 | 0x3c4b04 | — |
| block_21 | BlockNode | B21 | 0x3c4b1c | — |
| block_22 | BlockNode | B22 | 0x3c4b34 | — |
| block_23 | BlockNode | B23 | 0x3c4ba8 | — |
| block_24 | BlockNode | B24 | 0x3c4bb8 | — |
| block_25 | BlockNode | B25 | 0x3c4bc0 | — |
| block_26 | BlockNode | B26 | 0x3c4bdc | — |
| block_27 | BlockNode | B27 | 0x3c4bec | — |
| stmt_0 | StmtNode | load | 0x3c498c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c498c | 1 |
| expr_3 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c498c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3c4990 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100001e8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c4990 | 4 |
| expr_9 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c4994 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3c4994 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c49ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c4998 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3c499c | 8 |
| expr_17 | ExprNode | None (ram, 0x3c49b4, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c49a0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c49a4 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3c49a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x3c4a14, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c49ac | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 4) (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3c49b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3c4a30, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c49b4 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c49b4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c49b8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x40d0, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c49bc | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3c49bc | 18 |
| expr_37 | ExprNode | None (ram, 0x3c4a10, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c49c0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c49c4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c49c4 | 21 |
| expr_43 | ExprNode | (register, 0x5001, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c49c4 | 22 |
| expr_45 | ExprNode | (register, 0x5004, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c49c4 | 23 |
| expr_47 | ExprNode | (register, 0x5005, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c49c4 | 24 |
| expr_49 | ExprNode | (register, 0x5008, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c49c4 | 25 |
| expr_51 | ExprNode | (register, 0x5009, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c49c4 | 26 |
| expr_53 | ExprNode | (register, 0x500c, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c49c4 | 27 |
| expr_55 | ExprNode | (register, 0x500d, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c49cc | 28 |
| expr_57 | ExprNode | (register, 0x5020, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c49cc | 29 |
| expr_59 | ExprNode | (register, 0x5021, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c49cc | 30 |
| expr_61 | ExprNode | (register, 0x5024, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c49cc | 31 |
| expr_63 | ExprNode | (register, 0x5025, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c49cc | 32 |
| expr_65 | ExprNode | (register, 0x5028, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c49cc | 33 |
| expr_67 | ExprNode | (register, 0x5029, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c49cc | 34 |
| expr_69 | ExprNode | (register, 0x502c, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c49cc | 35 |
| expr_71 | ExprNode | (register, 0x502d, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c49cc | 36 |
| expr_73 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3c49d0 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3c49d0 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c49d0 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c49d0 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (unique, 0x100002e8, 8), (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c49d0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 1), (register, 0x5000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c49d0 | 42 |
| expr_85 | ExprNode | (register, 0x5001, 1) (register, 0x5001, 1), (register, 0x5001, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c49d0 | 43 |
| expr_87 | ExprNode | (register, 0x5004, 1) (register, 0x5004, 1), (register, 0x5004, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c49d0 | 44 |
| expr_89 | ExprNode | (register, 0x5005, 1) (register, 0x5005, 1), (register, 0x5005, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c49d0 | 45 |
| expr_91 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 1), (register, 0x5008, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c49d0 | 46 |
| expr_93 | ExprNode | (register, 0x5009, 1) (register, 0x5009, 1), (register, 0x5009, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c49d0 | 47 |
| expr_95 | ExprNode | (register, 0x500c, 1) (register, 0x500c, 1), (register, 0x500c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c49d0 | 48 |
| expr_97 | ExprNode | (register, 0x500d, 1) (register, 0x500d, 1), (register, 0x500d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c49d0 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 1), (register, 0x5020, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c49d0 | 50 |
| expr_101 | ExprNode | (register, 0x5021, 1) (register, 0x5021, 1), (register, 0x5021, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c49d0 | 51 |
| expr_103 | ExprNode | (register, 0x5024, 1) (register, 0x5024, 1), (register, 0x5024, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c49d0 | 52 |
| expr_105 | ExprNode | (register, 0x5025, 1) (register, 0x5025, 1), (register, 0x5025, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c49d0 | 53 |
| expr_107 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 1), (register, 0x5028, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c49d0 | 54 |
| expr_109 | ExprNode | (register, 0x5029, 1) (register, 0x5029, 1), (register, 0x5029, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c49d0 | 55 |
| expr_111 | ExprNode | (register, 0x502c, 1) (register, 0x502c, 1), (register, 0x502c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c49d0 | 56 |
| expr_113 | ExprNode | (register, 0x502d, 1) (register, 0x502d, 1), (register, 0x502d, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c49d0 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_116 | StmtNode | assignment | 0x3c49d0 | 58 |
| expr_117 | ExprNode | (unique, 0x100002f0, 8) (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c49d0 | 59 |
| expr_119 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4050, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c49d4 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c49d8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c49dc | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (unique, 0x10000196, 4), (const, 0xffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c49dc | 63 |
| expr_127 | ExprNode | (unique, 0x10000196, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c49e0 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (unique, 0x100001aa, 4), (const, 0xffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c49e0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001aa, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c49e4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 1), (register, 0x5040, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c49e4 | 67 |
| expr_135 | ExprNode | (register, 0x5001, 1) (register, 0x5001, 1), (register, 0x5041, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c49e4 | 68 |
| expr_137 | ExprNode | (register, 0x5004, 1) (register, 0x5004, 1), (register, 0x5044, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c49e4 | 69 |
| expr_139 | ExprNode | (register, 0x5005, 1) (register, 0x5005, 1), (register, 0x5045, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c49e4 | 70 |
| expr_141 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 1), (register, 0x5048, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c49e4 | 71 |
| expr_143 | ExprNode | (register, 0x5009, 1) (register, 0x5009, 1), (register, 0x5049, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c49e4 | 72 |
| expr_145 | ExprNode | (register, 0x500c, 1) (register, 0x500c, 1), (register, 0x504c, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c49e4 | 73 |
| expr_147 | ExprNode | (register, 0x500d, 1) (register, 0x500d, 1), (register, 0x504d, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c49e4 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c49e4 | 75 |
| expr_151 | ExprNode | (register, 0x5041, 1) (unique, 0x10000268, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c49e4 | 76 |
| expr_153 | ExprNode | (register, 0x5044, 1) (unique, 0x1000026c, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c49e4 | 77 |
| expr_155 | ExprNode | (register, 0x5045, 1) (unique, 0x10000274, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c49e4 | 78 |
| expr_157 | ExprNode | (register, 0x5048, 1) (unique, 0x1000027c, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c49e4 | 79 |
| expr_159 | ExprNode | (register, 0x5049, 1) (unique, 0x10000284, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c49e4 | 80 |
| expr_161 | ExprNode | (register, 0x504c, 1) (unique, 0x1000028c, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c49e4 | 81 |
| expr_163 | ExprNode | (register, 0x504d, 1) (unique, 0x10000294, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c49e4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000268, 4) (register, 0x5040, 4), (const, 0x8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c49e4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000300, 8), (const, 0x10, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c49e4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000308, 8), (const, 0x18, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c49e4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000310, 8), (const, 0x20, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c49e4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000318, 8), (const, 0x28, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c49e4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000320, 8), (const, 0x30, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c49e4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000328, 8), (const, 0x38, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c49e4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000300, 8) (register, 0x5040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c49e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000308, 8) (register, 0x5040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c49e4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000310, 8) (register, 0x5040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c49e4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000318, 8) (register, 0x5040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c49e4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000320, 8) (register, 0x5040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c49e4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000328, 8) (register, 0x5040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c49e8 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 1), (register, 0x5060, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c49e8 | 96 |
| expr_193 | ExprNode | (register, 0x5021, 1) (register, 0x5021, 1), (register, 0x5061, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c49e8 | 97 |
| expr_195 | ExprNode | (register, 0x5024, 1) (register, 0x5024, 1), (register, 0x5064, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c49e8 | 98 |
| expr_197 | ExprNode | (register, 0x5025, 1) (register, 0x5025, 1), (register, 0x5065, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c49e8 | 99 |
| expr_199 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 1), (register, 0x5068, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c49e8 | 100 |
| expr_201 | ExprNode | (register, 0x5029, 1) (register, 0x5029, 1), (register, 0x5069, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c49e8 | 101 |
| expr_203 | ExprNode | (register, 0x502c, 1) (register, 0x502c, 1), (register, 0x506c, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c49e8 | 102 |
| expr_205 | ExprNode | (register, 0x502d, 1) (register, 0x502d, 1), (register, 0x506d, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c49e8 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c49e8 | 104 |
| expr_209 | ExprNode | (register, 0x5061, 1) (unique, 0x1000029c, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c49e8 | 105 |
| expr_211 | ExprNode | (register, 0x5064, 1) (unique, 0x100002a0, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c49e8 | 106 |
| expr_213 | ExprNode | (register, 0x5065, 1) (unique, 0x100002a8, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c49e8 | 107 |
| expr_215 | ExprNode | (register, 0x5068, 1) (unique, 0x100002b0, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c49e8 | 108 |
| expr_217 | ExprNode | (register, 0x5069, 1) (unique, 0x100002b8, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c49e8 | 109 |
| expr_219 | ExprNode | (register, 0x506c, 1) (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c49e8 | 110 |
| expr_221 | ExprNode | (register, 0x506d, 1) (unique, 0x100002c8, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c49e8 | 111 |
| expr_223 | ExprNode | (unique, 0x1000029c, 4) (register, 0x5060, 4), (const, 0x8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c49e8 | 112 |
| expr_225 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000330, 8), (const, 0x10, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c49e8 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000338, 8), (const, 0x18, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c49e8 | 114 |
| expr_229 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000340, 8), (const, 0x20, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c49e8 | 115 |
| expr_231 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000348, 8), (const, 0x28, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c49e8 | 116 |
| expr_233 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000350, 8), (const, 0x30, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c49e8 | 117 |
| expr_235 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000358, 8), (const, 0x38, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c49e8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000330, 8) (register, 0x5060, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c49e8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000338, 8) (register, 0x5060, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c49e8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000340, 8) (register, 0x5060, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c49e8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000348, 8) (register, 0x5060, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c49e8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000350, 8) (register, 0x5060, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c49e8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000358, 8) (register, 0x5060, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c49ec | 124 |
| expr_249 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3c49ec | 125 |
| expr_251 | ExprNode | None (ram, 0x3c49d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c49f0 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 1) (register, 0x5020, 1), (register, 0x5000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c49f0 | 127 |
| expr_255 | ExprNode | (register, 0x5001, 1) (register, 0x5021, 1), (register, 0x5001, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c49f0 | 128 |
| expr_257 | ExprNode | (register, 0x5004, 1) (register, 0x5024, 1), (register, 0x5004, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c49f0 | 129 |
| expr_259 | ExprNode | (register, 0x5005, 1) (register, 0x5025, 1), (register, 0x5005, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c49f0 | 130 |
| expr_261 | ExprNode | (register, 0x5008, 1) (register, 0x5028, 1), (register, 0x5008, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c49f0 | 131 |
| expr_263 | ExprNode | (register, 0x5009, 1) (register, 0x5029, 1), (register, 0x5009, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c49f0 | 132 |
| expr_265 | ExprNode | (register, 0x500c, 1) (register, 0x502c, 1), (register, 0x500c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c49f0 | 133 |
| expr_267 | ExprNode | (register, 0x500d, 1) (register, 0x502d, 1), (register, 0x500d, 1) | — | — |
| stmt_268 | StmtNode | call | 0x3c49f4 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 16) (const, 0x96, 4), (unique, 0x1000003f, 16), (unique, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x3c49f4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000003f, 2) (unique, 0x10000040, 1), (unique, 0x1000003f, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c49f4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x10000041, 2), (unique, 0x1000003f, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c49f4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000003f, 5) (unique, 0x10000043, 1), (unique, 0x1000003f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c49f4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000003f, 6) (unique, 0x10000044, 1), (unique, 0x1000003f, 5) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c49f4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000045, 2), (unique, 0x1000003f, 6) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c49f4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000003f, 9) (unique, 0x10000047, 1), (unique, 0x1000003f, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c49f4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000003f, 10) (unique, 0x10000048, 1), (unique, 0x1000003f, 9) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c49f4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000003f, 12) (unique, 0x10000049, 2), (unique, 0x1000003f, 10) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c49f4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000003f, 13) (unique, 0x1000004b, 1), (unique, 0x1000003f, 12) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c49f4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000003f, 14) (unique, 0x1000004c, 1), (unique, 0x1000003f, 13) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c49f4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000003f, 16) (unique, 0x1000004d, 2), (unique, 0x1000003f, 14) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c49f4 | 146 |
| expr_293 | ExprNode | (unique, 0x100000c6, 2) (unique, 0x100000c7, 1), (unique, 0x100000c6, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c49f4 | 147 |
| expr_295 | ExprNode | (unique, 0x100000c6, 4) (unique, 0x100000c8, 2), (unique, 0x100000c6, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c49f4 | 148 |
| expr_297 | ExprNode | (unique, 0x100000c6, 5) (unique, 0x100000ca, 1), (unique, 0x100000c6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c49f4 | 149 |
| expr_299 | ExprNode | (unique, 0x100000c6, 6) (unique, 0x100000cb, 1), (unique, 0x100000c6, 5) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c49f4 | 150 |
| expr_301 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000cc, 2), (unique, 0x100000c6, 6) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c49f4 | 151 |
| expr_303 | ExprNode | (unique, 0x100000c6, 9) (unique, 0x100000ce, 1), (unique, 0x100000c6, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c49f4 | 152 |
| expr_305 | ExprNode | (unique, 0x100000c6, 10) (unique, 0x100000cf, 1), (unique, 0x100000c6, 9) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c49f4 | 153 |
| expr_307 | ExprNode | (unique, 0x100000c6, 12) (unique, 0x100000d0, 2), (unique, 0x100000c6, 10) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c49f4 | 154 |
| expr_309 | ExprNode | (unique, 0x100000c6, 13) (unique, 0x100000d2, 1), (unique, 0x100000c6, 12) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c49f4 | 155 |
| expr_311 | ExprNode | (unique, 0x100000c6, 14) (unique, 0x100000d3, 1), (unique, 0x100000c6, 13) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c49f4 | 156 |
| expr_313 | ExprNode | (unique, 0x100000c6, 16) (unique, 0x100000d4, 2), (unique, 0x100000c6, 14) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c49f4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000004d, 2) (const, 0x0, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c49f4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000004c, 1) (register, 0x500d, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c49f4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000004b, 1) (register, 0x500c, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c49f4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000049, 2) (const, 0x0, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c49f4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000048, 1) (register, 0x5009, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c49f4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000047, 1) (register, 0x5008, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c49f4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000045, 2) (const, 0x0, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c49f4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000044, 1) (register, 0x5005, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c49f4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000043, 1) (register, 0x5004, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c49f4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000041, 2) (const, 0x0, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c49f4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000040, 1) (register, 0x5001, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c49f4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000003f, 1) (register, 0x5000, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c49f4 | 169 |
| expr_339 | ExprNode | (unique, 0x100000d4, 2) (const, 0x0, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c49f4 | 170 |
| expr_341 | ExprNode | (unique, 0x100000d3, 1) (register, 0x500d, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c49f4 | 171 |
| expr_343 | ExprNode | (unique, 0x100000d2, 1) (register, 0x500c, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c49f4 | 172 |
| expr_345 | ExprNode | (unique, 0x100000d0, 2) (const, 0x0, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c49f4 | 173 |
| expr_347 | ExprNode | (unique, 0x100000cf, 1) (register, 0x5009, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c49f4 | 174 |
| expr_349 | ExprNode | (unique, 0x100000ce, 1) (register, 0x5008, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c49f4 | 175 |
| expr_351 | ExprNode | (unique, 0x100000cc, 2) (const, 0x0, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c49f4 | 176 |
| expr_353 | ExprNode | (unique, 0x100000cb, 1) (register, 0x5005, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c49f4 | 177 |
| expr_355 | ExprNode | (unique, 0x100000ca, 1) (register, 0x5004, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c49f4 | 178 |
| expr_357 | ExprNode | (unique, 0x100000c8, 2) (const, 0x0, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c49f4 | 179 |
| expr_359 | ExprNode | (unique, 0x100000c7, 1) (register, 0x5001, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c49f4 | 180 |
| expr_361 | ExprNode | (unique, 0x100000c6, 1) (register, 0x5000, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c49f8 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 1), (register, 0x5020, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c49f8 | 182 |
| expr_365 | ExprNode | (register, 0x5001, 1) (register, 0x5001, 1), (register, 0x5021, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c49f8 | 183 |
| expr_367 | ExprNode | (register, 0x5004, 1) (register, 0x5004, 1), (register, 0x5024, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c49f8 | 184 |
| expr_369 | ExprNode | (register, 0x5005, 1) (register, 0x5005, 1), (register, 0x5025, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c49f8 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c49f8 | 186 |
| expr_373 | ExprNode | (register, 0x5021, 1) (register, 0x5020, 16), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c49f8 | 187 |
| expr_375 | ExprNode | (register, 0x5022, 1) (register, 0x5020, 16), (const, 0x2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c49f8 | 188 |
| expr_377 | ExprNode | (register, 0x5023, 1) (register, 0x5020, 16), (const, 0x3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c49f8 | 189 |
| expr_379 | ExprNode | (register, 0x5024, 1) (register, 0x5020, 16), (const, 0x4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c49f8 | 190 |
| expr_381 | ExprNode | (register, 0x5025, 1) (register, 0x5020, 16), (const, 0x5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c49f8 | 191 |
| expr_383 | ExprNode | (register, 0x5026, 1) (register, 0x5020, 16), (const, 0x6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c49f8 | 192 |
| expr_385 | ExprNode | (register, 0x5027, 1) (register, 0x5020, 16), (const, 0x7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c4a00 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 1), (register, 0x5004, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c4a00 | 194 |
| expr_389 | ExprNode | (register, 0x5001, 1) (register, 0x5001, 1), (register, 0x5005, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c4a00 | 195 |
| expr_391 | ExprNode | (register, 0x5002, 1) (register, 0x5022, 1), (register, 0x5026, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c4a00 | 196 |
| expr_393 | ExprNode | (register, 0x5003, 1) (register, 0x5023, 1), (register, 0x5027, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c4a04 | 197 |
| expr_395 | ExprNode | (unique, 0x1000003a, 2) (register, 0x5001, 1), (register, 0x5000, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c4a04 | 198 |
| expr_397 | ExprNode | (unique, 0x1000003c, 3) (register, 0x5002, 1), (unique, 0x1000003a, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c4a04 | 199 |
| expr_399 | ExprNode | (unique, 0x10000036, 4) (register, 0x5003, 1), (unique, 0x1000003c, 3) | — | — |
| stmt_400 | StmtNode | assignment | 0x3c4a08 | 200 |
| expr_401 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x3c4a08 | 201 |
| expr_403 | ExprNode | None (ram, 0x3c4a14, 1), (unique, 0x31300, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c4a10 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | load | 0x3c4a14 | 203 |
| expr_407 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c4a14 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_410 | StmtNode | assignment | 0x3c4a14 | 205 |
| expr_411 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x5a100, 4), (unique, 0... | — | — |
| stmt_412 | StmtNode | assignment | 0x3c4a14 | 206 |
| expr_413 | ExprNode | (unique, 0xe300, 8) (register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x2... | — | — |
| stmt_414 | StmtNode | assignment | 0x3c4a18 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c4a1c | 208 |
| expr_417 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40d0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c4a20 | 209 |
| expr_419 | ExprNode | (unique, 0x5a100, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c4a20 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 4) (unique, 0x4a900, 2) | — | — |
| stmt_422 | StmtNode | branch | 0x3c4a24 | 211 |
| expr_423 | ExprNode | None (ram, 0x3c4a14, 1), (register, 0x105, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c4a28 | 212 |
| expr_425 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c4a28 | 213 |
| expr_427 | ExprNode | (register, 0x4050, 4) (unique, 0x5a100, 4), (unique, 0x10000036, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3c4a2c | 214 |
| expr_429 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c4a30 | 215 |
| expr_431 | ExprNode | (register, 0x40c0, 4) (unique, 0x50c00, 4), (register, 0x40c0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c4a40 | 216 |
| expr_433 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x248, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3c4a40 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3c4a40 | 218 |
| expr_437 | ExprNode | (unique, 0x10000360, 8) (ram, 0x99a358, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c4a40 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8) | — | — |
| stmt_440 | StmtNode | call | 0x3c4a44 | 220 |
| expr_441 | ExprNode | (unique, 0x10000370, 8) (register, 0x4040, 8), (register, 0x40c0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3c4a44 | 221 |
| expr_443 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c4a44 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 8) (unique, 0x10000370, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c4a4c | 223 |
| expr_447 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x3c4a4c | 224 |
| expr_449 | ExprNode | None (ram, 0x3c4bec, 1), (unique, 0x31600, 1) | — | — |
| stmt_450 | StmtNode | load | 0x3c4a54 | 225 |
| expr_451 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c4a54 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3c4a58 | 227 |
| expr_455 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (const, 0x248, 8) | — | — |
| stmt_456 | StmtNode | load | 0x3c4a58 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c4a58 | 229 |
| expr_459 | ExprNode | (unique, 0x10000378, 8) (ram, 0x99a358, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3c4a58 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000380, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3c4a5c | 231 |
| expr_463 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3c4a5c | 232 |
| expr_465 | ExprNode | (register, 0x40b8, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_466 | StmtNode | call | 0x3c4a64 | 233 |
| expr_467 | ExprNode | (unique, 0x10000388, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3c4a64 | 234 |
| expr_469 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3c4a64 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c498c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c498c | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x3c498c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3c4990 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100001e8, 8) | exact |
| 4 | 0x3c4990 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3c4994 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3c4994 | if ((unique, 0x31500, 1)) goto (ram, 0x3c49ac, 1) |  | (ram, 0x3c49ac, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x3c4998 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 8 | 0x3c499c | if ((register, 0x105, 1)) goto (ram, 0x3c49b4, 1) |  | (ram, 0x3c49b4, 1), (register, 0x105, 1) | inferred |
| 9 | 0x3c49a0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3c49a4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x3c49a8 | branch((ram, 0x3c4a14, 1)) |  | (ram, 0x3c4a14, 1) | inferred |
| 12 | 0x3c49ac | (register, 0x40c0, 4) = copy((const, 0x3, 4)) | (register, 0x40c0, 4) | (const, 0x3, 4) | inferred |
| 13 | 0x3c49b0 | branch((ram, 0x3c4a30, 1)) |  | (ram, 0x3c4a30, 1) | inferred |
| 14 | 0x3c49b4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 15 | 0x3c49b4 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x3c49b8 | (register, 0x4040, 8) = (register, 0x40d0, 8) - (register, 0x4048, 8) | (register, 0x4040, 8) | (register, 0x40d0, 8), (register, 0x4048, 8) | exact |
| 17 | 0x3c49bc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c49bc | if ((unique, 0x31600, 1)) goto (ram, 0x3c4a10, 1) |  | (ram, 0x3c4a10, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3c49c0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 20 | 0x3c49c4 | (register, 0x5000, 1) = copy((const, 0x0, 1)) | (register, 0x5000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x3c49c4 | (register, 0x5001, 1) = copy((const, 0x0, 1)) | (register, 0x5001, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x3c49c4 | (register, 0x5004, 1) = copy((const, 0x0, 1)) | (register, 0x5004, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x3c49c4 | (register, 0x5005, 1) = copy((const, 0x0, 1)) | (register, 0x5005, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x3c49c4 | (register, 0x5008, 1) = copy((const, 0x0, 1)) | (register, 0x5008, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x3c49c4 | (register, 0x5009, 1) = copy((const, 0x0, 1)) | (register, 0x5009, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x3c49c4 | (register, 0x500c, 1) = copy((const, 0x0, 1)) | (register, 0x500c, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x3c49c4 | (register, 0x500d, 1) = copy((const, 0x0, 1)) | (register, 0x500d, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x3c49cc | (register, 0x5020, 1) = copy((const, 0x0, 1)) | (register, 0x5020, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x3c49cc | (register, 0x5021, 1) = copy((const, 0x0, 1)) | (register, 0x5021, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x3c49cc | (register, 0x5024, 1) = copy((const, 0x0, 1)) | (register, 0x5024, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x3c49cc | (register, 0x5025, 1) = copy((const, 0x0, 1)) | (register, 0x5025, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x3c49cc | (register, 0x5028, 1) = copy((const, 0x0, 1)) | (register, 0x5028, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x3c49cc | (register, 0x5029, 1) = copy((const, 0x0, 1)) | (register, 0x5029, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x3c49cc | (register, 0x502c, 1) = copy((const, 0x0, 1)) | (register, 0x502c, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x3c49cc | (register, 0x502d, 1) = copy((const, 0x0, 1)) | (register, 0x502d, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x3c49cc | (unique, 0x100002e8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x3c49d0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 38 | 0x3c49d0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 39 | 0x3c49d0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x3c49d0 | (register, 0x4058, 8) = phi((unique, 0x100002e8, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100002e8, 8), (register, 0x4058, 8) | inferred |
| 41 | 0x3c49d0 | (register, 0x5000, 1) = phi((register, 0x5000, 1), (register, 0x5000, 1)) | (register, 0x5000, 1) | (register, 0x5000, 1), (register, 0x5000, 1) | inferred |
| 42 | 0x3c49d0 | (register, 0x5001, 1) = phi((register, 0x5001, 1), (register, 0x5001, 1)) | (register, 0x5001, 1) | (register, 0x5001, 1), (register, 0x5001, 1) | inferred |
| 43 | 0x3c49d0 | (register, 0x5004, 1) = phi((register, 0x5004, 1), (register, 0x5004, 1)) | (register, 0x5004, 1) | (register, 0x5004, 1), (register, 0x5004, 1) | inferred |
| 44 | 0x3c49d0 | (register, 0x5005, 1) = phi((register, 0x5005, 1), (register, 0x5005, 1)) | (register, 0x5005, 1) | (register, 0x5005, 1), (register, 0x5005, 1) | inferred |
| 45 | 0x3c49d0 | (register, 0x5008, 1) = phi((register, 0x5008, 1), (register, 0x5008, 1)) | (register, 0x5008, 1) | (register, 0x5008, 1), (register, 0x5008, 1) | inferred |
| 46 | 0x3c49d0 | (register, 0x5009, 1) = phi((register, 0x5009, 1), (register, 0x5009, 1)) | (register, 0x5009, 1) | (register, 0x5009, 1), (register, 0x5009, 1) | inferred |
| 47 | 0x3c49d0 | (register, 0x500c, 1) = phi((register, 0x500c, 1), (register, 0x500c, 1)) | (register, 0x500c, 1) | (register, 0x500c, 1), (register, 0x500c, 1) | inferred |
| 48 | 0x3c49d0 | (register, 0x500d, 1) = phi((register, 0x500d, 1), (register, 0x500d, 1)) | (register, 0x500d, 1) | (register, 0x500d, 1), (register, 0x500d, 1) | inferred |
| 49 | 0x3c49d0 | (register, 0x5020, 1) = phi((register, 0x5020, 1), (register, 0x5020, 1)) | (register, 0x5020, 1) | (register, 0x5020, 1), (register, 0x5020, 1) | inferred |
| 50 | 0x3c49d0 | (register, 0x5021, 1) = phi((register, 0x5021, 1), (register, 0x5021, 1)) | (register, 0x5021, 1) | (register, 0x5021, 1), (register, 0x5021, 1) | inferred |
| 51 | 0x3c49d0 | (register, 0x5024, 1) = phi((register, 0x5024, 1), (register, 0x5024, 1)) | (register, 0x5024, 1) | (register, 0x5024, 1), (register, 0x5024, 1) | inferred |
| 52 | 0x3c49d0 | (register, 0x5025, 1) = phi((register, 0x5025, 1), (register, 0x5025, 1)) | (register, 0x5025, 1) | (register, 0x5025, 1), (register, 0x5025, 1) | inferred |
| 53 | 0x3c49d0 | (register, 0x5028, 1) = phi((register, 0x5028, 1), (register, 0x5028, 1)) | (register, 0x5028, 1) | (register, 0x5028, 1), (register, 0x5028, 1) | inferred |
| 54 | 0x3c49d0 | (register, 0x5029, 1) = phi((register, 0x5029, 1), (register, 0x5029, 1)) | (register, 0x5029, 1) | (register, 0x5029, 1), (register, 0x5029, 1) | inferred |
| 55 | 0x3c49d0 | (register, 0x502c, 1) = phi((register, 0x502c, 1), (register, 0x502c, 1)) | (register, 0x502c, 1) | (register, 0x502c, 1), (register, 0x502c, 1) | inferred |
| 56 | 0x3c49d0 | (register, 0x502d, 1) = phi((register, 0x502d, 1), (register, 0x502d, 1)) | (register, 0x502d, 1) | (register, 0x502d, 1), (register, 0x502d, 1) | inferred |
| 57 | 0x3c49d0 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 58 | 0x3c49d0 | (unique, 0x100002f0, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002f0, 8) | (unique, 0xef00, 8) | inferred |
| 59 | 0x3c49d0 | (unique, 0x100002f8, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002f8, 8) | (register, 0x4050, 8) | inferred |
| 60 | 0x3c49d4 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 61 | 0x3c49d8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 62 | 0x3c49dc | (register, 0x5040, 4) = int_and((unique, 0x10000196, 4), (const, 0xffff, 4)) | (register, 0x5040, 4) | (unique, 0x10000196, 4), (const, 0xffff, 4) | inferred |
| 63 | 0x3c49dc | (unique, 0x10000196, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (unique, 0x10000196, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 64 | 0x3c49e0 | (register, 0x5060, 4) = int_and((unique, 0x100001aa, 4), (const, 0xffff, 4)) | (register, 0x5060, 4) | (unique, 0x100001aa, 4), (const, 0xffff, 4) | inferred |
| 65 | 0x3c49e0 | (unique, 0x100001aa, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (unique, 0x100001aa, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 66 | 0x3c49e4 | (register, 0x5000, 1) = int_or((register, 0x5000, 1), (register, 0x5040, 1)) | (register, 0x5000, 1) | (register, 0x5000, 1), (register, 0x5040, 1) | inferred |
| 67 | 0x3c49e4 | (register, 0x5001, 1) = int_or((register, 0x5001, 1), (register, 0x5041, 1)) | (register, 0x5001, 1) | (register, 0x5001, 1), (register, 0x5041, 1) | inferred |
| 68 | 0x3c49e4 | (register, 0x5004, 1) = int_or((register, 0x5004, 1), (register, 0x5044, 1)) | (register, 0x5004, 1) | (register, 0x5004, 1), (register, 0x5044, 1) | inferred |
| 69 | 0x3c49e4 | (register, 0x5005, 1) = int_or((register, 0x5005, 1), (register, 0x5045, 1)) | (register, 0x5005, 1) | (register, 0x5005, 1), (register, 0x5045, 1) | inferred |
| 70 | 0x3c49e4 | (register, 0x5008, 1) = int_or((register, 0x5008, 1), (register, 0x5048, 1)) | (register, 0x5008, 1) | (register, 0x5008, 1), (register, 0x5048, 1) | inferred |
| 71 | 0x3c49e4 | (register, 0x5009, 1) = int_or((register, 0x5009, 1), (register, 0x5049, 1)) | (register, 0x5009, 1) | (register, 0x5009, 1), (register, 0x5049, 1) | inferred |
| 72 | 0x3c49e4 | (register, 0x500c, 1) = int_or((register, 0x500c, 1), (register, 0x504c, 1)) | (register, 0x500c, 1) | (register, 0x500c, 1), (register, 0x504c, 1) | inferred |
| 73 | 0x3c49e4 | (register, 0x500d, 1) = int_or((register, 0x500d, 1), (register, 0x504d, 1)) | (register, 0x500d, 1) | (register, 0x500d, 1), (register, 0x504d, 1) | inferred |
| 74 | 0x3c49e4 | (register, 0x5040, 1) = subpiece((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 75 | 0x3c49e4 | (register, 0x5041, 1) = subpiece((unique, 0x10000268, 4), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x10000268, 4), (const, 0x0, 4) | inferred |
| 76 | 0x3c49e4 | (register, 0x5044, 1) = subpiece((unique, 0x1000026c, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x1000026c, 8), (const, 0x0, 4) | inferred |
| 77 | 0x3c49e4 | (register, 0x5045, 1) = subpiece((unique, 0x10000274, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x10000274, 8), (const, 0x0, 4) | inferred |
| 78 | 0x3c49e4 | (register, 0x5048, 1) = subpiece((unique, 0x1000027c, 8), (const, 0x0, 4)) | (register, 0x5048, 1) | (unique, 0x1000027c, 8), (const, 0x0, 4) | inferred |
| 79 | 0x3c49e4 | (register, 0x5049, 1) = subpiece((unique, 0x10000284, 8), (const, 0x0, 4)) | (register, 0x5049, 1) | (unique, 0x10000284, 8), (const, 0x0, 4) | inferred |
| 80 | 0x3c49e4 | (register, 0x504c, 1) = subpiece((unique, 0x1000028c, 8), (const, 0x0, 4)) | (register, 0x504c, 1) | (unique, 0x1000028c, 8), (const, 0x0, 4) | inferred |
| 81 | 0x3c49e4 | (register, 0x504d, 1) = subpiece((unique, 0x10000294, 8), (const, 0x0, 4)) | (register, 0x504d, 1) | (unique, 0x10000294, 8), (const, 0x0, 4) | inferred |
| 82 | 0x3c49e4 | (unique, 0x10000268, 4) = int_right((register, 0x5040, 4), (const, 0x8, 4)) | (unique, 0x10000268, 4) | (register, 0x5040, 4), (const, 0x8, 4) | inferred |
| 83 | 0x3c49e4 | (unique, 0x1000026c, 8) = int_right((unique, 0x10000300, 8), (const, 0x10, 4)) | (unique, 0x1000026c, 8) | (unique, 0x10000300, 8), (const, 0x10, 4) | inferred |
| 84 | 0x3c49e4 | (unique, 0x10000274, 8) = int_right((unique, 0x10000308, 8), (const, 0x18, 4)) | (unique, 0x10000274, 8) | (unique, 0x10000308, 8), (const, 0x18, 4) | inferred |
| 85 | 0x3c49e4 | (unique, 0x1000027c, 8) = int_right((unique, 0x10000310, 8), (const, 0x20, 4)) | (unique, 0x1000027c, 8) | (unique, 0x10000310, 8), (const, 0x20, 4) | inferred |
| 86 | 0x3c49e4 | (unique, 0x10000284, 8) = int_right((unique, 0x10000318, 8), (const, 0x28, 4)) | (unique, 0x10000284, 8) | (unique, 0x10000318, 8), (const, 0x28, 4) | inferred |
| 87 | 0x3c49e4 | (unique, 0x1000028c, 8) = int_right((unique, 0x10000320, 8), (const, 0x30, 4)) | (unique, 0x1000028c, 8) | (unique, 0x10000320, 8), (const, 0x30, 4) | inferred |
| 88 | 0x3c49e4 | (unique, 0x10000294, 8) = int_right((unique, 0x10000328, 8), (const, 0x38, 4)) | (unique, 0x10000294, 8) | (unique, 0x10000328, 8), (const, 0x38, 4) | inferred |
| 89 | 0x3c49e4 | (unique, 0x10000300, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000300, 8) | (register, 0x5040, 8) | inferred |
| 90 | 0x3c49e4 | (unique, 0x10000308, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000308, 8) | (register, 0x5040, 8) | inferred |
| 91 | 0x3c49e4 | (unique, 0x10000310, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000310, 8) | (register, 0x5040, 8) | inferred |
| 92 | 0x3c49e4 | (unique, 0x10000318, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000318, 8) | (register, 0x5040, 8) | inferred |
| 93 | 0x3c49e4 | (unique, 0x10000320, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000320, 8) | (register, 0x5040, 8) | inferred |
| 94 | 0x3c49e4 | (unique, 0x10000328, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000328, 8) | (register, 0x5040, 8) | inferred |
| 95 | 0x3c49e8 | (register, 0x5020, 1) = int_or((register, 0x5020, 1), (register, 0x5060, 1)) | (register, 0x5020, 1) | (register, 0x5020, 1), (register, 0x5060, 1) | inferred |
| 96 | 0x3c49e8 | (register, 0x5021, 1) = int_or((register, 0x5021, 1), (register, 0x5061, 1)) | (register, 0x5021, 1) | (register, 0x5021, 1), (register, 0x5061, 1) | inferred |
| 97 | 0x3c49e8 | (register, 0x5024, 1) = int_or((register, 0x5024, 1), (register, 0x5064, 1)) | (register, 0x5024, 1) | (register, 0x5024, 1), (register, 0x5064, 1) | inferred |
| 98 | 0x3c49e8 | (register, 0x5025, 1) = int_or((register, 0x5025, 1), (register, 0x5065, 1)) | (register, 0x5025, 1) | (register, 0x5025, 1), (register, 0x5065, 1) | inferred |
| 99 | 0x3c49e8 | (register, 0x5028, 1) = int_or((register, 0x5028, 1), (register, 0x5068, 1)) | (register, 0x5028, 1) | (register, 0x5028, 1), (register, 0x5068, 1) | inferred |
| 100 | 0x3c49e8 | (register, 0x5029, 1) = int_or((register, 0x5029, 1), (register, 0x5069, 1)) | (register, 0x5029, 1) | (register, 0x5029, 1), (register, 0x5069, 1) | inferred |
| 101 | 0x3c49e8 | (register, 0x502c, 1) = int_or((register, 0x502c, 1), (register, 0x506c, 1)) | (register, 0x502c, 1) | (register, 0x502c, 1), (register, 0x506c, 1) | inferred |
| 102 | 0x3c49e8 | (register, 0x502d, 1) = int_or((register, 0x502d, 1), (register, 0x506d, 1)) | (register, 0x502d, 1) | (register, 0x502d, 1), (register, 0x506d, 1) | inferred |
| 103 | 0x3c49e8 | (register, 0x5060, 1) = subpiece((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5060, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 104 | 0x3c49e8 | (register, 0x5061, 1) = subpiece((unique, 0x1000029c, 4), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x1000029c, 4), (const, 0x0, 4) | inferred |
| 105 | 0x3c49e8 | (register, 0x5064, 1) = subpiece((unique, 0x100002a0, 8), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x100002a0, 8), (const, 0x0, 4) | inferred |
| 106 | 0x3c49e8 | (register, 0x5065, 1) = subpiece((unique, 0x100002a8, 8), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x100002a8, 8), (const, 0x0, 4) | inferred |
| 107 | 0x3c49e8 | (register, 0x5068, 1) = subpiece((unique, 0x100002b0, 8), (const, 0x0, 4)) | (register, 0x5068, 1) | (unique, 0x100002b0, 8), (const, 0x0, 4) | inferred |
| 108 | 0x3c49e8 | (register, 0x5069, 1) = subpiece((unique, 0x100002b8, 8), (const, 0x0, 4)) | (register, 0x5069, 1) | (unique, 0x100002b8, 8), (const, 0x0, 4) | inferred |
| 109 | 0x3c49e8 | (register, 0x506c, 1) = subpiece((unique, 0x100002c0, 8), (const, 0x0, 4)) | (register, 0x506c, 1) | (unique, 0x100002c0, 8), (const, 0x0, 4) | inferred |
| 110 | 0x3c49e8 | (register, 0x506d, 1) = subpiece((unique, 0x100002c8, 8), (const, 0x0, 4)) | (register, 0x506d, 1) | (unique, 0x100002c8, 8), (const, 0x0, 4) | inferred |
| 111 | 0x3c49e8 | (unique, 0x1000029c, 4) = int_right((register, 0x5060, 4), (const, 0x8, 4)) | (unique, 0x1000029c, 4) | (register, 0x5060, 4), (const, 0x8, 4) | inferred |
| 112 | 0x3c49e8 | (unique, 0x100002a0, 8) = int_right((unique, 0x10000330, 8), (const, 0x10, 4)) | (unique, 0x100002a0, 8) | (unique, 0x10000330, 8), (const, 0x10, 4) | inferred |
| 113 | 0x3c49e8 | (unique, 0x100002a8, 8) = int_right((unique, 0x10000338, 8), (const, 0x18, 4)) | (unique, 0x100002a8, 8) | (unique, 0x10000338, 8), (const, 0x18, 4) | inferred |
| 114 | 0x3c49e8 | (unique, 0x100002b0, 8) = int_right((unique, 0x10000340, 8), (const, 0x20, 4)) | (unique, 0x100002b0, 8) | (unique, 0x10000340, 8), (const, 0x20, 4) | inferred |
| 115 | 0x3c49e8 | (unique, 0x100002b8, 8) = int_right((unique, 0x10000348, 8), (const, 0x28, 4)) | (unique, 0x100002b8, 8) | (unique, 0x10000348, 8), (const, 0x28, 4) | inferred |
| 116 | 0x3c49e8 | (unique, 0x100002c0, 8) = int_right((unique, 0x10000350, 8), (const, 0x30, 4)) | (unique, 0x100002c0, 8) | (unique, 0x10000350, 8), (const, 0x30, 4) | inferred |
| 117 | 0x3c49e8 | (unique, 0x100002c8, 8) = int_right((unique, 0x10000358, 8), (const, 0x38, 4)) | (unique, 0x100002c8, 8) | (unique, 0x10000358, 8), (const, 0x38, 4) | inferred |
| 118 | 0x3c49e8 | (unique, 0x10000330, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000330, 8) | (register, 0x5060, 8) | inferred |
| 119 | 0x3c49e8 | (unique, 0x10000338, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000338, 8) | (register, 0x5060, 8) | inferred |
| 120 | 0x3c49e8 | (unique, 0x10000340, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000340, 8) | (register, 0x5060, 8) | inferred |
| 121 | 0x3c49e8 | (unique, 0x10000348, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000348, 8) | (register, 0x5060, 8) | inferred |
| 122 | 0x3c49e8 | (unique, 0x10000350, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000350, 8) | (register, 0x5060, 8) | inferred |
| 123 | 0x3c49e8 | (unique, 0x10000358, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000358, 8) | (register, 0x5060, 8) | inferred |
| 124 | 0x3c49ec | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3c49ec | if ((unique, 0x31400, 1)) goto (ram, 0x3c49d0, 1) |  | (ram, 0x3c49d0, 1), (unique, 0x31400, 1) | inferred |
| 126 | 0x3c49f0 | (register, 0x5000, 1) = int_or((register, 0x5020, 1), (register, 0x5000, 1)) | (register, 0x5000, 1) | (register, 0x5020, 1), (register, 0x5000, 1) | inferred |
| 127 | 0x3c49f0 | (register, 0x5001, 1) = int_or((register, 0x5021, 1), (register, 0x5001, 1)) | (register, 0x5001, 1) | (register, 0x5021, 1), (register, 0x5001, 1) | inferred |
| 128 | 0x3c49f0 | (register, 0x5004, 1) = int_or((register, 0x5024, 1), (register, 0x5004, 1)) | (register, 0x5004, 1) | (register, 0x5024, 1), (register, 0x5004, 1) | inferred |
| 129 | 0x3c49f0 | (register, 0x5005, 1) = int_or((register, 0x5025, 1), (register, 0x5005, 1)) | (register, 0x5005, 1) | (register, 0x5025, 1), (register, 0x5005, 1) | inferred |
| 130 | 0x3c49f0 | (register, 0x5008, 1) = int_or((register, 0x5028, 1), (register, 0x5008, 1)) | (register, 0x5008, 1) | (register, 0x5028, 1), (register, 0x5008, 1) | inferred |
| 131 | 0x3c49f0 | (register, 0x5009, 1) = int_or((register, 0x5029, 1), (register, 0x5009, 1)) | (register, 0x5009, 1) | (register, 0x5029, 1), (register, 0x5009, 1) | inferred |
| 132 | 0x3c49f0 | (register, 0x500c, 1) = int_or((register, 0x502c, 1), (register, 0x500c, 1)) | (register, 0x500c, 1) | (register, 0x502c, 1), (register, 0x500c, 1) | inferred |
| 133 | 0x3c49f0 | (register, 0x500d, 1) = int_or((register, 0x502d, 1), (register, 0x500d, 1)) | (register, 0x500d, 1) | (register, 0x502d, 1), (register, 0x500d, 1) | inferred |
| 134 | 0x3c49f4 | (register, 0x5020, 16) = (const, 0x96, 4)((unique, 0x1000003f, 16), (unique, 0x100000c6, 16), (const, 0x8, 1), (const, 0x1, 1)) | (register, 0x5020, 16) | (const, 0x96, 4), (unique, 0x1000003f, 16), (unique, 0x100000c6, 16... | inferred |
| 135 | 0x3c49f4 | (unique, 0x1000003f, 2) = piece((unique, 0x10000040, 1), (unique, 0x1000003f, 1)) | (unique, 0x1000003f, 2) | (unique, 0x10000040, 1), (unique, 0x1000003f, 1) | inferred |
| 136 | 0x3c49f4 | (unique, 0x1000003f, 4) = piece((unique, 0x10000041, 2), (unique, 0x1000003f, 2)) | (unique, 0x1000003f, 4) | (unique, 0x10000041, 2), (unique, 0x1000003f, 2) | inferred |
| 137 | 0x3c49f4 | (unique, 0x1000003f, 5) = piece((unique, 0x10000043, 1), (unique, 0x1000003f, 4)) | (unique, 0x1000003f, 5) | (unique, 0x10000043, 1), (unique, 0x1000003f, 4) | inferred |
| 138 | 0x3c49f4 | (unique, 0x1000003f, 6) = piece((unique, 0x10000044, 1), (unique, 0x1000003f, 5)) | (unique, 0x1000003f, 6) | (unique, 0x10000044, 1), (unique, 0x1000003f, 5) | inferred |
| 139 | 0x3c49f4 | (unique, 0x1000003f, 8) = piece((unique, 0x10000045, 2), (unique, 0x1000003f, 6)) | (unique, 0x1000003f, 8) | (unique, 0x10000045, 2), (unique, 0x1000003f, 6) | inferred |
| 140 | 0x3c49f4 | (unique, 0x1000003f, 9) = piece((unique, 0x10000047, 1), (unique, 0x1000003f, 8)) | (unique, 0x1000003f, 9) | (unique, 0x10000047, 1), (unique, 0x1000003f, 8) | inferred |
| 141 | 0x3c49f4 | (unique, 0x1000003f, 10) = piece((unique, 0x10000048, 1), (unique, 0x1000003f, 9)) | (unique, 0x1000003f, 10) | (unique, 0x10000048, 1), (unique, 0x1000003f, 9) | inferred |
| 142 | 0x3c49f4 | (unique, 0x1000003f, 12) = piece((unique, 0x10000049, 2), (unique, 0x1000003f, 10)) | (unique, 0x1000003f, 12) | (unique, 0x10000049, 2), (unique, 0x1000003f, 10) | inferred |
| 143 | 0x3c49f4 | (unique, 0x1000003f, 13) = piece((unique, 0x1000004b, 1), (unique, 0x1000003f, 12)) | (unique, 0x1000003f, 13) | (unique, 0x1000004b, 1), (unique, 0x1000003f, 12) | inferred |
| 144 | 0x3c49f4 | (unique, 0x1000003f, 14) = piece((unique, 0x1000004c, 1), (unique, 0x1000003f, 13)) | (unique, 0x1000003f, 14) | (unique, 0x1000004c, 1), (unique, 0x1000003f, 13) | inferred |
| 145 | 0x3c49f4 | (unique, 0x1000003f, 16) = piece((unique, 0x1000004d, 2), (unique, 0x1000003f, 14)) | (unique, 0x1000003f, 16) | (unique, 0x1000004d, 2), (unique, 0x1000003f, 14) | inferred |
| 146 | 0x3c49f4 | (unique, 0x100000c6, 2) = piece((unique, 0x100000c7, 1), (unique, 0x100000c6, 1)) | (unique, 0x100000c6, 2) | (unique, 0x100000c7, 1), (unique, 0x100000c6, 1) | inferred |
| 147 | 0x3c49f4 | (unique, 0x100000c6, 4) = piece((unique, 0x100000c8, 2), (unique, 0x100000c6, 2)) | (unique, 0x100000c6, 4) | (unique, 0x100000c8, 2), (unique, 0x100000c6, 2) | inferred |
| 148 | 0x3c49f4 | (unique, 0x100000c6, 5) = piece((unique, 0x100000ca, 1), (unique, 0x100000c6, 4)) | (unique, 0x100000c6, 5) | (unique, 0x100000ca, 1), (unique, 0x100000c6, 4) | inferred |
| 149 | 0x3c49f4 | (unique, 0x100000c6, 6) = piece((unique, 0x100000cb, 1), (unique, 0x100000c6, 5)) | (unique, 0x100000c6, 6) | (unique, 0x100000cb, 1), (unique, 0x100000c6, 5) | inferred |
| 150 | 0x3c49f4 | (unique, 0x100000c6, 8) = piece((unique, 0x100000cc, 2), (unique, 0x100000c6, 6)) | (unique, 0x100000c6, 8) | (unique, 0x100000cc, 2), (unique, 0x100000c6, 6) | inferred |
| 151 | 0x3c49f4 | (unique, 0x100000c6, 9) = piece((unique, 0x100000ce, 1), (unique, 0x100000c6, 8)) | (unique, 0x100000c6, 9) | (unique, 0x100000ce, 1), (unique, 0x100000c6, 8) | inferred |
| 152 | 0x3c49f4 | (unique, 0x100000c6, 10) = piece((unique, 0x100000cf, 1), (unique, 0x100000c6, 9)) | (unique, 0x100000c6, 10) | (unique, 0x100000cf, 1), (unique, 0x100000c6, 9) | inferred |
| 153 | 0x3c49f4 | (unique, 0x100000c6, 12) = piece((unique, 0x100000d0, 2), (unique, 0x100000c6, 10)) | (unique, 0x100000c6, 12) | (unique, 0x100000d0, 2), (unique, 0x100000c6, 10) | inferred |
| 154 | 0x3c49f4 | (unique, 0x100000c6, 13) = piece((unique, 0x100000d2, 1), (unique, 0x100000c6, 12)) | (unique, 0x100000c6, 13) | (unique, 0x100000d2, 1), (unique, 0x100000c6, 12) | inferred |
| 155 | 0x3c49f4 | (unique, 0x100000c6, 14) = piece((unique, 0x100000d3, 1), (unique, 0x100000c6, 13)) | (unique, 0x100000c6, 14) | (unique, 0x100000d3, 1), (unique, 0x100000c6, 13) | inferred |
| 156 | 0x3c49f4 | (unique, 0x100000c6, 16) = piece((unique, 0x100000d4, 2), (unique, 0x100000c6, 14)) | (unique, 0x100000c6, 16) | (unique, 0x100000d4, 2), (unique, 0x100000c6, 14) | inferred |
| 157 | 0x3c49f4 | (unique, 0x1000004d, 2) = copy((const, 0x0, 2)) | (unique, 0x1000004d, 2) | (const, 0x0, 2) | inferred |
| 158 | 0x3c49f4 | (unique, 0x1000004c, 1) = copy((register, 0x500d, 1)) | (unique, 0x1000004c, 1) | (register, 0x500d, 1) | inferred |
| 159 | 0x3c49f4 | (unique, 0x1000004b, 1) = copy((register, 0x500c, 1)) | (unique, 0x1000004b, 1) | (register, 0x500c, 1) | inferred |
| 160 | 0x3c49f4 | (unique, 0x10000049, 2) = copy((const, 0x0, 2)) | (unique, 0x10000049, 2) | (const, 0x0, 2) | inferred |
| 161 | 0x3c49f4 | (unique, 0x10000048, 1) = copy((register, 0x5009, 1)) | (unique, 0x10000048, 1) | (register, 0x5009, 1) | inferred |
| 162 | 0x3c49f4 | (unique, 0x10000047, 1) = copy((register, 0x5008, 1)) | (unique, 0x10000047, 1) | (register, 0x5008, 1) | inferred |
| 163 | 0x3c49f4 | (unique, 0x10000045, 2) = copy((const, 0x0, 2)) | (unique, 0x10000045, 2) | (const, 0x0, 2) | inferred |
| 164 | 0x3c49f4 | (unique, 0x10000044, 1) = copy((register, 0x5005, 1)) | (unique, 0x10000044, 1) | (register, 0x5005, 1) | inferred |
| 165 | 0x3c49f4 | (unique, 0x10000043, 1) = copy((register, 0x5004, 1)) | (unique, 0x10000043, 1) | (register, 0x5004, 1) | inferred |
| 166 | 0x3c49f4 | (unique, 0x10000041, 2) = copy((const, 0x0, 2)) | (unique, 0x10000041, 2) | (const, 0x0, 2) | inferred |
| 167 | 0x3c49f4 | (unique, 0x10000040, 1) = copy((register, 0x5001, 1)) | (unique, 0x10000040, 1) | (register, 0x5001, 1) | inferred |
| 168 | 0x3c49f4 | (unique, 0x1000003f, 1) = copy((register, 0x5000, 1)) | (unique, 0x1000003f, 1) | (register, 0x5000, 1) | inferred |
| 169 | 0x3c49f4 | (unique, 0x100000d4, 2) = copy((const, 0x0, 2)) | (unique, 0x100000d4, 2) | (const, 0x0, 2) | inferred |
| 170 | 0x3c49f4 | (unique, 0x100000d3, 1) = copy((register, 0x500d, 1)) | (unique, 0x100000d3, 1) | (register, 0x500d, 1) | inferred |
| 171 | 0x3c49f4 | (unique, 0x100000d2, 1) = copy((register, 0x500c, 1)) | (unique, 0x100000d2, 1) | (register, 0x500c, 1) | inferred |
| 172 | 0x3c49f4 | (unique, 0x100000d0, 2) = copy((const, 0x0, 2)) | (unique, 0x100000d0, 2) | (const, 0x0, 2) | inferred |
| 173 | 0x3c49f4 | (unique, 0x100000cf, 1) = copy((register, 0x5009, 1)) | (unique, 0x100000cf, 1) | (register, 0x5009, 1) | inferred |
| 174 | 0x3c49f4 | (unique, 0x100000ce, 1) = copy((register, 0x5008, 1)) | (unique, 0x100000ce, 1) | (register, 0x5008, 1) | inferred |
| 175 | 0x3c49f4 | (unique, 0x100000cc, 2) = copy((const, 0x0, 2)) | (unique, 0x100000cc, 2) | (const, 0x0, 2) | inferred |
| 176 | 0x3c49f4 | (unique, 0x100000cb, 1) = copy((register, 0x5005, 1)) | (unique, 0x100000cb, 1) | (register, 0x5005, 1) | inferred |
| 177 | 0x3c49f4 | (unique, 0x100000ca, 1) = copy((register, 0x5004, 1)) | (unique, 0x100000ca, 1) | (register, 0x5004, 1) | inferred |
| 178 | 0x3c49f4 | (unique, 0x100000c8, 2) = copy((const, 0x0, 2)) | (unique, 0x100000c8, 2) | (const, 0x0, 2) | inferred |
| 179 | 0x3c49f4 | (unique, 0x100000c7, 1) = copy((register, 0x5001, 1)) | (unique, 0x100000c7, 1) | (register, 0x5001, 1) | inferred |
| 180 | 0x3c49f4 | (unique, 0x100000c6, 1) = copy((register, 0x5000, 1)) | (unique, 0x100000c6, 1) | (register, 0x5000, 1) | inferred |
| 181 | 0x3c49f8 | (register, 0x5000, 1) = int_or((register, 0x5000, 1), (register, 0x5020, 1)) | (register, 0x5000, 1) | (register, 0x5000, 1), (register, 0x5020, 1) | inferred |
| 182 | 0x3c49f8 | (register, 0x5001, 1) = int_or((register, 0x5001, 1), (register, 0x5021, 1)) | (register, 0x5001, 1) | (register, 0x5001, 1), (register, 0x5021, 1) | inferred |
| 183 | 0x3c49f8 | (register, 0x5004, 1) = int_or((register, 0x5004, 1), (register, 0x5024, 1)) | (register, 0x5004, 1) | (register, 0x5004, 1), (register, 0x5024, 1) | inferred |
| 184 | 0x3c49f8 | (register, 0x5005, 1) = int_or((register, 0x5005, 1), (register, 0x5025, 1)) | (register, 0x5005, 1) | (register, 0x5005, 1), (register, 0x5025, 1) | inferred |
| 185 | 0x3c49f8 | (register, 0x5020, 1) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 186 | 0x3c49f8 | (register, 0x5021, 1) = subpiece((register, 0x5020, 16), (const, 0x1, 4)) | (register, 0x5021, 1) | (register, 0x5020, 16), (const, 0x1, 4) | inferred |
| 187 | 0x3c49f8 | (register, 0x5022, 1) = subpiece((register, 0x5020, 16), (const, 0x2, 4)) | (register, 0x5022, 1) | (register, 0x5020, 16), (const, 0x2, 4) | inferred |
| 188 | 0x3c49f8 | (register, 0x5023, 1) = subpiece((register, 0x5020, 16), (const, 0x3, 4)) | (register, 0x5023, 1) | (register, 0x5020, 16), (const, 0x3, 4) | inferred |
| 189 | 0x3c49f8 | (register, 0x5024, 1) = subpiece((register, 0x5020, 16), (const, 0x4, 4)) | (register, 0x5024, 1) | (register, 0x5020, 16), (const, 0x4, 4) | inferred |
| 190 | 0x3c49f8 | (register, 0x5025, 1) = subpiece((register, 0x5020, 16), (const, 0x5, 4)) | (register, 0x5025, 1) | (register, 0x5020, 16), (const, 0x5, 4) | inferred |
| 191 | 0x3c49f8 | (register, 0x5026, 1) = subpiece((register, 0x5020, 16), (const, 0x6, 4)) | (register, 0x5026, 1) | (register, 0x5020, 16), (const, 0x6, 4) | inferred |
| 192 | 0x3c49f8 | (register, 0x5027, 1) = subpiece((register, 0x5020, 16), (const, 0x7, 4)) | (register, 0x5027, 1) | (register, 0x5020, 16), (const, 0x7, 4) | inferred |
| 193 | 0x3c4a00 | (register, 0x5000, 1) = int_or((register, 0x5000, 1), (register, 0x5004, 1)) | (register, 0x5000, 1) | (register, 0x5000, 1), (register, 0x5004, 1) | inferred |
| 194 | 0x3c4a00 | (register, 0x5001, 1) = int_or((register, 0x5001, 1), (register, 0x5005, 1)) | (register, 0x5001, 1) | (register, 0x5001, 1), (register, 0x5005, 1) | inferred |
| 195 | 0x3c4a00 | (register, 0x5002, 1) = int_or((register, 0x5022, 1), (register, 0x5026, 1)) | (register, 0x5002, 1) | (register, 0x5022, 1), (register, 0x5026, 1) | inferred |
| 196 | 0x3c4a00 | (register, 0x5003, 1) = int_or((register, 0x5023, 1), (register, 0x5027, 1)) | (register, 0x5003, 1) | (register, 0x5023, 1), (register, 0x5027, 1) | inferred |
| 197 | 0x3c4a04 | (unique, 0x1000003a, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (unique, 0x1000003a, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 198 | 0x3c4a04 | (unique, 0x1000003c, 3) = piece((register, 0x5002, 1), (unique, 0x1000003a, 2)) | (unique, 0x1000003c, 3) | (register, 0x5002, 1), (unique, 0x1000003a, 2) | inferred |
| 199 | 0x3c4a04 | (unique, 0x10000036, 4) = piece((register, 0x5003, 1), (unique, 0x1000003c, 3)) | (unique, 0x10000036, 4) | (register, 0x5003, 1), (unique, 0x1000003c, 3) | inferred |
| 200 | 0x3c4a08 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 201 | 0x3c4a08 | if ((unique, 0x31300, 1)) goto (ram, 0x3c4a14, 1) |  | (ram, 0x3c4a14, 1), (unique, 0x31300, 1) | inferred |
| 202 | 0x3c4a10 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x3c4a14 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x3c4a14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4040, 8),... | inferred |
| 205 | 0x3c4a14 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x5a100, 4), (unique, 0x10000036, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x5a100, 4), (unique, 0x10000036, 4... | inferred |
| 206 | 0x3c4a14 | (unique, 0xe300, 8) = ptradd((register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 207 | 0x3c4a18 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 208 | 0x3c4a1c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 209 | 0x3c4a20 | (unique, 0x5a100, 4) = int_or((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 210 | 0x3c4a20 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 211 | 0x3c4a24 | if ((register, 0x105, 1)) goto (ram, 0x3c4a14, 1) |  | (ram, 0x3c4a14, 1), (register, 0x105, 1) | inferred |
| 212 | 0x3c4a28 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1f, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | exact |
| 213 | 0x3c4a28 | (register, 0x4050, 4) = phi((unique, 0x5a100, 4), (unique, 0x10000036, 4)) | (register, 0x4050, 4) | (unique, 0x5a100, 4), (unique, 0x10000036, 4) | inferred |
| 214 | 0x3c4a2c | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 215 | 0x3c4a30 | (register, 0x40c0, 4) = phi((unique, 0x50c00, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x50c00, 4), (register, 0x40c0, 4) | inferred |
| 216 | 0x3c4a40 | (unique, 0x10000368, 8) = (unique, 0x10000360, 8) + (const, 0x248, 8) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x248, 8) | exact |
| 217 | 0x3c4a40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x3c4a40 | (unique, 0x10000360, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000360, 8) | (ram, 0x99a358, 8) | inferred |
| 219 | 0x3c4a40 | (unique, 0xc200, 8) = cast((unique, 0x10000368, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8) | inferred |
| 220 | 0x3c4a44 | (unique, 0x10000370, 8) = (register, 0x4040, 8)((register, 0x40c0, 4)) | (unique, 0x10000370, 8) | (register, 0x4040, 8), (register, 0x40c0, 4) | inferred |
| 221 | 0x3c4a44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 222 | 0x3c4a44 | (register, 0x4000, 8) = cast((unique, 0x10000370, 8)) | (register, 0x4000, 8) | (unique, 0x10000370, 8) | inferred |
| 223 | 0x3c4a4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x3c4a4c | if ((unique, 0x31600, 1)) goto (ram, 0x3c4bec, 1) |  | (ram, 0x3c4bec, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x3c4a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x3c4a54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 227 | 0x3c4a58 | (unique, 0x10000380, 8) = (unique, 0x10000378, 8) + (const, 0x248, 8) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0x248, 8) | exact |
| 228 | 0x3c4a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x3c4a58 | (unique, 0x10000378, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000378, 8) | (ram, 0x99a358, 8) | inferred |
| 230 | 0x3c4a58 | (unique, 0xc200, 8) = cast((unique, 0x10000380, 8)) | (unique, 0xc200, 8) | (unique, 0x10000380, 8) | inferred |
| 231 | 0x3c4a5c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 232 | 0x3c4a5c | (register, 0x40b8, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4fd00, 4) | inferred |
| 233 | 0x3c4a64 | (unique, 0x10000388, 8) = (register, 0x4040, 8)((register, 0x40b8, 8)) | (unique, 0x10000388, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 234 | 0x3c4a64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 235 | 0x3c4a64 | (register, 0x4000, 8) = cast((unique, 0x10000388, 8)) | (register, 0x4000, 8) | (unique, 0x10000388, 8) | inferred |
| 236 | 0x3c4a68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x3c4a68 | if ((unique, 0x31600, 1)) goto (ram, 0x3c4bdc, 1) |  | (ram, 0x3c4bdc, 1), (unique, 0x31600, 1) | inferred |
| 238 | 0x3c4a78 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 239 | 0x3c4a78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 240 | 0x3c4a7c | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 241 | 0x3c4a80 | if ((register, 0x105, 1)) goto (ram, 0x3c4bc0, 1) |  | (ram, 0x3c4bc0, 1), (register, 0x105, 1) | inferred |
| 242 | 0x3c4a94 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 243 | 0x3c4a94 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 244 | 0x3c4a98 | (register, 0x40d0, 8) = int_div((register, 0x40d0, 8), (const, 0x3, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 245 | 0x3c4a9c | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 246 | 0x3c4aa0 | (unique, 0x10000398, 8) = (unique, 0x10000390, 8) + (const, 0x4, 8) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x4, 8) | exact |
| 247 | 0x3c4aa0 | (unique, 0x10000390, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x3c4aa0 | (unique, 0x23700, 8) = cast((unique, 0x10000398, 8)) | (unique, 0x23700, 8) | (unique, 0x10000398, 8) | inferred |
| 249 | 0x3c4aac | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 250 | 0x3c4ab4 | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 251 | 0x3c4ab4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4ac8, 1) |  | (ram, 0x3c4ac8, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x3c4ab4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 253 | 0x3c4ab4 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 254 | 0x3c4ab4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 255 | 0x3c4ac4 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 256 | 0x3c4ac4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbf, 4) | inferred |
| 257 | 0x3c4ac8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 258 | 0x3c4ac8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 259 | 0x3c4acc | (unique, 0x100002e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e0, 8) | (unique, 0x23700, 8) | inferred |
| 260 | 0x3c4ad0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 261 | 0x3c4ad0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 262 | 0x3c4ad0 | (register, 0x4048, 8) = phi((unique, 0x100002e0, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x100002e0, 8), (unique, 0x23700, 8) | inferred |
| 263 | 0x3c4ad0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 264 | 0x3c4ad0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 265 | 0x3c4ad0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 266 | 0x3c4ad0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 267 | 0x3c4ad4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 268 | 0x3c4ad4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 269 | 0x3c4ad8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 270 | 0x3c4adc | (unique, 0x100001d4, 2) = int_and((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (unique, 0x100001d4, 2) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 271 | 0x3c4ae0 | (unique, 0x100001d6, 2) = int_and((unique, 0x100001d4, 2), (unique, 0x4a500, 2)) | (unique, 0x100001d6, 2) | (unique, 0x100001d4, 2), (unique, 0x4a500, 2) | inferred |
| 272 | 0x3c4ae4 | (register, 0x108, 1) = int_notequal((unique, 0x100001d6, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x100001d6, 2), (const, 0xffff, 2) | inferred |
| 273 | 0x3c4ae8 | if ((register, 0x108, 1)) goto (ram, 0x3c4ba8, 1) |  | (ram, 0x3c4ba8, 1), (register, 0x108, 1) | inferred |
| 274 | 0x3c4aec | (register, 0x4050, 8) = int_zext((unique, 0x100001c6, 2)) | (register, 0x4050, 8) | (unique, 0x100001c6, 2) | inferred |
| 275 | 0x3c4aec | (unique, 0x100001c6, 2) = int_right((unique, 0x4d600, 2), (const, 0x5, 4)) | (unique, 0x100001c6, 2) | (unique, 0x4d600, 2), (const, 0x5, 4) | inferred |
| 276 | 0x3c4af0 | (unique, 0xd800, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 277 | 0x3c4af0 | (unique, 0x100003a8, 8) = (unique, 0x100003a0, 8) + (unique, 0xd800, 8) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (unique, 0xd800, 8) | exact |
| 278 | 0x3c4af0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 279 | 0x3c4af0 | (unique, 0x100003a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x3c4af0 | (unique, 0xe300, 8) = cast((unique, 0x100003a8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a8, 8) | inferred |
| 281 | 0x3c4af4 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0x1f, 4) | inferred |
| 282 | 0x3c4af4 | (register, 0x4068, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 4) | (unique, 0x4d600, 2) | inferred |
| 283 | 0x3c4af8 | (unique, 0x4f000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x4f000, 8) | (unique, 0x24300, 4) | inferred |
| 284 | 0x3c4af8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 285 | 0x3c4afc | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (unique, 0x4f200, 4) | inferred |
| 286 | 0x3c4b00 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 287 | 0x3c4b00 | if ((unique, 0x31300, 1)) goto (ram, 0x3c4ba8, 1) |  | (ram, 0x3c4ba8, 1), (unique, 0x31300, 1) | inferred |
| 288 | 0x3c4b04 | (register, 0x4078, 8) = int_zext((unique, 0x100001c8, 2)) | (register, 0x4078, 8) | (unique, 0x100001c8, 2) | inferred |
| 289 | 0x3c4b04 | (unique, 0x100001c8, 2) = int_right((unique, 0x4d600, 2), (const, 0x5, 4)) | (unique, 0x100001c8, 2) | (unique, 0x4d600, 2), (const, 0x5, 4) | inferred |
| 290 | 0x3c4b08 | (unique, 0xd800, 8) = int_mult((register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 291 | 0x3c4b08 | (unique, 0x100003b8, 8) = (unique, 0x100003b0, 8) + (unique, 0xd800, 8) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (unique, 0xd800, 8) | exact |
| 292 | 0x3c4b08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 293 | 0x3c4b08 | (unique, 0x100003b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x3c4b08 | (unique, 0xe300, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b8, 8) | inferred |
| 295 | 0x3c4b0c | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0x1f, 4) | inferred |
| 296 | 0x3c4b0c | (register, 0x4070, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4070, 4) | (unique, 0x4d600, 2) | inferred |
| 297 | 0x3c4b10 | (unique, 0x4f000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x4f000, 8) | (unique, 0x24300, 4) | inferred |
| 298 | 0x3c4b10 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 299 | 0x3c4b14 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (unique, 0x4f200, 4) | inferred |
| 300 | 0x3c4b18 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 301 | 0x3c4b18 | if ((unique, 0x31300, 1)) goto (ram, 0x3c4ba8, 1) |  | (ram, 0x3c4ba8, 1), (unique, 0x31300, 1) | inferred |
| 302 | 0x3c4b1c | (register, 0x4070, 8) = int_zext((unique, 0x100001ca, 2)) | (register, 0x4070, 8) | (unique, 0x100001ca, 2) | inferred |
| 303 | 0x3c4b1c | (unique, 0x100001ca, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x100001ca, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 304 | 0x3c4b20 | (unique, 0xd800, 8) = int_mult((register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 305 | 0x3c4b20 | (unique, 0x100003c8, 8) = (unique, 0x100003c0, 8) + (unique, 0xd800, 8) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (unique, 0xd800, 8) | exact |
| 306 | 0x3c4b20 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 307 | 0x3c4b20 | (unique, 0x100003c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8) | inferred |
| 308 | 0x3c4b20 | (unique, 0xe300, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003c8, 8) | inferred |
| 309 | 0x3c4b24 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x1f, 4) | inferred |
| 310 | 0x3c4b24 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 311 | 0x3c4b28 | (unique, 0x4f000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x4f000, 8) | (unique, 0x24300, 4) | inferred |
| 312 | 0x3c4b28 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 313 | 0x3c4b2c | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (unique, 0x4f200, 4) | inferred |
| 314 | 0x3c4b30 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 315 | 0x3c4b30 | if ((unique, 0x31300, 1)) goto (ram, 0x3c4ba8, 1) |  | (ram, 0x3c4ba8, 1), (unique, 0x31300, 1) | inferred |
| 316 | 0x3c4b34 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (unique, 0x4f200, 4) | inferred |
| 317 | 0x3c4b38 | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 318 | 0x3c4b38 | (unique, 0x100003d8, 8) = (unique, 0x100003d0, 8) + (unique, 0xda00, 8) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (unique, 0xda00, 8) | exact |
| 319 | 0x3c4b38 | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 320 | 0x3c4b38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x116, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x116, 4) | inferred |
| 321 | 0x3c4b38 | (unique, 0x100003d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8) | inferred |
| 322 | 0x3c4b38 | (unique, 0xe300, 8) = cast((unique, 0x100003d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003d8, 8) | inferred |
| 323 | 0x3c4b3c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 324 | 0x3c4b3c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 325 | 0x3c4b40 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 326 | 0x3c4b44 | (register, 0x4058, 8) = int_zext((unique, 0x100001cc, 2)) | (register, 0x4058, 8) | (unique, 0x100001cc, 2) | inferred |
| 327 | 0x3c4b44 | (unique, 0x100001cc, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 8)) | (unique, 0x100001cc, 2) | (unique, 0x4d600, 2), (const, 0x3, 8) | inferred |
| 328 | 0x3c4b48 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x1ffc, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1ffc, 8) | inferred |
| 329 | 0x3c4b4c | (unique, 0x100003e8, 8) = (unique, 0x100003e0, 8) + (register, 0x4058, 8) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (register, 0x4058, 8) | exact |
| 330 | 0x3c4b4c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 331 | 0x3c4b4c | (unique, 0x100003e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8) | inferred |
| 332 | 0x3c4b4c | (unique, 0xe300, 8) = cast((unique, 0x100003e8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e8, 8) | inferred |
| 333 | 0x3c4b50 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 334 | 0x3c4b50 | (register, 0x4050, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4050, 4) | (unique, 0x4d600, 2) | inferred |
| 335 | 0x3c4b54 | (unique, 0x4f000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x4f000, 8) | (unique, 0x24300, 4) | inferred |
| 336 | 0x3c4b54 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 337 | 0x3c4b58 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x49a00, 4) | inferred |
| 338 | 0x3c4b5c | (unique, 0x100003f8, 8) = (unique, 0x100003f0, 8) + (register, 0x4058, 8) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (register, 0x4058, 8) | exact |
| 339 | 0x3c4b5c | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 340 | 0x3c4b5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x136, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x136, 4) | inferred |
| 341 | 0x3c4b5c | (unique, 0x100003f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8) | inferred |
| 342 | 0x3c4b5c | (unique, 0xe300, 8) = cast((unique, 0x100003f8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003f8, 8) | inferred |
| 343 | 0x3c4b60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 344 | 0x3c4b64 | (register, 0x4058, 8) = int_zext((unique, 0x100001ce, 2)) | (register, 0x4058, 8) | (unique, 0x100001ce, 2) | inferred |
| 345 | 0x3c4b64 | (unique, 0x100001ce, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 8)) | (unique, 0x100001ce, 2) | (unique, 0x4a500, 2), (const, 0x3, 8) | inferred |
| 346 | 0x3c4b68 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x1ffc, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1ffc, 8) | inferred |
| 347 | 0x3c4b6c | (unique, 0x10000408, 8) = (unique, 0x10000400, 8) + (register, 0x4058, 8) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (register, 0x4058, 8) | exact |
| 348 | 0x3c4b6c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 349 | 0x3c4b6c | (unique, 0x10000400, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8) | inferred |
| 350 | 0x3c4b6c | (unique, 0xe300, 8) = cast((unique, 0x10000408, 8)) | (unique, 0xe300, 8) | (unique, 0x10000408, 8) | inferred |
| 351 | 0x3c4b70 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 352 | 0x3c4b70 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 353 | 0x3c4b74 | (unique, 0x4f000, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x4f000, 8) | (unique, 0x24300, 4) | inferred |
| 354 | 0x3c4b74 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 355 | 0x3c4b78 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x49a00, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x49a00, 4) | inferred |
| 356 | 0x3c4b7c | (unique, 0x10000418, 8) = (unique, 0x10000410, 8) + (register, 0x4058, 8) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (register, 0x4058, 8) | exact |
| 357 | 0x3c4b7c | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 358 | 0x3c4b7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14f, 4) | inferred |
| 359 | 0x3c4b7c | (unique, 0x10000410, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000410, 8) | (register, 0x4000, 8) | inferred |
| 360 | 0x3c4b7c | (unique, 0xe300, 8) = cast((unique, 0x10000418, 8)) | (unique, 0xe300, 8) | (unique, 0x10000418, 8) | inferred |
| 361 | 0x3c4b80 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 362 | 0x3c4b80 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 363 | 0x3c4b84 | *((register, 0x40a0, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x4d600, 2) | exact |
| 364 | 0x3c4b84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x155, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x155, 4) | inferred |
| 365 | 0x3c4b88 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 366 | 0x3c4b88 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 367 | 0x3c4b8c | *((unique, 0xbe00, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4d600, 2) | exact |
| 368 | 0x3c4b8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15b, 4) | inferred |
| 369 | 0x3c4b8c | (unique, 0xbe00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 370 | 0x3c4b90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 371 | 0x3c4b94 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 372 | 0x3c4b94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x161, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x161, 4) | inferred |
| 373 | 0x3c4b94 | (unique, 0xbe00, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 374 | 0x3c4b98 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 375 | 0x3c4ba0 | *((register, 0x4048, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xffff, 2) | exact |
| 376 | 0x3c4ba0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16c, 4) | inferred |
| 377 | 0x3c4ba4 | *((unique, 0x100002d0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0xffff, 2) | exact |
| 378 | 0x3c4ba4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16f, 4) | inferred |
| 379 | 0x3c4ba4 | (unique, 0x100002d0, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0x100002d0, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 380 | 0x3c4ba4 | (unique, 0x100002d8, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x100002d8, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 381 | 0x3c4ba4 | *((unique, 0x100002d8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0xffff, 2) | exact |
| 382 | 0x3c4ba8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 383 | 0x3c4ba8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 384 | 0x3c4ba8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 385 | 0x3c4ba8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 386 | 0x3c4bac | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 387 | 0x3c4bb0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 388 | 0x3c4bb4 | if ((register, 0x105, 1)) goto (ram, 0x3c4ad0, 1) |  | (ram, 0x3c4ad0, 1), (register, 0x105, 1) | inferred |
| 389 | 0x3c4bb8 | (register, 0x105, 1) = int_less((register, 0x40d8, 4), (register, 0x40d0, 4)) | (register, 0x105, 1) | (register, 0x40d8, 4), (register, 0x40d0, 4) | inferred |
| 390 | 0x3c4bb8 | (register, 0x40d0, 4) = int_div((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x40d0, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 391 | 0x3c4bbc | if ((register, 0x105, 1)) goto (ram, 0x3c4ab4, 1) |  | (ram, 0x3c4ab4, 1), (register, 0x105, 1) | inferred |
| 392 | 0x3c4bc0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 393 | 0x3c4bd0 | (unique, 0x10000428, 8) = (unique, 0x10000420, 8) + (const, 0x250, 8) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x250, 8) | exact |
| 394 | 0x3c4bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x3c4bd0 | (unique, 0x10000420, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000420, 8) | (ram, 0x99a358, 8) | inferred |
| 396 | 0x3c4bd0 | (unique, 0xc200, 8) = cast((unique, 0x10000428, 8)) | (unique, 0xc200, 8) | (unique, 0x10000428, 8) | inferred |
| 397 | 0x3c4bd4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 398 | 0x3c4bd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19f, 4) | inferred |
| 399 | 0x3c4bdc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 400 | 0x3c4be4 | (unique, 0x10000438, 8) = (unique, 0x10000430, 8) + (const, 0x250, 8) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x250, 8) | exact |
| 401 | 0x3c4be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x3c4be4 | (unique, 0x10000430, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000430, 8) | (ram, 0x99a358, 8) | inferred |
| 403 | 0x3c4be4 | (unique, 0xc200, 8) = cast((unique, 0x10000438, 8)) | (unique, 0xc200, 8) | (unique, 0x10000438, 8) | inferred |
| 404 | 0x3c4be8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 405 | 0x3c4be8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a9, 4) | inferred |
| 406 | 0x3c4bec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 407 | 0x3c4bec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 408 | 0x3c4c0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 409 | 0x3c4c0c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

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

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4968\n0x3c4994"]
    BB1["Block 1\n0x3c49ac\n0x3c49b0"]
    BB2["Block 2\n0x3c4998\n0x3c499c"]
    BB3["Block 3\n0x3c49b4\n0x3c49bc"]
    BB4["Block 4\n0x3c4a10\n0x3c4a10"]
    BB5["Block 5\n0x3c49c0\n0x3c49cc"]
    BB6["Block 6\n0x3c49d0\n0x3c49ec"]
    BB7["Block 7\n0x3c49f0\n0x3c4a08"]
    BB8["Block 8\n0x3c49a0\n0x3c49a8"]
    BB9["Block 9\n0x3c4a14\n0x3c4a24"]
    BB10["Block 10\n0x3c4a28\n0x3c4a2c"]
    BB11["Block 11\n0x3c4a30\n0x3c4a4c"]
    BB12["Block 12\n0x3c4a50\n0x3c4a68"]
    BB13["Block 13\n0x3c4a6c\n0x3c4a80"]
    BB14["Block 14\n0x3c4a84\n0x3c4ab0"]
    BB15["Block 15\n0x3c4ab4\n0x3c4ab4"]
    BB16["Block 16\n0x3c4ab8\n0x3c4ac4"]
    BB17["Block 17\n0x3c4ac8\n0x3c4acc"]
    BB18["Block 18\n0x3c4ad0\n0x3c4ae8"]
    BB19["Block 19\n0x3c4aec\n0x3c4b00"]
    BB20["Block 20\n0x3c4b04\n0x3c4b18"]
    BB21["Block 21\n0x3c4b1c\n0x3c4b30"]
    BB22["Block 22\n0x3c4b34\n0x3c4ba4"]
    BB23["Block 23\n0x3c4ba8\n0x3c4bb4"]
    BB24["Block 24\n0x3c4bb8\n0x3c4bbc"]
    BB25["Block 25\n0x3c4bc0\n0x3c4bd8"]
    BB26["Block 26\n0x3c4bdc\n0x3c4be8"]
    BB27["Block 27\n0x3c4bec\n0x3c4c0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB18
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB15
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c4968 | 0x3c4994 | 0 | 2 |
| 1 | 0x3c49ac | 0x3c49b0 | 1 | 1 |
| 2 | 0x3c4998 | 0x3c499c | 1 | 2 |
| 3 | 0x3c49b4 | 0x3c49bc | 1 | 2 |
| 4 | 0x3c4a10 | 0x3c4a10 | 1 | 1 |
| 5 | 0x3c49c0 | 0x3c49cc | 1 | 1 |
| 6 | 0x3c49d0 | 0x3c49ec | 2 | 2 |
| 7 | 0x3c49f0 | 0x3c4a08 | 1 | 2 |
| 8 | 0x3c49a0 | 0x3c49a8 | 1 | 1 |
| 9 | 0x3c4a14 | 0x3c4a24 | 4 | 2 |
| 10 | 0x3c4a28 | 0x3c4a2c | 2 | 1 |
| 11 | 0x3c4a30 | 0x3c4a4c | 2 | 2 |
| 12 | 0x3c4a50 | 0x3c4a68 | 1 | 2 |
| 13 | 0x3c4a6c | 0x3c4a80 | 1 | 2 |
| 14 | 0x3c4a84 | 0x3c4ab0 | 1 | 1 |
| 15 | 0x3c4ab4 | 0x3c4ab4 | 2 | 2 |
| 16 | 0x3c4ab8 | 0x3c4ac4 | 1 | 1 |
| 17 | 0x3c4ac8 | 0x3c4acc | 2 | 1 |
| 18 | 0x3c4ad0 | 0x3c4ae8 | 2 | 2 |
| 19 | 0x3c4aec | 0x3c4b00 | 1 | 2 |
| 20 | 0x3c4b04 | 0x3c4b18 | 1 | 2 |
| 21 | 0x3c4b1c | 0x3c4b30 | 1 | 2 |
| 22 | 0x3c4b34 | 0x3c4ba4 | 1 | 1 |
| 23 | 0x3c4ba8 | 0x3c4bb4 | 5 | 2 |
| 24 | 0x3c4bb8 | 0x3c4bbc | 1 | 2 |
| 25 | 0x3c4bc0 | 0x3c4bd8 | 2 | 1 |
| 26 | 0x3c4bdc | 0x3c4be8 | 2 | 1 |
| 27 | 0x3c4bec | 0x3c4c0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4968\n0x3c4997"]
    BB1["Block 1\n0x3c4998\n0x3c499f"]
    BB2["Block 2\n0x3c49a0\n0x3c49ab"]
    BB3["Block 3\n0x3c49ac\n0x3c49b3"]
    BB4["Block 4\n0x3c49b4\n0x3c49bf"]
    BB5["Block 5\n0x3c49c0\n0x3c49cf"]
    BB6["Block 6\n0x3c49d0\n0x3c49ef"]
    BB7["Block 7\n0x3c49f0\n0x3c4a0b"]
    BB8["Block 8\n0x3c4a0c\n0x3c4a0f"]
    BB9["Block 9\n0x3c4a10\n0x3c4a13"]
    BB10["Block 10\n0x3c4a14\n0x3c4a27"]
    BB11["Block 11\n0x3c4a28\n0x3c4a2f"]
    BB12["Block 12\n0x3c4a30\n0x3c4a4f"]
    BB13["Block 13\n0x3c4a50\n0x3c4a6b"]
    BB14["Block 14\n0x3c4a6c\n0x3c4a83"]
    BB15["Block 15\n0x3c4a84\n0x3c4ab3"]
    BB16["Block 16\n0x3c4ab4\n0x3c4ab7"]
    BB17["Block 17\n0x3c4ab8\n0x3c4ac7"]
    BB18["Block 18\n0x3c4ac8\n0x3c4acf"]
    BB19["Block 19\n0x3c4ad0\n0x3c4aeb"]
    BB20["Block 20\n0x3c4aec\n0x3c4b03"]
    BB21["Block 21\n0x3c4b04\n0x3c4b1b"]
    BB22["Block 22\n0x3c4b1c\n0x3c4b33"]
    BB23["Block 23\n0x3c4b34\n0x3c4ba7"]
    BB24["Block 24\n0x3c4ba8\n0x3c4bb7"]
    BB25["Block 25\n0x3c4bb8\n0x3c4bbf"]
    BB26["Block 26\n0x3c4bc0\n0x3c4bdb"]
    BB27["Block 27\n0x3c4bdc\n0x3c4beb"]
    BB28["Block 28\n0x3c4bec\n0x3c4c0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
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
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB16
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c4968 | 0x3c4997 | 12 |
| 1 | 0x3c4998 | 0x3c499f | 2 |
| 2 | 0x3c49a0 | 0x3c49ab | 3 |
| 3 | 0x3c49ac | 0x3c49b3 | 2 |
| 4 | 0x3c49b4 | 0x3c49bf | 3 |
| 5 | 0x3c49c0 | 0x3c49cf | 4 |
| 6 | 0x3c49d0 | 0x3c49ef | 8 |
| 7 | 0x3c49f0 | 0x3c4a0b | 7 |
| 8 | 0x3c4a0c | 0x3c4a0f | 1 |
| 9 | 0x3c4a10 | 0x3c4a13 | 1 |
| 10 | 0x3c4a14 | 0x3c4a27 | 5 |
| 11 | 0x3c4a28 | 0x3c4a2f | 2 |
| 12 | 0x3c4a30 | 0x3c4a4f | 8 |
| 13 | 0x3c4a50 | 0x3c4a6b | 7 |
| 14 | 0x3c4a6c | 0x3c4a83 | 6 |
| 15 | 0x3c4a84 | 0x3c4ab3 | 12 |
| 16 | 0x3c4ab4 | 0x3c4ab7 | 1 |
| 17 | 0x3c4ab8 | 0x3c4ac7 | 4 |
| 18 | 0x3c4ac8 | 0x3c4acf | 2 |
| 19 | 0x3c4ad0 | 0x3c4aeb | 7 |
| 20 | 0x3c4aec | 0x3c4b03 | 6 |
| 21 | 0x3c4b04 | 0x3c4b1b | 6 |
| 22 | 0x3c4b1c | 0x3c4b33 | 6 |
| 23 | 0x3c4b34 | 0x3c4ba7 | 29 |
| 24 | 0x3c4ba8 | 0x3c4bb7 | 4 |
| 25 | 0x3c4bb8 | 0x3c4bbf | 2 |
| 26 | 0x3c4bc0 | 0x3c4bdb | 7 |
| 27 | 0x3c4bdc | 0x3c4beb | 4 |
| 28 | 0x3c4bec | 0x3c4c0f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 18 | 23 |
| 23 | 24 |
| 13 | 25 |
| 12 | 26 |
| 11 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mesh | RpMesh * |
| parameter | meshHeader | RpMeshHeader * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x96, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SortPolygonsInTriListMesh["SortPolygonsInTriListMesh"]
    None_callee[""]
    SortPolygonsInTriListMesh -->|"call"| None_callee
    None_callee[""]
    SortPolygonsInTriListMesh --->|"indirect"| None_callee
    None_callee[""]
    SortPolygonsInTriListMesh --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    SortPolygonsInTriListMesh -->|"call"| memcpy_callee
    memset_callee["memset"]
    SortPolygonsInTriListMesh -->|"call"| memset_callee
    None_callee[""]
    SortPolygonsInTriListMesh --->|"indirect"| None_callee
    None_callee[""]
    SortPolygonsInTriListMesh --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x96, 4)` | `—` | `(const, 0x96, 4)` | `0x3c49f4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4a44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4a64` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3c4a78` | No | Yes | memcpy |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3c4ac4` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4bd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4be8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b270` | — | — | INDIRECTION | No | Yes |
| `0x899440` | — | — | DATA | No | Yes |
| `0x3c48f8` | _rpTriListMeshGenerate | — | PARAM | No | Yes |
