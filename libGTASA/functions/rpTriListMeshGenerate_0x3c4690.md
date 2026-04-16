# Function: `_rpTriListMeshGenerate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c4690` |
| **Signature** | `RpMeshHeader * _rpTriListMeshGenerate(RpBuildMesh * buildMesh, void * data)` |
| **Return Type** | `RpMeshHeader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x3c4690` .. `0x3c4967` |

## Function Metadata

**Comment:**

bameshop.cpp:4644
DWARF DIE: 1c437f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c4690
 * Signature: RpMeshHeader * _rpTriListMeshGenerate(RpBuildMesh * buildMesh, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: _rpMeshHeaderCreate @ 0x32e1f0 | (global)
 * CALLEE: _rpMeshHeaderForAllMeshes @ 0x325930 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: long | long
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: void * | void
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* bameshop.cpp:4644
   DWARF DIE: 1c437f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMeshHeader * _rpTriListMeshGenerate(RpBuildMesh *buildMesh,void *data)

{
  RwUInt16 RVar1;
  RwUInt32 size;
  long *plVar2;
  long *__base;
  RpMeshHeader *meshHeader;
  size_t __nmemb;
  uint uVar3;
  RpMeshHeader *pRVar4;
  RpMeshHeader *pRVar5;
  long lVar6;
  long lVar7;
  undefined2 *puVar8;
  ulong uVar9;
  u_native uVar10;
  undefined2 *puVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  RwError local_48;
  
                    /* Unresolved local var: RpBuildMeshTriangle * * triPointers@[???] */
  __base = (long *)(**(code **)((long)RwEngineInstance + 0x248))
                             ((ulong)buildMesh->numTriangles << 3);
  if (__base == (long *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_48.pluginID = 0;
    local_48.errorCode = _rwerror(-0x7fffffed,(ulong)buildMesh->numTriangles << 3);
    RwErrorSet(&local_48);
    return (RpMeshHeader *)0x0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 numMats@[???]
                       Unresolved local var: RpMeshHeader * result@[???]
                       Unresolved local var: RpMesh * meshEl@[???]
                       Unresolved local var: RxVertexIndex * meshTriInds@[???]
                       Unresolved local var: RwUInt32 meshSize@[???] */
  if (buildMesh->numTriangles == 0) {
    __nmemb = 0;
  }
  else {
    uVar3 = 0;
    do {
      __base[uVar3] = (long)(buildMesh->meshTriangles + uVar3);
      __nmemb = (size_t)buildMesh->numTriangles;
      uVar3 = uVar3 + 1;
    } while (uVar3 < buildMesh->numTriangles);
  }
  qsort(__base,__nmemb,8,SortPolygons);
  uVar3 = buildMesh->numTriangles;
  if (uVar3 < 2) {
    uVar16 = 1;
    goto LAB_003c47e8;
  }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpMaterial * lastMat@[???] */
  uVar9 = (ulong)uVar3 - 1;
  lVar6 = *(long *)(*__base + 8);
  if (uVar9 < 2) {
LAB_003c47c0:
    uVar9 = 1;
    uVar16 = 1;
  }
  else {
    lVar12 = uVar9 - (~uVar3 & 1);
    if (lVar12 == 0) goto LAB_003c47c0;
    iVar14 = 0;
    uVar9 = lVar12 + 1;
    iVar15 = 1;
    plVar2 = __base;
    do {
      lVar12 = lVar12 + -2;
      lVar7 = *(long *)(plVar2[2] + 8);
      if (*(long *)(plVar2[1] + 8) != lVar6) {
        iVar15 = iVar15 + 1;
      }
      if (lVar7 != *(long *)(plVar2[1] + 8)) {
        iVar14 = iVar14 + 1;
      }
      lVar6 = lVar7;
      plVar2 = plVar2 + 2;
    } while (lVar12 != 0);
    uVar16 = iVar14 + iVar15;
    if ((~uVar3 & 1) == 0) goto LAB_003c47e8;
  }
  do {
    plVar2 = __base + uVar9;
    uVar9 = uVar9 + 1;
    if (*(long *)(*plVar2 + 8) != lVar6) {
      uVar16 = uVar16 + 1;
    }
    lVar6 = *(long *)(*plVar2 + 8);
  } while (uVar9 < uVar3);
LAB_003c47e8:
  size = (uVar16 << 5 | 0x18) + uVar3 * 6;
  meshHeader = _rpMeshHeaderCreate(size);
  if (meshHeader == (RpMeshHeader *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x250))(__base);
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_48.pluginID = 0;
    local_48.errorCode = _rwerror(-0x7fffffed,(ulong)size);
    RwErrorSet(&local_48);
  }
  else {
    meshHeader->flags = 0;
    meshHeader->numMeshes = 1;
    lVar6 = (long)meshModule.globalsOffset;
    RVar1 = *(RwUInt16 *)((long)RwEngineInstance + lVar6);
    meshHeader->firstMeshOffset = 0;
    meshHeader->serialNum = RVar1;
    meshHeader->totalIndicesInMesh = buildMesh->numTriangles * 3;
    *(short *)((long)RwEngineInstance + lVar6) = *(short *)((long)RwEngineInstance + lVar6) + 1;
    meshHeader[1].totalIndicesInMesh = 0;
    uVar10 = *(u_native *)(*__base + 8);
    puVar8 = (undefined2 *)((long)(meshHeader + 1) + (ulong)uVar16 * 0x20);
    *(undefined2 **)(meshHeader + 1) = puVar8;
    meshHeader[1].indexBuffer = uVar10;
    pRVar4 = meshHeader + 1;
    uVar3 = 0;
    do {
      puVar11 = (undefined2 *)__base[uVar3];
      pRVar5 = pRVar4;
      if (*(u_native *)(puVar11 + 4) != pRVar4->indexBuffer) {
        *(undefined4 *)&pRVar4[1].indexBuffer = 0;
        uVar13 = *(undefined8 *)(__base[uVar3] + 8);
        pRVar5 = (RpMeshHeader *)&pRVar4[1].totalIndicesInMesh;
        *(undefined2 **)pRVar5 = puVar8;
        pRVar4[2].flags = (int)uVar13;
        pRVar4[2].numMeshes = (short)((ulong)uVar13 >> 0x20);
        pRVar4[2].serialNum = (short)((ulong)uVar13 >> 0x30);
        meshHeader->numMeshes = meshHeader->numMeshes + 1;
        puVar11 = (undefined2 *)__base[uVar3];
      }
      *puVar8 = *puVar11;
      uVar16 = uVar3 + 1;
      puVar8[1] = *(undefined2 *)(__base[uVar3] + 2);
      puVar8[2] = *(undefined2 *)(__base[uVar3] + 4);
      puVar8 = puVar8 + 3;
      pRVar5->totalIndicesInMesh = pRVar5->totalIndicesInMesh + 3;
      pRVar4 = pRVar5;
      uVar3 = uVar16;
    } while (uVar16 < buildMesh->numTriangles);
    _rpMeshHeaderForAllMeshes(meshHeader,SortPolygonsInTriListMesh,(void *)0x0);
    (**(code **)((long)RwEngineInstance + 0x250))(__base);
  }
  return meshHeader;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c46b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3c46b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3c46b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c46bc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 4 | `0x3c46c0` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x248, 8)` | Integer addition |
| 5 | `0x3c46c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3c46c0` | **CAST** | `(unique, 0x100002c7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x3c46c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 8 | `0x3c46c4` | **CALLIND** | `(unique, 0x100002d7, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x3c46c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c46c4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c46c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 12 | `0x3c46cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3c46cc` | **CBRANCH** | `` | `(ram, 0x3c46fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c46d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x3c46d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c46d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x3c46d4` | **CBRANCH** | `` | `(ram, 0x3c4728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c46d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x3c46dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3c46dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3c46dc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3c46dc` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3c46dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c46e0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3c46e0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3c46e4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x3c46e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002df, 8)` | Store value to memory address |
| 28 | `0x3c46e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c46e4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c46e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3c46e4` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 32 | `0x3c46e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x3c46e8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3c46e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c46ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x3c46f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 37 | `0x3c46f4` | **CBRANCH** | `` | `(ram, 0x3c46dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3c46fc` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x3c4700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3c4700` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3c4700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c470c` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 43 | `0x3c4710` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x3c4710` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3c4710` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3c4710` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3c4718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c471c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x3c471c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3c471c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3c471c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c471c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c4728` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x3c472c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3c472c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3c472c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3c473c` | **CALL** | `` | `(ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 58 | `0x3c473c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c473c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c473c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x3c38b0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3c4740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x3c4740` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3c4740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3c4744` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 65 | `0x3c4748` | **CBRANCH** | `` | `(ram, 0x3c47b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3c474c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 67 | `0x3c4750` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 68 | `0x3c4754` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 69 | `0x3c4758` | **INT_ADD** | `(unique, 0x100002e7, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 70 | `0x3c4758` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x3c4758` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 72 | `0x3c475c` | **CBRANCH** | `` | `(ram, 0x3c47c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3c4760` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 74 | `0x3c4764` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x3c4764` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3c4768` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer subtraction |
| 77 | `0x3c476c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x3c476c` | **CBRANCH** | `` | `(ram, 0x3c47c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3c4770` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x3c4774` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x3c4778` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100000a6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3c477c` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x3c477c` | **COPY** | `(unique, 0x1000029f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 84 | `0x3c477c` | **COPY** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x3c4780` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x3c4780` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 87 | `0x3c4780` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000029f, 8), (unique, 0x100002a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3c4780` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3c4780` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3c4780` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3c4780` | **MULTIEQUAL** | `(unique, 0x100000a6, 8)` | `(unique, 0x100002b7, 8), (unique, 0x100002bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3c4780` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3c4788` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 94 | `0x3c4790` | **INT_ADD** | `(unique, 0x100002ef, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 95 | `0x3c4790` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3c4790` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 97 | `0x3c4794` | **INT_ADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Integer addition |
| 98 | `0x3c4794` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3c4794` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 100 | `0x3c4798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 101 | `0x3c479c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3c479c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x3c479c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4078, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3c47a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4080, 8)` | Integer inequality comparison (!=) |
| 105 | `0x3c47a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3c47a4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x3c47a4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4068, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3c47a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x3c47a8` | **CBRANCH** | `` | `(ram, 0x3c4780, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3c47a8` | **COPY** | `(unique, 0x100002a7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 111 | `0x3c47a8` | **COPY** | `(unique, 0x100002bf, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 112 | `0x3c47ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | Integer addition |
| 113 | `0x3c47b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x3c47b0` | **CBRANCH** | `` | `(ram, 0x3c47c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3c47b8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 116 | `0x3c47bc` | **BRANCH** | `` | `(ram, 0x3c47e8, 1)` | Unconditional jump to target address |
| 117 | `0x3c47c0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 118 | `0x3c47c4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 119 | `0x3c47c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x3c47c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002a7, 8), (unique, 0x10000297, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3c47c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3c47c8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3c47c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3c47cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 125 | `0x3c47d0` | **INT_ADD** | `(unique, 0x100002ff, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 126 | `0x3c47d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x3c47d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ff, 8)` | Type cast without changing bit representation |
| 128 | `0x3c47d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 129 | `0x3c47d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3c47d8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 131 | `0x3c47d8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40c0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3c47dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 133 | `0x3c47e4` | **CBRANCH** | `` | `(ram, 0x3c47c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3c47e4` | **COPY** | `(unique, 0x10000297, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 135 | `0x3c47e8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x34700, 4), (register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3c47ec` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000009a, 4), (const, 0x18, 4)` | Bitwise OR |
| 137 | `0x3c47ec` | **INT_LEFT** | `(unique, 0x1000009a, 4)` | `(register, 0x40c0, 4), (const, 0x5, 4)` | Left bit shift |
| 138 | `0x3c47f4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer multiplication |
| 139 | `0x3c47f4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x28400, 4), (unique, 0x51200, 4)` | Integer addition |
| 140 | `0x3c47fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1f0, 8), (unique, 0x51400, 4)` | Direct function call |
| 141 | `0x3c47fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3c47fc` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3c4804` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 144 | `0x3c4804` | **CBRANCH** | `` | `(ram, 0x3c491c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3c4808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x3c4808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3c4808` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3c4808` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3c4818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 150 | `0x3c4818` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3c4818` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3c4818` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3c4820` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x3c4824` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x3c4828` | **INT_ADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (register, 0x4048, 8)` | Integer addition |
| 156 | `0x3c4828` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 157 | `0x3c4828` | **CAST** | `(unique, 0x10000317, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 158 | `0x3c4828` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 159 | `0x3c482c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x3c482c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3c482c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3c482c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3c4830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 164 | `0x3c4830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3c4830` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3c4830` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3c4834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x3c4834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3c4838` | **INT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 170 | `0x3c483c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b6, 4)` | Store value to memory address |
| 171 | `0x3c483c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3c483c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3c483c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3c4844` | **INT_ADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (register, 0x4048, 8)` | Integer addition |
| 175 | `0x3c4844` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 176 | `0x3c4844` | **CAST** | `(unique, 0x10000327, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 177 | `0x3c4844` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 178 | `0x3c4848` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 179 | `0x3c484c` | **INT_ADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (register, 0x4048, 8)` | Integer addition |
| 180 | `0x3c484c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 181 | `0x3c484c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3c484c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3c484c` | **CAST** | `(unique, 0x10000337, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 184 | `0x3c484c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000033f, 8)` | Type cast without changing bit representation |
| 185 | `0x3c4850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x3c4850` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3c4850` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3c4850` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3c4850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3c4854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 191 | `0x3c4858` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x3c485c` | **INT_ADD** | `(unique, 0x10000347, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 193 | `0x3c485c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x3c485c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 195 | `0x3c4860` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3c4864` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer multiplication |
| 197 | `0x3c4864` | **INT_ADD** | `(unique, 0x10000357, 8)` | `(unique, 0x1000034f, 8), (unique, 0x8800, 8)` | Integer addition |
| 198 | `0x3c4864` | **CAST** | `(unique, 0x1000034f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 199 | `0x3c4864` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 200 | `0x3c4868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 201 | `0x3c4868` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3c4868` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3c4868` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3c4868` | **CAST** | `(unique, 0x1000035f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 205 | `0x3c486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 206 | `0x3c486c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3c486c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3c486c` | **PTRADD** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3c486c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3c486c` | **COPY** | `(unique, 0x1000027f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 211 | `0x3c486c` | **COPY** | `(unique, 0x100002af, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 212 | `0x3c4870` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 213 | `0x3c4870` | **LOAD** | `(unique, 0x10000367, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 214 | `0x3c4870` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000027f, 8), (unique, 0x10000287, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3c4870` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3c4870` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3c4870` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3c4870` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3c4870` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3c4870` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000367, 8)` | Type cast without changing bit representation |
| 221 | `0x3c4874` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x3c4874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3c4878` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x3c4878` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x3c4878` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 226 | `0x3c4878` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x3c487c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8)` | Load value from memory address |
| 228 | `0x3c487c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3c487c` | **CAST** | `(unique, 0x1000036f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 230 | `0x3c4880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer inequality comparison (!=) |
| 231 | `0x3c4884` | **CBRANCH** | `` | `(ram, 0x3c48b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x3c4884` | **COPY** | `(unique, 0x10000277, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 233 | `0x3c4888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0x0, 4)` | Store value to memory address |
| 234 | `0x3c4888` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3c4888` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3c4888` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3c4888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3c4888` | **CAST** | `(unique, 0x10000377, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 239 | `0x3c4890` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 240 | `0x3c4890` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x3c4894` | **INT_ADD** | `(unique, 0x1000037f, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer addition |
| 242 | `0x3c4894` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x3c4894` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 244 | `0x3c4898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8), (register, 0x4048, 8)` | Store value to memory address |
| 245 | `0x3c4898` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3c4898` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3c4898` | **PTRADD** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3c4898` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3c4898` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000387, 8)` | Type cast without changing bit representation |
| 250 | `0x3c4898` | **CAST** | `(unique, 0x1000038f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 251 | `0x3c489c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x4060, 4)` | Store value to memory address |
| 252 | `0x3c489c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3c489c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3c489c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x3c489c` | **SUBPIECE** | `(register, 0x4064, 2)` | `(unique, 0x10000267, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x3c489c` | **SUBPIECE** | `(register, 0x4066, 2)` | `(unique, 0x1000026f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x3c489c` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3c489c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3c489c` | **PTRADD** | `(unique, 0x10000247, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3c489c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3c489c` | **PTRADD** | `(unique, 0x10000257, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3c489c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3c489c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8), (register, 0x4064, 2)` | Store value to memory address |
| 264 | `0x3c489c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8), (register, 0x4066, 2)` | Store value to memory address |
| 265 | `0x3c489c` | **INT_RIGHT** | `(unique, 0x10000267, 8)` | `(unique, 0x10000397, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x3c489c` | **INT_RIGHT** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000039f, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 267 | `0x3c489c` | **CAST** | `(unique, 0x10000397, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 268 | `0x3c489c` | **CAST** | `(unique, 0x1000039f, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 269 | `0x3c48a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 270 | `0x3c48a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3c48a4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 272 | `0x3c48a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 273 | `0x3c48a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3c48a8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3c48a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3c48ac` | **LOAD** | `(unique, 0x100003a7, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 277 | `0x3c48ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3c48ac` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100003a7, 8)` | Type cast without changing bit representation |
| 279 | `0x3c48b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 280 | `0x3c48b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000277, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3c48b0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3c48b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3c48b0` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3c48b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 285 | `0x3c48b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3c48b4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3c48bc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 288 | `0x3c48bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3c48c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 290 | `0x3c48c4` | **INT_ADD** | `(unique, 0x100003af, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer addition |
| 291 | `0x3c48c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 292 | `0x3c48c4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| 293 | `0x3c48c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 294 | `0x3c48c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3c48c8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3c48c8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x3c48cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 298 | `0x3c48cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x3c48d0` | **INT_ADD** | `(unique, 0x100003b7, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 300 | `0x3c48d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 301 | `0x3c48d0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003b7, 8)` | Type cast without changing bit representation |
| 302 | `0x3c48d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 303 | `0x3c48d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3c48d4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3c48d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3c48d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x3c48d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3c48dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3c48e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 310 | `0x3c48e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 311 | `0x3c48e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3c48e4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3c48e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3c48e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x3c48e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3c48ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 317 | `0x3c48f0` | **CBRANCH** | `` | `(ram, 0x3c4870, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3c48f0` | **COPY** | `(unique, 0x10000287, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 319 | `0x3c48f0` | **COPY** | `(unique, 0x100002b3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 320 | `0x3c4904` | **CALL** | `` | `(ram, 0x325930, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8), (...` | Direct function call |
| 321 | `0x3c4904` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3c4904` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3c4904` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x3c4968, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3c4910` | **INT_ADD** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003bf, 8), (const, 0x250, 8)` | Integer addition |
| 325 | `0x3c4910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x3c4910` | **CAST** | `(unique, 0x100003bf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 327 | `0x3c4910` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c7, 8)` | Type cast without changing bit representation |
| 328 | `0x3c4914` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 329 | `0x3c4914` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3c4914` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3c4918` | **BRANCH** | `` | `(ram, 0x3c494c, 1)` | Unconditional jump to target address |
| 332 | `0x3c4924` | **INT_ADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x250, 8)` | Integer addition |
| 333 | `0x3c4924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x3c4924` | **CAST** | `(unique, 0x10000307, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 335 | `0x3c4924` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000030f, 8)` | Type cast without changing bit representation |
| 336 | `0x3c4928` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 337 | `0x3c4928` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3c4928` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3c4934` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 340 | `0x3c4938` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 341 | `0x3c493c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 342 | `0x3c493c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3c493c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3c493c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3c4944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3c4948` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 347 | `0x3c4948` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3c4948` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3c4948` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3c4948` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3c494c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 352 | `0x3c494c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3c494c` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3c494c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 355 | `0x3c4964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 356 | `0x3c4964` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 357 | `0x3c4964` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 358 | `0x3c4964` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 359 | `0x3c4964` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 360 | `0x3c4964` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar8 | (unique, 0x23700, 8) | ? | — | 1122 | 1619 | 497 |
| puVar8 | (unique, 0x24100, 8) | ? | — | 347 | 1673 | 1326 |
| puVar8 | (register, 0x4048, 8) | ? | — | 383 | 1619 | 1236 |
| lVar7 | (register, 0x4048, 8) | ? | — | 183 | 1650 | 1467 |
| lVar6 | (unique, 0x10000297, 8) | ? | — | 1124 | 1648 | 524 |
| lVar6 | (unique, 0x1000029f, 8) | ? | — | 1125 | 1649 | 524 |
| lVar6 | (unique, 0x100002a7, 8) | ? | — | 1124 | 1650 | 526 |
| lVar6 | (register, 0x4048, 8) | ? | — | 188 | 1125 | 937 |
| lVar6 | (register, 0x4048, 8) | ? | — | 575 | 1124 | 549 |
| lVar6 | (register, 0x4048, 8) | ? | — | 138 | 1649 | 1511 |
| lVar6 | (register, 0x4048, 8) | ? | — | 274 | 321 | 47 |
| pRVar5 | (unique, 0x10000277, 8) | ? | — | 1103 | 1644 | 541 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 1103 | 1646 | 543 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 1103 | 1680 | 577 |
| lVar12 | (register, 0x4060, 8) | ? | — | 172 | 1202 | 1030 |
| lVar12 | (register, 0x4060, 8) | ? | — | 145 | 1202 | 1057 |
| lVar12 | (register, 0x4060, 8) | ? | — | 172 | 1202 | 1030 |
| puVar11 | (register, 0x4058, 8) | ? | — | 405 | 1178 | 773 |
| puVar11 | (register, 0x4058, 8) | ? | — | 1178 | 1675 | 497 |
| puVar11 | (register, 0x4058, 8) | ? | — | 1178 | 1683 | 505 |
| uVar10 | (register, 0x4058, 8) | ? | — | 330 | 349 | 19 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 153 | 1150 | 997 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 565 | 1150 | 585 |
| uVar9 | (register, 0x4050, 8) | ? | — | 126 | 145 | 19 |
| uVar9 | (register, 0x4050, 8) | ? | — | 565 | 1586 | 1021 |
| uVar9 | (register, 0x4050, 8) | ? | — | 598 | 1150 | 552 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 419 | 1652 | 1233 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 219 | 1331 | 1112 |
| uVar16 | (unique, 0x34700, 4) | ? | — | 795 | 1331 | 536 |
| uVar16 | (unique, 0x34700, 4) | ? | — | 584 | 795 | 211 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 328 | 1339 | 1011 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 584 | 1330 | 746 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 1330 | 1334 | 4 |
| uVar16 | (register, 0x40c0, 4) | ? | — | 1331 | 1332 | 1 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 219 | 1326 | 1107 |
| iVar15 | (unique, 0x34700, 4) | ? | — | 197 | 794 | 597 |
| iVar15 | (register, 0x4078, 4) | ? | — | 197 | 1326 | 1129 |
| iVar15 | (register, 0x4078, 4) | ? | — | 1326 | 1327 | 1 |
| iVar14 | (unique, 0x34700, 4) | ? | — | 219 | 1321 | 1102 |
| iVar14 | (unique, 0x34700, 4) | ? | — | 212 | 790 | 578 |
| iVar14 | (register, 0x4068, 4) | ? | — | 212 | 1321 | 1109 |
| iVar14 | (register, 0x4068, 4) | ? | — | 1320 | 1321 | 1 |
| uVar13 | (register, 0x4060, 8) | ? | — | 380 | 1682 | 1302 |
| buildMesh | (register, 0x4000, 8) | ? | — | 1575 | 1615 | 40 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| __base | (register, 0x4000, 8) | ? | — | 48 | 1657 | 1609 |
| plVar2 | (unique, 0xe300, 8) | ? | — | 561 | 1586 | 1025 |
| plVar2 | (unique, 0x100000a6, 8) | ? | — | 1386 | 1585 | 199 |
| plVar2 | (unique, 0x100002b7, 8) | ? | — | 1386 | 1653 | 267 |
| plVar2 | (unique, 0x100002bf, 8) | ? | — | 1386 | 1654 | 268 |
| local_48 | (register, 0x4000, 4) | ? | — | 545 | 1408 | 863 |
| local_48 | (register, 0x4000, 4) | ? | — | 615 | 1403 | 788 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1403 | 1403 | 0 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1408 | 1408 | 0 |
| size | (unique, 0x51400, 4) | ? | — | 252 | 540 | 288 |
| RVar1 | (unique, 0x4a900, 2) | ? | — | 281 | 288 | 7 |
| pRVar4 | (unique, 0x1000027f, 8) | ? | — | 1104 | 1645 | 541 |
| pRVar4 | (unique, 0x10000287, 8) | ? | — | 1104 | 1646 | 542 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 1104 | 1644 | 540 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 81 | 1312 | 1231 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 110 | 249 | 139 |
| uVar3 | (unique, 0x100002af, 4) | ? | — | 1347 | 1651 | 304 |
| uVar3 | (unique, 0x100002b3, 4) | ? | — | 1347 | 1652 | 305 |
| uVar3 | (register, 0x4040, 4) | ? | — | 59 | 1312 | 1253 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1311 | 1312 | 1 |
| uVar3 | (register, 0x4050, 4) | ? | — | 350 | 1630 | 1280 |
| __nmemb | (register, 0x4008, 8) | ? | — | 108 | 1048 | 940 |
| __nmemb | (register, 0x4008, 8) | ? | — | 602 | 1048 | 446 |
| __nmemb | (register, 0x4008, 8) | ? | — | 77 | 1048 | 971 |
| meshHeader | (register, 0x4000, 8) | ? | — | 256 | 1609 | 1353 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buildMesh | RpBuildMesh * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| buildMesh | RpBuildMesh * | (register, 0x4000, 8) |
| __base | long * | (register, 0x4000, 8) |
| meshHeader | RpMeshHeader * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar8 | (register, 0x4048, 8) | 0x3c4870 | STORE@0x3c4898, STORE@0x3c48b4, PTRADD@0x3c48c8, PTRADD@0x3c48d4, PTRADD@0x3c48dc |
| lVar6 | (register, 0x4048, 8) | 0x3c4780 | INT_NOTEQUAL@0x3c4798 |
| lVar6 | (register, 0x4048, 8) | 0x3c47c8 | INT_NOTEQUAL@0x3c47d4 |
| pRVar5 | (register, 0x4040, 8) | 0x3c48b0 | PTRSUB@0x3c48d8, PTRSUB@0x3c48e4, COPY@0x3c48f0 |
| lVar12 | (register, 0x4060, 8) | 0x3c4780 | INT_ADD@0x3c4788 |
| puVar11 | (register, 0x4058, 8) | 0x3c48b0 | LOAD@0x3c48b0 |
| uVar9 | (register, 0x4050, 8) | 0x3c47c8 | PTRADD@0x3c47c8, INT_ADD@0x3c47cc |
| uVar16 | (unique, 0x34700, 4) | 0x3c47d8 | MULTIEQUAL@0x3c47c8, MULTIEQUAL@0x3c47e8 |
| uVar16 | (register, 0x40c0, 4) | 0x3c47e8 | INT_LEFT@0x3c47ec, INT_ZEXT@0x3c4858 |
| uVar16 | (register, 0x40c0, 4) | 0x3c47c8 | INT_ADD@0x3c47d8, MULTIEQUAL@0x3c47d8 |
| iVar15 | (unique, 0x34700, 4) | 0x3c479c | MULTIEQUAL@0x3c4780, INT_ADD@0x3c47ac |
| iVar15 | (register, 0x4078, 4) | 0x3c4780 | INT_ADD@0x3c479c, MULTIEQUAL@0x3c479c |
| iVar14 | (unique, 0x34700, 4) | 0x3c47a4 | MULTIEQUAL@0x3c4780, INT_ADD@0x3c47ac |
| iVar14 | (register, 0x4068, 4) | 0x3c4780 | INT_ADD@0x3c47a4, MULTIEQUAL@0x3c47a4 |
| plVar2 | (unique, 0x100000a6, 8) | 0x3c4780 | PTRADD@0x3c4778, PTRADD@0x3c4780 |
| pRVar4 | (register, 0x4040, 8) | 0x3c4870 | PTRSUB@0x3c4874, COPY@0x3c4884, PTRADD@0x3c4888, PTRADD@0x3c4898, PTRADD@0x3c489c, PTRA... |
| uVar3 | (register, 0x4040, 4) | 0x3c46dc | INT_ZEXT@0x3c46e0, INT_ZEXT@0x3c46e4, INT_ADD@0x3c46ec |
| uVar3 | (register, 0x4050, 4) | 0x3c4870 | INT_ZEXT@0x3c4870, INT_ZEXT@0x3c4878, INT_ZEXT@0x3c4878, INT_ZEXT@0x3c4878, INT_ADD@0x3... |
| __nmemb | (register, 0x4008, 8) | 0x3c472c | CALL@0x3c473c |

### SSA Def-Use Graph

Nodes: 70 | Edges: 218

## Decompiler AST

Nodes: 752 | Edges: 751

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c4690 | — |
| block_1 | BlockNode | B1 | 0x3c46fc | — |
| block_2 | BlockNode | B2 | 0x3c46d0 | — |
| block_3 | BlockNode | B3 | 0x3c4728 | — |
| block_4 | BlockNode | B4 | 0x3c46d8 | — |
| block_5 | BlockNode | B5 | 0x3c46dc | — |
| block_6 | BlockNode | B6 | 0x3c472c | — |
| block_7 | BlockNode | B7 | 0x3c47b8 | — |
| block_8 | BlockNode | B8 | 0x3c474c | — |
| block_9 | BlockNode | B9 | 0x3c4760 | — |
| block_10 | BlockNode | B10 | 0x3c47c0 | — |
| block_11 | BlockNode | B11 | 0x3c4770 | — |
| block_12 | BlockNode | B12 | 0x3c4780 | — |
| block_13 | BlockNode | B13 | 0x3c479c | — |
| block_14 | BlockNode | B14 | 0x3c479c | — |
| block_15 | BlockNode | B15 | 0x3c47a4 | — |
| block_16 | BlockNode | B16 | 0x3c47a4 | — |
| block_17 | BlockNode | B17 | 0x3c47ac | — |
| block_18 | BlockNode | B18 | 0x3c47c8 | — |
| block_19 | BlockNode | B19 | 0x3c47d8 | — |
| block_20 | BlockNode | B20 | 0x3c47d8 | — |
| block_21 | BlockNode | B21 | 0x3c47e8 | — |
| block_22 | BlockNode | B22 | 0x3c491c | — |
| block_23 | BlockNode | B23 | 0x3c4808 | — |
| block_24 | BlockNode | B24 | 0x3c4870 | — |
| block_25 | BlockNode | B25 | 0x3c4888 | — |
| block_26 | BlockNode | B26 | 0x3c48b0 | — |
| block_27 | BlockNode | B27 | 0x3c48f4 | — |
| block_28 | BlockNode | B28 | 0x3c494c | — |
| stmt_0 | StmtNode | load | 0x3c46b4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c46b4 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c46b4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c46bc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c46c0 | 4 |
| expr_9 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002c7, 8), (const, 0x248, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c46c0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c46c0 | 6 |
| expr_13 | ExprNode | (unique, 0x100002c7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c46c0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3c46c4 | 8 |
| expr_17 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c46c4 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c46c4 | 10 |
| expr_21 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c46c4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c46cc | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3c46cc | 13 |
| expr_27 | ExprNode | None (ram, 0x3c46fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3c46d0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c46d0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c46d4 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3c46d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3c4728, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c46d8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x3c46dc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c46dc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c46dc | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c46dc | 22 |
| expr_45 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c46dc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c46e0 | 24 |
| expr_49 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c46e0 | 25 |
| expr_51 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10... | — | — |
| stmt_52 | StmtNode | assignment | 0x3c46e4 | 26 |
| expr_53 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | store | 0x3c46e4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002df, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c46e4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c46e4 | 29 |
| expr_59 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c46e4 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c46e4 | 31 |
| expr_63 | ExprNode | (unique, 0x100002df, 8) (unique, 0x22800, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c46e8 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c46e8 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c46e8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c46ec | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c46f0 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3c46f4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3c46dc, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c46fc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3c4700 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c4700 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c4700 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c470c | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | call | 0x3c4710 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_88 | StmtNode | assignment | 0x3c4710 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x267, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c4710 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x267, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c4710 | 46 |
| expr_93 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x267, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c4718 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3c471c | 48 |
| expr_97 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c471c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x272, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c471c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0x272, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c471c | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x272, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c471c | 52 |
| expr_105 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x272, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c4728 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c472c | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c472c | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c472c | 56 |
| expr_113 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_114 | StmtNode | call | 0x3c473c | 57 |
| expr_115 | ExprNode | None (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_116 | StmtNode | assignment | 0x3c473c | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c473c | 59 |
| expr_119 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x6c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c473c | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x3c38b0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3c4740 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c4740 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c4740 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c4744 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3c4748 | 65 |
| expr_131 | ExprNode | None (ram, 0x3c47b8, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3c474c | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c4750 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c4754 | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c4758 | 69 |
| expr_139 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3c4758 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c4758 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e7, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x3c475c | 72 |
| expr_145 | ExprNode | None (ram, 0x3c47c0, 1), (register, 0x105, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c4760 | 73 |
| expr_147 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c4764 | 74 |
| expr_149 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c4764 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c4768 | 76 |
| expr_153 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c476c | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3c476c | 78 |
| expr_157 | ExprNode | None (ram, 0x3c47c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c4770 | 79 |
| expr_159 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c4774 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c4778 | 81 |
| expr_163 | ExprNode | (register, 0x4070, 8) (unique, 0x100000a6, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c477c | 82 |
| expr_165 | ExprNode | (register, 0x4078, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c477c | 83 |
| expr_167 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c477c | 84 |
| expr_169 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3c4780 | 85 |
| expr_171 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3c4780 | 86 |
| expr_173 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c4780 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (unique, 0x1000029f, 8), (unique, 0x100002a7, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c4780 | 88 |
| expr_177 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c4780 | 89 |
| expr_179 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x34700, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c4780 | 90 |
| expr_181 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x34700, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c4780 | 91 |
| expr_183 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c4780 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c4788 | 93 |
| expr_187 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c4790 | 94 |
| expr_189 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3c4790 | 95 |
| expr_191 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c4790 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ef, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c4794 | 97 |
| expr_195 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3c4794 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c4794 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c4798 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3c479c | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c479c | 102 |
| expr_205 | ExprNode | (unique, 0x34700, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c479c | 103 |
| expr_207 | ExprNode | (unique, 0x34700, 4) (register, 0x4078, 4), (unique, 0x34700, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c47a0 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4080, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3c47a4 | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c47a4 | 106 |
| expr_213 | ExprNode | (unique, 0x34700, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c47a4 | 107 |
| expr_215 | ExprNode | (unique, 0x34700, 4) (register, 0x4068, 4), (unique, 0x34700, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c47a8 | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3c47a8 | 109 |
| expr_219 | ExprNode | None (ram, 0x3c4780, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c47a8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c47a8 | 111 |
| expr_223 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4070, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c47ac | 112 |
| expr_225 | ExprNode | (unique, 0x23d00, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c47b0 | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x3c47b0 | 114 |
| expr_229 | ExprNode | None (ram, 0x3c47c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c47b8 | 115 |
| expr_231 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3c47bc | 116 |
| expr_233 | ExprNode | None (ram, 0x3c47e8, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c47c0 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c47c4 | 118 |
| expr_237 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | load | 0x3c47c8 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c47c8 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (unique, 0x100002a7, 8), (unique, 0x10000297, 8), (regi... | — | — |
| stmt_242 | StmtNode | assignment | 0x3c47c8 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_244 | StmtNode | assignment | 0x3c47c8 | 122 |
| expr_245 | ExprNode | (register, 0x40c0, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4), (register, ... | — | — |
| stmt_246 | StmtNode | assignment | 0x3c47c8 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_248 | StmtNode | assignment | 0x3c47cc | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c47d0 | 125 |
| expr_251 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3c47d0 | 126 |
| expr_253 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c47d0 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ff, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c47d4 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3c47d8 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c47d8 | 130 |
| expr_261 | ExprNode | (unique, 0x34700, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c47d8 | 131 |
| expr_263 | ExprNode | (unique, 0x34700, 4) (register, 0x40c0, 4), (unique, 0x34700, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c47dc | 132 |
| expr_265 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x3c47e4 | 133 |
| expr_267 | ExprNode | None (ram, 0x3c47c8, 1), (register, 0x105, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c47e4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000297, 8) (register, 0x4058, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c47e8 | 135 |
| expr_271 | ExprNode | (register, 0x40c0, 4) (unique, 0x34700, 4), (register, 0x40c0, 4), (unique, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x3c47ec | 136 |
| expr_273 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000009a, 4), (const, 0x18, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c47ec | 137 |
| expr_275 | ExprNode | (unique, 0x1000009a, 4) (register, 0x40c0, 4), (const, 0x5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c47f4 | 138 |
| expr_277 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3c47f4 | 139 |
| expr_279 | ExprNode | (unique, 0x51400, 4) (unique, 0x28400, 4), (unique, 0x51200, 4) | — | — |
| stmt_280 | StmtNode | call | 0x3c47fc | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1f0, 8), (unique, 0x51400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3c47fc | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c47fc | 142 |
| expr_285 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x100, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c4804 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x3c4804 | 144 |
| expr_289 | ExprNode | None (ram, 0x3c491c, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | store | 0x3c4808 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c4808 | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x106, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c4808 | 147 |
| expr_295 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x106, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c4808 | 148 |
| expr_297 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3c4818 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c4818 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c4818 | 151 |
| expr_303 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x10d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c4818 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c4820 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c4824 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c4828 | 155 |
| expr_311 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000317, 8), (register, 0x4048, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3c4828 | 156 |
| expr_313 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c4828 | 157 |
| expr_315 | ExprNode | (unique, 0x10000317, 8) (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c4828 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3c482c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c482c | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c482c | 161 |
| expr_323 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x11d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3c482c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_326 | StmtNode | store | 0x3c4830 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c4830 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c4830 | 165 |
| expr_331 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x120, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c4830 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3c4834 | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c4834 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c4838 | 169 |
| expr_339 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_340 | StmtNode | store | 0x3c483c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3c483c | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c483c | 172 |
| expr_345 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x12d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c483c | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c4844 | 174 |
| expr_349 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | load | 0x3c4844 | 175 |
| expr_351 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3c4844 | 176 |
| expr_353 | ExprNode | (unique, 0x10000327, 8) (ram, 0x99a358, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c4844 | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000032f, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c4848 | 178 |
| expr_357 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a900, 2), (const, 0x1, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c484c | 179 |
| expr_359 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (register, 0x4048, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3c484c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c484c | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x142, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3c484c | 182 |
| expr_365 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x142, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c484c | 183 |
| expr_367 | ExprNode | (unique, 0x10000337, 8) (ram, 0x99a358, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c484c | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_370 | StmtNode | store | 0x3c4850 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c4850 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x145, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c4850 | 187 |
| expr_375 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x145, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c4850 | 188 |
| expr_377 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3c4850 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x3c4854 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c4858 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3c485c | 192 |
| expr_385 | ExprNode | (unique, 0x10000347, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | load | 0x3c485c | 193 |
| expr_387 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3c485c | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000347, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c4860 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c4864 | 196 |
| expr_393 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c4864 | 197 |
| expr_395 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000034f, 8), (unique, 0x8800, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3c4864 | 198 |
| expr_397 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c4864 | 199 |
| expr_399 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000357, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3c4868 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035f, 8), (unique, 0x24100, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c4868 | 201 |
| expr_403 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c4868 | 202 |
| expr_405 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x15b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3c4868 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c4868 | 204 |
| expr_409 | ExprNode | (unique, 0x1000035f, 8) (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | store | 0x3c486c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c486c | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3c486c | 207 |
| expr_415 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x15d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3c486c | 208 |
| expr_417 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c486c | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c486c | 210 |
| expr_421 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c486c | 211 |
| expr_423 | ExprNode | (unique, 0x100002af, 4) (register, 0x4050, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c4870 | 212 |
| expr_425 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_426 | StmtNode | load | 0x3c4870 | 213 |
| expr_427 | ExprNode | (unique, 0x10000367, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3c4870 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (unique, 0x1000027f, 8), (unique, 0x10000287, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c4870 | 215 |
| expr_431 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c4870 | 216 |
| expr_433 | ExprNode | (register, 0x4050, 4) (unique, 0x100002af, 4), (unique, 0x100002b3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c4870 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3c4870 | 218 |
| expr_437 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c4870 | 219 |
| expr_439 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c4870 | 220 |
| expr_441 | ExprNode | (register, 0x4058, 8) (unique, 0x10000367, 8) | — | — |
| stmt_442 | StmtNode | load | 0x3c4874 | 221 |
| expr_443 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c4874 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c4878 | 223 |
| expr_447 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3c4878 | 224 |
| expr_449 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c4878 | 225 |
| expr_451 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c4878 | 226 |
| expr_453 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_454 | StmtNode | load | 0x3c487c | 227 |
| expr_455 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000036f, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c487c | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c487c | 229 |
| expr_459 | ExprNode | (unique, 0x1000036f, 8) (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3c4880 | 230 |
| expr_461 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x3c4884 | 231 |
| expr_463 | ExprNode | None (ram, 0x3c48b0, 1), (register, 0x108, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x3c4884 | 232 |
| expr_465 | ExprNode | (unique, 0x10000277, 8) (register, 0x4040, 8) | — | — |
| stmt_466 | StmtNode | store | 0x3c4888 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3c4888 | 234 |
| expr_469 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x174, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c46b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3c46b4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x3c46b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3c46bc | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 4 | 0x3c46c0 | (unique, 0x100002cf, 8) = (unique, 0x100002c7, 8) + (const, 0x248, 8) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x248, 8) | exact |
| 5 | 0x3c46c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3c46c0 | (unique, 0x100002c7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002c7, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x3c46c0 | (unique, 0xc200, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cf, 8) | inferred |
| 8 | 0x3c46c4 | (unique, 0x100002d7, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100002d7, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3c46c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 10 | 0x3c46c4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x2e, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x3c46c4 | (register, 0x4000, 8) = cast((unique, 0x100002d7, 8)) | (register, 0x4000, 8) | (unique, 0x100002d7, 8) | inferred |
| 12 | 0x3c46cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c46cc | if ((unique, 0x31600, 1)) goto (ram, 0x3c46fc, 1) |  | (ram, 0x3c46fc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3c46d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x3c46d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3c46d4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3c46d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3c4728, 1) |  | (ram, 0x3c4728, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3c46d8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x3c46dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3c46dc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 21 | 0x3c46dc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x3c46dc | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 23 | 0x3c46dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3c46e0 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 25 | 0x3c46e0 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 26 | 0x3c46e4 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 27 | 0x3c46e4 | *((unique, 0xe300, 8)) = (unique, 0x100002df, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002df, 8) | exact |
| 28 | 0x3c46e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 29 | 0x3c46e4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x4a, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x4a, 4) | inferred |
| 30 | 0x3c46e4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3c46e4 | (unique, 0x100002df, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100002df, 8) | (unique, 0x22800, 8) | inferred |
| 32 | 0x3c46e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x3c46e8 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x3c46e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3c46ec | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 36 | 0x3c46f0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x3c46f4 | if ((register, 0x105, 1)) goto (ram, 0x3c46dc, 1) |  | (ram, 0x3c46dc, 1), (register, 0x105, 1) | inferred |
| 38 | 0x3c46fc | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x3c4700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3c4700 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x3c4700 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3c470c | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 43 | 0x3c4710 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 44 | 0x3c4710 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x267, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x267, 4) | inferred |
| 45 | 0x3c4710 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x267, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x267, 4) | inferred |
| 46 | 0x3c4710 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x267, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x267, 4) | inferred |
| 47 | 0x3c4718 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 48 | 0x3c471c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x3c471c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x272, 4) | inferred |
| 50 | 0x3c471c | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x272, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x272, 4) | inferred |
| 51 | 0x3c471c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x272, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x272, 4) | inferred |
| 52 | 0x3c471c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x272, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x272, 4) | inferred |
| 53 | 0x3c4728 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x3c472c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x3c472c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 56 | 0x3c472c | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 57 | 0x3c473c | (ram, 0x327280, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x8, 8), (unique, 0x100000bf, 8)) |  | (ram, 0x327280, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 58 | 0x3c473c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 59 | 0x3c473c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x6c, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x6c, 4) | inferred |
| 60 | 0x3c473c | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x3c38b0, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x3c38b0, 8) | inferred |
| 61 | 0x3c4740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x3c4740 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x3c4740 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 64 | 0x3c4744 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 65 | 0x3c4748 | if ((register, 0x105, 1)) goto (ram, 0x3c47b8, 1) |  | (ram, 0x3c47b8, 1), (register, 0x105, 1) | inferred |
| 66 | 0x3c474c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 67 | 0x3c4750 | (register, 0x4050, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 68 | 0x3c4754 | (register, 0x105, 1) = int_less((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 69 | 0x3c4758 | (unique, 0x100002e7, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100002e7, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 70 | 0x3c4758 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x3c4758 | (unique, 0xc200, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e7, 8) | inferred |
| 72 | 0x3c475c | if ((register, 0x105, 1)) goto (ram, 0x3c47c0, 1) |  | (ram, 0x3c47c0, 1), (register, 0x105, 1) | inferred |
| 73 | 0x3c4760 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x3c4764 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x1, 4) | inferred |
| 75 | 0x3c4764 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 76 | 0x3c4768 | (register, 0x4060, 8) = (register, 0x4050, 8) - (register, 0x4058, 8) | (register, 0x4060, 8) | (register, 0x4050, 8), (register, 0x4058, 8) | exact |
| 77 | 0x3c476c | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 78 | 0x3c476c | if ((unique, 0x31600, 1)) goto (ram, 0x3c47c0, 1) |  | (ram, 0x3c47c0, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x3c4770 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x3c4774 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 81 | 0x3c4778 | (register, 0x4070, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (unique, 0x100000a6, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3c477c | (register, 0x4078, 4) = copy((const, 0x1, 4)) | (register, 0x4078, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x3c477c | (unique, 0x1000029f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000029f, 8) | (register, 0x4048, 8) | inferred |
| 84 | 0x3c477c | (unique, 0x100002b7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x3c4780 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x3c4780 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 87 | 0x3c4780 | (register, 0x4048, 8) = phi((unique, 0x1000029f, 8), (unique, 0x100002a7, 8)) | (register, 0x4048, 8) | (unique, 0x1000029f, 8), (unique, 0x100002a7, 8) | inferred |
| 88 | 0x3c4780 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 89 | 0x3c4780 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x34700, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x34700, 4) | inferred |
| 90 | 0x3c4780 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x34700, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x34700, 4) | inferred |
| 91 | 0x3c4780 | (unique, 0x100000a6, 8) = phi((unique, 0x100002b7, 8), (unique, 0x100002bf, 8)) | (unique, 0x100000a6, 8) | (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | inferred |
| 92 | 0x3c4780 | (unique, 0xef00, 8) = ptradd((unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a6, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3c4788 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 94 | 0x3c4790 | (unique, 0x100002ef, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x100002ef, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 95 | 0x3c4790 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3c4790 | (unique, 0xc200, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ef, 8) | inferred |
| 97 | 0x3c4794 | (unique, 0x100002f7, 8) = (unique, 0x48700, 8) + (const, 0x8, 8) | (unique, 0x100002f7, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | exact |
| 98 | 0x3c4794 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3c4794 | (unique, 0xc200, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f7, 8) | inferred |
| 100 | 0x3c4798 | (register, 0x108, 1) = int_notequal((register, 0x4080, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4048, 8) | inferred |
| 101 | 0x3c479c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3c479c | (unique, 0x34700, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 103 | 0x3c479c | (unique, 0x34700, 4) = phi((register, 0x4078, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4078, 4), (unique, 0x34700, 4) | inferred |
| 104 | 0x3c47a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4080, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4080, 8) | inferred |
| 105 | 0x3c47a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 106 | 0x3c47a4 | (unique, 0x34700, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 107 | 0x3c47a4 | (unique, 0x34700, 4) = phi((register, 0x4068, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4068, 4), (unique, 0x34700, 4) | inferred |
| 108 | 0x3c47a8 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3c47a8 | if ((unique, 0x31400, 1)) goto (ram, 0x3c4780, 1) |  | (ram, 0x3c4780, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x3c47a8 | (unique, 0x100002a7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002a7, 8) | (register, 0x4048, 8) | inferred |
| 111 | 0x3c47a8 | (unique, 0x100002bf, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002bf, 8) | (register, 0x4070, 8) | inferred |
| 112 | 0x3c47ac | (unique, 0x23d00, 4) = (unique, 0x34700, 4) + (unique, 0x34700, 4) | (unique, 0x23d00, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | exact |
| 113 | 0x3c47b0 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 114 | 0x3c47b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3c47c8, 1) |  | (ram, 0x3c47c8, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x3c47b8 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 116 | 0x3c47bc | branch((ram, 0x3c47e8, 1)) |  | (ram, 0x3c47e8, 1) | inferred |
| 117 | 0x3c47c0 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 118 | 0x3c47c4 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 119 | 0x3c47c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x3c47c8 | (register, 0x4048, 8) = phi((unique, 0x100002a7, 8), (unique, 0x10000297, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100002a7, 8), (unique, 0x10000297, 8), (register, 0x4048... | inferred |
| 121 | 0x3c47c8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 122 | 0x3c47c8 | (register, 0x40c0, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4), (register, 0x40c0, 4) | inferred |
| 123 | 0x3c47c8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3c47cc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 125 | 0x3c47d0 | (unique, 0x100002ff, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100002ff, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 126 | 0x3c47d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x3c47d0 | (unique, 0xc200, 8) = cast((unique, 0x100002ff, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ff, 8) | inferred |
| 128 | 0x3c47d4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 129 | 0x3c47d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x3c47d8 | (unique, 0x34700, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 131 | 0x3c47d8 | (unique, 0x34700, 4) = phi((register, 0x40c0, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40c0, 4), (unique, 0x34700, 4) | inferred |
| 132 | 0x3c47dc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 133 | 0x3c47e4 | if ((register, 0x105, 1)) goto (ram, 0x3c47c8, 1) |  | (ram, 0x3c47c8, 1), (register, 0x105, 1) | inferred |
| 134 | 0x3c47e4 | (unique, 0x10000297, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000297, 8) | (register, 0x4058, 8) | inferred |
| 135 | 0x3c47e8 | (register, 0x40c0, 4) = phi((unique, 0x34700, 4), (register, 0x40c0, 4), (unique, 0x23d00, 4)) | (register, 0x40c0, 4) | (unique, 0x34700, 4), (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 136 | 0x3c47ec | (unique, 0x28400, 4) = int_or((unique, 0x1000009a, 4), (const, 0x18, 4)) | (unique, 0x28400, 4) | (unique, 0x1000009a, 4), (const, 0x18, 4) | inferred |
| 137 | 0x3c47ec | (unique, 0x1000009a, 4) = int_left((register, 0x40c0, 4), (const, 0x5, 4)) | (unique, 0x1000009a, 4) | (register, 0x40c0, 4), (const, 0x5, 4) | inferred |
| 138 | 0x3c47f4 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 139 | 0x3c47f4 | (unique, 0x51400, 4) = (unique, 0x28400, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x28400, 4), (unique, 0x51200, 4) | exact |
| 140 | 0x3c47fc | (register, 0x4000, 8) = (ram, 0x32e1f0, 8)((unique, 0x51400, 4)) | (register, 0x4000, 8) | (ram, 0x32e1f0, 8), (unique, 0x51400, 4) | inferred |
| 141 | 0x3c47fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x100, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x100, 4) | inferred |
| 142 | 0x3c47fc | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x100, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x100, 4) | inferred |
| 143 | 0x3c4804 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3c4804 | if ((unique, 0x31600, 1)) goto (ram, 0x3c491c, 1) |  | (ram, 0x3c491c, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x3c4808 | *((unique, 0x1000012f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 4) | exact |
| 146 | 0x3c4808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x106, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x106, 4) | inferred |
| 147 | 0x3c4808 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x106, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x106, 4) | inferred |
| 148 | 0x3c4808 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3c4818 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 150 | 0x3c4818 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 151 | 0x3c4818 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x10d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x10d, 4) | inferred |
| 152 | 0x3c4818 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 153 | 0x3c4820 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 154 | 0x3c4824 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x3c4828 | (unique, 0x1000031f, 8) = (unique, 0x10000317, 8) + (register, 0x4048, 8) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (register, 0x4048, 8) | exact |
| 156 | 0x3c4828 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 157 | 0x3c4828 | (unique, 0x10000317, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000317, 8) | (ram, 0x99a358, 8) | inferred |
| 158 | 0x3c4828 | (unique, 0xe300, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031f, 8) | inferred |
| 159 | 0x3c482c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 160 | 0x3c482c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11d, 4) | inferred |
| 161 | 0x3c482c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x11d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x11d, 4) | inferred |
| 162 | 0x3c482c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 163 | 0x3c4830 | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 164 | 0x3c4830 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 165 | 0x3c4830 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x120, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x120, 4) | inferred |
| 166 | 0x3c4830 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 167 | 0x3c4834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x3c4834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 169 | 0x3c4838 | (unique, 0x100000b6, 4) = int_mult((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x100000b6, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 170 | 0x3c483c | *((unique, 0xc000, 8)) = (unique, 0x100000b6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000b6, 4) | exact |
| 171 | 0x3c483c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 172 | 0x3c483c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x12d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x12d, 4) | inferred |
| 173 | 0x3c483c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3c4844 | (unique, 0x1000032f, 8) = (unique, 0x10000327, 8) + (register, 0x4048, 8) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (register, 0x4048, 8) | exact |
| 175 | 0x3c4844 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 176 | 0x3c4844 | (unique, 0x10000327, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000327, 8) | (ram, 0x99a358, 8) | inferred |
| 177 | 0x3c4844 | (unique, 0xe300, 8) = cast((unique, 0x1000032f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000032f, 8) | inferred |
| 178 | 0x3c4848 | (unique, 0x22f00, 2) = (unique, 0x4a900, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a900, 2), (const, 0x1, 2) | exact |
| 179 | 0x3c484c | (unique, 0x1000033f, 8) = (unique, 0x10000337, 8) + (register, 0x4048, 8) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (register, 0x4048, 8) | exact |
| 180 | 0x3c484c | *((unique, 0xe300, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2) | exact |
| 181 | 0x3c484c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x142, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x142, 4) | inferred |
| 182 | 0x3c484c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x142, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x142, 4) | inferred |
| 183 | 0x3c484c | (unique, 0x10000337, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000337, 8) | (ram, 0x99a358, 8) | inferred |
| 184 | 0x3c484c | (unique, 0xe300, 8) = cast((unique, 0x1000033f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033f, 8) | inferred |
| 185 | 0x3c4850 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 186 | 0x3c4850 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x145, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x145, 4) | inferred |
| 187 | 0x3c4850 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x145, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x145, 4) | inferred |
| 188 | 0x3c4850 | (unique, 0x1000015f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 189 | 0x3c4850 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 190 | 0x3c4854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 191 | 0x3c4858 | (register, 0x4048, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4048, 8) | (register, 0x40c0, 4) | inferred |
| 192 | 0x3c485c | (unique, 0x10000347, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000347, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 193 | 0x3c485c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x3c485c | (unique, 0xc200, 8) = cast((unique, 0x10000347, 8)) | (unique, 0xc200, 8) | (unique, 0x10000347, 8) | inferred |
| 195 | 0x3c4860 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 196 | 0x3c4864 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 197 | 0x3c4864 | (unique, 0x10000357, 8) = (unique, 0x1000034f, 8) + (unique, 0x8800, 8) | (unique, 0x10000357, 8) | (unique, 0x1000034f, 8), (unique, 0x8800, 8) | exact |
| 198 | 0x3c4864 | (unique, 0x1000034f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034f, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x3c4864 | (unique, 0x24100, 8) = cast((unique, 0x10000357, 8)) | (unique, 0x24100, 8) | (unique, 0x10000357, 8) | inferred |
| 200 | 0x3c4868 | *((unique, 0x1000035f, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035f, 8), (unique, 0x24100, 8) | exact |
| 201 | 0x3c4868 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15b, 4) | inferred |
| 202 | 0x3c4868 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x15b, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x15b, 4) | inferred |
| 203 | 0x3c4868 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 204 | 0x3c4868 | (unique, 0x1000035f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000035f, 8) | (unique, 0xc200, 8) | inferred |
| 205 | 0x3c486c | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 206 | 0x3c486c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15d, 4) | inferred |
| 207 | 0x3c486c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x15d, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x15d, 4) | inferred |
| 208 | 0x3c486c | (unique, 0x1000017f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 209 | 0x3c486c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x10, 8) | inferred |
| 210 | 0x3c486c | (unique, 0x1000027f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000027f, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x3c486c | (unique, 0x100002af, 4) = copy((register, 0x4050, 4)) | (unique, 0x100002af, 4) | (register, 0x4050, 4) | inferred |
| 212 | 0x3c4870 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 213 | 0x3c4870 | (unique, 0x10000367, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000367, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 214 | 0x3c4870 | (register, 0x4040, 8) = phi((unique, 0x1000027f, 8), (unique, 0x10000287, 8)) | (register, 0x4040, 8) | (unique, 0x1000027f, 8), (unique, 0x10000287, 8) | inferred |
| 215 | 0x3c4870 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 216 | 0x3c4870 | (register, 0x4050, 4) = phi((unique, 0x100002af, 4), (unique, 0x100002b3, 4)) | (register, 0x4050, 4) | (unique, 0x100002af, 4), (unique, 0x100002b3, 4) | inferred |
| 217 | 0x3c4870 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 218 | 0x3c4870 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 219 | 0x3c4870 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 220 | 0x3c4870 | (register, 0x4058, 8) = cast((unique, 0x10000367, 8)) | (register, 0x4058, 8) | (unique, 0x10000367, 8) | inferred |
| 221 | 0x3c4874 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x3c4874 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 223 | 0x3c4878 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 224 | 0x3c4878 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 225 | 0x3c4878 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 226 | 0x3c4878 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 227 | 0x3c487c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000036f, 8) | exact |
| 228 | 0x3c487c | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 229 | 0x3c487c | (unique, 0x1000036f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000036f, 8) | (unique, 0xc200, 8) | inferred |
| 230 | 0x3c4880 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4068, 8) | inferred |
| 231 | 0x3c4884 | if ((register, 0x108, 1)) goto (ram, 0x3c48b0, 1) |  | (ram, 0x3c48b0, 1), (register, 0x108, 1) | inferred |
| 232 | 0x3c4884 | (unique, 0x10000277, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000277, 8) | (register, 0x4040, 8) | inferred |
| 233 | 0x3c4888 | *((unique, 0x10000377, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0x0, 4) | exact |
| 234 | 0x3c4888 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x174, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x174, 4) | inferred |
| 235 | 0x3c4888 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x174, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x174, 4) | inferred |
| 236 | 0x3c4888 | (unique, 0x100001a7, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001a7, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 237 | 0x3c4888 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x10, 8) | inferred |
| 238 | 0x3c4888 | (unique, 0x10000377, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000377, 8) | (unique, 0xc000, 8) | inferred |
| 239 | 0x3c4890 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 240 | 0x3c4890 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 241 | 0x3c4894 | (unique, 0x1000037f, 8) = (register, 0x4060, 8) + (const, 0x8, 8) | (unique, 0x1000037f, 8) | (register, 0x4060, 8), (const, 0x8, 8) | exact |
| 242 | 0x3c4894 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x3c4894 | (unique, 0xc200, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037f, 8) | inferred |
| 244 | 0x3c4898 | *((unique, 0x1000038f, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038f, 8), (register, 0x4048, 8) | exact |
| 245 | 0x3c4898 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17f, 4) | inferred |
| 246 | 0x3c4898 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x17f, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x17f, 4) | inferred |
| 247 | 0x3c4898 | (unique, 0x100001bf, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 248 | 0x3c4898 | (unique, 0x10000387, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0x10000387, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3c4898 | (register, 0x4040, 8) = cast((unique, 0x10000387, 8)) | (register, 0x4040, 8) | (unique, 0x10000387, 8) | inferred |
| 250 | 0x3c4898 | (unique, 0x1000038f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000038f, 8) | (register, 0x4040, 8) | inferred |
| 251 | 0x3c489c | *((unique, 0x1000023f, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x4060, 4) | exact |
| 252 | 0x3c489c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x181, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x181, 4) | inferred |
| 253 | 0x3c489c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x181, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x181, 4) | inferred |
| 254 | 0x3c489c | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 255 | 0x3c489c | (register, 0x4064, 2) = subpiece((unique, 0x10000267, 8), (const, 0x0, 4)) | (register, 0x4064, 2) | (unique, 0x10000267, 8), (const, 0x0, 4) | inferred |
| 256 | 0x3c489c | (register, 0x4066, 2) = subpiece((unique, 0x1000026f, 8), (const, 0x0, 4)) | (register, 0x4066, 2) | (unique, 0x1000026f, 8), (const, 0x0, 4) | inferred |
| 257 | 0x3c489c | (unique, 0x10000237, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000237, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 258 | 0x3c489c | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 259 | 0x3c489c | (unique, 0x10000247, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000247, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 260 | 0x3c489c | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x4, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3c489c | (unique, 0x10000257, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000257, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 262 | 0x3c489c | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x6, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x6, 8) | inferred |
| 263 | 0x3c489c | *((unique, 0x1000024f, 8)) = (register, 0x4064, 2) |  | (const, 0x1b1, 4), (unique, 0x1000024f, 8), (register, 0x4064, 2) | exact |
| 264 | 0x3c489c | *((unique, 0x1000025f, 8)) = (register, 0x4066, 2) |  | (const, 0x1b1, 4), (unique, 0x1000025f, 8), (register, 0x4066, 2) | exact |
| 265 | 0x3c489c | (unique, 0x10000267, 8) = int_right((unique, 0x10000397, 8), (const, 0x20, 4)) | (unique, 0x10000267, 8) | (unique, 0x10000397, 8), (const, 0x20, 4) | inferred |
| 266 | 0x3c489c | (unique, 0x1000026f, 8) = int_right((unique, 0x1000039f, 8), (const, 0x30, 4)) | (unique, 0x1000026f, 8) | (unique, 0x1000039f, 8), (const, 0x30, 4) | inferred |
| 267 | 0x3c489c | (unique, 0x10000397, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000397, 8) | (register, 0x4060, 8) | inferred |
| 268 | 0x3c489c | (unique, 0x1000039f, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000039f, 8) | (register, 0x4060, 8) | inferred |
| 269 | 0x3c48a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 270 | 0x3c48a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 271 | 0x3c48a4 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 272 | 0x3c48a8 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 273 | 0x3c48a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18e, 4) | inferred |
| 274 | 0x3c48a8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x18e, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x18e, 4) | inferred |
| 275 | 0x3c48a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 276 | 0x3c48ac | (unique, 0x100003a7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003a7, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 277 | 0x3c48ac | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3c48ac | (register, 0x4058, 8) = cast((unique, 0x100003a7, 8)) | (register, 0x4058, 8) | (unique, 0x100003a7, 8) | inferred |
| 279 | 0x3c48b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 280 | 0x3c48b0 | (register, 0x4040, 8) = phi((unique, 0x10000277, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000277, 8), (register, 0x4040, 8) | inferred |
| 281 | 0x3c48b0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 282 | 0x3c48b0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 283 | 0x3c48b0 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 284 | 0x3c48b4 | *((register, 0x4048, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a500, 2) | exact |
| 285 | 0x3c48b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x199, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x199, 4) | inferred |
| 286 | 0x3c48b4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x199, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x199, 4) | inferred |
| 287 | 0x3c48bc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 288 | 0x3c48bc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 289 | 0x3c48c0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 290 | 0x3c48c4 | (unique, 0x100003af, 8) = (register, 0x4060, 8) + (const, 0x2, 8) | (unique, 0x100003af, 8) | (register, 0x4060, 8), (const, 0x2, 8) | exact |
| 291 | 0x3c48c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 292 | 0x3c48c4 | (unique, 0xbe00, 8) = cast((unique, 0x100003af, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003af, 8) | inferred |
| 293 | 0x3c48c8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 294 | 0x3c48c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ac, 4) | inferred |
| 295 | 0x3c48c8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1ac, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1ac, 4) | inferred |
| 296 | 0x3c48c8 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 297 | 0x3c48cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 298 | 0x3c48cc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 299 | 0x3c48d0 | (unique, 0x100003b7, 8) = (register, 0x4058, 8) + (const, 0x4, 8) | (unique, 0x100003b7, 8) | (register, 0x4058, 8), (const, 0x4, 8) | exact |
| 300 | 0x3c48d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 301 | 0x3c48d0 | (unique, 0xbe00, 8) = cast((unique, 0x100003b7, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003b7, 8) | inferred |
| 302 | 0x3c48d4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 303 | 0x3c48d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1b7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1b7, 4) | inferred |
| 304 | 0x3c48d4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1b7, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1b7, 4) | inferred |
| 305 | 0x3c48d4 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 306 | 0x3c48d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x3c48d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 308 | 0x3c48dc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 309 | 0x3c48e0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 310 | 0x3c48e4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 311 | 0x3c48e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ca, 4) | inferred |
| 312 | 0x3c48e4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1ca, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1ca, 4) | inferred |
| 313 | 0x3c48e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 314 | 0x3c48e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x3c48e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 316 | 0x3c48ec | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 317 | 0x3c48f0 | if ((register, 0x105, 1)) goto (ram, 0x3c4870, 1) |  | (ram, 0x3c4870, 1), (register, 0x105, 1) | inferred |
| 318 | 0x3c48f0 | (unique, 0x10000287, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000287, 8) | (register, 0x4040, 8) | inferred |
| 319 | 0x3c48f0 | (unique, 0x100002b3, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002b3, 4) | (unique, 0x22f00, 4) | inferred |
| 320 | 0x3c4904 | (ram, 0x325930, 8)((register, 0x4000, 8), (unique, 0x100000c7, 8), (const, 0x0, 8)) |  | (ram, 0x325930, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8),... | inferred |
| 321 | 0x3c4904 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e4, 4) | inferred |
| 322 | 0x3c4904 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1e4, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1e4, 4) | inferred |
| 323 | 0x3c4904 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x3c4968, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x3c4968, 8) | inferred |
| 324 | 0x3c4910 | (unique, 0x100003c7, 8) = (unique, 0x100003bf, 8) + (const, 0x250, 8) | (unique, 0x100003c7, 8) | (unique, 0x100003bf, 8), (const, 0x250, 8) | exact |
| 325 | 0x3c4910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x3c4910 | (unique, 0x100003bf, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003bf, 8) | (ram, 0x99a358, 8) | inferred |
| 327 | 0x3c4910 | (unique, 0xc200, 8) = cast((unique, 0x100003c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c7, 8) | inferred |
| 328 | 0x3c4914 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x3c4914 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ec, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ec, 4) | inferred |
| 330 | 0x3c4914 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x1ec, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x1ec, 4) | inferred |
| 331 | 0x3c4918 | branch((ram, 0x3c494c, 1)) |  | (ram, 0x3c494c, 1) | inferred |
| 332 | 0x3c4924 | (unique, 0x1000030f, 8) = (unique, 0x10000307, 8) + (const, 0x250, 8) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x250, 8) | exact |
| 333 | 0x3c4924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x3c4924 | (unique, 0x10000307, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000307, 8) | (ram, 0x99a358, 8) | inferred |
| 335 | 0x3c4924 | (unique, 0xc200, 8) = cast((unique, 0x1000030f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030f, 8) | inferred |
| 336 | 0x3c4928 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x3c4928 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x217, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x217, 4) | inferred |
| 338 | 0x3c4928 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x217, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x217, 4) | inferred |
| 339 | 0x3c4934 | (register, 0x4008, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x4008, 8) | (unique, 0x51400, 4) | inferred |
| 340 | 0x3c4938 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 341 | 0x3c493c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 342 | 0x3c493c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x221, 4) | inferred |
| 343 | 0x3c493c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x221, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x221, 4) | inferred |
| 344 | 0x3c493c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x221, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x221, 4) | inferred |
| 345 | 0x3c4944 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 346 | 0x3c4948 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 347 | 0x3c4948 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x22c, 4) | inferred |
| 348 | 0x3c4948 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x22c, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x22c, 4) | inferred |
| 349 | 0x3c4948 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22c, 4) | inferred |
| 350 | 0x3c4948 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x22c, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x22c, 4) | inferred |
| 351 | 0x3c494c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 352 | 0x3c494c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 353 | 0x3c494c | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 354 | 0x3c494c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 355 | 0x3c4964 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 356 | 0x3c4964 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 357 | 0x3c4964 | (ram, 0x99b1a8, 4) = copy((ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4) | inferred |
| 358 | 0x3c4964 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 359 | 0x3c4964 | (ram, 0x99b1a8, 4) = copy((ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4) | inferred |
| 360 | 0x3c4964 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4690\n0x3c46cc"]
    BB1["Block 1\n0x3c46fc\n0x3c4964"]
    BB2["Block 2\n0x3c46d0\n0x3c46d4"]
    BB3["Block 3\n0x3c4728\n0x3c4728"]
    BB4["Block 4\n0x3c46d8\n0x3c46d8"]
    BB5["Block 5\n0x3c46dc\n0x3c46f4"]
    BB6["Block 6\n0x3c472c\n0x3c4748"]
    BB7["Block 7\n0x3c47b8\n0x3c47bc"]
    BB8["Block 8\n0x3c474c\n0x3c475c"]
    BB9["Block 9\n0x3c4760\n0x3c476c"]
    BB10["Block 10\n0x3c47c0\n0x3c47c4"]
    BB11["Block 11\n0x3c4770\n0x3c477c"]
    BB12["Block 12\n0x3c4780\n0x3c479c"]
    BB13["Block 13\n0x3c479c\n0x3c479c"]
    BB14["Block 14\n0x3c479c\n0x3c47a4"]
    BB15["Block 15\n0x3c47a4\n0x3c47a4"]
    BB16["Block 16\n0x3c47a4\n0x3c47a8"]
    BB17["Block 17\n0x3c47ac\n0x3c47b0"]
    BB18["Block 18\n0x3c47c8\n0x3c47d8"]
    BB19["Block 19\n0x3c47d8\n0x3c47d8"]
    BB20["Block 20\n0x3c47d8\n0x3c47e4"]
    BB21["Block 21\n0x3c47e8\n0x3c4804"]
    BB22["Block 22\n0x3c491c\n0x3c4948"]
    BB23["Block 23\n0x3c4808\n0x3c486c"]
    BB24["Block 24\n0x3c4870\n0x3c4884"]
    BB25["Block 25\n0x3c4888\n0x3c48ac"]
    BB26["Block 26\n0x3c48b0\n0x3c48f0"]
    BB27["Block 27\n0x3c48f4\n0x3c4918"]
    BB28["Block 28\n0x3c494c\n0x3c4964"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c4690 | 0x3c46cc | 0 | 2 |
| 1 | 0x3c46fc | 0x3c4964 | 1 | 0 |
| 2 | 0x3c46d0 | 0x3c46d4 | 1 | 2 |
| 3 | 0x3c4728 | 0x3c4728 | 1 | 1 |
| 4 | 0x3c46d8 | 0x3c46d8 | 1 | 1 |
| 5 | 0x3c46dc | 0x3c46f4 | 2 | 2 |
| 6 | 0x3c472c | 0x3c4748 | 2 | 2 |
| 7 | 0x3c47b8 | 0x3c47bc | 1 | 1 |
| 8 | 0x3c474c | 0x3c475c | 1 | 2 |
| 9 | 0x3c4760 | 0x3c476c | 1 | 2 |
| 10 | 0x3c47c0 | 0x3c47c4 | 2 | 1 |
| 11 | 0x3c4770 | 0x3c477c | 1 | 1 |
| 12 | 0x3c4780 | 0x3c479c | 2 | 2 |
| 13 | 0x3c479c | 0x3c479c | 1 | 1 |
| 14 | 0x3c479c | 0x3c47a4 | 2 | 2 |
| 15 | 0x3c47a4 | 0x3c47a4 | 1 | 1 |
| 16 | 0x3c47a4 | 0x3c47a8 | 2 | 2 |
| 17 | 0x3c47ac | 0x3c47b0 | 1 | 2 |
| 18 | 0x3c47c8 | 0x3c47d8 | 3 | 2 |
| 19 | 0x3c47d8 | 0x3c47d8 | 1 | 1 |
| 20 | 0x3c47d8 | 0x3c47e4 | 2 | 2 |
| 21 | 0x3c47e8 | 0x3c4804 | 3 | 2 |
| 22 | 0x3c491c | 0x3c4948 | 1 | 1 |
| 23 | 0x3c4808 | 0x3c486c | 1 | 1 |
| 24 | 0x3c4870 | 0x3c4884 | 2 | 2 |
| 25 | 0x3c4888 | 0x3c48ac | 1 | 1 |
| 26 | 0x3c48b0 | 0x3c48f0 | 2 | 2 |
| 27 | 0x3c48f4 | 0x3c4918 | 1 | 1 |
| 28 | 0x3c494c | 0x3c4964 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4690\n0x3c46cf"]
    BB1["Block 1\n0x3c46d0\n0x3c46d7"]
    BB2["Block 2\n0x3c46d8\n0x3c46db"]
    BB3["Block 3\n0x3c46dc\n0x3c46f7"]
    BB4["Block 4\n0x3c46f8\n0x3c46fb"]
    BB5["Block 5\n0x3c46fc\n0x3c4727"]
    BB6["Block 6\n0x3c4728\n0x3c472b"]
    BB7["Block 7\n0x3c472c\n0x3c474b"]
    BB8["Block 8\n0x3c474c\n0x3c475f"]
    BB9["Block 9\n0x3c4760\n0x3c476f"]
    BB10["Block 10\n0x3c4770\n0x3c477f"]
    BB11["Block 11\n0x3c4780\n0x3c47ab"]
    BB12["Block 12\n0x3c47ac\n0x3c47b3"]
    BB13["Block 13\n0x3c47b4\n0x3c47b7"]
    BB14["Block 14\n0x3c47b8\n0x3c47bf"]
    BB15["Block 15\n0x3c47c0\n0x3c47c7"]
    BB16["Block 16\n0x3c47c8\n0x3c47e7"]
    BB17["Block 17\n0x3c47e8\n0x3c4807"]
    BB18["Block 18\n0x3c4808\n0x3c486f"]
    BB19["Block 19\n0x3c4870\n0x3c4887"]
    BB20["Block 20\n0x3c4888\n0x3c48af"]
    BB21["Block 21\n0x3c48b0\n0x3c48f3"]
    BB22["Block 22\n0x3c48f4\n0x3c491b"]
    BB23["Block 23\n0x3c491c\n0x3c494b"]
    BB24["Block 24\n0x3c494c\n0x3c4967"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c4690 | 0x3c46cf | 16 |
| 1 | 0x3c46d0 | 0x3c46d7 | 2 |
| 2 | 0x3c46d8 | 0x3c46db | 1 |
| 3 | 0x3c46dc | 0x3c46f7 | 7 |
| 4 | 0x3c46f8 | 0x3c46fb | 1 |
| 5 | 0x3c46fc | 0x3c4727 | 11 |
| 6 | 0x3c4728 | 0x3c472b | 1 |
| 7 | 0x3c472c | 0x3c474b | 8 |
| 8 | 0x3c474c | 0x3c475f | 5 |
| 9 | 0x3c4760 | 0x3c476f | 4 |
| 10 | 0x3c4770 | 0x3c477f | 4 |
| 11 | 0x3c4780 | 0x3c47ab | 11 |
| 12 | 0x3c47ac | 0x3c47b3 | 2 |
| 13 | 0x3c47b4 | 0x3c47b7 | 1 |
| 14 | 0x3c47b8 | 0x3c47bf | 2 |
| 15 | 0x3c47c0 | 0x3c47c7 | 2 |
| 16 | 0x3c47c8 | 0x3c47e7 | 8 |
| 17 | 0x3c47e8 | 0x3c4807 | 8 |
| 18 | 0x3c4808 | 0x3c486f | 26 |
| 19 | 0x3c4870 | 0x3c4887 | 6 |
| 20 | 0x3c4888 | 0x3c48af | 10 |
| 21 | 0x3c48b0 | 0x3c48f3 | 17 |
| 22 | 0x3c48f4 | 0x3c491b | 10 |
| 23 | 0x3c491c | 0x3c494b | 12 |
| 24 | 0x3c494c | 0x3c4967 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 16 | 17 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 21 | 28 |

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
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x327280, 8) |
| call_arg | callee: (ram, 0x32e1f0, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000035f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000377, 8) |
| global_write | addr: (unique, 0x1000038f, 8) |
| global_write | addr: (unique, 0x1000023f, 8) |
| global_write | addr: (unique, 0x1000024f, 8) |
| global_write | addr: (unique, 0x1000025f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325930, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |

## Call Graph

```mermaid
flowchart LR
    _rpTriListMeshGenerate["_rpTriListMeshGenerate"]
    _rpMeshOptimise_caller["_rpMeshOptimise"]
    _rpMeshOptimise_caller --> _rpTriListMeshGenerate
    None_callee[""]
    _rpTriListMeshGenerate --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpTriListMeshGenerate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpTriListMeshGenerate -->|"call"| RwErrorSet_callee
    qsort_callee["qsort"]
    _rpTriListMeshGenerate -->|"call"| qsort_callee
    _rpMeshHeaderCreate_callee["_rpMeshHeaderCreate"]
    _rpTriListMeshGenerate -->|"call"| _rpMeshHeaderCreate_callee
    _rpMeshHeaderForAllMeshes_callee["_rpMeshHeaderForAllMeshes"]
    _rpTriListMeshGenerate -->|"call"| _rpMeshHeaderForAllMeshes_callee
    None_callee[""]
    _rpTriListMeshGenerate --->|"indirect"| None_callee
    None_callee[""]
    _rpTriListMeshGenerate --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rpTriListMeshGenerate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpTriListMeshGenerate -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshOptimise` | `—` | `0x3c4c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c46c4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3c4710` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3c471c` | No | Yes | RwErrorSet |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x3c473c` | No | Yes | qsort |
| `_rpMeshHeaderCreate` | `—` | `0x32e1f0` | `0x3c47fc` | No | Yes | _rpMeshHeaderCreate |
| `_rpMeshHeaderForAllMeshes` | `—` | `0x325930` | `0x3c4904` | No | Yes | _rpMeshHeaderForAllMeshes |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4914` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4928` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3c493c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3c4948` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d698` | — | — | DATA | No | Yes |
| `0x86b268` | — | — | INDIRECTION | No | Yes |
| `0x899418` | — | — | DATA | No | Yes |
| `0x3c4c50` | _rpMeshOptimise | — | COMPUTED_CALL | Yes | No |
