# Function: `RpGeometryAddMorphTargets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc9e4` |
| **Signature** | `RwInt32 RpGeometryAddMorphTargets(RpGeometry * geometry, RwInt32 mtcount)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x3bc9e4` .. `0x3bcbab` |

## Function Metadata

**Comment:**

bageomet.cpp:622
DWARF DIE: 1b0f10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc9e4
 * Signature: RwInt32 RpGeometryAddMorphTargets(RpGeometry * geometry, RwInt32 mtcount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong | ulong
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
 */

/* bageomet.cpp:622
   DWARF DIE: 1b0f10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RpGeometryAddMorphTargets(RpGeometry *geometry,RwInt32 mtcount)

{
  undefined8 *puVar1;
  uint uVar2;
  RpMorphTarget *pRVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  RpMorphTarget *pRVar8;
  long lVar9;
  int iVar10;
  RwError local_38;
  
                    /* Unresolved local var: RwUInt32 mtsize@[???]
                       Unresolved local var: RwUInt32 bytes@[???]
                       Unresolved local var: RpMorphTarget * morphTarget@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwV3d * vertexData@[???] */
  if ((geometry->flags >> 0x18 & 1) == 0) {
    iVar4 = geometry->numVertices * 0xc;
    iVar10 = iVar4 + 0x28;
    if ((geometry->flags >> 4 & 1) != 0) {
      iVar10 = iVar10 + iVar4;
    }
  }
  else {
    iVar10 = 0x28;
  }
  uVar2 = (geometry->numMorphTargets + mtcount) * iVar10;
  if (geometry->morphTarget == (RpMorphTarget *)0x0) {
    pRVar3 = (RpMorphTarget *)(**(code **)((long)RwEngineInstance + 0x248))(uVar2);
    if (pRVar3 == (RpMorphTarget *)0x0) goto LAB_003bcb74;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 * src@[???]
                       Unresolved local var: RwUInt8 * dst@[???]
                       Unresolved local var: RwInt32 len@[???] */
    pRVar3 = (RpMorphTarget *)
             (**(code **)((long)RwEngineInstance + 600))(geometry->morphTarget,uVar2);
    if (pRVar3 == (RpMorphTarget *)0x0) {
LAB_003bcb74:
      local_38.pluginID = 0;
      local_38.errorCode = _rwerror(-0x7fffffed,(ulong)uVar2);
      RwErrorSet(&local_38);
      return -1;
    }
    iVar4 = geometry->numMorphTargets;
    uVar7 = (ulong)(uint)(iVar4 * iVar10);
    if (iVar4 * iVar10 + iVar4 * -0x28 != 0) {
      iVar10 = -(iVar4 * (iVar10 + -0x28));
      do {
        uVar7 = uVar7 - 1;
        iVar10 = iVar10 + 1;
        *(undefined1 *)((long)pRVar3 + uVar7 + (long)mtcount * 0x28) =
             *(undefined1 *)((long)pRVar3 + uVar7);
      } while (iVar10 != 0);
    }
  }
  geometry->morphTarget = pRVar3;
  lVar9 = (long)geometry->numMorphTargets + (long)mtcount;
  geometry->numMorphTargets = (int)lVar9;
  if (0 < (int)lVar9) {
    lVar5 = 0x18;
    lVar6 = 1;
    pRVar8 = pRVar3 + lVar9;
    while( true ) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RpMorphTarget * aMorph@[???] */
      puVar1 = (undefined8 *)((long)&pRVar3->parentGeom + lVar5);
      *puVar1 = 0;
      puVar1[1] = 0;
      if (((geometry->flags & 0x1000000) == 0) && (geometry->numVertices != 0)) {
        *(RpMorphTarget **)((long)&pRVar3->parentGeom + lVar5) = pRVar8;
        pRVar8 = (RpMorphTarget *)((long)&pRVar8->parentGeom + (long)geometry->numVertices * 0xc);
        if (((byte)geometry->flags >> 4 & 1) != 0) {
          puVar1[1] = pRVar8;
          pRVar8 = (RpMorphTarget *)((long)&pRVar8->parentGeom + (long)geometry->numVertices * 0xc);
        }
      }
      lVar9 = (long)geometry->numMorphTargets;
      if (lVar9 <= lVar6) break;
      pRVar3 = geometry->morphTarget;
      lVar5 = lVar5 + 0x28;
      lVar6 = lVar6 + 1;
    }
  }
  iVar10 = (int)lVar9;
  if (0 < mtcount) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RpMorphTarget * aMorph@[???] */
    lVar9 = (long)(iVar10 - mtcount);
    lVar5 = (lVar9 + (long)(iVar10 - mtcount) * 4) * 8;
    do {
      lVar9 = lVar9 + 1;
      puVar1 = (undefined8 *)((long)&geometry->morphTarget->parentGeom + lVar5);
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = geometry;
      iVar10 = geometry->numMorphTargets;
      lVar5 = lVar5 + 0x28;
    } while (lVar9 < iVar10);
  }
  return iVar10 - mtcount;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc9fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3bc9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bca04` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x3bca04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x3bca04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3bca04` | **CBRANCH** | `` | `(ram, 0x3bca24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bca08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3bca08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bca10` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x4cd00, 4), (const, 0xc, 4)` | Integer multiplication |
| 9 | `0x3bca14` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x4040, 4), (const, 0x28, 4)` | Integer addition |
| 10 | `0x3bca18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3bca18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 12 | `0x3bca18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3bca18` | **CBRANCH** | `` | `(ram, 0x3bca28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3bca1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23700, 4), (register, 0x4040, 4)` | Integer addition |
| 15 | `0x3bca20` | **BRANCH** | `` | `(ram, 0x3bca28, 1)` | Unconditional jump to target address |
| 16 | `0x3bca24` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 17 | `0x3bca28` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x23700, 4), (unique, 0x23d00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3bca2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3bca2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3bca30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3bca30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3bca38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 23 | `0x3bca3c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x23d00, 4), (register, 0x40b0, 4)` | Integer multiplication |
| 24 | `0x3bca44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x3bca44` | **CBRANCH** | `` | `(ram, 0x3bca98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3bca48` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x258, 8)` | Integer addition |
| 27 | `0x3bca48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3bca48` | **CAST** | `(unique, 0x100001b7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 29 | `0x3bca48` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 30 | `0x3bca50` | **CALLIND** | `(unique, 0x100001c7, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x55e00, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x3bca50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3bca50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 33 | `0x3bca54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x3bca54` | **CBRANCH** | `` | `(ram, 0x3bcb74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3bca58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x3bca58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3bca60` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer multiplication |
| 38 | `0x3bca60` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100001cf, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x3bca60` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 40 | `0x3bca64` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffd8, 4)` | Integer multiplication |
| 41 | `0x3bca64` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 42 | `0x3bca68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x51400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x3bca68` | **CBRANCH** | `` | `(ram, 0x3bcaa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3bca6c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 45 | `0x3bca74` | **INT_MULT** | `(unique, 0x51f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 46 | `0x3bca74` | **INT_2COMP** | `(unique, 0x52100, 4)` | `(unique, 0x51f00, 4)` | Two's complement negation (unary minus) |
| 47 | `0x3bca78` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x3bca78` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x28, 8)` | Integer multiplication |
| 49 | `0x3bca7c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 50 | `0x3bca80` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (register, 0x4050, 8)` | Integer addition |
| 51 | `0x3bca80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x3bca80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x52100, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3bca80` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3bca80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3bca80` | **CAST** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x3bca80` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 57 | `0x3bca84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x3bca88` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (unique, 0x100000a7, 8)` | Integer addition |
| 59 | `0x3bca88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 60 | `0x3bca88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3bca88` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4050, 8), (unique, 0x6df00, 8)` | Integer addition |
| 62 | `0x3bca88` | **CAST** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x3bca88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 64 | `0x3bca90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x3bca90` | **CBRANCH** | `` | `(ram, 0x3bca80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3bca98` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x248, 8)` | Integer addition |
| 67 | `0x3bca98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x3bca98` | **CAST** | `(unique, 0x1000019f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 69 | `0x3bca98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 70 | `0x3bcaa0` | **CALLIND** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8), (unique, 0x55e00, 4)` | Indirect (virtual/computed) function call |
| 71 | `0x3bcaa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3bcaa0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 73 | `0x3bcaa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x3bcaa4` | **CBRANCH** | `` | `(ram, 0x3bcb74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3bcaa8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x3bcaa8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x3bcaa8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3bcaa8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3bcaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3bcaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 81 | `0x3bcaac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3bcaac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3bcab0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x3bcab0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8)` | Integer addition |
| 85 | `0x3bcab4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x3bcab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4)` | Store value to memory address |
| 87 | `0x3bcab8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3bcab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3bcabc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 90 | `0x3bcabc` | **CBRANCH** | `` | `(ram, 0x3bcb30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3bcac4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 92 | `0x3bcac8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 93 | `0x3bcacc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3bcad4` | **BRANCH** | `` | `(ram, 0x3bcae4, 1)` | Unconditional jump to target address |
| 95 | `0x3bcad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3bcad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3bcadc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 98 | `0x3bcae0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x3bcae4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3bcae4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3bcae4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3bcae4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3bcae4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3bcae4` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3bcae4` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (register, 0x4040, 8)` | Integer addition |
| 106 | `0x3bcae4` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 107 | `0x3bcae4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 108 | `0x3bcae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 109 | `0x3bcae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x3bcae8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3bcae8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3bcae8` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3bcaec` | **LOAD** | `(unique, 0x10000197, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 114 | `0x3bcaec` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3bcaf0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000070, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x3bcaf0` | **CBRANCH** | `` | `(ram, 0x3bcb24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3bcaf0` | **INT_AND** | `(unique, 0x10000070, 1)` | `(unique, 0x10000197, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 118 | `0x3bcaf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x3bcaf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3bcaf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x3bcaf8` | **CBRANCH** | `` | `(ram, 0x3bcb24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3bcafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 123 | `0x3bcafc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3bcafc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3bcafc` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (register, 0x4040, 8)` | Integer addition |
| 126 | `0x3bcafc` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 127 | `0x3bcafc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 128 | `0x3bcb00` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x3bcb00` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x3bcb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3bcb04` | **LOAD** | `(unique, 0x1000019b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x3bcb04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3bcb04` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000019b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x3bcb0c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Integer multiplication |
| 135 | `0x3bcb0c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3bcb0c` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (unique, 0x51700, 8)` | Integer addition |
| 137 | `0x3bcb0c` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 138 | `0x3bcb0c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 139 | `0x3bcb10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x3bcb10` | **CBRANCH** | `` | `(ram, 0x3bcb24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3bcb10` | **INT_RIGHT** | `(unique, 0x10000071, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 142 | `0x3bcb10` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x10000071, 1), (const, 0x1, 1)` | Bitwise AND |
| 143 | `0x3bcb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 144 | `0x3bcb14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3bcb14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3bcb18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x3bcb18` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x3bcb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3bcb20` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Integer multiplication |
| 150 | `0x3bcb20` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3bcb20` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (unique, 0x51700, 8)` | Integer addition |
| 152 | `0x3bcb20` | **CAST** | `(unique, 0x10000223, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 153 | `0x3bcb20` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 154 | `0x3bcb24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x3bcb24` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x3bcb24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3bcb24` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3bcb24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3bcb2c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 160 | `0x3bcb2c` | **CBRANCH** | `` | `(ram, 0x3bcad8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x3bcb30` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x22800, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3bcb30` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x3bcb30` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3bcb34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 165 | `0x3bcb34` | **CBRANCH** | `` | `(ram, 0x3bcb6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3bcb38` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4008, 4)` | Integer subtraction |
| 167 | `0x3bcb3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 168 | `0x3bcb40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 169 | `0x3bcb40` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 170 | `0x3bcb40` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 171 | `0x3bcb44` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer multiplication |
| 172 | `0x3bcb48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x3bcb48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3bcb48` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3bcb48` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3bcb48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3bcb4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 178 | `0x3bcb50` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3bcb50` | **INT_ADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (register, 0x4048, 8)` | Integer addition |
| 180 | `0x3bcb50` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 181 | `0x3bcb50` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 182 | `0x3bcb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 183 | `0x3bcb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 184 | `0x3bcb54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3bcb54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3bcb54` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x3bcb54` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3bcb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 189 | `0x3bcb58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3bcb5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x3bcb5c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x3bcb5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3bcb60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 194 | `0x3bcb68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 195 | `0x3bcb68` | **CBRANCH** | `` | `(ram, 0x3bcb48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3bcb6c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4008, 4)` | Integer subtraction |
| 197 | `0x3bcb6c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3bcb6c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3bcb74` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3bcb7c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 201 | `0x3bcb80` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x3bcb84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 203 | `0x3bcb84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3bcb84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3bcb8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3bcb90` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 207 | `0x3bcb90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3bcb90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3bcb90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3bcb98` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 211 | `0x3bcba8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 212 | `0x3bcba8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 213 | `0x3bcba8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 214 | `0x3bcba8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 215 | `0x3bcba8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 216 | `0x3bcba8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 303 | 1059 | 756 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 196 | 1079 | 883 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 303 | 1087 | 784 |
| mtcount | (register, 0x4008, 4) | ? | — | 79 | 325 | 246 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 738 | 1043 | 305 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 148 | 1035 | 887 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 356 | 738 | 382 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 95 | 1076 | 981 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 399 | 1069 | 670 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 83 | 398 | 315 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 360 | 764 | 404 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 310 | 790 | 480 |
| lVar5 | (register, 0x4040, 8) | ? | — | 360 | 1044 | 684 |
| lVar5 | (register, 0x4040, 8) | ? | — | 176 | 764 | 588 |
| lVar5 | (register, 0x4048, 8) | ? | — | 310 | 1056 | 746 |
| lVar5 | (register, 0x4048, 8) | ? | — | 277 | 790 | 513 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 98 | 113 | 15 |
| iVar4 | (register, 0x4040, 4) | ? | — | 63 | 891 | 828 |
| uVar7 | (register, 0x4050, 8) | ? | — | 120 | 935 | 815 |
| uVar7 | (register, 0x4050, 8) | ? | — | 102 | 935 | 833 |
| uVar7 | (register, 0x4050, 8) | ? | — | 120 | 1031 | 911 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 367 | 788 | 421 |
| lVar6 | (register, 0x4048, 8) | ? | — | 250 | 788 | 538 |
| lVar6 | (register, 0x4048, 8) | ? | — | 177 | 788 | 611 |
| lVar9 | (unique, 0x22800, 8) | ? | — | 155 | 1035 | 880 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 283 | 766 | 483 |
| lVar9 | (register, 0x4040, 8) | ? | — | 283 | 766 | 483 |
| lVar9 | (register, 0x4040, 8) | ? | — | 266 | 766 | 500 |
| lVar9 | (register, 0x4060, 8) | ? | — | 835 | 924 | 89 |
| lVar9 | (register, 0x4060, 8) | ? | — | 240 | 835 | 595 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 802 | 804 | 2 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 217 | 1047 | 830 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 232 | 1083 | 851 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 802 | 1085 | 283 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 804 | 1035 | 231 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 130 | 905 | 775 |
| iVar10 | (unique, 0x23700, 4) | ? | — | 63 | 890 | 827 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 63 | 887 | 824 |
| iVar10 | (unique, 0x4cd00, 4) | ? | — | 305 | 926 | 621 |
| iVar10 | (unique, 0x52100, 4) | ? | — | 114 | 905 | 791 |
| iVar10 | (register, 0x4040, 4) | ? | — | 130 | 905 | 775 |
| iVar10 | (register, 0x4060, 4) | ? | — | 325 | 926 | 601 |
| iVar10 | (register, 0x4060, 4) | ? | — | 264 | 926 | 662 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 83 | 887 | 804 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 887 | 888 | 1 |
| local_38 | (register, 0x4000, 4) | ? | — | 380 | 946 | 566 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 946 | 946 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| mtcount | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | 0x3bcae4 | PTRSUB@0x3bcae4, PTRSUB@0x3bcafc |
| pRVar3 | (register, 0x4000, 8) | 0x3bcaa8 | STORE@0x3bcaac, PTRADD@0x3bcacc, MULTIEQUAL@0x3bcae4 |
| lVar5 | (register, 0x4040, 8) | 0x3bcae4 | INT_ADD@0x3bcae4, INT_ADD@0x3bcafc, INT_ADD@0x3bcadc |
| lVar5 | (register, 0x4048, 8) | 0x3bcb48 | INT_ADD@0x3bcb50, INT_ADD@0x3bcb60 |
| uVar7 | (register, 0x4050, 8) | 0x3bca80 | INT_SUB@0x3bca7c |
| lVar6 | (register, 0x4048, 8) | 0x3bcae4 | INT_SLESSEQUAL@0x3bcb2c, INT_ADD@0x3bcae0 |
| lVar9 | (register, 0x4040, 8) | 0x3bcb48 | INT_ADD@0x3bcb4c |
| lVar9 | (register, 0x4060, 8) | 0x3bcb30 | SUBPIECE@0x3bcb30 |
| pRVar8 | (register, 0x4050, 8) | 0x3bcb24 | MULTIEQUAL@0x3bcae4 |
| pRVar8 | (register, 0x4050, 8) | 0x3bcae4 | STORE@0x3bcafc, PTRSUB@0x3bcb0c, MULTIEQUAL@0x3bcb24, MULTIEQUAL@0x3bcb24 |
| iVar10 | (register, 0x4040, 4) | 0x3bca80 | INT_ADD@0x3bca84 |
| iVar10 | (register, 0x4060, 4) | 0x3bcb6c | INT_SUB@0x3bcb6c |
| iVar10 | (register, 0x40b0, 4) | 0x3bca28 | INT_MULT@0x3bca3c, INT_MULT@0x3bca60, INT_ADD@0x3bca6c |

### SSA Def-Use Graph

Nodes: 47 | Edges: 152

## Decompiler AST

Nodes: 458 | Edges: 457

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc9e4 | — |
| block_1 | BlockNode | B1 | 0x3bca24 | — |
| block_2 | BlockNode | B2 | 0x3bca08 | — |
| block_3 | BlockNode | B3 | 0x3bca1c | — |
| block_4 | BlockNode | B4 | 0x3bca28 | — |
| block_5 | BlockNode | B5 | 0x3bca98 | — |
| block_6 | BlockNode | B6 | 0x3bca48 | — |
| block_7 | BlockNode | B7 | 0x3bcb74 | — |
| block_8 | BlockNode | B8 | 0x3bca58 | — |
| block_9 | BlockNode | B9 | 0x3bca6c | — |
| block_10 | BlockNode | B10 | 0x3bca80 | — |
| block_11 | BlockNode | B11 | 0x3bcaa8 | — |
| block_12 | BlockNode | B12 | 0x3bcac0 | — |
| block_13 | BlockNode | B13 | 0x3bcae4 | — |
| block_14 | BlockNode | B14 | 0x3bcaf4 | — |
| block_15 | BlockNode | B15 | 0x3bcafc | — |
| block_16 | BlockNode | B16 | 0x3bcb14 | — |
| block_17 | BlockNode | B17 | 0x3bcb24 | — |
| block_18 | BlockNode | B18 | 0x3bcad8 | — |
| block_19 | BlockNode | B19 | 0x3bcb30 | — |
| block_20 | BlockNode | B20 | 0x3bcb38 | — |
| block_21 | BlockNode | B21 | 0x3bcb48 | — |
| block_22 | BlockNode | B22 | 0x3bcb6c | — |
| stmt_0 | StmtNode | load | 0x3bc9fc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc9fc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bca04 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bca04 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bca04 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bca04 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bca24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3bca08 | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bca08 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bca10 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4cd00, 4), (const, 0xc, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bca14 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 4) (register, 0x4040, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bca18 | 10 |
| expr_21 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bca18 | 11 |
| expr_23 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bca18 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3bca18 | 13 |
| expr_27 | ExprNode | None (ram, 0x3bca28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bca1c | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23700, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3bca20 | 15 |
| expr_31 | ExprNode | None (ram, 0x3bca28, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bca24 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 4) (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bca28 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 4) (unique, 0x23700, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_36 | StmtNode | load | 0x3bca2c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bca2c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3bca30 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bca30 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bca38 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bca3c | 23 |
| expr_47 | ExprNode | (unique, 0x55e00, 4) (unique, 0x23d00, 4), (register, 0x40b0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bca44 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3bca44 | 25 |
| expr_51 | ExprNode | None (ram, 0x3bca98, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bca48 | 26 |
| expr_53 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x258, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3bca48 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bca48 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bca48 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3bca50 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_62 | StmtNode | assignment | 0x3bca50 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bca50 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bca54 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3bca54 | 34 |
| expr_69 | ExprNode | None (ram, 0x3bcb74, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3bca58 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bca58 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bca60 | 37 |
| expr_75 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bca60 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (unique, 0x100001cf, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bca60 | 39 |
| expr_79 | ExprNode | (unique, 0x100001cf, 4) (unique, 0x55e00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bca64 | 40 |
| expr_81 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (const, 0xffffffd8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bca64 | 41 |
| expr_83 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bca68 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x51400, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3bca68 | 43 |
| expr_87 | ExprNode | None (ram, 0x3bcaa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bca6c | 44 |
| expr_89 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffd8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bca74 | 45 |
| expr_91 | ExprNode | (unique, 0x51f00, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bca74 | 46 |
| expr_93 | ExprNode | (unique, 0x52100, 4) (unique, 0x51f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bca78 | 47 |
| expr_95 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bca78 | 48 |
| expr_97 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bca7c | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bca80 | 50 |
| expr_101 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3bca80 | 51 |
| expr_103 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bca80 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (unique, 0x52100, 4), (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bca80 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bca80 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bca80 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bca80 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001db, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bca84 | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bca88 | 58 |
| expr_117 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3bca88 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bca88 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bca88 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4050, 8), (unique, 0x6df00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bca88 | 62 |
| expr_125 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bca88 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bca90 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3bca90 | 65 |
| expr_131 | ExprNode | None (ram, 0x3bca80, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bca98 | 66 |
| expr_133 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x248, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3bca98 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bca98 | 68 |
| expr_137 | ExprNode | (unique, 0x1000019f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bca98 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3bcaa0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001af, 8) (register, 0x4040, 8), (unique, 0x55e00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bcaa0 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bcaa0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x100001af, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bcaa4 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3bcaa4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3bcb74, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3bcaa8 | 75 |
| expr_151 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bcaa8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bcaa8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_156 | StmtNode | assignment | 0x3bcaa8 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bcaa8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3bcaac | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bcaac | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bcaac | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bcab0 | 83 |
| expr_167 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bcab0 | 84 |
| expr_169 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bcab4 | 85 |
| expr_171 | ExprNode | (register, 0x4060, 4) (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x3bcab8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bcab8 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaa, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bcab8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bcabc | 89 |
| expr_179 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4060, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x3bcabc | 90 |
| expr_181 | ExprNode | None (ram, 0x3bcb30, 1), (unique, 0x2400, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bcac4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bcac8 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bcacc | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (unique, 0x22800, 8), (const, 0x... | — | — |
| stmt_188 | StmtNode | branch | 0x3bcad4 | 94 |
| expr_189 | ExprNode | None (ram, 0x3bcae4, 1) | — | — |
| stmt_190 | StmtNode | load | 0x3bcad8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bcad8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bcadc | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bcae0 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bcae4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bcae4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bcae4 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bcae4 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bcae4 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bcae4 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bcae4 | 105 |
| expr_211 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bcae4 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bcae4 | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3bcae8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3bcae8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bcae8 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bcae8 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bcae8 | 112 |
| expr_225 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3bcaec | 113 |
| expr_227 | ExprNode | (unique, 0x10000197, 4) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bcaec | 114 |
| expr_229 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bcaf0 | 115 |
| expr_231 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000070, 1), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3bcaf0 | 116 |
| expr_233 | ExprNode | None (ram, 0x3bcb24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bcaf0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000070, 1) (unique, 0x10000197, 4), (const, 0x1000000, 4) | — | — |
| stmt_236 | StmtNode | load | 0x3bcaf4 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bcaf4 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bcaf8 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3bcaf8 | 121 |
| expr_243 | ExprNode | None (ram, 0x3bcb24, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | store | 0x3bcafc | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bcafc | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bcafc | 124 |
| expr_249 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bcafc | 125 |
| expr_251 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3bcafc | 126 |
| expr_253 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000107, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bcafc | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3bcb00 | 128 |
| expr_257 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bcb00 | 129 |
| expr_259 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bcb00 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3bcb04 | 131 |
| expr_263 | ExprNode | (unique, 0x1000019b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bcb04 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bcb04 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000019b, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bcb0c | 134 |
| expr_269 | ExprNode | (unique, 0x51700, 8) (register, 0x4068, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bcb0c | 135 |
| expr_271 | ExprNode | (unique, 0x10000127, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bcb0c | 136 |
| expr_273 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (unique, 0x51700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bcb0c | 137 |
| expr_275 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000127, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bcb0c | 138 |
| expr_277 | ExprNode | (register, 0x4050, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bcb10 | 139 |
| expr_279 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x3bcb10 | 140 |
| expr_281 | ExprNode | None (ram, 0x3bcb24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bcb10 | 141 |
| expr_283 | ExprNode | (unique, 0x10000071, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bcb10 | 142 |
| expr_285 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000071, 1), (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | store | 0x3bcb14 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bcb14 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bcb14 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3bcb18 | 146 |
| expr_293 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bcb18 | 147 |
| expr_295 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3bcb18 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bcb20 | 149 |
| expr_299 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xc, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3bcb20 | 150 |
| expr_301 | ExprNode | (unique, 0x10000147, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3bcb20 | 151 |
| expr_303 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (unique, 0x51700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bcb20 | 152 |
| expr_305 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000147, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3bcb20 | 153 |
| expr_307 | ExprNode | (register, 0x4050, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3bcb24 | 154 |
| expr_309 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bcb24 | 155 |
| expr_311 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3bcb24 | 156 |
| expr_313 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_314 | StmtNode | assignment | 0x3bcb24 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_316 | StmtNode | assignment | 0x3bcb24 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bcb2c | 159 |
| expr_319 | ExprNode | (unique, 0x2400, 1) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x3bcb2c | 160 |
| expr_321 | ExprNode | None (ram, 0x3bcad8, 1), (unique, 0x2400, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3bcb30 | 161 |
| expr_323 | ExprNode | (register, 0x4060, 8) (unique, 0x22800, 8), (register, 0x4060, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bcb30 | 162 |
| expr_325 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bcb30 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3bcb34 | 164 |
| expr_329 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x3bcb34 | 165 |
| expr_331 | ExprNode | None (ram, 0x3bcb6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bcb38 | 166 |
| expr_333 | ExprNode | (unique, 0x79a00, 4) (register, 0x4060, 4), (register, 0x4008, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bcb3c | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bcb40 | 168 |
| expr_337 | ExprNode | (unique, 0xb700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3bcb40 | 169 |
| expr_339 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bcb40 | 170 |
| expr_341 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xb900, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bcb44 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3bcb48 | 172 |
| expr_345 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3bcb48 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bcb48 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bcb48 | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bcb48 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3bcb4c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3bcb50 | 178 |
| expr_357 | ExprNode | (unique, 0x10000167, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3bcb50 | 179 |
| expr_359 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (register, 0x4048, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bcb50 | 180 |
| expr_361 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000167, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bcb50 | 181 |
| expr_363 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_364 | StmtNode | store | 0x3bcb54 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3bcb54 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bcb54 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bcb54 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3bcb54 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bcb54 | 187 |
| expr_375 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | store | 0x3bcb58 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bcb58 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12f, 4) | — | — |
| stmt_380 | StmtNode | load | 0x3bcb5c | 190 |
| expr_381 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3bcb5c | 191 |
| expr_383 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3bcb5c | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bcb60 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bcb68 | 194 |
| expr_389 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x3bcb68 | 195 |
| expr_391 | ExprNode | None (ram, 0x3bcb48, 1), (unique, 0x2400, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bcb6c | 196 |
| expr_393 | ExprNode | (unique, 0x79a00, 4) (register, 0x4060, 4), (register, 0x4008, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bcb6c | 197 |
| expr_395 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bcb6c | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bcb74 | 199 |
| expr_399 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bcb7c | 200 |
| expr_401 | ExprNode | (register, 0x4008, 8) (unique, 0x55e00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bcb80 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | call | 0x3bcb84 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_406 | StmtNode | assignment | 0x3bcb84 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x17c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3bcb84 | 204 |
| expr_409 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x17c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bcb8c | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_412 | StmtNode | call | 0x3bcb90 | 206 |
| expr_413 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bcb90 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x187, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bcb90 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x187, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bcb90 | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x187, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bcb98 | 210 |
| expr_421 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_422 | StmtNode | return | 0x3bcba8 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3bcba8 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bcba8 | 213 |
| expr_427 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3bcba8 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3bcba8 | 215 |
| expr_431 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_432 | StmtNode | return | 0x3bcba8 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc9fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3bc9fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3bca04 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 3 | 0x3bca04 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3bca04 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3bca04 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bca24, 1) |  | (ram, 0x3bca24, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3bca08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3bca08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x3bca10 | (register, 0x4040, 4) = int_mult((unique, 0x4cd00, 4), (const, 0xc, 4)) | (register, 0x4040, 4) | (unique, 0x4cd00, 4), (const, 0xc, 4) | inferred |
| 9 | 0x3bca14 | (unique, 0x23700, 4) = (register, 0x4040, 4) + (const, 0x28, 4) | (unique, 0x23700, 4) | (register, 0x4040, 4), (const, 0x28, 4) | exact |
| 10 | 0x3bca18 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 11 | 0x3bca18 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 12 | 0x3bca18 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3bca18 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bca28, 1) |  | (ram, 0x3bca28, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3bca1c | (unique, 0x23d00, 4) = (unique, 0x23700, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23700, 4), (register, 0x4040, 4) | exact |
| 15 | 0x3bca20 | branch((ram, 0x3bca28, 1)) |  | (ram, 0x3bca28, 1) | inferred |
| 16 | 0x3bca24 | (register, 0x40b0, 4) = copy((const, 0x28, 4)) | (register, 0x40b0, 4) | (const, 0x28, 4) | inferred |
| 17 | 0x3bca28 | (register, 0x40b0, 4) = phi((unique, 0x23700, 4), (unique, 0x23d00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x23700, 4), (unique, 0x23d00, 4), (register, 0x40b0, 4) | inferred |
| 18 | 0x3bca2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3bca2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3bca30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3bca30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 22 | 0x3bca38 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 23 | 0x3bca3c | (unique, 0x55e00, 4) = int_mult((unique, 0x23d00, 4), (register, 0x40b0, 4)) | (unique, 0x55e00, 4) | (unique, 0x23d00, 4), (register, 0x40b0, 4) | inferred |
| 24 | 0x3bca44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3bca44 | if ((unique, 0x31600, 1)) goto (ram, 0x3bca98, 1) |  | (ram, 0x3bca98, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3bca48 | (unique, 0x100001bf, 8) = (unique, 0x100001b7, 8) + (const, 0x258, 8) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x258, 8) | exact |
| 27 | 0x3bca48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3bca48 | (unique, 0x100001b7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001b7, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x3bca48 | (unique, 0xc200, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8) | inferred |
| 30 | 0x3bca50 | (unique, 0x100001c7, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x55e00, 4)) | (unique, 0x100001c7, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x55e00, 4) | inferred |
| 31 | 0x3bca50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 32 | 0x3bca50 | (register, 0x4000, 8) = cast((unique, 0x100001c7, 8)) | (register, 0x4000, 8) | (unique, 0x100001c7, 8) | inferred |
| 33 | 0x3bca54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3bca54 | if ((unique, 0x31600, 1)) goto (ram, 0x3bcb74, 1) |  | (ram, 0x3bcb74, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3bca58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x3bca58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x3bca60 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x40b0, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 38 | 0x3bca60 | (register, 0x4050, 8) = int_zext((unique, 0x100001cf, 4)) | (register, 0x4050, 8) | (unique, 0x100001cf, 4) | inferred |
| 39 | 0x3bca60 | (unique, 0x100001cf, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100001cf, 4) | (unique, 0x55e00, 4) | inferred |
| 40 | 0x3bca64 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (const, 0xffffffd8, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (const, 0xffffffd8, 4) | inferred |
| 41 | 0x3bca64 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 42 | 0x3bca68 | (unique, 0x31500, 1) = int_notequal((unique, 0x51400, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x51400, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3bca68 | if ((unique, 0x31500, 1)) goto (ram, 0x3bcaa8, 1) |  | (ram, 0x3bcaa8, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x3bca6c | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffd8, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffd8, 4) | exact |
| 45 | 0x3bca74 | (unique, 0x51f00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x51f00, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 46 | 0x3bca74 | (unique, 0x52100, 4) = int_2comp((unique, 0x51f00, 4)) | (unique, 0x52100, 4) | (unique, 0x51f00, 4) | inferred |
| 47 | 0x3bca78 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 48 | 0x3bca78 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 49 | 0x3bca7c | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 50 | 0x3bca80 | (unique, 0x100001db, 8) = (unique, 0x100001d3, 8) + (register, 0x4050, 8) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (register, 0x4050, 8) | exact |
| 51 | 0x3bca80 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x3bca80 | (register, 0x4040, 4) = phi((unique, 0x52100, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x52100, 4), (unique, 0x22f00, 4) | inferred |
| 53 | 0x3bca80 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 54 | 0x3bca80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 55 | 0x3bca80 | (unique, 0x100001d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x3bca80 | (unique, 0xe300, 8) = cast((unique, 0x100001db, 8)) | (unique, 0xe300, 8) | (unique, 0x100001db, 8) | inferred |
| 57 | 0x3bca84 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 58 | 0x3bca88 | (unique, 0x100001eb, 8) = (unique, 0x100001e3, 8) + (unique, 0x100000a7, 8) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (unique, 0x100000a7, 8) | exact |
| 59 | 0x3bca88 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 60 | 0x3bca88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8b, 4) | inferred |
| 61 | 0x3bca88 | (unique, 0x100000a7, 8) = (register, 0x4050, 8) + (unique, 0x6df00, 8) | (unique, 0x100000a7, 8) | (register, 0x4050, 8), (unique, 0x6df00, 8) | exact |
| 62 | 0x3bca88 | (unique, 0x100001e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x3bca88 | (unique, 0xe300, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0xe300, 8) | (unique, 0x100001eb, 8) | inferred |
| 64 | 0x3bca90 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x3bca90 | if ((unique, 0x31300, 1)) goto (ram, 0x3bca80, 1) |  | (ram, 0x3bca80, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x3bca98 | (unique, 0x100001a7, 8) = (unique, 0x1000019f, 8) + (const, 0x248, 8) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x248, 8) | exact |
| 67 | 0x3bca98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x3bca98 | (unique, 0x1000019f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000019f, 8) | (ram, 0x99a358, 8) | inferred |
| 69 | 0x3bca98 | (unique, 0xc200, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a7, 8) | inferred |
| 70 | 0x3bcaa0 | (unique, 0x100001af, 8) = (register, 0x4040, 8)((unique, 0x55e00, 4)) | (unique, 0x100001af, 8) | (register, 0x4040, 8), (unique, 0x55e00, 4) | inferred |
| 71 | 0x3bcaa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18e, 4) | inferred |
| 72 | 0x3bcaa0 | (register, 0x4000, 8) = cast((unique, 0x100001af, 8)) | (register, 0x4000, 8) | (unique, 0x100001af, 8) | inferred |
| 73 | 0x3bcaa4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3bcaa4 | if ((unique, 0x31600, 1)) goto (ram, 0x3bcb74, 1) |  | (ram, 0x3bcb74, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x3bcaa8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x3bcaa8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x3bcaa8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x3bcaa8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 79 | 0x3bcaa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 80 | 0x3bcaac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 81 | 0x3bcaac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 82 | 0x3bcaac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 83 | 0x3bcab0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 84 | 0x3bcab0 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8) | exact |
| 85 | 0x3bcab4 | (register, 0x4060, 4) = subpiece((unique, 0x22800, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x22800, 8), (const, 0x0, 4) | inferred |
| 86 | 0x3bcab8 | *((unique, 0xc000, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4) | exact |
| 87 | 0x3bcab8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaa, 4) | inferred |
| 88 | 0x3bcab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x3bcabc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4060, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4060, 4) | inferred |
| 90 | 0x3bcabc | if ((unique, 0x2400, 1)) goto (ram, 0x3bcb30, 1) |  | (ram, 0x3bcb30, 1), (unique, 0x2400, 1) | inferred |
| 91 | 0x3bcac4 | (register, 0x4040, 8) = copy((const, 0x18, 8)) | (register, 0x4040, 8) | (const, 0x18, 8) | inferred |
| 92 | 0x3bcac8 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 93 | 0x3bcacc | (register, 0x4050, 8) = ptradd((register, 0x4000, 8), (unique, 0x22800, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (unique, 0x22800, 8), (const, 0x28, 8) | inferred |
| 94 | 0x3bcad4 | branch((ram, 0x3bcae4, 1)) |  | (ram, 0x3bcae4, 1) | inferred |
| 95 | 0x3bcad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3bcad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 97 | 0x3bcadc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 98 | 0x3bcae0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 99 | 0x3bcae4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x3bcae4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x3bcae4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x3bcae4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 103 | 0x3bcae4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 104 | 0x3bcae4 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3bcae4 | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (register, 0x4040, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (register, 0x4040, 8) | exact |
| 106 | 0x3bcae4 | (unique, 0x100001f3, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100000d7, 8) | inferred |
| 107 | 0x3bcae4 | (unique, 0x24100, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0x24100, 8) | (unique, 0x100001fb, 8) | inferred |
| 108 | 0x3bcae8 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 109 | 0x3bcae8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 110 | 0x3bcae8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc4, 4) | inferred |
| 111 | 0x3bcae8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 112 | 0x3bcae8 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3bcaec | (unique, 0x10000197, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000197, 4) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 114 | 0x3bcaec | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 115 | 0x3bcaf0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000070, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000070, 1), (const, 0x0, 4) | inferred |
| 116 | 0x3bcaf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bcb24, 1) |  | (ram, 0x3bcb24, 1), (unique, 0x30c00, 1) | inferred |
| 117 | 0x3bcaf0 | (unique, 0x10000070, 1) = int_and((unique, 0x10000197, 4), (const, 0x1000000, 4)) | (unique, 0x10000070, 1) | (unique, 0x10000197, 4), (const, 0x1000000, 4) | inferred |
| 118 | 0x3bcaf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x3bcaf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 120 | 0x3bcaf8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x3bcaf8 | if ((unique, 0x31500, 1)) goto (ram, 0x3bcb24, 1) |  | (ram, 0x3bcb24, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x3bcafc | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 123 | 0x3bcafc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 124 | 0x3bcafc | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3bcafc | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (register, 0x4040, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (register, 0x4040, 8) | exact |
| 126 | 0x3bcafc | (unique, 0x10000203, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000107, 8) | inferred |
| 127 | 0x3bcafc | (unique, 0xe300, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020b, 8) | inferred |
| 128 | 0x3bcb00 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x3bcb00 | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 130 | 0x3bcb00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 131 | 0x3bcb04 | (unique, 0x1000019b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000019b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x3bcb04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x3bcb04 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000019b, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000019b, 4), (const, 0x0, 4) | inferred |
| 134 | 0x3bcb0c | (unique, 0x51700, 8) = int_mult((register, 0x4068, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (register, 0x4068, 8), (const, 0xc, 8) | inferred |
| 135 | 0x3bcb0c | (unique, 0x10000127, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3bcb0c | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (unique, 0x51700, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (unique, 0x51700, 8) | exact |
| 137 | 0x3bcb0c | (unique, 0x10000213, 8) = cast((unique, 0x10000127, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000127, 8) | inferred |
| 138 | 0x3bcb0c | (register, 0x4050, 8) = cast((unique, 0x1000021b, 8)) | (register, 0x4050, 8) | (unique, 0x1000021b, 8) | inferred |
| 139 | 0x3bcb10 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000072, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 1), (const, 0x0, 1) | inferred |
| 140 | 0x3bcb10 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bcb24, 1) |  | (ram, 0x3bcb24, 1), (unique, 0x30c00, 1) | inferred |
| 141 | 0x3bcb10 | (unique, 0x10000071, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000071, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 142 | 0x3bcb10 | (unique, 0x10000072, 1) = int_and((unique, 0x10000071, 1), (const, 0x1, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000071, 1), (const, 0x1, 1) | inferred |
| 143 | 0x3bcb14 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 144 | 0x3bcb14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe8, 4) | inferred |
| 145 | 0x3bcb14 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3bcb18 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x3bcb18 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 148 | 0x3bcb18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 149 | 0x3bcb20 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 150 | 0x3bcb20 | (unique, 0x10000147, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3bcb20 | (unique, 0x1000022b, 8) = (unique, 0x10000223, 8) + (unique, 0x51700, 8) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (unique, 0x51700, 8) | exact |
| 152 | 0x3bcb20 | (unique, 0x10000223, 8) = cast((unique, 0x10000147, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000147, 8) | inferred |
| 153 | 0x3bcb20 | (register, 0x4050, 8) = cast((unique, 0x1000022b, 8)) | (register, 0x4050, 8) | (unique, 0x1000022b, 8) | inferred |
| 154 | 0x3bcb24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x3bcb24 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 156 | 0x3bcb24 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 157 | 0x3bcb24 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 158 | 0x3bcb24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 159 | 0x3bcb2c | (unique, 0x2400, 1) = int_slessequal((register, 0x4060, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4060, 8), (register, 0x4048, 8) | inferred |
| 160 | 0x3bcb2c | if ((unique, 0x2400, 1)) goto (ram, 0x3bcad8, 1) |  | (ram, 0x3bcad8, 1), (unique, 0x2400, 1) | inferred |
| 161 | 0x3bcb30 | (register, 0x4060, 8) = phi((unique, 0x22800, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x22800, 8), (register, 0x4060, 8) | inferred |
| 162 | 0x3bcb30 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 163 | 0x3bcb30 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 164 | 0x3bcb34 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 165 | 0x3bcb34 | if ((unique, 0x2400, 1)) goto (ram, 0x3bcb6c, 1) |  | (ram, 0x3bcb6c, 1), (unique, 0x2400, 1) | inferred |
| 166 | 0x3bcb38 | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4008, 4) | exact |
| 167 | 0x3bcb3c | (register, 0x4040, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 168 | 0x3bcb40 | (unique, 0xb700, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0xb700, 8) | (unique, 0x79a00, 4) | inferred |
| 169 | 0x3bcb40 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 170 | 0x3bcb40 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb900, 8) | exact |
| 171 | 0x3bcb44 | (register, 0x4048, 8) = int_mult((unique, 0x22800, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3bcb48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x3bcb48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 174 | 0x3bcb48 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x3bcb48 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 176 | 0x3bcb48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 177 | 0x3bcb4c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 178 | 0x3bcb50 | (unique, 0x10000167, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3bcb50 | (unique, 0x1000023b, 8) = (unique, 0x10000233, 8) + (register, 0x4048, 8) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (register, 0x4048, 8) | exact |
| 180 | 0x3bcb50 | (unique, 0x10000233, 8) = cast((unique, 0x10000167, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000167, 8) | inferred |
| 181 | 0x3bcb50 | (unique, 0x24100, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000023b, 8) | inferred |
| 182 | 0x3bcb54 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 183 | 0x3bcb54 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 184 | 0x3bcb54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12b, 4) | inferred |
| 185 | 0x3bcb54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 186 | 0x3bcb54 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 187 | 0x3bcb54 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 188 | 0x3bcb58 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 189 | 0x3bcb58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12f, 4) | inferred |
| 190 | 0x3bcb5c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x3bcb5c | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 192 | 0x3bcb5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 193 | 0x3bcb60 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 194 | 0x3bcb68 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 195 | 0x3bcb68 | if ((unique, 0x2400, 1)) goto (ram, 0x3bcb48, 1) |  | (ram, 0x3bcb48, 1), (unique, 0x2400, 1) | inferred |
| 196 | 0x3bcb6c | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4008, 4) | exact |
| 197 | 0x3bcb6c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x4cd00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x4cd00, 4) | inferred |
| 198 | 0x3bcb6c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 199 | 0x3bcb74 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 200 | 0x3bcb7c | (register, 0x4008, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4008, 8) | (unique, 0x55e00, 4) | inferred |
| 201 | 0x3bcb80 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x3bcb84 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 203 | 0x3bcb84 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x17c, 4) | inferred |
| 204 | 0x3bcb84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17c, 4) | inferred |
| 205 | 0x3bcb8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 206 | 0x3bcb90 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x3bcb90 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x187, 4) | inferred |
| 208 | 0x3bcb90 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x187, 4) | inferred |
| 209 | 0x3bcb90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x187, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x187, 4) | inferred |
| 210 | 0x3bcb98 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 211 | 0x3bcba8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 212 | 0x3bcba8 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |
| 213 | 0x3bcba8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 214 | 0x3bcba8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 215 | 0x3bcba8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 216 | 0x3bcba8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc9e4\n0x3bca04"]
    BB1["Block 1\n0x3bca24\n0x3bca24"]
    BB2["Block 2\n0x3bca08\n0x3bca18"]
    BB3["Block 3\n0x3bca1c\n0x3bca20"]
    BB4["Block 4\n0x3bca28\n0x3bca44"]
    BB5["Block 5\n0x3bca98\n0x3bcaa4"]
    BB6["Block 6\n0x3bca48\n0x3bca54"]
    BB7["Block 7\n0x3bcb74\n0x3bcba8"]
    BB8["Block 8\n0x3bca58\n0x3bca68"]
    BB9["Block 9\n0x3bca6c\n0x3bca7c"]
    BB10["Block 10\n0x3bca80\n0x3bca90"]
    BB11["Block 11\n0x3bcaa8\n0x3bcabc"]
    BB12["Block 12\n0x3bcac0\n0x3bcad4"]
    BB13["Block 13\n0x3bcae4\n0x3bcaf0"]
    BB14["Block 14\n0x3bcaf4\n0x3bcaf8"]
    BB15["Block 15\n0x3bcafc\n0x3bcb10"]
    BB16["Block 16\n0x3bcb14\n0x3bcb20"]
    BB17["Block 17\n0x3bcb24\n0x3bcb2c"]
    BB18["Block 18\n0x3bcad8\n0x3bcae0"]
    BB19["Block 19\n0x3bcb30\n0x3bcb34"]
    BB20["Block 20\n0x3bcb38\n0x3bcb44"]
    BB21["Block 21\n0x3bcb48\n0x3bcb68"]
    BB22["Block 22\n0x3bcb6c\n0x3bcba8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB13
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc9e4 | 0x3bca04 | 0 | 2 |
| 1 | 0x3bca24 | 0x3bca24 | 1 | 1 |
| 2 | 0x3bca08 | 0x3bca18 | 1 | 2 |
| 3 | 0x3bca1c | 0x3bca20 | 1 | 1 |
| 4 | 0x3bca28 | 0x3bca44 | 3 | 2 |
| 5 | 0x3bca98 | 0x3bcaa4 | 1 | 2 |
| 6 | 0x3bca48 | 0x3bca54 | 1 | 2 |
| 7 | 0x3bcb74 | 0x3bcba8 | 2 | 0 |
| 8 | 0x3bca58 | 0x3bca68 | 1 | 2 |
| 9 | 0x3bca6c | 0x3bca7c | 1 | 1 |
| 10 | 0x3bca80 | 0x3bca90 | 2 | 2 |
| 11 | 0x3bcaa8 | 0x3bcabc | 3 | 2 |
| 12 | 0x3bcac0 | 0x3bcad4 | 1 | 1 |
| 13 | 0x3bcae4 | 0x3bcaf0 | 2 | 2 |
| 14 | 0x3bcaf4 | 0x3bcaf8 | 1 | 2 |
| 15 | 0x3bcafc | 0x3bcb10 | 1 | 2 |
| 16 | 0x3bcb14 | 0x3bcb20 | 1 | 1 |
| 17 | 0x3bcb24 | 0x3bcb2c | 4 | 2 |
| 18 | 0x3bcad8 | 0x3bcae0 | 1 | 1 |
| 19 | 0x3bcb30 | 0x3bcb34 | 2 | 2 |
| 20 | 0x3bcb38 | 0x3bcb44 | 1 | 1 |
| 21 | 0x3bcb48 | 0x3bcb68 | 2 | 2 |
| 22 | 0x3bcb6c | 0x3bcba8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc9e4\n0x3bca07"]
    BB1["Block 1\n0x3bca08\n0x3bca1b"]
    BB2["Block 2\n0x3bca1c\n0x3bca23"]
    BB3["Block 3\n0x3bca24\n0x3bca27"]
    BB4["Block 4\n0x3bca28\n0x3bca47"]
    BB5["Block 5\n0x3bca48\n0x3bca57"]
    BB6["Block 6\n0x3bca58\n0x3bca6b"]
    BB7["Block 7\n0x3bca6c\n0x3bca7f"]
    BB8["Block 8\n0x3bca80\n0x3bca93"]
    BB9["Block 9\n0x3bca94\n0x3bca97"]
    BB10["Block 10\n0x3bca98\n0x3bcaa7"]
    BB11["Block 11\n0x3bcaa8\n0x3bcabf"]
    BB12["Block 12\n0x3bcac0\n0x3bcad7"]
    BB13["Block 13\n0x3bcad8\n0x3bcae3"]
    BB14["Block 14\n0x3bcae4\n0x3bcaf3"]
    BB15["Block 15\n0x3bcaf4\n0x3bcafb"]
    BB16["Block 16\n0x3bcafc\n0x3bcb13"]
    BB17["Block 17\n0x3bcb14\n0x3bcb23"]
    BB18["Block 18\n0x3bcb24\n0x3bcb2f"]
    BB19["Block 19\n0x3bcb30\n0x3bcb37"]
    BB20["Block 20\n0x3bcb38\n0x3bcb47"]
    BB21["Block 21\n0x3bcb48\n0x3bcb6b"]
    BB22["Block 22\n0x3bcb6c\n0x3bcb73"]
    BB23["Block 23\n0x3bcb74\n0x3bcb97"]
    BB24["Block 24\n0x3bcb98\n0x3bcbab"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc9e4 | 0x3bca07 | 9 |
| 1 | 0x3bca08 | 0x3bca1b | 5 |
| 2 | 0x3bca1c | 0x3bca23 | 2 |
| 3 | 0x3bca24 | 0x3bca27 | 1 |
| 4 | 0x3bca28 | 0x3bca47 | 8 |
| 5 | 0x3bca48 | 0x3bca57 | 4 |
| 6 | 0x3bca58 | 0x3bca6b | 5 |
| 7 | 0x3bca6c | 0x3bca7f | 5 |
| 8 | 0x3bca80 | 0x3bca93 | 5 |
| 9 | 0x3bca94 | 0x3bca97 | 1 |
| 10 | 0x3bca98 | 0x3bcaa7 | 4 |
| 11 | 0x3bcaa8 | 0x3bcabf | 6 |
| 12 | 0x3bcac0 | 0x3bcad7 | 6 |
| 13 | 0x3bcad8 | 0x3bcae3 | 3 |
| 14 | 0x3bcae4 | 0x3bcaf3 | 4 |
| 15 | 0x3bcaf4 | 0x3bcafb | 2 |
| 16 | 0x3bcafc | 0x3bcb13 | 6 |
| 17 | 0x3bcb14 | 0x3bcb23 | 4 |
| 18 | 0x3bcb24 | 0x3bcb2f | 3 |
| 19 | 0x3bcb30 | 0x3bcb37 | 2 |
| 20 | 0x3bcb38 | 0x3bcb47 | 4 |
| 21 | 0x3bcb48 | 0x3bcb6b | 9 |
| 22 | 0x3bcb6c | 0x3bcb73 | 2 |
| 23 | 0x3bcb74 | 0x3bcb97 | 9 |
| 24 | 0x3bcb98 | 0x3bcbab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 11 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | mtcount | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryAddMorphTargets["RpGeometryAddMorphTargets"]
    RpGeometryCreate_caller["RpGeometryCreate"]
    RpGeometryCreate_caller --> RpGeometryAddMorphTargets
    RpGeometryAddMorphTarget_caller["RpGeometryAddMorphTarget"]
    RpGeometryAddMorphTarget_caller --> RpGeometryAddMorphTargets
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RpGeometryAddMorphTargets
    None_callee[""]
    RpGeometryAddMorphTargets --->|"indirect"| None_callee
    None_callee[""]
    RpGeometryAddMorphTargets --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RpGeometryAddMorphTargets -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpGeometryAddMorphTargets -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryCreate` | `—` | `0x3bc7a8` |
| `RpGeometryAddMorphTarget` | `—` | `0x3bcbac` |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bca50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bcaa0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bcb84` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bcb90` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86af30` | — | — | INDIRECTION | No | Yes |
| `0x898778` | — | — | DATA | No | Yes |
| `0x3bc980` | RpGeometryCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd608` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bcbb0` | RpGeometryAddMorphTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
