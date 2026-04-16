# Function: `RpGeometryRemoveMorphTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bcbb4` |
| **Signature** | `RpGeometry * RpGeometryRemoveMorphTarget(RpGeometry * geometry, RwInt32 morphTargetIndex)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x3bcbb4` .. `0x3bcdb7` |

## Function Metadata

**Comment:**

bageomet.cpp:806
DWARF DIE: 1b1018
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bcbb4
 * Signature: RpGeometry * RpGeometryRemoveMorphTarget(RpGeometry * geometry, RwInt32 morphTargetIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: ulong | ulong
 * TYPE: RpMorphTarget * | RpMorphTarget
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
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

/* bageomet.cpp:806
   DWARF DIE: 1b1018
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpGeometry * RpGeometryRemoveMorphTarget(RpGeometry *geometry,RwInt32 morphTargetIndex)

{
  undefined8 *puVar1;
  RpMorphTarget *pRVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  RpMorphTarget *pRVar8;
  ulong uVar9;
  ulong uVar10;
  RpMorphTarget *__src;
  int iVar11;
  undefined8 uVar12;
  RpGeometry *pRVar13;
  RwError local_58;
  
                    /* Unresolved local var: RwUInt32 mtsize@[???]
                       Unresolved local var: RwUInt32 bytes@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 numMorphs@[???]
                       Unresolved local var: RwUInt8 * dstData@[???]
                       Unresolved local var: RwUInt8 * srcData@[???]
                       Unresolved local var: RwV3d * vertexData@[???]
                       Unresolved local var: RpMorphTarget * morphTarget@[???] */
  lVar4 = (long)geometry->numVertices * 0xc;
  lVar7 = 0;
  if ((geometry->flags & 0x10) != 0) {
    lVar7 = lVar4;
  }
  uVar9 = lVar4 + lVar7 + 0x28;
  uVar10 = (ulong)(uint)((geometry->numMorphTargets + -1) * (int)uVar9);
  pRVar2 = (RpMorphTarget *)(**(code **)((long)RwEngineInstance + 0x248))(uVar10);
  if (pRVar2 == (RpMorphTarget *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_58.pluginID = 0;
    local_58.errorCode = _rwerror(-0x7fffffed,uVar10);
    RwErrorSet(&local_58);
    geometry = (RpGeometry *)0x0;
  }
  else {
    iVar3 = geometry->numMorphTargets;
    if (0 < iVar3) {
      lVar7 = 0;
      uVar10 = 0;
      iVar5 = 0;
      do {
        if ((uint)morphTargetIndex != uVar10) {
          pRVar8 = pRVar2 + iVar5;
          iVar5 = iVar5 + 1;
          puVar1 = (undefined8 *)((long)&geometry->morphTarget->parentGeom + lVar7);
          pRVar8->normals = (RwV3d *)puVar1[4];
          uVar12 = puVar1[2];
          pRVar8->verts = (RwV3d *)puVar1[3];
          *(undefined8 *)&(pRVar8->boundingSphere).center.z = uVar12;
          uVar12 = puVar1[1];
          pRVar13 = (RpGeometry *)*puVar1;
          (pRVar8->boundingSphere).center.x = (RwReal)(int)uVar12;
          (pRVar8->boundingSphere).center.y = (RwReal)(int)((ulong)uVar12 >> 0x20);
          pRVar8->parentGeom = pRVar13;
          iVar3 = geometry->numMorphTargets;
        }
        uVar10 = uVar10 + 1;
        lVar7 = lVar7 + 0x28;
      } while ((long)uVar10 < (long)iVar3);
      if (0 < iVar3) {
        uVar9 = uVar9 & 0xfffffffc;
        iVar11 = 0;
        pRVar8 = pRVar2 + iVar5;
        __src = geometry->morphTarget + iVar3;
        do {
          if (morphTargetIndex != iVar11) {
            memcpy(pRVar8,__src,uVar9 - 0x28);
            iVar3 = geometry->numMorphTargets;
            pRVar8 = (RpMorphTarget *)((long)&pRVar8[-1].parentGeom + uVar9);
          }
          iVar11 = iVar11 + 1;
          __src = (RpMorphTarget *)((long)&__src[-1].parentGeom + uVar9);
        } while (iVar11 < iVar3);
      }
    }
    (**(code **)((long)RwEngineInstance + 0x250))(geometry->morphTarget);
    iVar3 = geometry->numMorphTargets;
    geometry->morphTarget = pRVar2;
    lVar7 = (long)iVar3 + -1;
    geometry->numMorphTargets = (RwInt32)lVar7;
    if (1 < iVar3) {
      lVar4 = 0x18;
      lVar6 = 1;
      pRVar8 = pRVar2 + lVar7;
      while( true ) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpMorphTarget * aMorph@[???] */
        puVar1 = (undefined8 *)((long)&pRVar2->parentGeom + lVar4);
        *puVar1 = 0;
        puVar1[1] = 0;
        if (geometry->numVertices != 0) {
          *(RpMorphTarget **)((long)&pRVar2->parentGeom + lVar4) = pRVar8;
          pRVar8 = (RpMorphTarget *)((long)&pRVar8->parentGeom + (long)geometry->numVertices * 0xc);
          if (((byte)geometry->flags >> 4 & 1) != 0) {
            puVar1[1] = pRVar8;
            pRVar8 = (RpMorphTarget *)
                     ((long)&pRVar8->parentGeom + (long)geometry->numVertices * 0xc);
          }
        }
        if (geometry->numMorphTargets <= lVar6) break;
        pRVar2 = geometry->morphTarget;
        lVar4 = lVar4 + 0x28;
        lVar6 = lVar6 + 1;
      }
    }
  }
  return geometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bcbb4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100002ac, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3bcbb4` | **CAST** | `(unique, 0x100002ac, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x3bcbd4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x3bcbd4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x3bcbd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bcbd4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bcbdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3bcbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bcbe8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x3bcbf4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise AND |
| 10 | `0x3bcbf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3bcbf8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer multiplication |
| 12 | `0x3bcbfc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3bcbfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3bcbfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000029c, 8), (unique, 0x100002a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3bcbfc` | **COPY** | `(unique, 0x1000029c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 16 | `0x3bcbfc` | **COPY** | `(unique, 0x100002a4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17 | `0x3bcc00` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer addition |
| 18 | `0x3bcc04` | **INT_ADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x248, 8)` | Integer addition |
| 19 | `0x3bcc04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3bcc04` | **CAST** | `(unique, 0x100002b0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x3bcc04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 22 | `0x3bcc08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8)` | Integer addition |
| 23 | `0x3bcc0c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x3bcc10` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x78c00, 4), (register, 0x40b8, 4)` | Integer multiplication |
| 25 | `0x3bcc10` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100002c0, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3bcc10` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x3bcc10` | **CAST** | `(unique, 0x100002c0, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 28 | `0x3bcc18` | **CALLIND** | `(unique, 0x100002c4, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x3bcc18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3bcc18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 31 | `0x3bcc20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x3bcc20` | **CBRANCH** | `` | `(ram, 0x3bcd74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3bcc24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x3bcc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3bcc2c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 36 | `0x3bcc2c` | **CBRANCH** | `` | `(ram, 0x3bcce0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3bcc30` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x3bcc34` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x3bcc38` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x3bcc44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 41 | `0x3bcc44` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3bcc44` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3bcc44` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3bcc44` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3bcc44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3bcc48` | **CBRANCH** | `` | `(ram, 0x3bcc7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3bcc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3bcc4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3bcc54` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3bcc54` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4000, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3bcc58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x3bcc5c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3bcc5c` | **INT_ADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (register, 0x4050, 8)` | Integer addition |
| 54 | `0x3bcc5c` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 55 | `0x3bcc5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 56 | `0x3bcc60` | **LOAD** | `(unique, 0x100002dc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x3bcc60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3bcc60` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 59 | `0x3bcc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4070, 8)` | Store value to memory address |
| 60 | `0x3bcc64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3bcc64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3bcc68` | **LOAD** | `(unique, 0x100002e4, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 63 | `0x3bcc68` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 64 | `0x3bcc68` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3bcc68` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3bcc68` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 67 | `0x3bcc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 68 | `0x3bcc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (register, 0x5000, 8)` | Store value to memory address |
| 69 | `0x3bcc6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3bcc6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3bcc6c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3bcc6c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4078, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3bcc6c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3bcc6c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000248, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3bcc6c` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 76 | `0x3bcc70` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 77 | `0x3bcc70` | **LOAD** | `(unique, 0x100002f4, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 78 | `0x3bcc70` | **PTRADD** | `(unique, 0x10000035, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3bcc70` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 80 | `0x3bcc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x10000304, 4)` | Store value to memory address |
| 81 | `0x3bcc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (register, 0x5000, 8)` | Store value to memory address |
| 82 | `0x3bcc74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3bcc74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bcc74` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3bcc74` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x3bcc74` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10000290, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x3bcc74` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3bcc74` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3bcc74` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3bcc74` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3bcc74` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3bcc74` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3bcc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000288, 8), (unique, 0x10000308, 4)` | Store value to memory address |
| 94 | `0x3bcc74` | **INT_RIGHT** | `(unique, 0x10000290, 8)` | `(unique, 0x100002fc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x3bcc74` | **CAST** | `(unique, 0x100002fc, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 96 | `0x3bcc74` | **CAST** | `(unique, 0x10000304, 4)` | `(register, 0x5008, 4)` | Type cast without changing bit representation |
| 97 | `0x3bcc74` | **CAST** | `(unique, 0x10000308, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 98 | `0x3bcc78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x3bcc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3bcc7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 101 | `0x3bcc7c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3bcc7c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3bcc7c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3bcc80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x3bcc84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 106 | `0x3bcc88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000030c, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 107 | `0x3bcc88` | **CBRANCH** | `` | `(ram, 0x3bcc44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3bcc88` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x3bcc90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 110 | `0x3bcc90` | **CBRANCH** | `` | `(ram, 0x3bcce0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3bcc94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x3bcc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3bcc9c` | **INT_AND** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffc, 8)` | Bitwise AND |
| 114 | `0x3bcca0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x3bcca4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x3bcca4` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3bcca8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x3bcca8` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4050, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3bccac` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4060, 8), (const, 0x28, 8)` | Integer subtraction |
| 120 | `0x3bccb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (register, 0x40d0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x3bccb0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3bccb0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3bccb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3bccb0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3bccb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3bccb4` | **CBRANCH** | `` | `(ram, 0x3bccd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3bccc4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 128 | `0x3bccc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3bccc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x3bccc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3bcccc` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3bcccc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3bcccc` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (register, 0x4060, 8)` | Integer addition |
| 134 | `0x3bcccc` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 135 | `0x3bcccc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 136 | `0x3bccd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 137 | `0x3bccd0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3bccd0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3bccd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3bccd8` | **PTRADD** | `(unique, 0x10000180, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3bccd8` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3bccd8` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (register, 0x4060, 8)` | Integer addition |
| 143 | `0x3bccd8` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 144 | `0x3bccd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 145 | `0x3bccdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 146 | `0x3bccdc` | **CBRANCH** | `` | `(ram, 0x3bccb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3bcce0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3bcce4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x3bcce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3bcce8` | **INT_ADD** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x250, 8)` | Integer addition |
| 151 | `0x3bcce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x3bcce8` | **CAST** | `(unique, 0x10000334, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 153 | `0x3bcce8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 154 | `0x3bccec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 155 | `0x3bccec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3bccf0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x3bccf0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x3bccf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3bccf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 160 | `0x3bccf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3bccf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3bccf8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 163 | `0x3bcd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 164 | `0x3bcd00` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x3bcd00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3bcd00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3bcd04` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 168 | `0x3bcd04` | **CBRANCH** | `` | `(ram, 0x3bcd98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3bcd0c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 170 | `0x3bcd10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 171 | `0x3bcd14` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3bcd1c` | **BRANCH** | `` | `(ram, 0x3bcd2c, 1)` | Unconditional jump to target address |
| 173 | `0x3bcd20` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x3bcd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3bcd24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 176 | `0x3bcd28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 177 | `0x3bcd2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3bcd2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3bcd2c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3bcd2c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3bcd2c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3bcd2c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3bcd2c` | **INT_ADD** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (register, 0x4040, 8)` | Integer addition |
| 184 | `0x3bcd2c` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 185 | `0x3bcd2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 186 | `0x3bcd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 187 | `0x3bcd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 188 | `0x3bcd30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3bcd30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3bcd30` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3bcd34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x3bcd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3bcd38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 194 | `0x3bcd38` | **CBRANCH** | `` | `(ram, 0x3bcd64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3bcd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 196 | `0x3bcd3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3bcd3c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3bcd3c` | **INT_ADD** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000354, 8), (register, 0x4040, 8)` | Integer addition |
| 199 | `0x3bcd3c` | **CAST** | `(unique, 0x10000354, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 200 | `0x3bcd3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000035c, 8)` | Type cast without changing bit representation |
| 201 | `0x3bcd40` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x3bcd40` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x3bcd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3bcd44` | **LOAD** | `(unique, 0x10000298, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x3bcd44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3bcd44` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000298, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x3bcd4c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Integer multiplication |
| 208 | `0x3bcd4c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3bcd4c` | **INT_ADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (unique, 0x51700, 8)` | Integer addition |
| 210 | `0x3bcd4c` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 211 | `0x3bcd4c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 212 | `0x3bcd50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x3bcd50` | **CBRANCH** | `` | `(ram, 0x3bcd64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x3bcd50` | **INT_RIGHT** | `(unique, 0x1000009d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 215 | `0x3bcd50` | **INT_AND** | `(unique, 0x1000009e, 1)` | `(unique, 0x1000009d, 1), (const, 0x1, 1)` | Bitwise AND |
| 216 | `0x3bcd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 217 | `0x3bcd54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3bcd54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x3bcd58` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x3bcd58` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 221 | `0x3bcd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3bcd60` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Integer multiplication |
| 223 | `0x3bcd60` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3bcd60` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (unique, 0x51700, 8)` | Integer addition |
| 225 | `0x3bcd60` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 226 | `0x3bcd60` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 227 | `0x3bcd64` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x3bcd64` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 229 | `0x3bcd64` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3bcd64` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3bcd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3bcd6c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 233 | `0x3bcd6c` | **CBRANCH** | `` | `(ram, 0x3bcd20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 234 | `0x3bcd80` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 235 | `0x3bcd84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8)` | Direct function call |
| 236 | `0x3bcd84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3bcd84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3bcd8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3bcd90` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 240 | `0x3bcd90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3bcd90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3bcd90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3bcd94` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 244 | `0x3bcd98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 245 | `0x3bcd98` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3bcd98` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3bcdb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 248 | `0x3bcdb4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (unique, 0x23700, 8) | ? | — | 179 | 1238 | 1059 |
| uVar10 | (register, 0x4058, 8) | ? | — | 131 | 847 | 716 |
| uVar10 | (register, 0x4058, 8) | ? | — | 122 | 847 | 725 |
| uVar10 | (register, 0x40b0, 8) | ? | — | 97 | 448 | 351 |
| __src | (unique, 0x24100, 8) | ? | — | 912 | 1242 | 330 |
| __src | (register, 0x40b8, 8) | ? | — | 245 | 1183 | 938 |
| __src | (register, 0x40b8, 8) | ? | — | 912 | 1178 | 266 |
| pRVar8 | (unique, 0x24100, 8) | ? | — | 906 | 1240 | 334 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 833 | 834 | 1 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 347 | 1200 | 853 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 362 | 1250 | 888 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 833 | 1252 | 419 |
| pRVar8 | (register, 0x4050, 8) | ? | — | 834 | 1190 | 356 |
| pRVar8 | (register, 0x4078, 8) | ? | — | 1161 | 1216 | 55 |
| pRVar8 | (register, 0x40b0, 8) | ? | — | 906 | 908 | 2 |
| pRVar8 | (register, 0x40b0, 8) | ? | — | 245 | 1180 | 935 |
| pRVar8 | (register, 0x40b0, 8) | ? | — | 908 | 1177 | 269 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 90 | 910 | 820 |
| uVar9 | (register, 0x4060, 8) | ? | — | 219 | 1185 | 966 |
| pRVar13 | (register, 0x5000, 8) | ? | — | 483 | 1234 | 751 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 259 | 999 | 740 |
| iVar11 | (register, 0x40d0, 4) | ? | — | 235 | 999 | 764 |
| iVar11 | (register, 0x40d0, 4) | ? | — | 998 | 999 | 1 |
| uVar12 | (register, 0x5000, 8) | ? | — | 474 | 480 | 6 |
| uVar12 | (register, 0x5008, 8) | ? | — | 476 | 1235 | 759 |
| geometry | (register, 0x4000, 8) | ? | — | 898 | 1206 | 308 |
| geometry | (register, 0x4098, 8) | ? | — | 383 | 898 | 515 |
| geometry | (register, 0x4098, 8) | ? | — | 460 | 898 | 438 |
| morphTargetIndex | (register, 0x4008, 4) | ? | — | 235 | 1224 | 989 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 103 | 1228 | 1125 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 899 | 1196 | 297 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 424 | 899 | 475 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 106 | 984 | 878 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 174 | 985 | 811 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 247 | 987 | 740 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 291 | 309 | 18 |
| iVar3 | (register, 0x4040, 4) | ? | — | 986 | 987 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 984 | 985 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 183 | 986 | 803 |
| iVar3 | (register, 0x4040, 4) | ? | — | 279 | 987 | 708 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 477 | 1230 | 753 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 334 | 1246 | 912 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 435 | 819 | 384 |
| lVar6 | (register, 0x4048, 8) | ? | — | 380 | 819 | 439 |
| lVar6 | (register, 0x4048, 8) | ? | — | 315 | 819 | 504 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 198 | 836 | 638 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 81 | 600 | 519 |
| lVar7 | (unique, 0x1000029c, 8) | ? | — | 600 | 1222 | 622 |
| lVar7 | (unique, 0x100002a4, 8) | ? | — | 600 | 1223 | 623 |
| lVar7 | (register, 0x4050, 8) | ? | — | 198 | 1163 | 965 |
| lVar7 | (register, 0x4050, 8) | ? | — | 121 | 836 | 715 |
| lVar7 | (register, 0x4050, 8) | ? | — | 295 | 1190 | 895 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 428 | 801 | 373 |
| lVar4 | (register, 0x4040, 8) | ? | — | 72 | 1223 | 1151 |
| lVar4 | (register, 0x4040, 8) | ? | — | 428 | 1197 | 769 |
| lVar4 | (register, 0x4040, 8) | ? | — | 314 | 801 | 487 |
| local_58 | (register, 0x4000, 4) | ? | — | 448 | 1025 | 577 |
| local_58 | (stack, 0xffffffffffffffac, 4) | ? | — | 1025 | 1025 | 0 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 146 | 993 | 847 |
| iVar5 | (register, 0x4048, 4) | ? | — | 139 | 993 | 854 |
| iVar5 | (register, 0x4048, 4) | ? | — | 991 | 992 | 1 |
| iVar5 | (register, 0x4048, 4) | ? | — | 222 | 993 | 771 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 3 |
| morphTargetIndex | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| pRVar2 | RpMorphTarget * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (register, 0x4058, 8) | 0x3bcc44 | INT_NOTEQUAL@0x3bcc44, INT_ADD@0x3bcc7c |
| __src | (register, 0x40b8, 8) | 0x3bccb0 | CALL@0x3bccc4, PTRADD@0x3bccd8 |
| pRVar8 | (register, 0x4050, 8) | 0x3bcd64 | MULTIEQUAL@0x3bcd2c |
| pRVar8 | (register, 0x4050, 8) | 0x3bcd2c | STORE@0x3bcd3c, PTRSUB@0x3bcd4c, MULTIEQUAL@0x3bcd64 |
| pRVar8 | (register, 0x40b0, 8) | 0x3bccd0 | MULTIEQUAL@0x3bccb0 |
| pRVar8 | (register, 0x40b0, 8) | 0x3bccb0 | CALL@0x3bccc4, PTRADD@0x3bcccc, MULTIEQUAL@0x3bccd0 |
| iVar11 | (register, 0x40d0, 4) | 0x3bccb0 | INT_NOTEQUAL@0x3bccb0, INT_ADD@0x3bccd0 |
| geometry | (register, 0x4098, 8) | 0x3bcd98 | COPY@0x3bcd98 |
| pRVar2 | (register, 0x40a0, 8) | 0x3bcd2c | PTRSUB@0x3bcd2c, PTRSUB@0x3bcd3c |
| iVar3 | (register, 0x4040, 4) | 0x3bccb0 | MULTIEQUAL@0x3bccd0 |
| iVar3 | (register, 0x4040, 4) | 0x3bcc44 | MULTIEQUAL@0x3bcc7c |
| iVar3 | (register, 0x4040, 4) | 0x3bcc7c | MULTIEQUAL@0x3bcc44, INT_SEXT@0x3bcc80, INT_SLESS@0x3bcc90, INT_SEXT@0x3bcca8, MULTIEQU... |
| iVar3 | (register, 0x4040, 4) | 0x3bccd0 | MULTIEQUAL@0x3bccb0, INT_SLESS@0x3bccdc |
| lVar6 | (register, 0x4048, 8) | 0x3bcd2c | INT_SLESSEQUAL@0x3bcd6c, INT_ADD@0x3bcd28 |
| lVar7 | (unique, 0x3b500, 8) | 0x3bcbfc | INT_ADD@0x3bcc00 |
| lVar7 | (register, 0x4050, 8) | 0x3bcc44 | INT_ADD@0x3bcc5c, INT_ADD@0x3bcc84 |
| lVar4 | (register, 0x4040, 8) | 0x3bcd2c | INT_ADD@0x3bcd2c, INT_ADD@0x3bcd3c, INT_ADD@0x3bcd24 |
| iVar5 | (register, 0x4048, 4) | 0x3bcc44 | INT_SEXT@0x3bcc54, INT_ADD@0x3bcc58, MULTIEQUAL@0x3bcc7c |
| iVar5 | (register, 0x4048, 4) | 0x3bcc7c | MULTIEQUAL@0x3bcc44, INT_SEXT@0x3bcca4 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 190

## Decompiler AST

Nodes: 521 | Edges: 520

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bcbb4 | — |
| block_1 | BlockNode | B1 | 0x3bcbfc | — |
| block_2 | BlockNode | B2 | 0x3bcbfc | — |
| block_3 | BlockNode | B3 | 0x3bcd74 | — |
| block_4 | BlockNode | B4 | 0x3bcc24 | — |
| block_5 | BlockNode | B5 | 0x3bcc30 | — |
| block_6 | BlockNode | B6 | 0x3bcc44 | — |
| block_7 | BlockNode | B7 | 0x3bcc4c | — |
| block_8 | BlockNode | B8 | 0x3bcc7c | — |
| block_9 | BlockNode | B9 | 0x3bcc8c | — |
| block_10 | BlockNode | B10 | 0x3bcc94 | — |
| block_11 | BlockNode | B11 | 0x3bccb0 | — |
| block_12 | BlockNode | B12 | 0x3bccb8 | — |
| block_13 | BlockNode | B13 | 0x3bccd0 | — |
| block_14 | BlockNode | B14 | 0x3bcce0 | — |
| block_15 | BlockNode | B15 | 0x3bcd08 | — |
| block_16 | BlockNode | B16 | 0x3bcd2c | — |
| block_17 | BlockNode | B17 | 0x3bcd3c | — |
| block_18 | BlockNode | B18 | 0x3bcd54 | — |
| block_19 | BlockNode | B19 | 0x3bcd64 | — |
| block_20 | BlockNode | B20 | 0x3bcd20 | — |
| block_21 | BlockNode | B21 | 0x3bcd98 | — |
| stmt_0 | StmtNode | assignment | 0x3bcbb4 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x100002ac, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bcbb4 | 1 |
| expr_3 | ExprNode | (unique, 0x100002ac, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x3bcbd4 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3bcbd4 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bcbd4 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bcbd4 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3bcbdc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bcbdc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bcbe8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x47c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bcbf4 | 9 |
| expr_19 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bcbf4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bcbf8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bcbfc | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3bcbfc | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bcbfc | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bcbfc | 15 |
| expr_31 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bcbfc | 16 |
| expr_33 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bcc00 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bcc04 | 18 |
| expr_37 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x248, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3bcc04 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bcc04 | 20 |
| expr_41 | ExprNode | (unique, 0x100002b0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bcc04 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bcc08 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bcc0c | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bcc10 | 24 |
| expr_49 | ExprNode | (unique, 0x55e00, 4) (unique, 0x78c00, 4), (register, 0x40b8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bcc10 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bcc10 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bcc10 | 27 |
| expr_55 | ExprNode | (unique, 0x100002c0, 4) (unique, 0x55e00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3bcc18 | 28 |
| expr_57 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4048, 8), (register, 0x40b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bcc18 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bcc18 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bcc20 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3bcc20 | 32 |
| expr_65 | ExprNode | None (ram, 0x3bcd74, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x3bcc24 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bcc24 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bcc2c | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3bcc2c | 36 |
| expr_73 | ExprNode | None (ram, 0x3bcce0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bcc30 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bcc34 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bcc38 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bcc44 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bcc44 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bcc44 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bcc44 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bcc44 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bcc44 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3bcc48 | 46 |
| expr_93 | ExprNode | None (ram, 0x3bcc7c, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3bcc4c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bcc4c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bcc54 | 49 |
| expr_99 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bcc54 | 50 |
| expr_101 | ExprNode | (register, 0x4078, 8) (register, 0x4000, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x3bcc58 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bcc5c | 52 |
| expr_105 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bcc5c | 53 |
| expr_107 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bcc5c | 54 |
| expr_109 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bcc5c | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3bcc60 | 56 |
| expr_113 | ExprNode | (unique, 0x100002dc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bcc60 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bcc60 | 58 |
| expr_117 | ExprNode | (register, 0x4070, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3bcc64 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4070, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bcc64 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bcc64 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4078, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3bcc68 | 62 |
| expr_125 | ExprNode | (unique, 0x100002e4, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3bcc68 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bcc68 | 64 |
| expr_129 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bcc68 | 65 |
| expr_131 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bcc68 | 66 |
| expr_133 | ExprNode | (register, 0x5008, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3bcc6c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (register, 0x5008, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3bcc6c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (register, 0x5000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bcc6c | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1df, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bcc6c | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bcc6c | 71 |
| expr_143 | ExprNode | (unique, 0x10000108, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bcc6c | 72 |
| expr_145 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4078, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bcc6c | 73 |
| expr_147 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bcc6c | 74 |
| expr_149 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000248, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bcc6c | 75 |
| expr_151 | ExprNode | (unique, 0x100002ec, 8) (unique, 0xc400, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3bcc70 | 76 |
| expr_153 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3bcc70 | 77 |
| expr_155 | ExprNode | (unique, 0x100002f4, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bcc70 | 78 |
| expr_157 | ExprNode | (unique, 0x10000035, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bcc70 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3bcc74 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x10000304, 4) | — | — |
| stmt_162 | StmtNode | store | 0x3bcc74 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (register, 0x5000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bcc74 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bcc74 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bcc74 | 84 |
| expr_169 | ExprNode | (unique, 0x10000130, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bcc74 | 85 |
| expr_171 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bcc74 | 86 |
| expr_173 | ExprNode | (register, 0x500c, 4) (unique, 0x10000290, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bcc74 | 87 |
| expr_175 | ExprNode | (unique, 0x10000260, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bcc74 | 88 |
| expr_177 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bcc74 | 89 |
| expr_179 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bcc74 | 90 |
| expr_181 | ExprNode | (unique, 0x10000278, 8) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bcc74 | 91 |
| expr_183 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bcc74 | 92 |
| expr_185 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | store | 0x3bcc74 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000288, 8), (unique, 0x10000308, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bcc74 | 94 |
| expr_189 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100002fc, 8), (const, 0x20, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bcc74 | 95 |
| expr_191 | ExprNode | (unique, 0x100002fc, 8) (register, 0x5008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bcc74 | 96 |
| expr_193 | ExprNode | (unique, 0x10000304, 4) (register, 0x5008, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bcc74 | 97 |
| expr_195 | ExprNode | (unique, 0x10000308, 4) (register, 0x500c, 4) | — | — |
| stmt_196 | StmtNode | load | 0x3bcc78 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bcc78 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bcc7c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bcc7c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bcc7c | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bcc7c | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bcc80 | 104 |
| expr_209 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bcc84 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bcc88 | 106 |
| expr_213 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000030c, 8), (unique, 0xb700, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3bcc88 | 107 |
| expr_215 | ExprNode | None (ram, 0x3bcc44, 1), (unique, 0x2400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bcc88 | 108 |
| expr_217 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bcc90 | 109 |
| expr_219 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3bcc90 | 110 |
| expr_221 | ExprNode | None (ram, 0x3bcce0, 1), (unique, 0x2400, 1) | — | — |
| stmt_222 | StmtNode | load | 0x3bcc94 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bcc94 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bcc9c | 113 |
| expr_227 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (const, 0xfffffffc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bcca0 | 114 |
| expr_229 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bcca4 | 115 |
| expr_231 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bcca4 | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x3bcca8 | 117 |
| expr_235 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bcca8 | 118 |
| expr_237 | ExprNode | (register, 0x40b8, 8) (register, 0x4050, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x3bccac | 119 |
| expr_239 | ExprNode | (register, 0x40c0, 8) (register, 0x4060, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bccb0 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (register, 0x40d0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bccb0 | 121 |
| expr_243 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bccb0 | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x24100, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bccb0 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bccb0 | 124 |
| expr_249 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bccb0 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x3bccb4 | 126 |
| expr_253 | ExprNode | None (ram, 0x3bccd0, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | call | 0x3bccc4 | 127 |
| expr_255 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_256 | StmtNode | assignment | 0x3bccc4 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_258 | StmtNode | load | 0x3bccc8 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bccc8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bcccc | 131 |
| expr_263 | ExprNode | (unique, 0x10000168, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_264 | StmtNode | assignment | 0x3bcccc | 132 |
| expr_265 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bcccc | 133 |
| expr_267 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (register, 0x4060, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bcccc | 134 |
| expr_269 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000170, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bcccc | 135 |
| expr_271 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bccd0 | 136 |
| expr_273 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bccd0 | 137 |
| expr_275 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bccd0 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bccd0 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bccd8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000180, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_282 | StmtNode | assignment | 0x3bccd8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bccd8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (register, 0x4060, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bccd8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000188, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bccd8 | 144 |
| expr_289 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000032c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bccdc | 145 |
| expr_291 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x3bccdc | 146 |
| expr_293 | ExprNode | None (ram, 0x3bccb0, 1), (unique, 0x2400, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bcce0 | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3bcce4 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bcce4 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3bcce8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x250, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3bcce8 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bcce8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000334, 8) (ram, 0x99a358, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3bcce8 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_308 | StmtNode | call | 0x3bccec | 154 |
| expr_309 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bccec | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x121, 4) | — | — |
| stmt_312 | StmtNode | load | 0x3bccf0 | 156 |
| expr_313 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bccf0 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bccf0 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3bccf4 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bccf4 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x126, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3bccf4 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bccf8 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_326 | StmtNode | store | 0x3bcd00 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3bcd00 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bcd00 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x133, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bcd00 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bcd04 | 167 |
| expr_335 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3bcd04 | 168 |
| expr_337 | ExprNode | None (ram, 0x3bcd98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3bcd0c | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bcd10 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bcd14 | 171 |
| expr_343 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | branch | 0x3bcd1c | 172 |
| expr_345 | ExprNode | None (ram, 0x3bcd2c, 1) | — | — |
| stmt_346 | StmtNode | load | 0x3bcd20 | 173 |
| expr_347 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bcd20 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bcd24 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bcd28 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3bcd2c | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3bcd2c | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3bcd2c | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bcd2c | 180 |
| expr_361 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bcd2c | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3bcd2c | 182 |
| expr_365 | ExprNode | (unique, 0x100001c8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3bcd2c | 183 |
| expr_367 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bcd2c | 184 |
| expr_369 | ExprNode | (unique, 0x10000344, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bcd2c | 185 |
| expr_371 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_372 | StmtNode | store | 0x3bcd30 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | store | 0x3bcd30 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3bcd30 | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bcd30 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x150, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3bcd30 | 190 |
| expr_381 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | load | 0x3bcd34 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3bcd34 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bcd38 | 193 |
| expr_387 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x3bcd38 | 194 |
| expr_389 | ExprNode | None (ram, 0x3bcd64, 1), (unique, 0x31500, 1) | — | — |
| stmt_390 | StmtNode | store | 0x3bcd3c | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bcd3c | 196 |
| expr_393 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bcd3c | 197 |
| expr_395 | ExprNode | (unique, 0x100001e8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bcd3c | 198 |
| expr_397 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000354, 8), (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bcd3c | 199 |
| expr_399 | ExprNode | (unique, 0x10000354, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bcd3c | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_402 | StmtNode | load | 0x3bcd40 | 201 |
| expr_403 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3bcd40 | 202 |
| expr_405 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3bcd40 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_408 | StmtNode | load | 0x3bcd44 | 204 |
| expr_409 | ExprNode | (unique, 0x10000298, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bcd44 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bcd44 | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000298, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bcd4c | 207 |
| expr_415 | ExprNode | (unique, 0x51700, 8) (register, 0x4068, 8), (const, 0xc, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bcd4c | 208 |
| expr_417 | ExprNode | (unique, 0x10000208, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bcd4c | 209 |
| expr_419 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (unique, 0x51700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bcd4c | 210 |
| expr_421 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000208, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bcd4c | 211 |
| expr_423 | ExprNode | (register, 0x4050, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3bcd50 | 212 |
| expr_425 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009e, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x3bcd50 | 213 |
| expr_427 | ExprNode | None (ram, 0x3bcd64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x3bcd50 | 214 |
| expr_429 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3bcd50 | 215 |
| expr_431 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x1000009d, 1), (const, 0x1, 1) | — | — |
| stmt_432 | StmtNode | store | 0x3bcd54 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3bcd54 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3bcd54 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | load | 0x3bcd58 | 219 |
| expr_439 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3bcd58 | 220 |
| expr_441 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3bcd58 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bcd60 | 222 |
| expr_445 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (const, 0xc, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3bcd60 | 223 |
| expr_447 | ExprNode | (unique, 0x10000228, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3bcd60 | 224 |
| expr_449 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (unique, 0x51700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3bcd60 | 225 |
| expr_451 | ExprNode | (unique, 0x10000374, 8) (unique, 0x10000228, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3bcd60 | 226 |
| expr_453 | ExprNode | (register, 0x4050, 8) (unique, 0x1000037c, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3bcd64 | 227 |
| expr_455 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3bcd64 | 228 |
| expr_457 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3bcd64 | 229 |
| expr_459 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_460 | StmtNode | assignment | 0x3bcd64 | 230 |
| expr_461 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3bcd64 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3bcd6c | 232 |
| expr_465 | ExprNode | (unique, 0x2400, 1) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x3bcd6c | 233 |
| expr_467 | ExprNode | None (ram, 0x3bcd20, 1), (unique, 0x2400, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x3bcd80 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | call | 0x3bcd84 | 235 |
| expr_471 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_472 | StmtNode | assignment | 0x3bcd84 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3bcd84 | 237 |
| expr_475 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3bcd8c | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bcbb4 | (register, 0x4008, 8) = int_zext((unique, 0x100002ac, 4)) | (register, 0x4008, 8) | (unique, 0x100002ac, 4) | inferred |
| 1 | 0x3bcbb4 | (unique, 0x100002ac, 4) = cast((register, 0x4008, 4)) | (unique, 0x100002ac, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x3bcbd4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x3bcbd4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x3bcbd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x3bcbd4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x3bcbdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3bcbdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3bcbe8 | (register, 0x4048, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4048, 8) | (unique, 0x47c00, 4) | inferred |
| 9 | 0x3bcbf4 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 10 | 0x3bcbf4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3bcbf8 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 12 | 0x3bcbfc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3bcbfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3bcbfc | (unique, 0x3b500, 8) = phi((unique, 0x1000029c, 8), (unique, 0x100002a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | inferred |
| 15 | 0x3bcbfc | (unique, 0x1000029c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000029c, 8) | (unique, 0x3b500, 8) | inferred |
| 16 | 0x3bcbfc | (unique, 0x100002a4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002a4, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x3bcc00 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 18 | 0x3bcc04 | (unique, 0x100002b8, 8) = (unique, 0x100002b0, 8) + (const, 0x248, 8) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x248, 8) | exact |
| 19 | 0x3bcc04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3bcc04 | (unique, 0x100002b0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002b0, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x3bcc04 | (unique, 0xc200, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b8, 8) | inferred |
| 22 | 0x3bcc08 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x28, 8) | exact |
| 23 | 0x3bcc0c | (unique, 0x78c00, 4) = (unique, 0x48000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48000, 4), (const, 0xffffffff, 4) | exact |
| 24 | 0x3bcc10 | (unique, 0x55e00, 4) = int_mult((unique, 0x78c00, 4), (register, 0x40b8, 4)) | (unique, 0x55e00, 4) | (unique, 0x78c00, 4), (register, 0x40b8, 4) | inferred |
| 25 | 0x3bcc10 | (register, 0x40b0, 8) = int_zext((unique, 0x100002c0, 4)) | (register, 0x40b0, 8) | (unique, 0x100002c0, 4) | inferred |
| 26 | 0x3bcc10 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 27 | 0x3bcc10 | (unique, 0x100002c0, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100002c0, 4) | (unique, 0x55e00, 4) | inferred |
| 28 | 0x3bcc18 | (unique, 0x100002c4, 8) = (register, 0x4048, 8)((register, 0x40b0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4048, 8), (register, 0x40b0, 8) | inferred |
| 29 | 0x3bcc18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 30 | 0x3bcc18 | (register, 0x4000, 8) = cast((unique, 0x100002c4, 8)) | (register, 0x4000, 8) | (unique, 0x100002c4, 8) | inferred |
| 31 | 0x3bcc20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3bcc20 | if ((unique, 0x31600, 1)) goto (ram, 0x3bcd74, 1) |  | (ram, 0x3bcd74, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3bcc24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x3bcc24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x3bcc2c | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x3bcc2c | if ((unique, 0x2b00, 1)) goto (ram, 0x3bcce0, 1) |  | (ram, 0x3bcce0, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x3bcc30 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x3bcc34 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x3bcc38 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x3bcc44 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4058, 8) | inferred |
| 41 | 0x3bcc44 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x3bcc44 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x3bcc44 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 44 | 0x3bcc44 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 45 | 0x3bcc44 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 46 | 0x3bcc48 | if ((register, 0x108, 1)) goto (ram, 0x3bcc7c, 1) |  | (ram, 0x3bcc7c, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3bcc4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3bcc4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 49 | 0x3bcc54 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 50 | 0x3bcc54 | (register, 0x4078, 8) = ptradd((register, 0x4000, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4078, 8) | (register, 0x4000, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 51 | 0x3bcc58 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 52 | 0x3bcc5c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3bcc5c | (unique, 0x100002d4, 8) = (unique, 0x100002cc, 8) + (register, 0x4050, 8) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (register, 0x4050, 8) | exact |
| 54 | 0x3bcc5c | (unique, 0x100002cc, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100000d8, 8) | inferred |
| 55 | 0x3bcc5c | (unique, 0x24100, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d4, 8) | inferred |
| 56 | 0x3bcc60 | (unique, 0x100002dc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002dc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x3bcc60 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3bcc60 | (register, 0x4070, 8) = cast((unique, 0x100002dc, 8)) | (register, 0x4070, 8) | (unique, 0x100002dc, 8) | inferred |
| 59 | 0x3bcc64 | *((unique, 0xc200, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4070, 8) | exact |
| 60 | 0x3bcc64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 61 | 0x3bcc64 | (unique, 0xc200, 8) = ptrsub((register, 0x4078, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x20, 8) | inferred |
| 62 | 0x3bcc68 | (unique, 0x100002e4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002e4, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 63 | 0x3bcc68 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 64 | 0x3bcc68 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3bcc68 | (unique, 0x1000002d, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000002d, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3bcc68 | (register, 0x5008, 8) = cast((unique, 0x100002e4, 8)) | (register, 0x5008, 8) | (unique, 0x100002e4, 8) | inferred |
| 67 | 0x3bcc6c | *((unique, 0x1000003d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (register, 0x5008, 8) | exact |
| 68 | 0x3bcc6c | *((unique, 0x100002ec, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (register, 0x5000, 8) | exact |
| 69 | 0x3bcc6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1df, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1df, 4) | inferred |
| 70 | 0x3bcc6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e0, 4) | inferred |
| 71 | 0x3bcc6c | (unique, 0x10000108, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0x10000108, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 72 | 0x3bcc6c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4078, 8), (const, 0x18, 8)) | (unique, 0x1000003d, 8) | (register, 0x4078, 8), (const, 0x18, 8) | inferred |
| 73 | 0x3bcc6c | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3bcc6c | (unique, 0xc400, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000248, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3bcc6c | (unique, 0x100002ec, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100002ec, 8) | (unique, 0xc400, 8) | inferred |
| 76 | 0x3bcc70 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 77 | 0x3bcc70 | (unique, 0x100002f4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002f4, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 78 | 0x3bcc70 | (unique, 0x10000035, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 79 | 0x3bcc70 | (register, 0x5000, 8) = cast((unique, 0x100002f4, 8)) | (register, 0x5000, 8) | (unique, 0x100002f4, 8) | inferred |
| 80 | 0x3bcc74 | *((unique, 0x10000270, 8)) = (unique, 0x10000304, 4) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x10000304, 4) | exact |
| 81 | 0x3bcc74 | *((unique, 0x10000130, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (register, 0x5000, 8) | exact |
| 82 | 0x3bcc74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e2, 4) | inferred |
| 83 | 0x3bcc74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e3, 4) | inferred |
| 84 | 0x3bcc74 | (unique, 0x10000130, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3bcc74 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 86 | 0x3bcc74 | (register, 0x500c, 4) = subpiece((unique, 0x10000290, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10000290, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3bcc74 | (unique, 0x10000260, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0x10000260, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 88 | 0x3bcc74 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3bcc74 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3bcc74 | (unique, 0x10000278, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0x10000278, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3bcc74 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3bcc74 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x4, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x4, 8) | inferred |
| 93 | 0x3bcc74 | *((unique, 0x10000288, 8)) = (unique, 0x10000308, 4) |  | (const, 0x1b1, 4), (unique, 0x10000288, 8), (unique, 0x10000308, 4) | exact |
| 94 | 0x3bcc74 | (unique, 0x10000290, 8) = int_right((unique, 0x100002fc, 8), (const, 0x20, 4)) | (unique, 0x10000290, 8) | (unique, 0x100002fc, 8), (const, 0x20, 4) | inferred |
| 95 | 0x3bcc74 | (unique, 0x100002fc, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002fc, 8) | (register, 0x5008, 8) | inferred |
| 96 | 0x3bcc74 | (unique, 0x10000304, 4) = cast((register, 0x5008, 4)) | (unique, 0x10000304, 4) | (register, 0x5008, 4) | inferred |
| 97 | 0x3bcc74 | (unique, 0x10000308, 4) = cast((register, 0x500c, 4)) | (unique, 0x10000308, 4) | (register, 0x500c, 4) | inferred |
| 98 | 0x3bcc78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x3bcc78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 100 | 0x3bcc7c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 101 | 0x3bcc7c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x3bcc7c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 103 | 0x3bcc7c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 104 | 0x3bcc80 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 105 | 0x3bcc84 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 106 | 0x3bcc88 | (unique, 0x2400, 1) = int_sless((unique, 0x1000030c, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x1000030c, 8), (unique, 0xb700, 8) | inferred |
| 107 | 0x3bcc88 | if ((unique, 0x2400, 1)) goto (ram, 0x3bcc44, 1) |  | (ram, 0x3bcc44, 1), (unique, 0x2400, 1) | inferred |
| 108 | 0x3bcc88 | (unique, 0x1000030c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030c, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x3bcc90 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 110 | 0x3bcc90 | if ((unique, 0x2400, 1)) goto (ram, 0x3bcce0, 1) |  | (ram, 0x3bcce0, 1), (unique, 0x2400, 1) | inferred |
| 111 | 0x3bcc94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x3bcc94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 113 | 0x3bcc9c | (register, 0x4060, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffc, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (const, 0xfffffffc, 8) | inferred |
| 114 | 0x3bcca0 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x3bcca4 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 116 | 0x3bcca4 | (register, 0x40b0, 8) = ptradd((register, 0x4000, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 117 | 0x3bcca8 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 118 | 0x3bcca8 | (register, 0x40b8, 8) = ptradd((register, 0x4050, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x40b8, 8) | (register, 0x4050, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 119 | 0x3bccac | (register, 0x40c0, 8) = (register, 0x4060, 8) - (const, 0x28, 8) | (register, 0x40c0, 8) | (register, 0x4060, 8), (const, 0x28, 8) | exact |
| 120 | 0x3bccb0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (register, 0x40d0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (register, 0x40d0, 4) | inferred |
| 121 | 0x3bccb0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 122 | 0x3bccb0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x24100, 8) | inferred |
| 123 | 0x3bccb0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 124 | 0x3bccb0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 125 | 0x3bccb0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 126 | 0x3bccb4 | if ((register, 0x108, 1)) goto (ram, 0x3bccd0, 1) |  | (ram, 0x3bccd0, 1), (register, 0x108, 1) | inferred |
| 127 | 0x3bccc4 | (ram, 0x31bd80, 8)((register, 0x40b0, 8), (register, 0x40b8, 8), (register, 0x40c0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (... | inferred |
| 128 | 0x3bccc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 129 | 0x3bccc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x3bccc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 131 | 0x3bcccc | (unique, 0x10000168, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x28, 8)) | (unique, 0x10000168, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x28... | inferred |
| 132 | 0x3bcccc | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3bcccc | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (register, 0x4060, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (register, 0x4060, 8) | exact |
| 134 | 0x3bcccc | (unique, 0x10000314, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000170, 8) | inferred |
| 135 | 0x3bcccc | (unique, 0x24100, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000031c, 8) | inferred |
| 136 | 0x3bccd0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 137 | 0x3bccd0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 138 | 0x3bccd0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 139 | 0x3bccd0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 140 | 0x3bccd8 | (unique, 0x10000180, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x28, 8)) | (unique, 0x10000180, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x28... | inferred |
| 141 | 0x3bccd8 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3bccd8 | (unique, 0x1000032c, 8) = (unique, 0x10000324, 8) + (register, 0x4060, 8) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (register, 0x4060, 8) | exact |
| 143 | 0x3bccd8 | (unique, 0x10000324, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000188, 8) | inferred |
| 144 | 0x3bccd8 | (unique, 0x24100, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000032c, 8) | inferred |
| 145 | 0x3bccdc | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 146 | 0x3bccdc | if ((unique, 0x2400, 1)) goto (ram, 0x3bccb0, 1) |  | (ram, 0x3bccb0, 1), (unique, 0x2400, 1) | inferred |
| 147 | 0x3bcce0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 148 | 0x3bcce4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x3bcce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 150 | 0x3bcce8 | (unique, 0x1000033c, 8) = (unique, 0x10000334, 8) + (const, 0x250, 8) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x250, 8) | exact |
| 151 | 0x3bcce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x3bcce8 | (unique, 0x10000334, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000334, 8) | (ram, 0x99a358, 8) | inferred |
| 153 | 0x3bcce8 | (unique, 0xc200, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033c, 8) | inferred |
| 154 | 0x3bccec | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x3bccec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x121, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x121, 4) | inferred |
| 156 | 0x3bccf0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x3bccf0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 158 | 0x3bccf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 159 | 0x3bccf4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 160 | 0x3bccf4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x126, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x126, 4) | inferred |
| 161 | 0x3bccf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 162 | 0x3bccf8 | (register, 0x4050, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 163 | 0x3bcd00 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 164 | 0x3bcd00 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 165 | 0x3bcd00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x133, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x133, 4) | inferred |
| 166 | 0x3bcd00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 167 | 0x3bcd04 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 4), (unique, 0x4cd00, 4)) | (unique, 0x2b00, 1) | (const, 0x1, 4), (unique, 0x4cd00, 4) | inferred |
| 168 | 0x3bcd04 | if ((unique, 0x2b00, 1)) goto (ram, 0x3bcd98, 1) |  | (ram, 0x3bcd98, 1), (unique, 0x2b00, 1) | inferred |
| 169 | 0x3bcd0c | (register, 0x4040, 8) = copy((const, 0x18, 8)) | (register, 0x4040, 8) | (const, 0x18, 8) | inferred |
| 170 | 0x3bcd10 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 171 | 0x3bcd14 | (register, 0x4050, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 172 | 0x3bcd1c | branch((ram, 0x3bcd2c, 1)) |  | (ram, 0x3bcd2c, 1) | inferred |
| 173 | 0x3bcd20 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x3bcd20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 175 | 0x3bcd24 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 176 | 0x3bcd28 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 177 | 0x3bcd2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 178 | 0x3bcd2c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x3bcd2c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 180 | 0x3bcd2c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 181 | 0x3bcd2c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 182 | 0x3bcd2c | (unique, 0x100001c8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 183 | 0x3bcd2c | (unique, 0x1000034c, 8) = (unique, 0x10000344, 8) + (register, 0x4040, 8) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (register, 0x4040, 8) | exact |
| 184 | 0x3bcd2c | (unique, 0x10000344, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000344, 8) | (unique, 0x100001c8, 8) | inferred |
| 185 | 0x3bcd2c | (unique, 0x24100, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000034c, 8) | inferred |
| 186 | 0x3bcd30 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 187 | 0x3bcd30 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 188 | 0x3bcd30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14e, 4) | inferred |
| 189 | 0x3bcd30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x150, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x150, 4) | inferred |
| 190 | 0x3bcd30 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3bcd34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x3bcd34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 193 | 0x3bcd38 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 194 | 0x3bcd38 | if ((unique, 0x31500, 1)) goto (ram, 0x3bcd64, 1) |  | (ram, 0x3bcd64, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x3bcd3c | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 196 | 0x3bcd3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15b, 4) | inferred |
| 197 | 0x3bcd3c | (unique, 0x100001e8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3bcd3c | (unique, 0x1000035c, 8) = (unique, 0x10000354, 8) + (register, 0x4040, 8) | (unique, 0x1000035c, 8) | (unique, 0x10000354, 8), (register, 0x4040, 8) | exact |
| 199 | 0x3bcd3c | (unique, 0x10000354, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0x10000354, 8) | (unique, 0x100001e8, 8) | inferred |
| 200 | 0x3bcd3c | (unique, 0xe300, 8) = cast((unique, 0x1000035c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000035c, 8) | inferred |
| 201 | 0x3bcd40 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x3bcd40 | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 203 | 0x3bcd40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 204 | 0x3bcd44 | (unique, 0x10000298, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000298, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x3bcd44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 206 | 0x3bcd44 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000298, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000298, 4), (const, 0x0, 4) | inferred |
| 207 | 0x3bcd4c | (unique, 0x51700, 8) = int_mult((register, 0x4068, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (register, 0x4068, 8), (const, 0xc, 8) | inferred |
| 208 | 0x3bcd4c | (unique, 0x10000208, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3bcd4c | (unique, 0x1000036c, 8) = (unique, 0x10000364, 8) + (unique, 0x51700, 8) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (unique, 0x51700, 8) | exact |
| 210 | 0x3bcd4c | (unique, 0x10000364, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000208, 8) | inferred |
| 211 | 0x3bcd4c | (register, 0x4050, 8) = cast((unique, 0x1000036c, 8)) | (register, 0x4050, 8) | (unique, 0x1000036c, 8) | inferred |
| 212 | 0x3bcd50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009e, 1), (const, 0x0, 1) | inferred |
| 213 | 0x3bcd50 | if ((unique, 0x30c00, 1)) goto (ram, 0x3bcd64, 1) |  | (ram, 0x3bcd64, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x3bcd50 | (unique, 0x1000009d, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000009d, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 215 | 0x3bcd50 | (unique, 0x1000009e, 1) = int_and((unique, 0x1000009d, 1), (const, 0x1, 1)) | (unique, 0x1000009e, 1) | (unique, 0x1000009d, 1), (const, 0x1, 1) | inferred |
| 216 | 0x3bcd54 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 217 | 0x3bcd54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16a, 4) | inferred |
| 218 | 0x3bcd54 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3bcd58 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x3bcd58 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 221 | 0x3bcd58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 222 | 0x3bcd60 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 223 | 0x3bcd60 | (unique, 0x10000228, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 224 | 0x3bcd60 | (unique, 0x1000037c, 8) = (unique, 0x10000374, 8) + (unique, 0x51700, 8) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (unique, 0x51700, 8) | exact |
| 225 | 0x3bcd60 | (unique, 0x10000374, 8) = cast((unique, 0x10000228, 8)) | (unique, 0x10000374, 8) | (unique, 0x10000228, 8) | inferred |
| 226 | 0x3bcd60 | (register, 0x4050, 8) = cast((unique, 0x1000037c, 8)) | (register, 0x4050, 8) | (unique, 0x1000037c, 8) | inferred |
| 227 | 0x3bcd64 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x3bcd64 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 229 | 0x3bcd64 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 230 | 0x3bcd64 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 231 | 0x3bcd64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 232 | 0x3bcd6c | (unique, 0x2400, 1) = int_slessequal((register, 0x4060, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4060, 8), (register, 0x4048, 8) | inferred |
| 233 | 0x3bcd6c | if ((unique, 0x2400, 1)) goto (ram, 0x3bcd20, 1) |  | (ram, 0x3bcd20, 1), (unique, 0x2400, 1) | inferred |
| 234 | 0x3bcd80 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 235 | 0x3bcd84 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40b0, 8) | inferred |
| 236 | 0x3bcd84 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c0, 4) | inferred |
| 237 | 0x3bcd84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c0, 4) | inferred |
| 238 | 0x3bcd8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 239 | 0x3bcd90 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 240 | 0x3bcd90 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1cb, 4) | inferred |
| 241 | 0x3bcd90 | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x4000, 4), (const, 0x1cb, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4), (const, 0x1cb, 4) | inferred |
| 242 | 0x3bcd90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1cb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1cb, 4) | inferred |
| 243 | 0x3bcd94 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 244 | 0x3bcd98 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 245 | 0x3bcd98 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 246 | 0x3bcd98 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 247 | 0x3bcdb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x3bcdb4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcbb4\n0x3bcbfc"]
    BB1["Block 1\n0x3bcbfc\n0x3bcbfc"]
    BB2["Block 2\n0x3bcbfc\n0x3bcc20"]
    BB3["Block 3\n0x3bcd74\n0x3bcd94"]
    BB4["Block 4\n0x3bcc24\n0x3bcc2c"]
    BB5["Block 5\n0x3bcc30\n0x3bcc40"]
    BB6["Block 6\n0x3bcc44\n0x3bcc48"]
    BB7["Block 7\n0x3bcc4c\n0x3bcc78"]
    BB8["Block 8\n0x3bcc7c\n0x3bcc88"]
    BB9["Block 9\n0x3bcc8c\n0x3bcc90"]
    BB10["Block 10\n0x3bcc94\n0x3bccac"]
    BB11["Block 11\n0x3bccb0\n0x3bccb4"]
    BB12["Block 12\n0x3bccb8\n0x3bcccc"]
    BB13["Block 13\n0x3bccd0\n0x3bccdc"]
    BB14["Block 14\n0x3bcce0\n0x3bcd04"]
    BB15["Block 15\n0x3bcd08\n0x3bcd1c"]
    BB16["Block 16\n0x3bcd2c\n0x3bcd38"]
    BB17["Block 17\n0x3bcd3c\n0x3bcd50"]
    BB18["Block 18\n0x3bcd54\n0x3bcd60"]
    BB19["Block 19\n0x3bcd64\n0x3bcd6c"]
    BB20["Block 20\n0x3bcd20\n0x3bcd28"]
    BB21["Block 21\n0x3bcd98\n0x3bcdb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB21
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bcbb4 | 0x3bcbfc | 0 | 2 |
| 1 | 0x3bcbfc | 0x3bcbfc | 1 | 1 |
| 2 | 0x3bcbfc | 0x3bcc20 | 2 | 2 |
| 3 | 0x3bcd74 | 0x3bcd94 | 1 | 1 |
| 4 | 0x3bcc24 | 0x3bcc2c | 1 | 2 |
| 5 | 0x3bcc30 | 0x3bcc40 | 1 | 1 |
| 6 | 0x3bcc44 | 0x3bcc48 | 2 | 2 |
| 7 | 0x3bcc4c | 0x3bcc78 | 1 | 1 |
| 8 | 0x3bcc7c | 0x3bcc88 | 2 | 2 |
| 9 | 0x3bcc8c | 0x3bcc90 | 1 | 2 |
| 10 | 0x3bcc94 | 0x3bccac | 1 | 1 |
| 11 | 0x3bccb0 | 0x3bccb4 | 2 | 2 |
| 12 | 0x3bccb8 | 0x3bcccc | 1 | 1 |
| 13 | 0x3bccd0 | 0x3bccdc | 2 | 2 |
| 14 | 0x3bcce0 | 0x3bcd04 | 3 | 2 |
| 15 | 0x3bcd08 | 0x3bcd1c | 1 | 1 |
| 16 | 0x3bcd2c | 0x3bcd38 | 2 | 2 |
| 17 | 0x3bcd3c | 0x3bcd50 | 1 | 2 |
| 18 | 0x3bcd54 | 0x3bcd60 | 1 | 1 |
| 19 | 0x3bcd64 | 0x3bcd6c | 3 | 2 |
| 20 | 0x3bcd20 | 0x3bcd28 | 1 | 1 |
| 21 | 0x3bcd98 | 0x3bcdb4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcbb4\n0x3bcc23"]
    BB1["Block 1\n0x3bcc24\n0x3bcc2f"]
    BB2["Block 2\n0x3bcc30\n0x3bcc43"]
    BB3["Block 3\n0x3bcc44\n0x3bcc4b"]
    BB4["Block 4\n0x3bcc4c\n0x3bcc7b"]
    BB5["Block 5\n0x3bcc7c\n0x3bcc8b"]
    BB6["Block 6\n0x3bcc8c\n0x3bcc93"]
    BB7["Block 7\n0x3bcc94\n0x3bccaf"]
    BB8["Block 8\n0x3bccb0\n0x3bccb7"]
    BB9["Block 9\n0x3bccb8\n0x3bcccf"]
    BB10["Block 10\n0x3bccd0\n0x3bccdf"]
    BB11["Block 11\n0x3bcce0\n0x3bcd07"]
    BB12["Block 12\n0x3bcd08\n0x3bcd1f"]
    BB13["Block 13\n0x3bcd20\n0x3bcd2b"]
    BB14["Block 14\n0x3bcd2c\n0x3bcd3b"]
    BB15["Block 15\n0x3bcd3c\n0x3bcd53"]
    BB16["Block 16\n0x3bcd54\n0x3bcd63"]
    BB17["Block 17\n0x3bcd64\n0x3bcd6f"]
    BB18["Block 18\n0x3bcd70\n0x3bcd73"]
    BB19["Block 19\n0x3bcd74\n0x3bcd97"]
    BB20["Block 20\n0x3bcd98\n0x3bcdb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bcbb4 | 0x3bcc23 | 28 |
| 1 | 0x3bcc24 | 0x3bcc2f | 3 |
| 2 | 0x3bcc30 | 0x3bcc43 | 5 |
| 3 | 0x3bcc44 | 0x3bcc4b | 2 |
| 4 | 0x3bcc4c | 0x3bcc7b | 12 |
| 5 | 0x3bcc7c | 0x3bcc8b | 4 |
| 6 | 0x3bcc8c | 0x3bcc93 | 2 |
| 7 | 0x3bcc94 | 0x3bccaf | 7 |
| 8 | 0x3bccb0 | 0x3bccb7 | 2 |
| 9 | 0x3bccb8 | 0x3bcccf | 6 |
| 10 | 0x3bccd0 | 0x3bccdf | 4 |
| 11 | 0x3bcce0 | 0x3bcd07 | 10 |
| 12 | 0x3bcd08 | 0x3bcd1f | 6 |
| 13 | 0x3bcd20 | 0x3bcd2b | 3 |
| 14 | 0x3bcd2c | 0x3bcd3b | 4 |
| 15 | 0x3bcd3c | 0x3bcd53 | 6 |
| 16 | 0x3bcd54 | 0x3bcd63 | 4 |
| 17 | 0x3bcd64 | 0x3bcd6f | 3 |
| 18 | 0x3bcd70 | 0x3bcd73 | 1 |
| 19 | 0x3bcd74 | 0x3bcd97 | 9 |
| 20 | 0x3bcd98 | 0x3bcdb7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 4 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 2 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | morphTargetIndex | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000288, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryRemoveMorphTarget["RpGeometryRemoveMorphTarget"]
    None_callee[""]
    RpGeometryRemoveMorphTarget --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RpGeometryRemoveMorphTarget -->|"call"| memcpy_callee
    None_callee[""]
    RpGeometryRemoveMorphTarget --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RpGeometryRemoveMorphTarget -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpGeometryRemoveMorphTarget -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3bcc18` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3bccc4` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bccec` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bcd84` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bcd90` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86af40` | — | — | INDIRECTION | No | Yes |
| `0x8987b8` | — | — | DATA | No | Yes |
