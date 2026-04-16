# Function: `RpBuildMeshGenerateTriStrip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c3514` |
| **Signature** | `RpMeshHeader * RpBuildMeshGenerateTriStrip(RpBuildMesh * buildMesh, void * data)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 231 |
| **Body Range** | `0x3c3514` .. `0x3c38af` |

## Function Metadata

**Comment:**

bameshop.cpp:4404
DWARF DIE: 1c3c09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c3514
 * Signature: RpMeshHeader * RpBuildMeshGenerateTriStrip(RpBuildMesh * buildMesh, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: _rpTriStripMeshCreate @ 0x3c39f8 | (global)
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * CALLEE: _rpTriStripMeshCreateOutput @ 0x3c3d90 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 * TYPE: long * | long
 * TYPE: undefined8 * | undefined8
 * TYPE: RpTriStripMesh * | RpTriStripMesh
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RpMesh * | RpMesh
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: void * | void
 */

/* bameshop.cpp:4404
   DWARF DIE: 1c3c09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMeshHeader * RpBuildMeshGenerateTriStrip(RpBuildMesh *buildMesh,void *data)

{
  RwUInt32 *pRVar1;
  long *plVar2;
  long *__base;
  undefined8 *puVar3;
  RpTriStripMesh *pRVar4;
  undefined4 *puVar5;
  RpMeshHeader *pRVar6;
  size_t __nmemb;
  uint uVar7;
  uint uVar8;
  RpMeshHeader *pRVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  uint uVar18;
  RpMesh *outMesh;
  uint uVar19;
  uint uVar20;
  RpMesh *pRVar21;
  
                    /* Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 numMaterials@[???]
                       Unresolved local var: RwUInt32 materialStart@[???]
                       Unresolved local var: RwUInt32 materialNum@[???]
                       Unresolved local var: RpMeshHeader * header@[???]
                       Unresolved local var: RpMesh * mesh@[???]
                       Unresolved local var: RxVertexIndex * indices@[???]
                       Unresolved local var: RpBuildMeshTriangle * * triangles@[???]
                       Unresolved local var: RpTriStripMesh * * meshes@[???]
                       Unresolved local var: RpTriStripData * triStripData@[???] */
  __base = (long *)(**(code **)((long)RwEngineInstance + 0x248))
                             ((ulong)buildMesh->numTriangles << 3);
  if (buildMesh->numTriangles == 0) {
    __nmemb = 0;
  }
  else {
    uVar7 = 0;
    do {
      __base[uVar7] = (long)(buildMesh->meshTriangles + uVar7);
      __nmemb = (size_t)buildMesh->numTriangles;
      uVar7 = uVar7 + 1;
    } while (uVar7 < buildMesh->numTriangles);
  }
  qsort(__base,__nmemb,8,SortPolygons);
  uVar7 = buildMesh->numTriangles;
  if (uVar7 < 2) {
    uVar20 = 1;
    goto LAB_003c3648;
  }
  uVar13 = (ulong)uVar7 - 1;
  lVar11 = *(long *)(*__base + 8);
  if (uVar13 < 2) {
LAB_003c3620:
    uVar13 = 1;
    uVar20 = 1;
  }
  else {
    lVar14 = uVar13 - (~uVar7 & 1);
    if (lVar14 == 0) goto LAB_003c3620;
    iVar15 = 0;
    uVar13 = lVar14 + 1;
    iVar16 = 1;
    plVar2 = __base;
    do {
      lVar14 = lVar14 + -2;
      lVar12 = *(long *)(plVar2[2] + 8);
      if (lVar11 != *(long *)(plVar2[1] + 8)) {
        iVar16 = iVar16 + 1;
      }
      if (*(long *)(plVar2[1] + 8) != lVar12) {
        iVar15 = iVar15 + 1;
      }
      lVar11 = lVar12;
      plVar2 = plVar2 + 2;
    } while (lVar14 != 0);
    uVar20 = iVar15 + iVar16;
    if ((~uVar7 & 1) == 0) goto LAB_003c3648;
  }
  do {
    plVar2 = __base + uVar13;
    uVar13 = uVar13 + 1;
    if (lVar11 != *(long *)(*plVar2 + 8)) {
      uVar20 = uVar20 + 1;
    }
    lVar11 = *(long *)(*plVar2 + 8);
  } while (uVar13 < uVar7);
LAB_003c3648:
  uVar13 = (ulong)uVar20;
  puVar3 = (undefined8 *)(**(code **)((long)RwEngineInstance + 0x248))(uVar13 << 3);
  uVar7 = buildMesh->numTriangles;
  if (uVar7 < 2) {
    uVar18 = 0;
    uVar8 = 0;
    uVar19 = 1;
  }
  else {
    uVar8 = 0;
    uVar18 = 0;
    uVar19 = 1;
    do {
      if (*(long *)(__base[uVar19 - 1] + 8) != *(long *)(__base[uVar19] + 8)) {
        pRVar4 = _rpTriStripMeshCreate((RpBuildMeshTriangle **)(__base + uVar8),uVar19 - uVar8);
        puVar3[uVar18] = pRVar4;
        (**(code **)((long)data + 8))(pRVar4,*(undefined8 *)((long)data + 0x10));
        uVar7 = buildMesh->numTriangles;
        uVar18 = uVar18 + 1;
        uVar8 = uVar19;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar7);
  }
  pRVar4 = _rpTriStripMeshCreate((RpBuildMeshTriangle **)(__base + uVar8),uVar19 - uVar8);
  puVar3[uVar18] = pRVar4;
  (**(code **)((long)data + 8))(pRVar4,*(undefined8 *)((long)data + 0x10));
  puVar5 = (undefined4 *)
           (**(code **)((long)RwEngineInstance + 0x248))
                     ((uVar13 << 5 | 0x18) + (ulong)(buildMesh->numTriangles * 6) * 2);
  *puVar5 = 1;
  *(short *)(puVar5 + 1) = (short)uVar20;
  *(undefined2 *)((long)puVar5 + 6) = 0;
  *(undefined8 *)(puVar5 + 2) = 0;
  uVar7 = buildMesh->numTriangles;
  outMesh = (RpMesh *)(puVar5 + 6);
  pRVar21 = outMesh + uVar13;
  if (uVar7 < 2) {
    uVar18 = 0;
    uVar19 = 0;
  }
  else {
    uVar19 = 0;
    uVar18 = 0;
    do {
      if (*(long *)(__base[uVar19] + 8) != *(long *)(__base[uVar19 + 1] + 8)) {
        outMesh->indices = (RxVertexIndex *)pRVar21;
        outMesh->material = *(RpMaterial **)(__base[uVar19] + 8);
        _rpTriStripMeshCreateOutput((RpTriStripMesh *)puVar3[uVar18],outMesh,data);
        pRVar1 = &outMesh->numIndices;
        outMesh = outMesh + 1;
        uVar18 = uVar18 + 1;
        pRVar21 = (RpMesh *)((long)&pRVar21->indices + (ulong)*pRVar1 * 2);
        puVar5[2] = puVar5[2] + *pRVar1;
        uVar7 = buildMesh->numTriangles;
      }
      uVar8 = uVar19 + 2;
      uVar19 = uVar19 + 1;
    } while (uVar8 < uVar7);
  }
  outMesh->indices = (RxVertexIndex *)pRVar21;
  outMesh->material = *(RpMaterial **)(__base[uVar19] + 8);
  _rpTriStripMeshCreateOutput((RpTriStripMesh *)puVar3[uVar18],outMesh,data);
  uVar7 = outMesh->numIndices;
  puVar5[2] = puVar5[2] + uVar7;
  pRVar6 = (RpMeshHeader *)
           (**(code **)((long)RwEngineInstance + 600))
                     (puVar5,(long)pRVar21 + ((ulong)uVar7 * 2 - (long)puVar5));
  if (uVar20 == 0) {
    pcVar10 = *(code **)((long)RwEngineInstance + 0x250);
  }
  else {
    lVar11 = (long)(pRVar6 + 1) + uVar13 * 0x20;
    pRVar9 = pRVar6 + 1;
    uVar7 = uVar20;
    do {
      pRVar9->flags = (int)lVar11;
      pRVar9->numMeshes = (short)((ulong)lVar11 >> 0x20);
      pRVar9->serialNum = (short)((ulong)lVar11 >> 0x30);
      uVar7 = uVar7 - 1;
      lVar11 = lVar11 + (ulong)pRVar9->totalIndicesInMesh * 2;
      pRVar9 = (RpMeshHeader *)&pRVar9[1].totalIndicesInMesh;
    } while (uVar7 != 0);
    pcVar10 = *(code **)((long)RwEngineInstance + 0x250);
    puVar17 = puVar3;
    if (uVar20 != 0) {
      do {
        (*pcVar10)(*puVar17);
        uVar13 = uVar13 - 1;
        pcVar10 = *(code **)((long)RwEngineInstance + 0x250);
        puVar17 = puVar17 + 1;
      } while (uVar13 != 0);
    }
  }
  (*pcVar10)(puVar3);
  return pRVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c3540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c3540` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3c3540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c354c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 4 | `0x3c3550` | **INT_ADD** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x248, 8)` | Integer addition |
| 5 | `0x3c3550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3c3550` | **CAST** | `(unique, 0x1000032c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x3c3550` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 8 | `0x3c3554` | **CALLIND** | `(unique, 0x1000033c, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x3c3554` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c3554` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 11 | `0x3c3558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x3c3558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c3560` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3c3560` | **CBRANCH** | `` | `(ram, 0x3c3588, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3c3564` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x3c3568` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3c3568` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3c3568` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3c3568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c356c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x3c356c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3c3570` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3c3570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000344, 8)` | Store value to memory address |
| 24 | `0x3c3570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3c3570` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3c3570` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 27 | `0x3c3574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3c3574` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3c3574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c3578` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x3c357c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 32 | `0x3c3580` | **CBRANCH** | `` | `(ram, 0x3c3568, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3c3588` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x3c358c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3c358c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3c359c` | **CALL** | `` | `(ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 37 | `0x3c359c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c359c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0x3c38b0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3c35a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3c35a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3c35a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c35a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3c35a8` | **CBRANCH** | `` | `(ram, 0x3c3618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3c35ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 45 | `0x3c35b0` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 46 | `0x3c35b4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 47 | `0x3c35b8` | **INT_ADD** | `(unique, 0x1000034c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 48 | `0x3c35b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x3c35b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 50 | `0x3c35bc` | **CBRANCH** | `` | `(ram, 0x3c3620, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3c35c0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 52 | `0x3c35c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x3c35c4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x3c35c8` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 55 | `0x3c35cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x3c35cc` | **CBRANCH** | `` | `(ram, 0x3c3620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3c35d0` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x3c35d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x3c35d8` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100000ed, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3c35dc` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x3c35dc` | **COPY** | `(unique, 0x100002f0, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 62 | `0x3c35dc` | **COPY** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x3c35e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x3c35e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 65 | `0x3c35e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100002f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3c35e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3c35e0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3c35e0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3c35e0` | **MULTIEQUAL** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000031c, 8), (unique, 0x10000324, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3c35e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3c35e8` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 72 | `0x3c35f0` | **INT_ADD** | `(unique, 0x10000354, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 73 | `0x3c35f0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x3c35f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 75 | `0x3c35f4` | **INT_ADD** | `(unique, 0x1000035c, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 76 | `0x3c35f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x3c35f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000035c, 8)` | Type cast without changing bit representation |
| 78 | `0x3c35f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4080, 8)` | Integer inequality comparison (!=) |
| 79 | `0x3c35fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3c35fc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x3c35fc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4078, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3c3600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 83 | `0x3c3604` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3c3604` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x3c3604` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4068, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3c3608` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x3c3608` | **CBRANCH** | `` | `(ram, 0x3c35e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3c3608` | **COPY** | `(unique, 0x100002f8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 89 | `0x3c3608` | **COPY** | `(unique, 0x10000324, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 90 | `0x3c360c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | Integer addition |
| 91 | `0x3c3610` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x3c3610` | **CBRANCH** | `` | `(ram, 0x3c3628, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3c3618` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 94 | `0x3c361c` | **BRANCH** | `` | `(ram, 0x3c3648, 1)` | Unconditional jump to target address |
| 95 | `0x3c3620` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 96 | `0x3c3624` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x3c3628` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x3c3628` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002f8, 8), (unique, 0x100002e8, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3c3628` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3c3628` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3c3628` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3c362c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 103 | `0x3c3630` | **INT_ADD** | `(unique, 0x10000364, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 104 | `0x3c3630` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x3c3630` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000364, 8)` | Type cast without changing bit representation |
| 106 | `0x3c3634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 107 | `0x3c3638` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3c3638` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x3c3638` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40d0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3c363c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 111 | `0x3c3644` | **CBRANCH** | `` | `(ram, 0x3c3628, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3c3644` | **COPY** | `(unique, 0x100002e8, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 113 | `0x3c3648` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x34700, 4), (register, 0x40d0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3c364c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x3c3650` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8)` | Left bit shift |
| 116 | `0x3c3654` | **INT_ADD** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x248, 8)` | Integer addition |
| 117 | `0x3c3654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x3c3654` | **CAST** | `(unique, 0x1000036c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 119 | `0x3c3654` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000374, 8)` | Type cast without changing bit representation |
| 120 | `0x3c3658` | **CALLIND** | `(unique, 0x1000037c, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x3c3658` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3c3658` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 123 | `0x3c365c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x3c365c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3c3668` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 126 | `0x3c366c` | **CBRANCH** | `` | `(ram, 0x3c36cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3c3670` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x3c3674` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x3c3678` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 130 | `0x3c367c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 131 | `0x3c367c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3c367c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3c367c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3c367c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3c367c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3c3680` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3c3680` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x3c3680` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3c3684` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x3c3684` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 141 | `0x3c3684` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3c3688` | **INT_ADD** | `(unique, 0x10000384, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 143 | `0x3c3688` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x3c3688` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 145 | `0x3c368c` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 146 | `0x3c368c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x3c368c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 148 | `0x3c3690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 149 | `0x3c3694` | **CBRANCH** | `` | `(ram, 0x3c36bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3c3694` | **COPY** | `(unique, 0x10000310, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 151 | `0x3c3698` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x3c3698` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3c369c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer subtraction |
| 154 | `0x3c36a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c39f8, 8), (unique, 0x10000394, 8), (unique, 0x79a00, 4)` | Direct function call |
| 155 | `0x3c36a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3c36a0` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 157 | `0x3c36a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x3c36a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 159 | `0x3c36a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3c36a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3c36a8` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x8, 8)` | Integer addition |
| 162 | `0x3c36a8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 163 | `0x3c36a8` | **INT_ADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x10, 8)` | Integer addition |
| 164 | `0x3c36a8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 165 | `0x3c36a8` | **CAST** | `(unique, 0x1000039c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 166 | `0x3c36a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 167 | `0x3c36a8` | **CAST** | `(unique, 0x100003ac, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 168 | `0x3c36a8` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100003b4, 8)` | Type cast without changing bit representation |
| 169 | `0x3c36ac` | **CALLIND** | `` | `(unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 170 | `0x3c36ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3c36b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x3c36b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3c36b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 174 | `0x3c36b8` | **COPY** | `(unique, 0x10000314, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 175 | `0x3c36bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 176 | `0x3c36bc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3c36bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000310, 4), (unique, 0x10000314, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3c36bc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3c36bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3c36c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 181 | `0x3c36c4` | **CBRANCH** | `` | `(ram, 0x3c367c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 182 | `0x3c36cc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x3c36d0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x3c36d4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 185 | `0x3c36d8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x3c36d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3c36d8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3c36d8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3c36d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3c36d8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3c36dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer subtraction |
| 192 | `0x3c36e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c39f8, 8), (unique, 0x100003bc, 8), (unique, 0x79a00, 4)` | Direct function call |
| 193 | `0x3c36e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3c36e0` | **CAST** | `(unique, 0x100003bc, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 195 | `0x3c36e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x3c36e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 197 | `0x3c36e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3c36e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3c36ec` | **INT_ADD** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x8, 8)` | Integer addition |
| 200 | `0x3c36ec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 201 | `0x3c36ec` | **INT_ADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (const, 0x10, 8)` | Integer addition |
| 202 | `0x3c36ec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 203 | `0x3c36ec` | **CAST** | `(unique, 0x100003c4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 204 | `0x3c36ec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 205 | `0x3c36ec` | **CAST** | `(unique, 0x100003d4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 206 | `0x3c36ec` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 207 | `0x3c36f0` | **CALLIND** | `` | `(unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 208 | `0x3c36f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3c36f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x3c36f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3c3700` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x40d8, 8), (const, 0x5, 8)` | Left bit shift |
| 212 | `0x3c3700` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29400, 8), (const, 0x18, 8)` | Bitwise OR |
| 213 | `0x3c3704` | **INT_ADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (const, 0x248, 8)` | Integer addition |
| 214 | `0x3c3704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x3c3704` | **CAST** | `(unique, 0x100003e4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 216 | `0x3c3704` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 217 | `0x3c370c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer multiplication |
| 218 | `0x3c3710` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x3c3710` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 220 | `0x3c3710` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x29600, 8), (unique, 0xb900, 8)` | Integer addition |
| 221 | `0x3c3718` | **CALLIND** | `(unique, 0x100003f4, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8)` | Indirect (virtual/computed) function call |
| 222 | `0x3c3718` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3c3718` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003f4, 8)` | Type cast without changing bit representation |
| 224 | `0x3c3720` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4)` | Store value to memory address |
| 225 | `0x3c3720` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3c3724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 227 | `0x3c3724` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x3c3724` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3c3724` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x3c3724` | **CAST** | `(unique, 0x100003fc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 231 | `0x3c3728` | **INT_ADD** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (const, 0x6, 8)` | Integer addition |
| 232 | `0x3c3728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 233 | `0x3c3728` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3c3728` | **CAST** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 235 | `0x3c3728` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 236 | `0x3c372c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 8)` | Store value to memory address |
| 237 | `0x3c372c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3c372c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3c372c` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 240 | `0x3c3730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x3c3730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3c3734` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3c3734` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000041c, 8)` | Type cast without changing bit representation |
| 244 | `0x3c3738` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3c373c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 246 | `0x3c3740` | **CBRANCH** | `` | `(ram, 0x3c37c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 247 | `0x3c3744` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x3c3748` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 249 | `0x3c374c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 250 | `0x3c374c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3c374c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x24100, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3c374c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3c374c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3c374c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3c374c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3c3750` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x3c3750` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 258 | `0x3c3750` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3c3754` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 260 | `0x3c3754` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 261 | `0x3c3754` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3c3758` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 263 | `0x3c375c` | **INT_ADD** | `(unique, 0x10000424, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 264 | `0x3c375c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x3c375c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000424, 8)` | Type cast without changing bit representation |
| 266 | `0x3c3760` | **INT_ADD** | `(unique, 0x1000042c, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 267 | `0x3c3760` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x3c3760` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 269 | `0x3c3764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 270 | `0x3c3768` | **CBRANCH** | `` | `(ram, 0x3c37b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3c376c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x10000434, 8)` | Store value to memory address |
| 272 | `0x3c376c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3c376c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3c376c` | **CAST** | `(unique, 0x10000434, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 275 | `0x3c3770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 276 | `0x3c3770` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3c377c` | **INT_ADD** | `(unique, 0x1000043c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 278 | `0x3c377c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x3c377c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000043c, 8)` | Type cast without changing bit representation |
| 280 | `0x3c3780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 281 | `0x3c3780` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3c3780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3c3788` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x3c3788` | **LOAD** | `(unique, 0x10000444, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 285 | `0x3c3788` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3c3788` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 287 | `0x3c378c` | **CALL** | `` | `(ram, 0x3c3d90, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 288 | `0x3c378c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3c3790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x3c3790` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 291 | `0x3c3790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3c3794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x3c3794` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3c3798` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3c379c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x3c37a0` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 297 | `0x3c37a0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3c37a0` | **INT_ADD** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (unique, 0x8800, 8)` | Integer addition |
| 299 | `0x3c37a0` | **CAST** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 300 | `0x3c37a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 301 | `0x3c37a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 302 | `0x3c37a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 303 | `0x3c37a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3c37a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x3c37ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x3c37ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3c37b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer addition |
| 308 | `0x3c37b0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3c37b0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3c37b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3c37b0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3c37b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3c37b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 314 | `0x3c37b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 315 | `0x3c37bc` | **CBRANCH** | `` | `(ram, 0x3c374c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3c37c4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x3c37c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 318 | `0x3c37cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (unique, 0x1000045c, 8)` | Store value to memory address |
| 319 | `0x3c37cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3c37cc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x24100, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3c37cc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3c37cc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3c37cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3c37cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3c37cc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3c37cc` | **CAST** | `(unique, 0x1000045c, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 327 | `0x3c37d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 328 | `0x3c37d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 329 | `0x3c37d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x3c37dc` | **INT_ADD** | `(unique, 0x10000464, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 331 | `0x3c37dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x3c37dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000464, 8)` | Type cast without changing bit representation |
| 333 | `0x3c37e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 334 | `0x3c37e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3c37e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3c37e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 337 | `0x3c37e8` | **LOAD** | `(unique, 0x1000046c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 338 | `0x3c37e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x3c37e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000046c, 8)` | Type cast without changing bit representation |
| 340 | `0x3c37ec` | **CALL** | `` | `(ram, 0x3c3d90, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 341 | `0x3c37ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3c37f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x3c37f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x3c37f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3c37f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x3c37f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3c3800` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 348 | `0x3c3804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 349 | `0x3c3804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3c3804` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3c380c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 352 | `0x3c3810` | **INT_ADD** | `(register, 0x4008, 8)` | `(unique, 0x1000047c, 8), (unique, 0x10000278, 8)` | Integer addition |
| 353 | `0x3c3810` | **INT_SUB** | `(unique, 0x10000278, 8)` | `(unique, 0x8800, 8), (unique, 0x10000474, 8)` | Integer subtraction |
| 354 | `0x3c3810` | **CAST** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 355 | `0x3c3810` | **CAST** | `(unique, 0x1000047c, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 356 | `0x3c3818` | **INT_ADD** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000484, 8), (const, 0x258, 8)` | Integer addition |
| 357 | `0x3c3818` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x3c3818` | **CAST** | `(unique, 0x10000484, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 359 | `0x3c3818` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000048c, 8)` | Type cast without changing bit representation |
| 360 | `0x3c381c` | **CALLIND** | `(unique, 0x10000494, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 361 | `0x3c381c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3c381c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000494, 8)` | Type cast without changing bit representation |
| 363 | `0x3c3824` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 364 | `0x3c3824` | **CBRANCH** | `` | `(ram, 0x3c3878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x3c3828` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x3c382c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40d8, 8), (const, 0x20, 8)` | Integer multiplication |
| 367 | `0x3c382c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004ac, 8), (unique, 0x8800, 8)` | Integer addition |
| 368 | `0x3c382c` | **CAST** | `(unique, 0x100004ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 369 | `0x3c3830` | **COPY** | `(unique, 0x100002d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 370 | `0x3c3830` | **COPY** | `(unique, 0x10000318, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 371 | `0x3c3834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 372 | `0x3c3834` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 373 | `0x3c3834` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002d0, 8), (unique, 0x100002d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3c3834` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3c3834` | **MULTIEQUAL** | `(unique, 0x100000e9, 4)` | `(unique, 0x10000318, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3c3834` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3c3834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3c3838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (register, 0x4048, 4)` | Store value to memory address |
| 379 | `0x3c3838` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3c3838` | **PTRADD** | `(unique, 0x10000290, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3c3838` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3c3838` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x3c3838` | **SUBPIECE** | `(register, 0x404c, 2)` | `(unique, 0x100002c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x3c3838` | **SUBPIECE** | `(register, 0x404e, 2)` | `(unique, 0x100002c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 385 | `0x3c3838` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3c3838` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x3c3838` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3c3838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (register, 0x404c, 2)` | Store value to memory address |
| 389 | `0x3c3838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (register, 0x404e, 2)` | Store value to memory address |
| 390 | `0x3c3838` | **INT_RIGHT** | `(unique, 0x100002c0, 8)` | `(unique, 0x100004b4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 391 | `0x3c3838` | **INT_RIGHT** | `(unique, 0x100002c8, 8)` | `(unique, 0x100004bc, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 392 | `0x3c3838` | **CAST** | `(unique, 0x100004b4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 393 | `0x3c3838` | **CAST** | `(unique, 0x100004bc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 394 | `0x3c383c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100000e9, 4), (const, 0x1, 4)` | Integer subtraction |
| 395 | `0x3c3840` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Integer multiplication |
| 396 | `0x3c3840` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Integer addition |
| 397 | `0x3c3844` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 398 | `0x3c3844` | **CBRANCH** | `` | `(ram, 0x3c3834, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 399 | `0x3c3844` | **COPY** | `(unique, 0x100002d8, 8)` | `(unique, 0x100004c4, 8)` | Direct copy/assignment of a value |
| 400 | `0x3c3844` | **CAST** | `(unique, 0x100004c4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 401 | `0x3c3850` | **INT_ADD** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x250, 8)` | Integer addition |
| 402 | `0x3c3850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x3c3850` | **CAST** | `(unique, 0x100004cc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 404 | `0x3c3850` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004d4, 8)` | Type cast without changing bit representation |
| 405 | `0x3c3854` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 406 | `0x3c3854` | **CBRANCH** | `` | `(ram, 0x3c3884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 407 | `0x3c3854` | **COPY** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 408 | `0x3c385c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 409 | `0x3c385c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3c385c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000300, 8), (unique, 0x10000308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x3c385c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3c385c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3c385c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x3c3860` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 415 | `0x3c3860` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3c3868` | **INT_SUB** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer subtraction |
| 417 | `0x3c386c` | **INT_ADD** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004dc, 8), (const, 0x250, 8)` | Integer addition |
| 418 | `0x3c386c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x3c386c` | **CAST** | `(unique, 0x100004dc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 420 | `0x3c386c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004e4, 8)` | Type cast without changing bit representation |
| 421 | `0x3c3870` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 422 | `0x3c3870` | **CBRANCH** | `` | `(ram, 0x3c385c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 423 | `0x3c3870` | **COPY** | `(unique, 0x10000300, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 424 | `0x3c3880` | **INT_ADD** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x250, 8)` | Integer addition |
| 425 | `0x3c3880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x3c3880` | **CAST** | `(unique, 0x1000049c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 427 | `0x3c3880` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004a4, 8)` | Type cast without changing bit representation |
| 428 | `0x3c3884` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3c3884` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3c3888` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 431 | `0x3c3888` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3c388c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 433 | `0x3c38ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 434 | `0x3c38ac` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar5 | (register, 0x4000, 8) | ? | — | 436 | 2347 | 1911 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 722 | 2351 | 1629 |
| __nmemb | (register, 0x4008, 8) | ? | — | 119 | 1380 | 1261 |
| __nmemb | (register, 0x4008, 8) | ? | — | 828 | 1380 | 552 |
| __nmemb | (register, 0x4008, 8) | ? | — | 88 | 1380 | 1292 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 92 | 1829 | 1737 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 121 | 152 | 31 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 247 | 1851 | 1604 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 324 | 1852 | 1528 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 448 | 1884 | 1436 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 572 | 1885 | 1313 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 623 | 633 | 10 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 683 | 1908 | 1225 |
| uVar7 | (unique, 0x100000e9, 4) | ? | — | 683 | 1908 | 1225 |
| uVar7 | (unique, 0x10000318, 4) | ? | — | 1908 | 2303 | 395 |
| uVar7 | (register, 0x4040, 4) | ? | — | 70 | 1829 | 1759 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1828 | 1829 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1884 | 1885 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 581 | 1885 | 1304 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1851 | 1852 | 1 |
| uVar7 | (register, 0x4048, 4) | ? | — | 341 | 1852 | 1511 |
| plVar2 | (unique, 0xe300, 8) | ? | — | 787 | 2242 | 1455 |
| plVar2 | (unique, 0x100000ed, 8) | ? | — | 1909 | 2241 | 332 |
| plVar2 | (unique, 0x1000031c, 8) | ? | — | 1909 | 2304 | 395 |
| plVar2 | (unique, 0x10000324, 8) | ? | — | 1909 | 2305 | 396 |
| __base | (register, 0x4000, 8) | ? | — | 119 | 2308 | 2189 |
| puVar3 | (register, 0x4000, 8) | ? | — | 721 | 2316 | 1595 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 307 | 322 | 15 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 366 | 383 | 17 |
| lVar12 | (register, 0x4048, 8) | ? | — | 194 | 2298 | 2104 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 164 | 1555 | 1391 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 791 | 1555 | 764 |
| uVar13 | (register, 0x4050, 8) | ? | — | 137 | 156 | 19 |
| uVar13 | (register, 0x4050, 8) | ? | — | 791 | 2242 | 1451 |
| uVar13 | (register, 0x4050, 8) | ? | — | 824 | 1555 | 731 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 712 | 1813 | 1101 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 712 | 1813 | 1101 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 239 | 2256 | 2017 |
| lVar14 | (register, 0x4060, 8) | ? | — | 183 | 1606 | 1423 |
| lVar14 | (register, 0x4060, 8) | ? | — | 156 | 1606 | 1450 |
| lVar14 | (register, 0x4060, 8) | ? | — | 183 | 1606 | 1423 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 230 | 1835 | 1605 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 223 | 1030 | 807 |
| iVar15 | (register, 0x4068, 4) | ? | — | 223 | 1835 | 1612 |
| iVar15 | (register, 0x4068, 4) | ? | — | 1834 | 1835 | 1 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 577 | 581 | 4 |
| uVar8 | (unique, 0x10000310, 4) | ? | — | 1856 | 2301 | 445 |
| uVar8 | (unique, 0x10000314, 4) | ? | — | 1856 | 2302 | 446 |
| uVar8 | (register, 0x4040, 4) | ? | — | 353 | 1857 | 1504 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1857 | 1858 | 1 |
| uVar8 | (register, 0x4040, 4) | ? | — | 294 | 2301 | 2007 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1854 | 1855 | 1 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1855 | 1857 | 2 |
| pRVar9 | (unique, 0x100002d0, 8) | ? | — | 1466 | 2293 | 827 |
| pRVar9 | (unique, 0x100002d8, 8) | ? | — | 1466 | 2294 | 828 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 1466 | 2288 | 822 |
| pcVar10 | (register, 0x4040, 8) | ? | — | 721 | 1465 | 744 |
| pcVar10 | (register, 0x4040, 8) | ? | — | 709 | 1464 | 755 |
| pcVar10 | (register, 0x4040, 8) | ? | — | 714 | 1465 | 751 |
| pcVar10 | (register, 0x4040, 8) | ? | — | 700 | 1465 | 765 |
| pcVar10 | (register, 0x4040, 8) | ? | — | 773 | 1465 | 692 |
| lVar11 | (unique, 0x24100, 8) | ? | — | 671 | 1516 | 845 |
| lVar11 | (unique, 0x24100, 8) | ? | — | 689 | 1516 | 827 |
| lVar11 | (unique, 0x100002e8, 8) | ? | — | 1524 | 2296 | 772 |
| lVar11 | (unique, 0x100002f0, 8) | ? | — | 1525 | 2297 | 772 |
| lVar11 | (unique, 0x100002f8, 8) | ? | — | 1524 | 2298 | 774 |
| lVar11 | (register, 0x4048, 8) | ? | — | 199 | 1525 | 1326 |
| lVar11 | (register, 0x4048, 8) | ? | — | 801 | 1524 | 723 |
| lVar11 | (register, 0x4048, 8) | ? | — | 149 | 2297 | 2148 |
| lVar11 | (register, 0x4048, 8) | ? | — | 689 | 2356 | 1667 |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 535 | 2263 | 1728 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 337 | 1870 | 1533 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 593 | 1890 | 1297 |
| uVar19 | (register, 0x4048, 4) | ? | — | 602 | 1890 | 1288 |
| uVar19 | (register, 0x4048, 4) | ? | — | 1890 | 1891 | 1 |
| uVar19 | (register, 0x4048, 4) | ? | — | 483 | 1888 | 1405 |
| uVar19 | (register, 0x4048, 4) | ? | — | 1887 | 1888 | 1 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 363 | 1870 | 1507 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 1870 | 1871 | 1 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 268 | 2302 | 2034 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 1868 | 1872 | 4 |
| uVar20 | (unique, 0x23d00, 4) | ? | — | 230 | 1845 | 1615 |
| uVar20 | (unique, 0x34700, 4) | ? | — | 1035 | 1845 | 810 |
| uVar20 | (unique, 0x34700, 4) | ? | — | 810 | 1035 | 225 |
| uVar20 | (register, 0x40d0, 4) | ? | — | 239 | 2303 | 2064 |
| uVar20 | (register, 0x40d0, 4) | ? | — | 810 | 1844 | 1034 |
| uVar20 | (register, 0x40d0, 4) | ? | — | 1844 | 1848 | 4 |
| uVar20 | (register, 0x40d0, 4) | ? | — | 1845 | 1846 | 1 |
| pRVar21 | (unique, 0x24100, 8) | ? | — | 1815 | 2343 | 528 |
| pRVar21 | (unique, 0x24100, 8) | ? | — | 1816 | 2256 | 440 |
| pRVar21 | (register, 0x40e0, 8) | ? | — | 1817 | 2348 | 531 |
| pRVar21 | (register, 0x40e0, 8) | ? | — | 1815 | 1817 | 2 |
| pRVar21 | (register, 0x40e0, 8) | ? | — | 1815 | 2339 | 524 |
| iVar16 | (unique, 0x34700, 4) | ? | — | 230 | 1840 | 1610 |
| iVar16 | (unique, 0x34700, 4) | ? | — | 208 | 1034 | 826 |
| iVar16 | (register, 0x4078, 4) | ? | — | 208 | 1840 | 1632 |
| iVar16 | (register, 0x4078, 4) | ? | — | 1840 | 1841 | 1 |
| puVar17 | (unique, 0x10000300, 8) | ? | — | 1760 | 2299 | 539 |
| puVar17 | (unique, 0x10000308, 8) | ? | — | 1760 | 2300 | 540 |
| puVar17 | (register, 0x40a0, 8) | ? | — | 706 | 2282 | 1576 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 329 | 1862 | 1533 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 550 | 1894 | 1344 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 370 | 1863 | 1493 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 1863 | 1864 | 1 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 309 | 1862 | 1553 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 1860 | 1861 | 1 |
| uVar18 | (register, 0x40b8, 4) | ? | — | 1861 | 1863 | 2 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 615 | 1895 | 1280 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 1895 | 1896 | 1 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 527 | 1894 | 1367 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 1892 | 1893 | 1 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 1893 | 1895 | 2 |
| outMesh | (unique, 0x23700, 8) | ? | — | 1780 | 2265 | 485 |
| outMesh | (unique, 0x23700, 8) | ? | — | 1781 | 2336 | 555 |
| outMesh | (register, 0x40c0, 8) | ? | — | 621 | 2274 | 1653 |
| outMesh | (register, 0x40c0, 8) | ? | — | 1780 | 1782 | 2 |
| outMesh | (register, 0x40c0, 8) | ? | — | 533 | 2265 | 1732 |
| buildMesh | (register, 0x4000, 8) | ? | — | 2233 | 2269 | 36 |
| data | (register, 0x4008, 8) | ? | — | 533 | 2327 | 1794 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buildMesh | RpBuildMesh * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar5 | undefined4 * | (register, 0x4000, 8) |
| pRVar6 | RpMeshHeader * | (register, 0x4000, 8) |
| __base | long * | (register, 0x4000, 8) |
| puVar3 | undefined8 * | (register, 0x4000, 8) |
| pRVar4 | RpTriStripMesh * | (register, 0x4000, 8) |
| pRVar4 | RpTriStripMesh * | (register, 0x4000, 8) |
| buildMesh | RpBuildMesh * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __nmemb | (register, 0x4008, 8) | 0x3c358c | CALL@0x3c359c |
| uVar7 | (unique, 0x100000e9, 4) | 0x3c3834 | INT_SUB@0x3c383c |
| uVar7 | (register, 0x4040, 4) | 0x3c3568 | INT_ZEXT@0x3c356c, INT_ZEXT@0x3c3570, INT_ADD@0x3c3578 |
| uVar7 | (register, 0x4040, 4) | 0x3c374c | MULTIEQUAL@0x3c37b0 |
| uVar7 | (register, 0x4040, 4) | 0x3c37b0 | MULTIEQUAL@0x3c374c, INT_LESS@0x3c37b4 |
| uVar7 | (register, 0x4048, 4) | 0x3c367c | MULTIEQUAL@0x3c36bc |
| uVar7 | (register, 0x4048, 4) | 0x3c36bc | MULTIEQUAL@0x3c367c, INT_LESS@0x3c36c0 |
| plVar2 | (unique, 0x100000ed, 8) | 0x3c35e0 | PTRADD@0x3c35d8, PTRADD@0x3c35e0 |
| uVar13 | (register, 0x4050, 8) | 0x3c3628 | PTRADD@0x3c3628, INT_ADD@0x3c362c |
| uVar13 | (register, 0x40d8, 8) | 0x3c385c | INT_SUB@0x3c3868 |
| lVar14 | (register, 0x4060, 8) | 0x3c35e0 | INT_ADD@0x3c35e8 |
| iVar15 | (unique, 0x34700, 4) | 0x3c3604 | MULTIEQUAL@0x3c35e0, INT_ADD@0x3c360c |
| iVar15 | (register, 0x4068, 4) | 0x3c35e0 | INT_ADD@0x3c3604, MULTIEQUAL@0x3c3604 |
| uVar8 | (register, 0x4040, 4) | 0x3c36d8 | INT_ZEXT@0x3c36d8, INT_SUB@0x3c36dc |
| uVar8 | (register, 0x4040, 4) | 0x3c367c | COPY@0x3c3694, INT_ZEXT@0x3c3698, INT_SUB@0x3c369c |
| uVar8 | (register, 0x4040, 4) | 0x3c36bc | MULTIEQUAL@0x3c367c, MULTIEQUAL@0x3c36d8 |
| pRVar9 | (register, 0x4040, 8) | 0x3c3834 | PTRSUB@0x3c3834, PTRADD@0x3c3838, PTRSUB@0x3c3838, PTRSUB@0x3c3838, PTRSUB@0x3c3838 |
| pcVar10 | (register, 0x4040, 8) | 0x3c3884 | CALLIND@0x3c3888 |
| pcVar10 | (register, 0x4040, 8) | 0x3c385c | CALLIND@0x3c3860 |
| lVar11 | (register, 0x4048, 8) | 0x3c35e0 | INT_NOTEQUAL@0x3c35f8 |
| lVar11 | (register, 0x4048, 8) | 0x3c3628 | INT_NOTEQUAL@0x3c3634 |
| lVar11 | (register, 0x4048, 8) | 0x3c3834 | SUBPIECE@0x3c3838, CAST@0x3c3838, CAST@0x3c3838, INT_ADD@0x3c3840 |
| uVar19 | (register, 0x4048, 4) | 0x3c37cc | INT_ZEXT@0x3c37d0 |
| uVar19 | (register, 0x4048, 4) | 0x3c374c | INT_ADD@0x3c374c, INT_ZEXT@0x3c3750, INT_ZEXT@0x3c3758, INT_ADD@0x3c37b0, INT_ADD@0x3c37b8 |
| uVar19 | (register, 0x40c8, 4) | 0x3c36d8 | INT_SUB@0x3c36dc |
| uVar19 | (register, 0x40c8, 4) | 0x3c367c | INT_SUB@0x3c367c, INT_ZEXT@0x3c3684, INT_SUB@0x3c369c, COPY@0x3c36b8, INT_ADD@0x3c36bc |
| uVar20 | (unique, 0x34700, 4) | 0x3c3638 | MULTIEQUAL@0x3c3628, MULTIEQUAL@0x3c3648 |
| uVar20 | (register, 0x40d0, 4) | 0x3c3648 | INT_ZEXT@0x3c364c, SUBPIECE@0x3c3724, INT_EQUAL@0x3c3824, COPY@0x3c3830, INT_NOTEQUAL@0... |
| uVar20 | (register, 0x40d0, 4) | 0x3c3628 | INT_ADD@0x3c3638, MULTIEQUAL@0x3c3638 |
| pRVar21 | (register, 0x40e0, 8) | 0x3c37cc | CAST@0x3c37cc, CAST@0x3c3810 |
| pRVar21 | (register, 0x40e0, 8) | 0x3c37b0 | MULTIEQUAL@0x3c374c, MULTIEQUAL@0x3c37cc |
| pRVar21 | (register, 0x40e0, 8) | 0x3c374c | CAST@0x3c376c, PTRSUB@0x3c37a0, MULTIEQUAL@0x3c37b0 |
| iVar16 | (unique, 0x34700, 4) | 0x3c35fc | MULTIEQUAL@0x3c35e0, INT_ADD@0x3c360c |
| iVar16 | (register, 0x4078, 4) | 0x3c35e0 | INT_ADD@0x3c35fc, MULTIEQUAL@0x3c35fc |
| puVar17 | (register, 0x40a0, 8) | 0x3c385c | PTRADD@0x3c385c, LOAD@0x3c385c |
| uVar18 | (register, 0x40b8, 4) | 0x3c36d8 | INT_ZEXT@0x3c36e8 |
| uVar18 | (register, 0x40b8, 4) | 0x3c367c | INT_ZEXT@0x3c36a4, INT_ADD@0x3c36b4, MULTIEQUAL@0x3c36bc |
| uVar18 | (register, 0x40b8, 4) | 0x3c36bc | MULTIEQUAL@0x3c367c, MULTIEQUAL@0x3c36d8 |
| uVar18 | (register, 0x40c8, 4) | 0x3c37cc | INT_ZEXT@0x3c37e8 |
| uVar18 | (register, 0x40c8, 4) | 0x3c374c | INT_ZEXT@0x3c3788, INT_ADD@0x3c379c, MULTIEQUAL@0x3c37b0 |
| uVar18 | (register, 0x40c8, 4) | 0x3c37b0 | MULTIEQUAL@0x3c374c, MULTIEQUAL@0x3c37cc |
| outMesh | (register, 0x40c0, 8) | 0x3c37cc | PTRSUB@0x3c37cc, PTRSUB@0x3c37e0, CALL@0x3c37ec, PTRSUB@0x3c37f0 |
| outMesh | (register, 0x40c0, 8) | 0x3c37b0 | MULTIEQUAL@0x3c374c, MULTIEQUAL@0x3c37cc |
| outMesh | (register, 0x40c0, 8) | 0x3c374c | PTRSUB@0x3c376c, PTRSUB@0x3c3780, CALL@0x3c378c, PTRSUB@0x3c3790, PTRADD@0x3c3798, MULT... |

### SSA Def-Use Graph

Nodes: 119 | Edges: 364

## Decompiler AST

Nodes: 909 | Edges: 908

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c3514 | — |
| block_1 | BlockNode | B1 | 0x3c3588 | — |
| block_2 | BlockNode | B2 | 0x3c3564 | — |
| block_3 | BlockNode | B3 | 0x3c3568 | — |
| block_4 | BlockNode | B4 | 0x3c358c | — |
| block_5 | BlockNode | B5 | 0x3c3618 | — |
| block_6 | BlockNode | B6 | 0x3c35ac | — |
| block_7 | BlockNode | B7 | 0x3c35c0 | — |
| block_8 | BlockNode | B8 | 0x3c3620 | — |
| block_9 | BlockNode | B9 | 0x3c35d0 | — |
| block_10 | BlockNode | B10 | 0x3c35e0 | — |
| block_11 | BlockNode | B11 | 0x3c35fc | — |
| block_12 | BlockNode | B12 | 0x3c35fc | — |
| block_13 | BlockNode | B13 | 0x3c3604 | — |
| block_14 | BlockNode | B14 | 0x3c3604 | — |
| block_15 | BlockNode | B15 | 0x3c360c | — |
| block_16 | BlockNode | B16 | 0x3c3628 | — |
| block_17 | BlockNode | B17 | 0x3c3638 | — |
| block_18 | BlockNode | B18 | 0x3c3638 | — |
| block_19 | BlockNode | B19 | 0x3c3648 | — |
| block_20 | BlockNode | B20 | 0x3c36cc | — |
| block_21 | BlockNode | B21 | 0x3c3670 | — |
| block_22 | BlockNode | B22 | 0x3c367c | — |
| block_23 | BlockNode | B23 | 0x3c3698 | — |
| block_24 | BlockNode | B24 | 0x3c36bc | — |
| block_25 | BlockNode | B25 | 0x3c36d8 | — |
| block_26 | BlockNode | B26 | 0x3c37c4 | — |
| block_27 | BlockNode | B27 | 0x3c3744 | — |
| block_28 | BlockNode | B28 | 0x3c374c | — |
| block_29 | BlockNode | B29 | 0x3c376c | — |
| block_30 | BlockNode | B30 | 0x3c37b0 | — |
| block_31 | BlockNode | B31 | 0x3c37cc | — |
| block_32 | BlockNode | B32 | 0x3c3878 | — |
| block_33 | BlockNode | B33 | 0x3c3828 | — |
| block_34 | BlockNode | B34 | 0x3c3834 | — |
| block_35 | BlockNode | B35 | 0x3c3848 | — |
| block_36 | BlockNode | B36 | 0x3c385c | — |
| block_37 | BlockNode | B37 | 0x3c3884 | — |
| stmt_0 | StmtNode | load | 0x3c3540 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c3540 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c3540 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c354c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c3550 | 4 |
| expr_9 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x248, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c3550 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c3550 | 6 |
| expr_13 | ExprNode | (unique, 0x1000032c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c3550 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000334, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3c3554 | 8 |
| expr_17 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c3554 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c3554 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3c3558 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c3558 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c3560 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3c3560 | 14 |
| expr_29 | ExprNode | None (ram, 0x3c3588, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c3564 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x3c3568 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c3568 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c3568 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c3568 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c356c | 20 |
| expr_41 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c356c | 21 |
| expr_43 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_44 | StmtNode | assignment | 0x3c3570 | 22 |
| expr_45 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | store | 0x3c3570 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000344, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c3570 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c3570 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c3570 | 26 |
| expr_53 | ExprNode | (unique, 0x10000344, 8) (unique, 0x22800, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3c3574 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c3574 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c3574 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c3578 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c357c | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3c3580 | 32 |
| expr_65 | ExprNode | None (ram, 0x3c3568, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c3588 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c358c | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c358c | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3c359c | 36 |
| expr_73 | ExprNode | None (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_74 | StmtNode | assignment | 0x3c359c | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c359c | 38 |
| expr_77 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0x3c38b0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3c35a0 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c35a0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c35a0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c35a4 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3c35a8 | 43 |
| expr_87 | ExprNode | None (ram, 0x3c3618, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3c35ac | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c35b0 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c35b4 | 46 |
| expr_93 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c35b8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3c35b8 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c35b8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3c35bc | 50 |
| expr_101 | ExprNode | None (ram, 0x3c3620, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c35c0 | 51 |
| expr_103 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c35c4 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c35c4 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c35c8 | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c35cc | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3c35cc | 56 |
| expr_113 | ExprNode | None (ram, 0x3c3620, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c35d0 | 57 |
| expr_115 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c35d4 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c35d8 | 59 |
| expr_119 | ExprNode | (register, 0x4070, 8) (unique, 0x100000ed, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c35dc | 60 |
| expr_121 | ExprNode | (register, 0x4078, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c35dc | 61 |
| expr_123 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c35dc | 62 |
| expr_125 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3c35e0 | 63 |
| expr_127 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3c35e0 | 64 |
| expr_129 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c35e0 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c35e0 | 66 |
| expr_133 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c35e0 | 67 |
| expr_135 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x34700, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c35e0 | 68 |
| expr_137 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x34700, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c35e0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000031c, 8), (unique, 0x10000324, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c35e0 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c35e8 | 71 |
| expr_143 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c35f0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000354, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3c35f0 | 73 |
| expr_147 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c35f0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000354, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c35f4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3c35f4 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c35f4 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c35f8 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4080, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3c35fc | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c35fc | 80 |
| expr_161 | ExprNode | (unique, 0x34700, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c35fc | 81 |
| expr_163 | ExprNode | (unique, 0x34700, 4) (register, 0x4078, 4), (unique, 0x34700, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c3600 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3c3604 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c3604 | 84 |
| expr_169 | ExprNode | (unique, 0x34700, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c3604 | 85 |
| expr_171 | ExprNode | (unique, 0x34700, 4) (register, 0x4068, 4), (unique, 0x34700, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c3608 | 86 |
| expr_173 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3c3608 | 87 |
| expr_175 | ExprNode | None (ram, 0x3c35e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c3608 | 88 |
| expr_177 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4048, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c3608 | 89 |
| expr_179 | ExprNode | (unique, 0x10000324, 8) (register, 0x4070, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c360c | 90 |
| expr_181 | ExprNode | (unique, 0x23d00, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c3610 | 91 |
| expr_183 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x3c3610 | 92 |
| expr_185 | ExprNode | None (ram, 0x3c3628, 1), (unique, 0x31300, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c3618 | 93 |
| expr_187 | ExprNode | (register, 0x40d0, 4) (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x3c361c | 94 |
| expr_189 | ExprNode | None (ram, 0x3c3648, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c3620 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c3624 | 96 |
| expr_193 | ExprNode | (register, 0x40d0, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3c3628 | 97 |
| expr_195 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c3628 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (unique, 0x100002f8, 8), (unique, 0x100002e8, 8), (regi... | — | — |
| stmt_198 | StmtNode | assignment | 0x3c3628 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_200 | StmtNode | assignment | 0x3c3628 | 100 |
| expr_201 | ExprNode | (register, 0x40d0, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4), (register, ... | — | — |
| stmt_202 | StmtNode | assignment | 0x3c3628 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_204 | StmtNode | assignment | 0x3c362c | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c3630 | 103 |
| expr_207 | ExprNode | (unique, 0x10000364, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3c3630 | 104 |
| expr_209 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c3630 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000364, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c3634 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3c3638 | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c3638 | 108 |
| expr_217 | ExprNode | (unique, 0x34700, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c3638 | 109 |
| expr_219 | ExprNode | (unique, 0x34700, 4) (register, 0x40d0, 4), (unique, 0x34700, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c363c | 110 |
| expr_221 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3c3644 | 111 |
| expr_223 | ExprNode | None (ram, 0x3c3628, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c3644 | 112 |
| expr_225 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4058, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c3648 | 113 |
| expr_227 | ExprNode | (register, 0x40d0, 4) (unique, 0x34700, 4), (register, 0x40d0, 4), (unique, 0... | — | — |
| stmt_228 | StmtNode | assignment | 0x3c364c | 114 |
| expr_229 | ExprNode | (register, 0x40d8, 8) (register, 0x40d0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c3650 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x40d8, 8), (const, 0x3, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c3654 | 116 |
| expr_233 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x248, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3c3654 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c3654 | 118 |
| expr_237 | ExprNode | (unique, 0x1000036c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c3654 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000374, 8) | — | — |
| stmt_240 | StmtNode | call | 0x3c3658 | 120 |
| expr_241 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c3658 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c3658 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (unique, 0x1000037c, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3c365c | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c365c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c3668 | 125 |
| expr_251 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3c366c | 126 |
| expr_253 | ExprNode | None (ram, 0x3c36cc, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c3670 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c3674 | 128 |
| expr_257 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c3678 | 129 |
| expr_259 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c367c | 130 |
| expr_261 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c367c | 131 |
| expr_263 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c367c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c367c | 133 |
| expr_267 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c367c | 134 |
| expr_269 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c367c | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c3680 | 136 |
| expr_273 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_274 | StmtNode | load | 0x3c3680 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c3680 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c3684 | 139 |
| expr_279 | ExprNode | (unique, 0xab00, 8) (register, 0x40c8, 4) | — | — |
| stmt_280 | StmtNode | load | 0x3c3684 | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c3684 | 141 |
| expr_283 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c3688 | 142 |
| expr_285 | ExprNode | (unique, 0x10000384, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3c3688 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3c3688 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000384, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c368c | 145 |
| expr_291 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3c368c | 146 |
| expr_293 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c368c | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c3690 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x3c3694 | 149 |
| expr_299 | ExprNode | None (ram, 0x3c36bc, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c3694 | 150 |
| expr_301 | ExprNode | (unique, 0x10000310, 4) (register, 0x4040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c3698 | 151 |
| expr_303 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c3698 | 152 |
| expr_305 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c369c | 153 |
| expr_307 | ExprNode | (unique, 0x79a00, 4) (register, 0x40c8, 4), (register, 0x4040, 4) | — | — |
| stmt_308 | StmtNode | call | 0x3c36a0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x3c39f8, 8), (unique, 0x10000394, 8), (unique, 0... | — | — |
| stmt_310 | StmtNode | assignment | 0x3c36a0 | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x133, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c36a0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000394, 8) (unique, 0x22800, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c36a4 | 157 |
| expr_315 | ExprNode | (unique, 0xab00, 8) (register, 0x40b8, 4) | — | — |
| stmt_316 | StmtNode | store | 0x3c36a4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c36a4 | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x139, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c36a4 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c36a8 | 161 |
| expr_323 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000039c, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3c36a8 | 162 |
| expr_325 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c36a8 | 163 |
| expr_327 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003ac, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | load | 0x3c36a8 | 164 |
| expr_329 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c36a8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4008, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c36a8 | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c36a8 | 167 |
| expr_335 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4008, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c36a8 | 168 |
| expr_337 | ExprNode | (unique, 0x48500, 8) (unique, 0x100003b4, 8) | — | — |
| stmt_338 | StmtNode | call | 0x3c36ac | 169 |
| expr_339 | ExprNode | None (unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c36ac | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x142, 4) | — | — |
| stmt_342 | StmtNode | load | 0x3c36b0 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c36b0 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c36b4 | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c36b8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000314, 4) (register, 0x40c8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c36bc | 175 |
| expr_351 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c36bc | 176 |
| expr_353 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c36bc | 177 |
| expr_355 | ExprNode | (register, 0x4040, 4) (unique, 0x10000310, 4), (unique, 0x10000314, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c36bc | 178 |
| expr_357 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c36bc | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c36c0 | 180 |
| expr_361 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x3c36c4 | 181 |
| expr_363 | ExprNode | None (ram, 0x3c367c, 1), (register, 0x105, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c36cc | 182 |
| expr_365 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c36d0 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c36d4 | 184 |
| expr_369 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c36d8 | 185 |
| expr_371 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c36d8 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c36d8 | 187 |
| expr_375 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c36d8 | 188 |
| expr_377 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c36d8 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c36d8 | 190 |
| expr_381 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c36dc | 191 |
| expr_383 | ExprNode | (unique, 0x79a00, 4) (register, 0x40c8, 4), (register, 0x4040, 4) | — | — |
| stmt_384 | StmtNode | call | 0x3c36e0 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x3c39f8, 8), (unique, 0x100003bc, 8), (unique, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x3c36e0 | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c36e0 | 194 |
| expr_389 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x22800, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c36e8 | 195 |
| expr_391 | ExprNode | (unique, 0xab00, 8) (register, 0x40b8, 4) | — | — |
| stmt_392 | StmtNode | store | 0x3c36e8 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c36e8 | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x176, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c36e8 | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c36ec | 199 |
| expr_399 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3c36ec | 200 |
| expr_401 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c36ec | 201 |
| expr_403 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003d4, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3c36ec | 202 |
| expr_405 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3c36ec | 203 |
| expr_407 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4008, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c36ec | 204 |
| expr_409 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003cc, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3c36ec | 205 |
| expr_411 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4008, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c36ec | 206 |
| expr_413 | ExprNode | (unique, 0x48500, 8) (unique, 0x100003dc, 8) | — | — |
| stmt_414 | StmtNode | call | 0x3c36f0 | 207 |
| expr_415 | ExprNode | None (unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c36f0 | 208 |
| expr_417 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17f, 4) | — | — |
| stmt_418 | StmtNode | load | 0x3c36f8 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c36f8 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c3700 | 211 |
| expr_423 | ExprNode | (unique, 0x29400, 8) (register, 0x40d8, 8), (const, 0x5, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c3700 | 212 |
| expr_425 | ExprNode | (unique, 0x29600, 8) (unique, 0x29400, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c3704 | 213 |
| expr_427 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (const, 0x248, 8) | — | — |
| stmt_428 | StmtNode | load | 0x3c3704 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c3704 | 215 |
| expr_431 | ExprNode | (unique, 0x100003e4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c3704 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c370c | 217 |
| expr_435 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3c3710 | 218 |
| expr_437 | ExprNode | (unique, 0xab00, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c3710 | 219 |
| expr_439 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c3710 | 220 |
| expr_441 | ExprNode | (unique, 0x22800, 8) (unique, 0x29600, 8), (unique, 0xb900, 8) | — | — |
| stmt_442 | StmtNode | call | 0x3c3718 | 221 |
| expr_443 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4040, 8), (unique, 0x22800, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c3718 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b1, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c3718 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (unique, 0x100003f4, 8) | — | — |
| stmt_448 | StmtNode | store | 0x3c3720 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c3720 | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b4, 4) | — | — |
| stmt_452 | StmtNode | store | 0x3c3724 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fc, 8), (unique, 0x74a00, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x3c3724 | 227 |
| expr_455 | ExprNode | (unique, 0x74a00, 2) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c3724 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1b7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c3724 | 229 |
| expr_459 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3c3724 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c3540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c3540 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x3c3540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3c354c | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 4 | 0x3c3550 | (unique, 0x10000334, 8) = (unique, 0x1000032c, 8) + (const, 0x248, 8) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x248, 8) | exact |
| 5 | 0x3c3550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3c3550 | (unique, 0x1000032c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000032c, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x3c3550 | (unique, 0xc200, 8) = cast((unique, 0x10000334, 8)) | (unique, 0xc200, 8) | (unique, 0x10000334, 8) | inferred |
| 8 | 0x3c3554 | (unique, 0x1000033c, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x1000033c, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3c3554 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 10 | 0x3c3554 | (register, 0x4000, 8) = cast((unique, 0x1000033c, 8)) | (register, 0x4000, 8) | (unique, 0x1000033c, 8) | inferred |
| 11 | 0x3c3558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x3c3558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x3c3560 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3c3560 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3588, 1) |  | (ram, 0x3c3588, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3c3564 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x3c3568 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3c3568 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x3c3568 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 19 | 0x3c3568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3c356c | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 21 | 0x3c356c | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3c3570 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 23 | 0x3c3570 | *((unique, 0xe300, 8)) = (unique, 0x10000344, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000344, 8) | exact |
| 24 | 0x3c3570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 25 | 0x3c3570 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c3570 | (unique, 0x10000344, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000344, 8) | (unique, 0x22800, 8) | inferred |
| 27 | 0x3c3574 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3c3574 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x3c3574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 30 | 0x3c3578 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 31 | 0x3c357c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x3c3580 | if ((register, 0x105, 1)) goto (ram, 0x3c3568, 1) |  | (ram, 0x3c3568, 1), (register, 0x105, 1) | inferred |
| 33 | 0x3c3588 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x3c358c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x3c358c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 36 | 0x3c359c | (ram, 0x327280, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8), (unique, 0x10000110, 8)) |  | (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 37 | 0x3c359c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 38 | 0x3c359c | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0x3c38b0, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0x3c38b0, 8) | inferred |
| 39 | 0x3c35a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3c35a0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x3c35a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3c35a4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 43 | 0x3c35a8 | if ((register, 0x105, 1)) goto (ram, 0x3c3618, 1) |  | (ram, 0x3c3618, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3c35ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 45 | 0x3c35b0 | (register, 0x4050, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 46 | 0x3c35b4 | (register, 0x105, 1) = int_less((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 47 | 0x3c35b8 | (unique, 0x1000034c, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000034c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 48 | 0x3c35b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x3c35b8 | (unique, 0xc200, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034c, 8) | inferred |
| 50 | 0x3c35bc | if ((register, 0x105, 1)) goto (ram, 0x3c3620, 1) |  | (ram, 0x3c3620, 1), (register, 0x105, 1) | inferred |
| 51 | 0x3c35c0 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x3c35c4 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 53 | 0x3c35c4 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 54 | 0x3c35c8 | (register, 0x4060, 8) = (register, 0x4050, 8) - (register, 0x4058, 8) | (register, 0x4060, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 55 | 0x3c35cc | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3c35cc | if ((unique, 0x31600, 1)) goto (ram, 0x3c3620, 1) |  | (ram, 0x3c3620, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x3c35d0 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x3c35d4 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 59 | 0x3c35d8 | (register, 0x4070, 8) = ptradd((unique, 0x100000ed, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (unique, 0x100000ed, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3c35dc | (register, 0x4078, 4) = copy((const, 0x1, 4)) | (register, 0x4078, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x3c35dc | (unique, 0x100002f0, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002f0, 8) | (register, 0x4048, 8) | inferred |
| 62 | 0x3c35dc | (unique, 0x1000031c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x3c35e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x3c35e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 65 | 0x3c35e0 | (register, 0x4048, 8) = phi((unique, 0x100002f0, 8), (unique, 0x100002f8, 8)) | (register, 0x4048, 8) | (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | inferred |
| 66 | 0x3c35e0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 67 | 0x3c35e0 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x34700, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x34700, 4) | inferred |
| 68 | 0x3c35e0 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x34700, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x34700, 4) | inferred |
| 69 | 0x3c35e0 | (unique, 0x100000ed, 8) = phi((unique, 0x1000031c, 8), (unique, 0x10000324, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000031c, 8), (unique, 0x10000324, 8) | inferred |
| 70 | 0x3c35e0 | (unique, 0xef00, 8) = ptradd((unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3c35e8 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 72 | 0x3c35f0 | (unique, 0x10000354, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000354, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 73 | 0x3c35f0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x3c35f0 | (unique, 0xc200, 8) = cast((unique, 0x10000354, 8)) | (unique, 0xc200, 8) | (unique, 0x10000354, 8) | inferred |
| 75 | 0x3c35f4 | (unique, 0x1000035c, 8) = (unique, 0x48700, 8) + (const, 0x8, 8) | (unique, 0x1000035c, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | exact |
| 76 | 0x3c35f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x3c35f4 | (unique, 0xc200, 8) = cast((unique, 0x1000035c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035c, 8) | inferred |
| 78 | 0x3c35f8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4080, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4080, 8) | inferred |
| 79 | 0x3c35fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3c35fc | (unique, 0x34700, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 81 | 0x3c35fc | (unique, 0x34700, 4) = phi((register, 0x4078, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4078, 4), (unique, 0x34700, 4) | inferred |
| 82 | 0x3c3600 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4048, 8) | inferred |
| 83 | 0x3c3604 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3c3604 | (unique, 0x34700, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 85 | 0x3c3604 | (unique, 0x34700, 4) = phi((register, 0x4068, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4068, 4), (unique, 0x34700, 4) | inferred |
| 86 | 0x3c3608 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3c3608 | if ((unique, 0x31400, 1)) goto (ram, 0x3c35e0, 1) |  | (ram, 0x3c35e0, 1), (unique, 0x31400, 1) | inferred |
| 88 | 0x3c3608 | (unique, 0x100002f8, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002f8, 8) | (register, 0x4048, 8) | inferred |
| 89 | 0x3c3608 | (unique, 0x10000324, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000324, 8) | (register, 0x4070, 8) | inferred |
| 90 | 0x3c360c | (unique, 0x23d00, 4) = (unique, 0x34700, 4) + (unique, 0x34700, 4) | (unique, 0x23d00, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | exact |
| 91 | 0x3c3610 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 92 | 0x3c3610 | if ((unique, 0x31300, 1)) goto (ram, 0x3c3628, 1) |  | (ram, 0x3c3628, 1), (unique, 0x31300, 1) | inferred |
| 93 | 0x3c3618 | (register, 0x40d0, 4) = copy((const, 0x1, 4)) | (register, 0x40d0, 4) | (const, 0x1, 4) | inferred |
| 94 | 0x3c361c | branch((ram, 0x3c3648, 1)) |  | (ram, 0x3c3648, 1) | inferred |
| 95 | 0x3c3620 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 96 | 0x3c3624 | (register, 0x40d0, 4) = copy((const, 0x1, 4)) | (register, 0x40d0, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x3c3628 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x3c3628 | (register, 0x4048, 8) = phi((unique, 0x100002f8, 8), (unique, 0x100002e8, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100002f8, 8), (unique, 0x100002e8, 8), (register, 0x4048... | inferred |
| 99 | 0x3c3628 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 100 | 0x3c3628 | (register, 0x40d0, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x40d0, 4) | inferred |
| 101 | 0x3c3628 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3c362c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 103 | 0x3c3630 | (unique, 0x10000364, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000364, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 104 | 0x3c3630 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x3c3630 | (unique, 0xc200, 8) = cast((unique, 0x10000364, 8)) | (unique, 0xc200, 8) | (unique, 0x10000364, 8) | inferred |
| 106 | 0x3c3634 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4058, 8) | inferred |
| 107 | 0x3c3638 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x3c3638 | (unique, 0x34700, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 109 | 0x3c3638 | (unique, 0x34700, 4) = phi((register, 0x40d0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40d0, 4), (unique, 0x34700, 4) | inferred |
| 110 | 0x3c363c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 111 | 0x3c3644 | if ((register, 0x105, 1)) goto (ram, 0x3c3628, 1) |  | (ram, 0x3c3628, 1), (register, 0x105, 1) | inferred |
| 112 | 0x3c3644 | (unique, 0x100002e8, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002e8, 8) | (register, 0x4058, 8) | inferred |
| 113 | 0x3c3648 | (register, 0x40d0, 4) = phi((unique, 0x34700, 4), (register, 0x40d0, 4), (unique, 0x23d00, 4)) | (register, 0x40d0, 4) | (unique, 0x34700, 4), (register, 0x40d0, 4), (unique, 0x23d00, 4) | inferred |
| 114 | 0x3c364c | (register, 0x40d8, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x40d8, 8) | (register, 0x40d0, 4) | inferred |
| 115 | 0x3c3650 | (register, 0x4000, 8) = int_left((register, 0x40d8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40d8, 8), (const, 0x3, 8) | inferred |
| 116 | 0x3c3654 | (unique, 0x10000374, 8) = (unique, 0x1000036c, 8) + (const, 0x248, 8) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x248, 8) | exact |
| 117 | 0x3c3654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x3c3654 | (unique, 0x1000036c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000036c, 8) | (ram, 0x99a358, 8) | inferred |
| 119 | 0x3c3654 | (unique, 0xc200, 8) = cast((unique, 0x10000374, 8)) | (unique, 0xc200, 8) | (unique, 0x10000374, 8) | inferred |
| 120 | 0x3c3658 | (unique, 0x1000037c, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x1000037c, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x3c3658 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 122 | 0x3c3658 | (register, 0x4000, 8) = cast((unique, 0x1000037c, 8)) | (register, 0x4000, 8) | (unique, 0x1000037c, 8) | inferred |
| 123 | 0x3c365c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x3c365c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 125 | 0x3c3668 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 126 | 0x3c366c | if ((register, 0x105, 1)) goto (ram, 0x3c36cc, 1) |  | (ram, 0x3c36cc, 1), (register, 0x105, 1) | inferred |
| 127 | 0x3c3670 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x3c3674 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x3c3678 | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 130 | 0x3c367c | (unique, 0x78c00, 4) = (register, 0x40c8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 131 | 0x3c367c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 132 | 0x3c367c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 133 | 0x3c367c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 134 | 0x3c367c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 135 | 0x3c367c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 136 | 0x3c3680 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 137 | 0x3c3680 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x3c3680 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 139 | 0x3c3684 | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 140 | 0x3c3684 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 141 | 0x3c3684 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3c3688 | (unique, 0x10000384, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x10000384, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 143 | 0x3c3688 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x3c3688 | (unique, 0xc200, 8) = cast((unique, 0x10000384, 8)) | (unique, 0xc200, 8) | (unique, 0x10000384, 8) | inferred |
| 145 | 0x3c368c | (unique, 0x1000038c, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x1000038c, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 146 | 0x3c368c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x3c368c | (unique, 0xc200, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8) | inferred |
| 148 | 0x3c3690 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 149 | 0x3c3694 | if ((register, 0x108, 1)) goto (ram, 0x3c36bc, 1) |  | (ram, 0x3c36bc, 1), (register, 0x108, 1) | inferred |
| 150 | 0x3c3694 | (unique, 0x10000310, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000310, 4) | (register, 0x4040, 4) | inferred |
| 151 | 0x3c3698 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 152 | 0x3c3698 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3c369c | (unique, 0x79a00, 4) = (register, 0x40c8, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40c8, 4), (register, 0x4040, 4) | exact |
| 154 | 0x3c36a0 | (register, 0x4000, 8) = (ram, 0x3c39f8, 8)((unique, 0x10000394, 8), (unique, 0x79a00, 4)) | (register, 0x4000, 8) | (ram, 0x3c39f8, 8), (unique, 0x10000394, 8), (unique, 0x79a00, 4) | inferred |
| 155 | 0x3c36a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x133, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x133, 4) | inferred |
| 156 | 0x3c36a0 | (unique, 0x10000394, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000394, 8) | (unique, 0x22800, 8) | inferred |
| 157 | 0x3c36a4 | (unique, 0xab00, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0xab00, 8) | (register, 0x40b8, 4) | inferred |
| 158 | 0x3c36a4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 159 | 0x3c36a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x139, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x139, 4) | inferred |
| 160 | 0x3c36a4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3c36a8 | (unique, 0x100003a4, 8) = (unique, 0x1000039c, 8) + (const, 0x8, 8) | (unique, 0x100003a4, 8) | (unique, 0x1000039c, 8), (const, 0x8, 8) | exact |
| 162 | 0x3c36a8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 163 | 0x3c36a8 | (unique, 0x100003b4, 8) = (unique, 0x100003ac, 8) + (const, 0x10, 8) | (unique, 0x100003b4, 8) | (unique, 0x100003ac, 8), (const, 0x10, 8) | exact |
| 164 | 0x3c36a8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 165 | 0x3c36a8 | (unique, 0x1000039c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000039c, 8) | (register, 0x4008, 8) | inferred |
| 166 | 0x3c36a8 | (unique, 0xef00, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a4, 8) | inferred |
| 167 | 0x3c36a8 | (unique, 0x100003ac, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003ac, 8) | (register, 0x4008, 8) | inferred |
| 168 | 0x3c36a8 | (unique, 0x48500, 8) = cast((unique, 0x100003b4, 8)) | (unique, 0x48500, 8) | (unique, 0x100003b4, 8) | inferred |
| 169 | 0x3c36ac | (unique, 0x48400, 8)((register, 0x4000, 8), (unique, 0x48700, 8)) |  | (unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8) | inferred |
| 170 | 0x3c36ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x142, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x142, 4) | inferred |
| 171 | 0x3c36b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x3c36b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 173 | 0x3c36b4 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 174 | 0x3c36b8 | (unique, 0x10000314, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000314, 4) | (register, 0x40c8, 4) | inferred |
| 175 | 0x3c36bc | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 176 | 0x3c36bc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 177 | 0x3c36bc | (register, 0x4040, 4) = phi((unique, 0x10000310, 4), (unique, 0x10000314, 4)) | (register, 0x4040, 4) | (unique, 0x10000310, 4), (unique, 0x10000314, 4) | inferred |
| 178 | 0x3c36bc | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 179 | 0x3c36bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 180 | 0x3c36c0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 181 | 0x3c36c4 | if ((register, 0x105, 1)) goto (ram, 0x3c367c, 1) |  | (ram, 0x3c367c, 1), (register, 0x105, 1) | inferred |
| 182 | 0x3c36cc | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x3c36d0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 184 | 0x3c36d4 | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 185 | 0x3c36d8 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 186 | 0x3c36d8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 187 | 0x3c36d8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 188 | 0x3c36d8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 189 | 0x3c36d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 190 | 0x3c36d8 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3c36dc | (unique, 0x79a00, 4) = (register, 0x40c8, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40c8, 4), (register, 0x4040, 4) | exact |
| 192 | 0x3c36e0 | (register, 0x4000, 8) = (ram, 0x3c39f8, 8)((unique, 0x100003bc, 8), (unique, 0x79a00, 4)) | (register, 0x4000, 8) | (ram, 0x3c39f8, 8), (unique, 0x100003bc, 8), (unique, 0x79a00, 4) | inferred |
| 193 | 0x3c36e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16e, 4) | inferred |
| 194 | 0x3c36e0 | (unique, 0x100003bc, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100003bc, 8) | (unique, 0x22800, 8) | inferred |
| 195 | 0x3c36e8 | (unique, 0xab00, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0xab00, 8) | (register, 0x40b8, 4) | inferred |
| 196 | 0x3c36e8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 197 | 0x3c36e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x176, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x176, 4) | inferred |
| 198 | 0x3c36e8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3c36ec | (unique, 0x100003cc, 8) = (unique, 0x100003c4, 8) + (const, 0x8, 8) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x8, 8) | exact |
| 200 | 0x3c36ec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 201 | 0x3c36ec | (unique, 0x100003dc, 8) = (unique, 0x100003d4, 8) + (const, 0x10, 8) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (const, 0x10, 8) | exact |
| 202 | 0x3c36ec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 203 | 0x3c36ec | (unique, 0x100003c4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c4, 8) | (register, 0x4008, 8) | inferred |
| 204 | 0x3c36ec | (unique, 0xef00, 8) = cast((unique, 0x100003cc, 8)) | (unique, 0xef00, 8) | (unique, 0x100003cc, 8) | inferred |
| 205 | 0x3c36ec | (unique, 0x100003d4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003d4, 8) | (register, 0x4008, 8) | inferred |
| 206 | 0x3c36ec | (unique, 0x48500, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0x48500, 8) | (unique, 0x100003dc, 8) | inferred |
| 207 | 0x3c36f0 | (unique, 0x48400, 8)((register, 0x4000, 8), (unique, 0x48700, 8)) |  | (unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8) | inferred |
| 208 | 0x3c36f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17f, 4) | inferred |
| 209 | 0x3c36f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x3c36f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 211 | 0x3c3700 | (unique, 0x29400, 8) = int_left((register, 0x40d8, 8), (const, 0x5, 8)) | (unique, 0x29400, 8) | (register, 0x40d8, 8), (const, 0x5, 8) | inferred |
| 212 | 0x3c3700 | (unique, 0x29600, 8) = int_or((unique, 0x29400, 8), (const, 0x18, 8)) | (unique, 0x29600, 8) | (unique, 0x29400, 8), (const, 0x18, 8) | inferred |
| 213 | 0x3c3704 | (unique, 0x100003ec, 8) = (unique, 0x100003e4, 8) + (const, 0x248, 8) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (const, 0x248, 8) | exact |
| 214 | 0x3c3704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x3c3704 | (unique, 0x100003e4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003e4, 8) | (ram, 0x99a358, 8) | inferred |
| 216 | 0x3c3704 | (unique, 0xc200, 8) = cast((unique, 0x100003ec, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ec, 8) | inferred |
| 217 | 0x3c370c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 218 | 0x3c3710 | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 219 | 0x3c3710 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 220 | 0x3c3710 | (unique, 0x22800, 8) = (unique, 0x29600, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (unique, 0x29600, 8), (unique, 0xb900, 8) | exact |
| 221 | 0x3c3718 | (unique, 0x100003f4, 8) = (register, 0x4040, 8)((unique, 0x22800, 8)) | (unique, 0x100003f4, 8) | (register, 0x4040, 8), (unique, 0x22800, 8) | inferred |
| 222 | 0x3c3718 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b1, 4) | inferred |
| 223 | 0x3c3718 | (register, 0x4000, 8) = cast((unique, 0x100003f4, 8)) | (register, 0x4000, 8) | (unique, 0x100003f4, 8) | inferred |
| 224 | 0x3c3720 | *((register, 0x4000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4) | exact |
| 225 | 0x3c3720 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b4, 4) | inferred |
| 226 | 0x3c3724 | *((unique, 0x100003fc, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100003fc, 8), (unique, 0x74a00, 2) | exact |
| 227 | 0x3c3724 | (unique, 0x74a00, 2) = subpiece((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 228 | 0x3c3724 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b7, 4) | inferred |
| 229 | 0x3c3724 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 230 | 0x3c3724 | (unique, 0x100003fc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003fc, 8) | (unique, 0xbe00, 8) | inferred |
| 231 | 0x3c3728 | (unique, 0x1000040c, 8) = (unique, 0x10000404, 8) + (const, 0x6, 8) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (const, 0x6, 8) | exact |
| 232 | 0x3c3728 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 233 | 0x3c3728 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1bb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1bb, 4) | inferred |
| 234 | 0x3c3728 | (unique, 0x10000404, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8) | inferred |
| 235 | 0x3c3728 | (unique, 0xbe00, 8) = cast((unique, 0x1000040c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000040c, 8) | inferred |
| 236 | 0x3c372c | *((unique, 0x10000414, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 8) | exact |
| 237 | 0x3c372c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1be, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1be, 4) | inferred |
| 238 | 0x3c372c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 239 | 0x3c372c | (unique, 0x10000414, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000414, 8) | (unique, 0xc200, 8) | inferred |
| 240 | 0x3c3730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x3c3730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 242 | 0x3c3734 | (unique, 0x1000041c, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 243 | 0x3c3734 | (unique, 0x23700, 8) = cast((unique, 0x1000041c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041c, 8) | inferred |
| 244 | 0x3c3738 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (register, 0x40d8, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x40d8, 8), (const, 0x20, 8) | inferred |
| 245 | 0x3c373c | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 246 | 0x3c3740 | if ((register, 0x105, 1)) goto (ram, 0x3c37c4, 1) |  | (ram, 0x3c37c4, 1), (register, 0x105, 1) | inferred |
| 247 | 0x3c3744 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 248 | 0x3c3748 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 249 | 0x3c374c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 250 | 0x3c374c | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 251 | 0x3c374c | (register, 0x40e0, 8) = phi((unique, 0x24100, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x24100, 8), (register, 0x40e0, 8) | inferred |
| 252 | 0x3c374c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 253 | 0x3c374c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 254 | 0x3c374c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 255 | 0x3c374c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 256 | 0x3c3750 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 257 | 0x3c3750 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 258 | 0x3c3750 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3c3754 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 260 | 0x3c3754 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 261 | 0x3c3754 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 262 | 0x3c3758 | (register, 0x40b0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40b0, 8) | (register, 0x4048, 4) | inferred |
| 263 | 0x3c375c | (unique, 0x10000424, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000424, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 264 | 0x3c375c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x3c375c | (unique, 0xc200, 8) = cast((unique, 0x10000424, 8)) | (unique, 0xc200, 8) | (unique, 0x10000424, 8) | inferred |
| 266 | 0x3c3760 | (unique, 0x1000042c, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x1000042c, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 267 | 0x3c3760 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x3c3760 | (unique, 0xc200, 8) = cast((unique, 0x1000042c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042c, 8) | inferred |
| 269 | 0x3c3764 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 270 | 0x3c3768 | if ((register, 0x108, 1)) goto (ram, 0x3c37b0, 1) |  | (ram, 0x3c37b0, 1), (register, 0x108, 1) | inferred |
| 271 | 0x3c376c | *((unique, 0x100001e8, 8)) = (unique, 0x10000434, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x10000434, 8) | exact |
| 272 | 0x3c376c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x201, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x201, 4) | inferred |
| 273 | 0x3c376c | (unique, 0x100001e8, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3c376c | (unique, 0x10000434, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000434, 8) | (register, 0x40e0, 8) | inferred |
| 275 | 0x3c3770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 276 | 0x3c3770 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 277 | 0x3c377c | (unique, 0x1000043c, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000043c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 278 | 0x3c377c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x3c377c | (unique, 0xc200, 8) = cast((unique, 0x1000043c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043c, 8) | inferred |
| 280 | 0x3c3780 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 281 | 0x3c3780 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x20c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x20c, 4) | inferred |
| 282 | 0x3c3780 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 283 | 0x3c3788 | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 284 | 0x3c3788 | (unique, 0x10000444, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000444, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 285 | 0x3c3788 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 286 | 0x3c3788 | (register, 0x4000, 8) = cast((unique, 0x10000444, 8)) | (register, 0x4000, 8) | (unique, 0x10000444, 8) | inferred |
| 287 | 0x3c378c | (ram, 0x3c3d90, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4008, 8)) |  | (ram, 0x3c3d90, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 288 | 0x3c378c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x215, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x215, 4) | inferred |
| 289 | 0x3c3790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x3c3790 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 291 | 0x3c3790 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 292 | 0x3c3794 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x3c3794 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 294 | 0x3c3798 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 295 | 0x3c379c | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 296 | 0x3c37a0 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 297 | 0x3c37a0 | (unique, 0x10000220, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 298 | 0x3c37a0 | (unique, 0x10000454, 8) = (unique, 0x1000044c, 8) + (unique, 0x8800, 8) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (unique, 0x8800, 8) | exact |
| 299 | 0x3c37a0 | (unique, 0x1000044c, 8) = cast((unique, 0x10000220, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000220, 8) | inferred |
| 300 | 0x3c37a0 | (unique, 0x24100, 8) = cast((unique, 0x10000454, 8)) | (unique, 0x24100, 8) | (unique, 0x10000454, 8) | inferred |
| 301 | 0x3c37a4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 302 | 0x3c37a8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 303 | 0x3c37a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23a, 4) | inferred |
| 304 | 0x3c37a8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 305 | 0x3c37ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x3c37ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 307 | 0x3c37b0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 308 | 0x3c37b0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 309 | 0x3c37b0 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x24100, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x24100, 8) | inferred |
| 310 | 0x3c37b0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 311 | 0x3c37b0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 312 | 0x3c37b0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 313 | 0x3c37b4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 314 | 0x3c37b8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 315 | 0x3c37bc | if ((register, 0x105, 1)) goto (ram, 0x3c374c, 1) |  | (ram, 0x3c374c, 1), (register, 0x105, 1) | inferred |
| 316 | 0x3c37c4 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 317 | 0x3c37c8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 318 | 0x3c37cc | *((unique, 0x10000240, 8)) = (unique, 0x1000045c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (unique, 0x1000045c, 8) | exact |
| 319 | 0x3c37cc | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 320 | 0x3c37cc | (register, 0x40e0, 8) = phi((unique, 0x24100, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x24100, 8), (register, 0x40e0, 8) | inferred |
| 321 | 0x3c37cc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 322 | 0x3c37cc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 323 | 0x3c37cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x259, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x259, 4) | inferred |
| 324 | 0x3c37cc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 325 | 0x3c37cc | (unique, 0x10000240, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 326 | 0x3c37cc | (unique, 0x1000045c, 8) = cast((register, 0x40e0, 8)) | (unique, 0x1000045c, 8) | (register, 0x40e0, 8) | inferred |
| 327 | 0x3c37d0 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 328 | 0x3c37d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 329 | 0x3c37d0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 330 | 0x3c37dc | (unique, 0x10000464, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000464, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 331 | 0x3c37dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x3c37dc | (unique, 0xc200, 8) = cast((unique, 0x10000464, 8)) | (unique, 0xc200, 8) | (unique, 0x10000464, 8) | inferred |
| 333 | 0x3c37e0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 334 | 0x3c37e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x264, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x264, 4) | inferred |
| 335 | 0x3c37e0 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 336 | 0x3c37e8 | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 337 | 0x3c37e8 | (unique, 0x1000046c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000046c, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 338 | 0x3c37e8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 339 | 0x3c37e8 | (register, 0x4000, 8) = cast((unique, 0x1000046c, 8)) | (register, 0x4000, 8) | (unique, 0x1000046c, 8) | inferred |
| 340 | 0x3c37ec | (ram, 0x3c3d90, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4008, 8)) |  | (ram, 0x3c3d90, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 341 | 0x3c37ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26d, 4) | inferred |
| 342 | 0x3c37f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x3c37f0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 344 | 0x3c37f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 345 | 0x3c37f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x3c37f4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 347 | 0x3c3800 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 348 | 0x3c3804 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 349 | 0x3c3804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27e, 4) | inferred |
| 350 | 0x3c3804 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 351 | 0x3c380c | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 352 | 0x3c3810 | (register, 0x4008, 8) = (unique, 0x1000047c, 8) + (unique, 0x10000278, 8) | (register, 0x4008, 8) | (unique, 0x1000047c, 8), (unique, 0x10000278, 8) | exact |
| 353 | 0x3c3810 | (unique, 0x10000278, 8) = (unique, 0x8800, 8) - (unique, 0x10000474, 8) | (unique, 0x10000278, 8) | (unique, 0x8800, 8), (unique, 0x10000474, 8) | exact |
| 354 | 0x3c3810 | (unique, 0x10000474, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000474, 8) | (register, 0x4000, 8) | inferred |
| 355 | 0x3c3810 | (unique, 0x1000047c, 8) = cast((register, 0x40e0, 8)) | (unique, 0x1000047c, 8) | (register, 0x40e0, 8) | inferred |
| 356 | 0x3c3818 | (unique, 0x1000048c, 8) = (unique, 0x10000484, 8) + (const, 0x258, 8) | (unique, 0x1000048c, 8) | (unique, 0x10000484, 8), (const, 0x258, 8) | exact |
| 357 | 0x3c3818 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x3c3818 | (unique, 0x10000484, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000484, 8) | (ram, 0x99a358, 8) | inferred |
| 359 | 0x3c3818 | (unique, 0xc200, 8) = cast((unique, 0x1000048c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048c, 8) | inferred |
| 360 | 0x3c381c | (unique, 0x10000494, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x10000494, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 361 | 0x3c381c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x290, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x290, 4) | inferred |
| 362 | 0x3c381c | (register, 0x4000, 8) = cast((unique, 0x10000494, 8)) | (register, 0x4000, 8) | (unique, 0x10000494, 8) | inferred |
| 363 | 0x3c3824 | (unique, 0x31500, 1) = int_equal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 364 | 0x3c3824 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3878, 1) |  | (ram, 0x3c3878, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x3c3828 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 366 | 0x3c382c | (unique, 0x8800, 8) = int_mult((register, 0x40d8, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x40d8, 8), (const, 0x20, 8) | inferred |
| 367 | 0x3c382c | (unique, 0x24100, 8) = (unique, 0x100004ac, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x100004ac, 8), (unique, 0x8800, 8) | exact |
| 368 | 0x3c382c | (unique, 0x100004ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ac, 8) | (unique, 0x23700, 8) | inferred |
| 369 | 0x3c3830 | (unique, 0x100002d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d0, 8) | (unique, 0x23700, 8) | inferred |
| 370 | 0x3c3830 | (unique, 0x10000318, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000318, 4) | (register, 0x40d0, 4) | inferred |
| 371 | 0x3c3834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 372 | 0x3c3834 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 373 | 0x3c3834 | (register, 0x4040, 8) = phi((unique, 0x100002d0, 8), (unique, 0x100002d8, 8)) | (register, 0x4040, 8) | (unique, 0x100002d0, 8), (unique, 0x100002d8, 8) | inferred |
| 374 | 0x3c3834 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 375 | 0x3c3834 | (unique, 0x100000e9, 4) = phi((unique, 0x10000318, 4), (unique, 0x78c00, 4)) | (unique, 0x100000e9, 4) | (unique, 0x10000318, 4), (unique, 0x78c00, 4) | inferred |
| 376 | 0x3c3834 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 377 | 0x3c3834 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 378 | 0x3c3838 | *((unique, 0x100002a8, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (register, 0x4048, 4) | exact |
| 379 | 0x3c3838 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2aa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2aa, 4) | inferred |
| 380 | 0x3c3838 | (unique, 0x10000290, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000290, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 381 | 0x3c3838 | (register, 0x4040, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 382 | 0x3c3838 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 383 | 0x3c3838 | (register, 0x404c, 2) = subpiece((unique, 0x100002c0, 8), (const, 0x0, 4)) | (register, 0x404c, 2) | (unique, 0x100002c0, 8), (const, 0x0, 4) | inferred |
| 384 | 0x3c3838 | (register, 0x404e, 2) = subpiece((unique, 0x100002c8, 8), (const, 0x0, 4)) | (register, 0x404e, 2) | (unique, 0x100002c8, 8), (const, 0x0, 4) | inferred |
| 385 | 0x3c3838 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 386 | 0x3c3838 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002b0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 387 | 0x3c3838 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x100002b8, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 388 | 0x3c3838 | *((unique, 0x100002b0, 8)) = (register, 0x404c, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (register, 0x404c, 2) | exact |
| 389 | 0x3c3838 | *((unique, 0x100002b8, 8)) = (register, 0x404e, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (register, 0x404e, 2) | exact |
| 390 | 0x3c3838 | (unique, 0x100002c0, 8) = int_right((unique, 0x100004b4, 8), (const, 0x20, 4)) | (unique, 0x100002c0, 8) | (unique, 0x100004b4, 8), (const, 0x20, 4) | inferred |
| 391 | 0x3c3838 | (unique, 0x100002c8, 8) = int_right((unique, 0x100004bc, 8), (const, 0x30, 4)) | (unique, 0x100002c8, 8) | (unique, 0x100004bc, 8), (const, 0x30, 4) | inferred |
| 392 | 0x3c3838 | (unique, 0x100004b4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004b4, 8) | (register, 0x4048, 8) | inferred |
| 393 | 0x3c3838 | (unique, 0x100004bc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004bc, 8) | (register, 0x4048, 8) | inferred |
| 394 | 0x3c383c | (unique, 0x78c00, 4) = (unique, 0x100000e9, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x100000e9, 4), (const, 0x1, 4) | exact |
| 395 | 0x3c3840 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 396 | 0x3c3840 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x8800, 8) | exact |
| 397 | 0x3c3844 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 398 | 0x3c3844 | if ((unique, 0x31300, 1)) goto (ram, 0x3c3834, 1) |  | (ram, 0x3c3834, 1), (unique, 0x31300, 1) | inferred |
| 399 | 0x3c3844 | (unique, 0x100002d8, 8) = copy((unique, 0x100004c4, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100004c4, 8) | inferred |
| 400 | 0x3c3844 | (unique, 0x100004c4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004c4, 8) | (register, 0x4040, 8) | inferred |
| 401 | 0x3c3850 | (unique, 0x100004d4, 8) = (unique, 0x100004cc, 8) + (const, 0x250, 8) | (unique, 0x100004d4, 8) | (unique, 0x100004cc, 8), (const, 0x250, 8) | exact |
| 402 | 0x3c3850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x3c3850 | (unique, 0x100004cc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100004cc, 8) | (ram, 0x99a358, 8) | inferred |
| 404 | 0x3c3850 | (unique, 0xc200, 8) = cast((unique, 0x100004d4, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d4, 8) | inferred |
| 405 | 0x3c3854 | (unique, 0x31500, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 406 | 0x3c3854 | if ((unique, 0x31500, 1)) goto (ram, 0x3c3884, 1) |  | (ram, 0x3c3884, 1), (unique, 0x31500, 1) | inferred |
| 407 | 0x3c3854 | (unique, 0x10000308, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8) | inferred |
| 408 | 0x3c385c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 409 | 0x3c385c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 410 | 0x3c385c | (register, 0x40a0, 8) = phi((unique, 0x10000300, 8), (unique, 0x10000308, 8)) | (register, 0x40a0, 8) | (unique, 0x10000300, 8), (unique, 0x10000308, 8) | inferred |
| 411 | 0x3c385c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 412 | 0x3c385c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 413 | 0x3c385c | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 414 | 0x3c3860 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 415 | 0x3c3860 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2c5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2c5, 4) | inferred |
| 416 | 0x3c3868 | (register, 0x40d8, 8) = (register, 0x40d8, 8) - (const, 0x1, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 417 | 0x3c386c | (unique, 0x100004e4, 8) = (unique, 0x100004dc, 8) + (const, 0x250, 8) | (unique, 0x100004e4, 8) | (unique, 0x100004dc, 8), (const, 0x250, 8) | exact |
| 418 | 0x3c386c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x3c386c | (unique, 0x100004dc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100004dc, 8) | (ram, 0x99a358, 8) | inferred |
| 420 | 0x3c386c | (unique, 0xc200, 8) = cast((unique, 0x100004e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e4, 8) | inferred |
| 421 | 0x3c3870 | (unique, 0x31400, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 422 | 0x3c3870 | if ((unique, 0x31400, 1)) goto (ram, 0x3c385c, 1) |  | (ram, 0x3c385c, 1), (unique, 0x31400, 1) | inferred |
| 423 | 0x3c3870 | (unique, 0x10000300, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000300, 8) | (register, 0x40a0, 8) | inferred |
| 424 | 0x3c3880 | (unique, 0x100004a4, 8) = (unique, 0x1000049c, 8) + (const, 0x250, 8) | (unique, 0x100004a4, 8) | (unique, 0x1000049c, 8), (const, 0x250, 8) | exact |
| 425 | 0x3c3880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x3c3880 | (unique, 0x1000049c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000049c, 8) | (ram, 0x99a358, 8) | inferred |
| 427 | 0x3c3880 | (unique, 0xc200, 8) = cast((unique, 0x100004a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a4, 8) | inferred |
| 428 | 0x3c3884 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 429 | 0x3c3884 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 430 | 0x3c3888 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 431 | 0x3c3888 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d1, 4) | inferred |
| 432 | 0x3c388c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 433 | 0x3c38ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 434 | 0x3c38ac | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x3c3514\n0x3c3560"]
    BB1["Block 1\n0x3c3588\n0x3c3588"]
    BB2["Block 2\n0x3c3564\n0x3c3564"]
    BB3["Block 3\n0x3c3568\n0x3c3580"]
    BB4["Block 4\n0x3c358c\n0x3c35a8"]
    BB5["Block 5\n0x3c3618\n0x3c361c"]
    BB6["Block 6\n0x3c35ac\n0x3c35bc"]
    BB7["Block 7\n0x3c35c0\n0x3c35cc"]
    BB8["Block 8\n0x3c3620\n0x3c3624"]
    BB9["Block 9\n0x3c35d0\n0x3c35dc"]
    BB10["Block 10\n0x3c35e0\n0x3c35fc"]
    BB11["Block 11\n0x3c35fc\n0x3c35fc"]
    BB12["Block 12\n0x3c35fc\n0x3c3604"]
    BB13["Block 13\n0x3c3604\n0x3c3604"]
    BB14["Block 14\n0x3c3604\n0x3c3608"]
    BB15["Block 15\n0x3c360c\n0x3c3610"]
    BB16["Block 16\n0x3c3628\n0x3c3638"]
    BB17["Block 17\n0x3c3638\n0x3c3638"]
    BB18["Block 18\n0x3c3638\n0x3c3644"]
    BB19["Block 19\n0x3c3648\n0x3c366c"]
    BB20["Block 20\n0x3c36cc\n0x3c36d4"]
    BB21["Block 21\n0x3c3670\n0x3c3678"]
    BB22["Block 22\n0x3c367c\n0x3c3694"]
    BB23["Block 23\n0x3c3698\n0x3c36b8"]
    BB24["Block 24\n0x3c36bc\n0x3c36c4"]
    BB25["Block 25\n0x3c36d8\n0x3c3740"]
    BB26["Block 26\n0x3c37c4\n0x3c37c8"]
    BB27["Block 27\n0x3c3744\n0x3c3748"]
    BB28["Block 28\n0x3c374c\n0x3c3768"]
    BB29["Block 29\n0x3c376c\n0x3c37ac"]
    BB30["Block 30\n0x3c37b0\n0x3c37bc"]
    BB31["Block 31\n0x3c37cc\n0x3c3824"]
    BB32["Block 32\n0x3c3878\n0x3c3880"]
    BB33["Block 33\n0x3c3828\n0x3c3830"]
    BB34["Block 34\n0x3c3834\n0x3c3844"]
    BB35["Block 35\n0x3c3848\n0x3c3854"]
    BB36["Block 36\n0x3c385c\n0x3c3870"]
    BB37["Block 37\n0x3c3884\n0x3c38ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c3514 | 0x3c3560 | 0 | 2 |
| 1 | 0x3c3588 | 0x3c3588 | 1 | 1 |
| 2 | 0x3c3564 | 0x3c3564 | 1 | 1 |
| 3 | 0x3c3568 | 0x3c3580 | 2 | 2 |
| 4 | 0x3c358c | 0x3c35a8 | 2 | 2 |
| 5 | 0x3c3618 | 0x3c361c | 1 | 1 |
| 6 | 0x3c35ac | 0x3c35bc | 1 | 2 |
| 7 | 0x3c35c0 | 0x3c35cc | 1 | 2 |
| 8 | 0x3c3620 | 0x3c3624 | 2 | 1 |
| 9 | 0x3c35d0 | 0x3c35dc | 1 | 1 |
| 10 | 0x3c35e0 | 0x3c35fc | 2 | 2 |
| 11 | 0x3c35fc | 0x3c35fc | 1 | 1 |
| 12 | 0x3c35fc | 0x3c3604 | 2 | 2 |
| 13 | 0x3c3604 | 0x3c3604 | 1 | 1 |
| 14 | 0x3c3604 | 0x3c3608 | 2 | 2 |
| 15 | 0x3c360c | 0x3c3610 | 1 | 2 |
| 16 | 0x3c3628 | 0x3c3638 | 3 | 2 |
| 17 | 0x3c3638 | 0x3c3638 | 1 | 1 |
| 18 | 0x3c3638 | 0x3c3644 | 2 | 2 |
| 19 | 0x3c3648 | 0x3c366c | 3 | 2 |
| 20 | 0x3c36cc | 0x3c36d4 | 1 | 1 |
| 21 | 0x3c3670 | 0x3c3678 | 1 | 1 |
| 22 | 0x3c367c | 0x3c3694 | 2 | 2 |
| 23 | 0x3c3698 | 0x3c36b8 | 1 | 1 |
| 24 | 0x3c36bc | 0x3c36c4 | 2 | 2 |
| 25 | 0x3c36d8 | 0x3c3740 | 2 | 2 |
| 26 | 0x3c37c4 | 0x3c37c8 | 1 | 1 |
| 27 | 0x3c3744 | 0x3c3748 | 1 | 1 |
| 28 | 0x3c374c | 0x3c3768 | 2 | 2 |
| 29 | 0x3c376c | 0x3c37ac | 1 | 1 |
| 30 | 0x3c37b0 | 0x3c37bc | 2 | 2 |
| 31 | 0x3c37cc | 0x3c3824 | 2 | 2 |
| 32 | 0x3c3878 | 0x3c3880 | 1 | 1 |
| 33 | 0x3c3828 | 0x3c3830 | 1 | 1 |
| 34 | 0x3c3834 | 0x3c3844 | 2 | 2 |
| 35 | 0x3c3848 | 0x3c3854 | 1 | 2 |
| 36 | 0x3c385c | 0x3c3870 | 2 | 2 |
| 37 | 0x3c3884 | 0x3c38ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x3c3514\n0x3c3563"]
    BB1["Block 1\n0x3c3564\n0x3c3567"]
    BB2["Block 2\n0x3c3568\n0x3c3583"]
    BB3["Block 3\n0x3c3584\n0x3c3587"]
    BB4["Block 4\n0x3c3588\n0x3c358b"]
    BB5["Block 5\n0x3c358c\n0x3c35ab"]
    BB6["Block 6\n0x3c35ac\n0x3c35bf"]
    BB7["Block 7\n0x3c35c0\n0x3c35cf"]
    BB8["Block 8\n0x3c35d0\n0x3c35df"]
    BB9["Block 9\n0x3c35e0\n0x3c360b"]
    BB10["Block 10\n0x3c360c\n0x3c3613"]
    BB11["Block 11\n0x3c3614\n0x3c3617"]
    BB12["Block 12\n0x3c3618\n0x3c361f"]
    BB13["Block 13\n0x3c3620\n0x3c3627"]
    BB14["Block 14\n0x3c3628\n0x3c3647"]
    BB15["Block 15\n0x3c3648\n0x3c366f"]
    BB16["Block 16\n0x3c3670\n0x3c367b"]
    BB17["Block 17\n0x3c367c\n0x3c3697"]
    BB18["Block 18\n0x3c3698\n0x3c36bb"]
    BB19["Block 19\n0x3c36bc\n0x3c36c7"]
    BB20["Block 20\n0x3c36c8\n0x3c36cb"]
    BB21["Block 21\n0x3c36cc\n0x3c36d7"]
    BB22["Block 22\n0x3c36d8\n0x3c3743"]
    BB23["Block 23\n0x3c3744\n0x3c374b"]
    BB24["Block 24\n0x3c374c\n0x3c376b"]
    BB25["Block 25\n0x3c376c\n0x3c37af"]
    BB26["Block 26\n0x3c37b0\n0x3c37bf"]
    BB27["Block 27\n0x3c37c0\n0x3c37c3"]
    BB28["Block 28\n0x3c37c4\n0x3c37cb"]
    BB29["Block 29\n0x3c37cc\n0x3c3827"]
    BB30["Block 30\n0x3c3828\n0x3c3833"]
    BB31["Block 31\n0x3c3834\n0x3c3847"]
    BB32["Block 32\n0x3c3848\n0x3c3857"]
    BB33["Block 33\n0x3c3858\n0x3c385b"]
    BB34["Block 34\n0x3c385c\n0x3c3873"]
    BB35["Block 35\n0x3c3874\n0x3c3877"]
    BB36["Block 36\n0x3c3878\n0x3c3883"]
    BB37["Block 37\n0x3c3884\n0x3c38af"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB24
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c3514 | 0x3c3563 | 20 |
| 1 | 0x3c3564 | 0x3c3567 | 1 |
| 2 | 0x3c3568 | 0x3c3583 | 7 |
| 3 | 0x3c3584 | 0x3c3587 | 1 |
| 4 | 0x3c3588 | 0x3c358b | 1 |
| 5 | 0x3c358c | 0x3c35ab | 8 |
| 6 | 0x3c35ac | 0x3c35bf | 5 |
| 7 | 0x3c35c0 | 0x3c35cf | 4 |
| 8 | 0x3c35d0 | 0x3c35df | 4 |
| 9 | 0x3c35e0 | 0x3c360b | 11 |
| 10 | 0x3c360c | 0x3c3613 | 2 |
| 11 | 0x3c3614 | 0x3c3617 | 1 |
| 12 | 0x3c3618 | 0x3c361f | 2 |
| 13 | 0x3c3620 | 0x3c3627 | 2 |
| 14 | 0x3c3628 | 0x3c3647 | 8 |
| 15 | 0x3c3648 | 0x3c366f | 10 |
| 16 | 0x3c3670 | 0x3c367b | 3 |
| 17 | 0x3c367c | 0x3c3697 | 7 |
| 18 | 0x3c3698 | 0x3c36bb | 9 |
| 19 | 0x3c36bc | 0x3c36c7 | 3 |
| 20 | 0x3c36c8 | 0x3c36cb | 1 |
| 21 | 0x3c36cc | 0x3c36d7 | 3 |
| 22 | 0x3c36d8 | 0x3c3743 | 27 |
| 23 | 0x3c3744 | 0x3c374b | 2 |
| 24 | 0x3c374c | 0x3c376b | 8 |
| 25 | 0x3c376c | 0x3c37af | 17 |
| 26 | 0x3c37b0 | 0x3c37bf | 4 |
| 27 | 0x3c37c0 | 0x3c37c3 | 1 |
| 28 | 0x3c37c4 | 0x3c37cb | 2 |
| 29 | 0x3c37cc | 0x3c3827 | 23 |
| 30 | 0x3c3828 | 0x3c3833 | 3 |
| 31 | 0x3c3834 | 0x3c3847 | 5 |
| 32 | 0x3c3848 | 0x3c3857 | 4 |
| 33 | 0x3c3858 | 0x3c385b | 1 |
| 34 | 0x3c385c | 0x3c3873 | 6 |
| 35 | 0x3c3874 | 0x3c3877 | 1 |
| 36 | 0x3c3878 | 0x3c3883 | 3 |
| 37 | 0x3c3884 | 0x3c38af | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 14 | 15 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 19 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 25 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 31 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buildMesh | RpBuildMesh * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327280, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3c39f8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (ram, 0x3c39f8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x100003fc, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000414, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3c3d90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3c3d90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0x100002b0, 8) |
| global_write | addr: (unique, 0x100002b8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpBuildMeshGenerateTriStrip["RpBuildMeshGenerateTriStrip"]
    None_callee[""]
    RpBuildMeshGenerateTriStrip --->|"indirect"| None_callee
    qsort_callee["qsort"]
    RpBuildMeshGenerateTriStrip -->|"call"| qsort_callee
    None_callee[""]
    RpBuildMeshGenerateTriStrip --->|"indirect"| None_callee
    _rpTriStripMeshCreate_callee["_rpTriStripMeshCreate"]
    RpBuildMeshGenerateTriStrip -->|"call"| _rpTriStripMeshCreate_callee
    None_callee[""]
    RpBuildMeshGenerateTriStrip --->|"indirect"| None_callee
    _rpTriStripMeshCreate_callee["_rpTriStripMeshCreate"]
    RpBuildMeshGenerateTriStrip -->|"call"| _rpTriStripMeshCreate_callee
    None_callee[""]
    RpBuildMeshGenerateTriStrip --->|"indirect"| None_callee
    None_callee[""]
    RpBuildMeshGenerateTriStrip --->|"indirect"| None_callee
    _rpTriStripMeshCreateOutput_callee["_rpTriStripMeshCreateOutput"]
    RpBuildMeshGenerateTriStrip -->|"call"| _rpTriStripMeshCreateOutput_callee
    _rpTriStripMeshCreateOutput_callee["_rpTriStripMeshCreateOutput"]
    RpBuildMeshGenerateTriStrip -->|"call"| _rpTriStripMeshCreateOutput_callee
    None_callee[""]
    RpBuildMeshGenerateTriStrip --->|"indirect"| None_callee
    None_callee[""]
    RpBuildMeshGenerateTriStrip --->|"indirect"| None_callee
    None_callee[""]
    RpBuildMeshGenerateTriStrip --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3554` | Yes | No |  |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x3c359c` | No | Yes | qsort |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3658` | Yes | No |  |
| `_rpTriStripMeshCreate` | `—` | `0x3c39f8` | `0x3c36a0` | No | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3c36ac` | Yes | No |  |
| `_rpTriStripMeshCreate` | `—` | `0x3c39f8` | `0x3c36e0` | No | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3c36f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3718` | Yes | No |  |
| `_rpTriStripMeshCreateOutput` | `—` | `0x3c3d90` | `0x3c378c` | No | No |  |
| `_rpTriStripMeshCreateOutput` | `—` | `0x3c3d90` | `0x3c37ec` | No | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3c381c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3860` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c3888` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b238` | — | — | INDIRECTION | No | Yes |
| `0x899340` | — | — | DATA | No | Yes |
