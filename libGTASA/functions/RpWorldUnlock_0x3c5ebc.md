# Function: `RpWorldUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5ebc` |
| **Signature** | `RpWorld * RpWorldUnlock(RpWorld * world)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x3c5ebc` .. `0x3c5fd3` |

## Function Metadata

**Comment:**

baworld.cpp:1219
DWARF DIE: 1cb82e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5ebc
 * Signature: RpWorld * RpWorldUnlock(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpBuildMeshCreate @ 0x320d60 | (global)
 * CALLEE: _rpBuildMeshAddTriangle @ 0x32c220 | (global)
 * CALLEE: _rpMeshOptimise @ 0x325040 | (global)
 * CALLEE: _rpBuildMeshDestroy @ 0x328a60 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpBuildMesh * | RpBuildMesh
 * TYPE: ushort * | ushort
 * TYPE: RpSector * | RpSector
 * TYPE: ulong | ulong
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: int | int
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpMaterial * * | RpMaterial
 * TYPE: long | long
 */

/* baworld.cpp:1219
   DWARF DIE: 1cb82e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldUnlock(RpWorld *world)

{
  ushort *puVar1;
  RpSector *pRVar2;
  RwInt32 RVar3;
  RpBuildMesh *mesh;
  RpMeshHeader *pRVar4;
  int iVar5;
  ulong uVar6;
  RpSector *pRVar7;
  long lVar8;
  long lVar9;
  RpMaterial **ppRVar10;
  undefined8[64] auStack_260 [64];
  
                    /* Unresolved local var: RpSector *[64] sectorStack@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwInt32 stack@[???]
                       Unresolved local var: RpSector * sector@[???] */
  uVar6 = 0;
  pRVar7 = world->rootSector;
  do {
    while (iVar5 = (int)uVar6, -1 < pRVar7->type) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpPlaneSector * planeSector@[???] */
      pRVar2 = *(RpSector **)(pRVar7 + 2);
      uVar6 = (long)iVar5 + 1;
      auStack_260[uVar6] = *(undefined8 *)(pRVar7 + 4);
      pRVar7 = pRVar2;
      if ((int)uVar6 < 0) {
        return world;
      }
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RpMaterial * * matBase@[???]
                       Unresolved local var: RpWorldSector * worldSector@[???] */
    if (*(long *)(pRVar7 + 0x34) == 0) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RpBuildMesh * buildMesh@[???] */
      ppRVar10 = (world->matList).materials;
      RVar3 = pRVar7[0x38].type;
      mesh = _rpBuildMeshCreate((uint)(ushort)pRVar7[0x39].type);
      if (mesh == (RpBuildMesh *)0x0) {
        return (RpWorld *)0x0;
      }
                    /* Begin: inline RpWorld * WorldBuildMeshAtomicSector(RpWorld * world,
                       RpBuildMesh * buildMesh, RpWorldSector * worldSector, RpMaterial * * matBase)
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RpMeshHeader * mesh@[???] */
      if ((short)pRVar7[0x39].type != 0) {
        lVar8 = 0;
        lVar9 = 0;
        do {
                    /* Begin: lexical_block_1_0_0_0
                       Unresolved local var: RpMaterial * material@[???] */
          puVar1 = (ushort *)(*(long *)(pRVar7 + 2) + lVar8);
          _rpBuildMeshAddTriangle
                    (mesh,ppRVar10[(ulong)(ushort)RVar3 + (ulong)*puVar1],(uint)puVar1[1],
                     (uint)puVar1[2],(uint)puVar1[3]);
          lVar9 = lVar9 + 1;
          lVar8 = lVar8 + 8;
        } while (lVar9 < (long)(ulong)(ushort)pRVar7[0x39].type);
      }
      pRVar4 = _rpMeshOptimise(mesh,world->flags & 1);
      if (pRVar4 == (RpMeshHeader *)0x0) {
        _rpBuildMeshDestroy(mesh);
        return (RpWorld *)0x0;
      }
      *(RpMeshHeader **)(pRVar7 + 0x34) = pRVar4;
    }
    pRVar7 = (RpSector *)auStack_260[iVar5];
    uVar6 = (ulong)(iVar5 - 1U);
    if ((int)(iVar5 - 1U) < 0) {
      return world;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5ee0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3c5ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c5ee4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3c5ee8` | **COPY** | `(unique, 0x10000171, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 4 | `0x3c5eec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 5 | `0x3c5eec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3c5eec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000171, 8), (unique, 0x10000179, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3c5eec` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c5ef0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x3c5ef0` | **CBRANCH** | `` | `(ram, 0x3c5f0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3c5ef0` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3c5ef4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 12 | `0x3c5ef4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 13 | `0x3c5ef4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3c5ef4` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3c5ef4` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 16 | `0x3c5ef4` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 17 | `0x3c5ef8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3c5efc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x3c5f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 20 | `0x3c5f00` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c5f00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000083, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3c5f04` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x3c5f04` | **CBRANCH** | `` | `(ram, 0x3c5eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3c5f04` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x3c5f04` | **COPY** | `(unique, 0x10000179, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 26 | `0x3c5f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 27 | `0x3c5f0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3c5f0c` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 29 | `0x3c5f10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x3c5f10` | **CBRANCH** | `` | `(ram, 0x3c5f90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3c5f14` | **LOAD** | `(unique, 0x10000161, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 32 | `0x3c5f14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3c5f14` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c5f14` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10000161, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x3c5f18` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 36 | `0x3c5f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3c5f18` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c5f1c` | **LOAD** | `(unique, 0x10000165, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 39 | `0x3c5f1c` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3c5f1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3c5f1c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c5f1c` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10000165, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x3c5f20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320d60, 8), (register, 0x4000, 4)` | Direct function call |
| 44 | `0x3c5f20` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x3c5f28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x3c5f28` | **CBRANCH** | `` | `(ram, 0x3c5fac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3c5f2c` | **LOAD** | `(unique, 0x10000169, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 48 | `0x3c5f2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3c5f2c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3c5f2c` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10000169, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x3c5f30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 52 | `0x3c5f30` | **CBRANCH** | `` | `(ram, 0x3c5f78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3c5f34` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x3c5f38` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x3c5f40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 56 | `0x3c5f40` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3c5f40` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3c5f40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3c5f40` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 60 | `0x3c5f48` | **INT_ADD** | `(unique, 0x100001a1, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer addition |
| 61 | `0x3c5f48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 62 | `0x3c5f4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 63 | `0x3c5f4c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3c5f50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x3c5f50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3c5f54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x3c5f54` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3c5f58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x3c5f58` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3c5f5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x3c5f5c` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(register, 0x40d8, 8), (register, 0x4048, 8)` | Integer addition |
| 72 | `0x3c5f5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d0, 8), (unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3c5f60` | **CALL** | `` | `(ram, 0x32c220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 74 | `0x3c5f60` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 75 | `0x3c5f60` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3c5f60` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 77 | `0x3c5f64` | **LOAD** | `(unique, 0x1000016d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 78 | `0x3c5f64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x3c5f64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3c5f64` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3c5f64` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x1000016d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x3c5f68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x3c5f6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 84 | `0x3c5f74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100001a9, 8)` | Signed integer less-than (<) |
| 85 | `0x3c5f74` | **CBRANCH** | `` | `(ram, 0x3c5f40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3c5f74` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 87 | `0x3c5f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x3c5f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3c5f80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 90 | `0x3c5f84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325040, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Direct function call |
| 91 | `0x3c5f88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x3c5f88` | **CBRANCH** | `` | `(ram, 0x3c5fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3c5f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (register, 0x4000, 8)` | Store value to memory address |
| 94 | `0x3c5f8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3c5f8c` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 96 | `0x3c5f90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x3c5f90` | **LOAD** | `(unique, 0x100001b9, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x3c5f90` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3c5f90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000123, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3c5f90` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 101 | `0x3c5f94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 102 | `0x3c5f98` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x3c5f9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c1, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 104 | `0x3c5f9c` | **CBRANCH** | `` | `(ram, 0x3c5eec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3c5f9c` | **CAST** | `(unique, 0x100001c1, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 106 | `0x3c5fa8` | **CALL** | `` | `(ram, 0x328a60, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x3c5fb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 108 | `0x3c5fb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 109 | `0x3c5fb0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x3c5fb0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x3c5fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 112 | `0x3c5fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x3c5fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x3c5fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x10000165, 4) | ? | — | 141 | 810 | 669 |
| mesh | (register, 0x4000, 8) | ? | — | 144 | 248 | 104 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 174 | 819 | 645 |
| pRVar2 | (unique, 0x48400, 8) | ? | — | 59 | 814 | 755 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 68 | 792 | 724 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 567 | 602 | 35 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 48 | 567 | 519 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 239 | 567 | 328 |
| pRVar7 | (unique, 0x10000171, 8) | ? | — | 569 | 813 | 244 |
| pRVar7 | (unique, 0x10000179, 8) | ? | — | 569 | 814 | 245 |
| pRVar7 | (register, 0x40b8, 8) | ? | — | 569 | 786 | 217 |
| pRVar7 | (register, 0x40b8, 8) | ? | — | 569 | 822 | 253 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 227 | 231 | 4 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 64 | 602 | 538 |
| world | (register, 0x4000, 8) | ? | — | 84 | 798 | 714 |
| ppRVar10 | (register, 0x40d0, 8) | ? | — | 139 | 795 | 656 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 205 | 572 | 367 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 169 | 572 | 403 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 153 | 572 | 419 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 198 | 578 | 380 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 198 | 578 | 380 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 154 | 578 | 424 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mesh | RpBuildMesh * | (register, 0x4000, 8) |
| pRVar4 | RpMeshHeader * | (register, 0x4000, 8) |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40a8, 8) | 0x3c5eec | SUBPIECE@0x3c5ef0 |
| pRVar7 | (register, 0x40b8, 8) | 0x3c5eec | PTRSUB@0x3c5eec, PTRADD@0x3c5ef4, PTRADD@0x3c5ef4, PTRADD@0x3c5f0c, PTRADD@0x3c5f14, PT... |
| lVar8 | (register, 0x40c0, 8) | 0x3c5f40 | INT_ADD@0x3c5f48, INT_ADD@0x3c5f6c |
| lVar9 | (register, 0x40c8, 8) | 0x3c5f40 | INT_ADD@0x3c5f68 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 69

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5ebc | — |
| block_1 | BlockNode | B1 | 0x3c5eec | — |
| block_2 | BlockNode | B2 | 0x3c5ef4 | — |
| block_3 | BlockNode | B3 | 0x3c5fb0 | — |
| block_4 | BlockNode | B4 | 0x3c5f0c | — |
| block_5 | BlockNode | B5 | 0x3c5f14 | — |
| block_6 | BlockNode | B6 | 0x3c5fac | — |
| block_7 | BlockNode | B7 | 0x3c5f2c | — |
| block_8 | BlockNode | B8 | 0x3c5f34 | — |
| block_9 | BlockNode | B9 | 0x3c5f40 | — |
| block_10 | BlockNode | B10 | 0x3c5f78 | — |
| block_11 | BlockNode | B11 | 0x3c5fa4 | — |
| block_12 | BlockNode | B12 | 0x3c5f8c | — |
| block_13 | BlockNode | B13 | 0x3c5f90 | — |
| block_14 | BlockNode | B14 | 0x3c5fb0 | — |
| stmt_0 | StmtNode | load | 0x3c5ee0 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c5ee0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c5ee4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5ee8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000171, 8) (register, 0x40b8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3c5eec | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c5eec | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x3c5eec | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000171, 8), (unique, 0x10000179, 8), (regi... | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5eec | 7 |
| expr_15 | ExprNode | (unique, 0x10000063, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c5ef0 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3c5ef0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3c5f0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c5ef0 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x3c5ef4 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c5ef4 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5ef4 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c5ef4 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c5ef4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000181, 8) (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c5ef4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000189, 8) (unique, 0x48500, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5ef8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c5efc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3c5f00 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5f00 | 20 |
| expr_41 | ExprNode | (unique, 0x10000083, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c5f00 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000083, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x3c5f04 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3c5f04 | 23 |
| expr_47 | ExprNode | None (ram, 0x3c5eec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c5f04 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c5f04 | 25 |
| expr_51 | ExprNode | (unique, 0x10000179, 8) (unique, 0x48400, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3c5f0c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c5f0c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c5f0c | 28 |
| expr_57 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c5f10 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3c5f10 | 30 |
| expr_61 | ExprNode | None (ram, 0x3c5f90, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3c5f14 | 31 |
| expr_63 | ExprNode | (unique, 0x10000161, 4) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c5f14 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c5f14 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c5f14 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (unique, 0x10000161, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3c5f18 | 35 |
| expr_71 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c5f18 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c5f18 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3c5f1c | 38 |
| expr_77 | ExprNode | (unique, 0x10000165, 4) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c5f1c | 39 |
| expr_79 | ExprNode | (register, 0x40d8, 8) (unique, 0x4a500, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c5f1c | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x38, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c5f1c | 41 |
| expr_83 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c5f1c | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (unique, 0x10000165, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x3c5f20 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x320d60, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c5f20 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c5f28 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3c5f28 | 46 |
| expr_93 | ExprNode | None (ram, 0x3c5fac, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3c5f2c | 47 |
| expr_95 | ExprNode | (unique, 0x10000169, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c5f2c | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c5f2c | 49 |
| expr_99 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c5f2c | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (unique, 0x10000169, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c5f30 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x3c5f30 | 52 |
| expr_105 | ExprNode | None (ram, 0x3c5f78, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c5f34 | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c5f38 | 54 |
| expr_109 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3c5f40 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c5f40 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c5f40 | 57 |
| expr_115 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c5f40 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c5f40 | 59 |
| expr_119 | ExprNode | (unique, 0x10000199, 8) (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c5f48 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c5f48 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3c5f4c | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c5f4c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_128 | StmtNode | load | 0x3c5f50 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c5f50 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3c5f54 | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c5f54 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3c5f58 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c5f58 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3c5f5c | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c5f5c | 71 |
| expr_143 | ExprNode | (unique, 0x10000145, 8) (register, 0x40d8, 8), (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c5f5c | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x40d0, 8), (unique, 0x10000145, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | call | 0x3c5f60 | 73 |
| expr_147 | ExprNode | None (ram, 0x32c220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_148 | StmtNode | assignment | 0x3c5f60 | 74 |
| expr_149 | ExprNode | (register, 0x4010, 4) (unique, 0x4a500, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c5f60 | 75 |
| expr_151 | ExprNode | (register, 0x4018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c5f60 | 76 |
| expr_153 | ExprNode | (register, 0x4020, 4) (unique, 0x4a500, 2) | — | — |
| stmt_154 | StmtNode | load | 0x3c5f64 | 77 |
| expr_155 | ExprNode | (unique, 0x1000016d, 4) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c5f64 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c5f64 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c5f64 | 80 |
| expr_161 | ExprNode | (unique, 0x10000103, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c5f64 | 81 |
| expr_163 | ExprNode | (unique, 0x4a500, 2) (unique, 0x1000016d, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c5f68 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c5f6c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c5f74 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3c5f74 | 85 |
| expr_171 | ExprNode | None (ram, 0x3c5f40, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c5f74 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3c5f78 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c5f78 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c5f80 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3c5f84 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x325040, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_182 | StmtNode | assignment | 0x3c5f88 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3c5f88 | 92 |
| expr_185 | ExprNode | None (ram, 0x3c5fa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | store | 0x3c5f8c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c5f8c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c5f8c | 95 |
| expr_191 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c5f90 | 96 |
| expr_193 | ExprNode | (unique, 0xb700, 8) (register, 0x40a8, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3c5f90 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b9, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c5f90 | 98 |
| expr_197 | ExprNode | (unique, 0x10000123, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c5f90 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000123, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_200 | StmtNode | assignment | 0x3c5f90 | 100 |
| expr_201 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c5f94 | 101 |
| expr_203 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c5f98 | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 8) (unique, 0x78c00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c5f9c | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c1, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3c5f9c | 104 |
| expr_209 | ExprNode | None (ram, 0x3c5eec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c5f9c | 105 |
| expr_211 | ExprNode | (unique, 0x100001c1, 4) (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | call | 0x3c5fa8 | 106 |
| expr_213 | ExprNode | None (ram, 0x328a60, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c5fb0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c5fb0 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c5fb0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c5fb0 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | return | 0x3c5fd0 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | return | 0x3c5fd0 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | return | 0x3c5fd0 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | return | 0x3c5fd0 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5ee0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3c5ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3c5ee4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3c5ee8 | (unique, 0x10000171, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000171, 8) | (register, 0x40b8, 8) | inferred |
| 4 | 0x3c5eec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 5 | 0x3c5eec | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 6 | 0x3c5eec | (register, 0x40b8, 8) = phi((unique, 0x10000171, 8), (unique, 0x10000179, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000171, 8), (unique, 0x10000179, 8), (register, 0x40b8... | inferred |
| 7 | 0x3c5eec | (unique, 0x10000063, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3c5ef0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x3c5ef0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5f0c, 1) |  | (ram, 0x3c5f0c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x3c5ef0 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 11 | 0x3c5ef4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 12 | 0x3c5ef4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 13 | 0x3c5ef4 | (unique, 0xef00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3c5ef4 | (unique, 0x48500, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x48500, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 15 | 0x3c5ef4 | (unique, 0x10000181, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000181, 8) | (unique, 0xef00, 8) | inferred |
| 16 | 0x3c5ef4 | (unique, 0x10000189, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000189, 8) | (unique, 0x48500, 8) | inferred |
| 17 | 0x3c5ef8 | (register, 0x4048, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x4048, 8) | (register, 0x40a8, 4) | inferred |
| 18 | 0x3c5efc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x3c5f00 | *((unique, 0xe300, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | exact |
| 20 | 0x3c5f00 | (unique, 0x10000083, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x10000083, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 21 | 0x3c5f00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000083, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000083, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3c5f04 | (unique, 0x30c00, 1) = int_sless((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3c5f04 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5eec, 1) |  | (ram, 0x3c5eec, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x3c5f04 | (register, 0x40a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 25 | 0x3c5f04 | (unique, 0x10000179, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000179, 8) | (unique, 0x48400, 8) | inferred |
| 26 | 0x3c5f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 27 | 0x3c5f0c | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8) | inferred |
| 28 | 0x3c5f0c | (unique, 0x10000191, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000191, 8) | (unique, 0xc200, 8) | inferred |
| 29 | 0x3c5f10 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3c5f10 | if ((unique, 0x31400, 1)) goto (ram, 0x3c5f90, 1) |  | (ram, 0x3c5f90, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x3c5f14 | (unique, 0x10000161, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000161, 4) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 32 | 0x3c5f14 | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8) | inferred |
| 33 | 0x3c5f14 | (unique, 0x100000a3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3c5f14 | (unique, 0x4a500, 2) = subpiece((unique, 0x10000161, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x10000161, 4), (const, 0x0, 4) | inferred |
| 35 | 0x3c5f18 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 36 | 0x3c5f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x3c5f18 | (unique, 0x100000b3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3c5f1c | (unique, 0x10000165, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000165, 4) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 39 | 0x3c5f1c | (register, 0x40d8, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40d8, 8) | (unique, 0x4a500, 2) | inferred |
| 40 | 0x3c5f1c | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x38, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x38, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3c5f1c | (unique, 0x100000c3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3c5f1c | (unique, 0x4a500, 2) = subpiece((unique, 0x10000165, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x10000165, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3c5f20 | (register, 0x4000, 8) = (ram, 0x320d60, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x320d60, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x3c5f20 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 45 | 0x3c5f28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3c5f28 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5fac, 1) |  | (ram, 0x3c5fac, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x3c5f2c | (unique, 0x10000169, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000169, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 48 | 0x3c5f2c | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8) | inferred |
| 49 | 0x3c5f2c | (unique, 0x100000d3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3c5f2c | (unique, 0x4a500, 2) = subpiece((unique, 0x10000169, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x10000169, 4), (const, 0x0, 4) | inferred |
| 51 | 0x3c5f30 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 52 | 0x3c5f30 | if ((unique, 0x31500, 1)) goto (ram, 0x3c5f78, 1) |  | (ram, 0x3c5f78, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x3c5f34 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x3c5f38 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x3c5f40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 56 | 0x3c5f40 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x3c5f40 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x3c5f40 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 59 | 0x3c5f40 | (unique, 0x10000199, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000199, 8) | (unique, 0xc200, 8) | inferred |
| 60 | 0x3c5f48 | (unique, 0x100001a1, 8) = (register, 0x4040, 8) + (register, 0x40c0, 8) | (unique, 0x100001a1, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | exact |
| 61 | 0x3c5f48 | (unique, 0x24100, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001a1, 8) | inferred |
| 62 | 0x3c5f4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 63 | 0x3c5f4c | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 64 | 0x3c5f50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x3c5f50 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 66 | 0x3c5f54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x3c5f54 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 68 | 0x3c5f58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x3c5f58 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 70 | 0x3c5f5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x3c5f5c | (unique, 0x10000145, 8) = (register, 0x40d8, 8) + (register, 0x4048, 8) | (unique, 0x10000145, 8) | (register, 0x40d8, 8), (register, 0x4048, 8) | exact |
| 72 | 0x3c5f5c | (unique, 0xe300, 8) = ptradd((register, 0x40d0, 8), (unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40d0, 8), (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3c5f60 | (ram, 0x32c220, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x32c220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 74 | 0x3c5f60 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 75 | 0x3c5f60 | (register, 0x4018, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 4) | (unique, 0x4a500, 2) | inferred |
| 76 | 0x3c5f60 | (register, 0x4020, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4020, 4) | (unique, 0x4a500, 2) | inferred |
| 77 | 0x3c5f64 | (unique, 0x1000016d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016d, 4) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 78 | 0x3c5f64 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 79 | 0x3c5f64 | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x39, 8), (const, 0x4, 8) | inferred |
| 80 | 0x3c5f64 | (unique, 0x10000103, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3c5f64 | (unique, 0x4a500, 2) = subpiece((unique, 0x1000016d, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x1000016d, 4), (const, 0x0, 4) | inferred |
| 82 | 0x3c5f68 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 83 | 0x3c5f6c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 84 | 0x3c5f74 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100001a9, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100001a9, 8) | inferred |
| 85 | 0x3c5f74 | if ((unique, 0x2400, 1)) goto (ram, 0x3c5f40, 1) |  | (ram, 0x3c5f40, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x3c5f74 | (unique, 0x100001a9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8) | inferred |
| 87 | 0x3c5f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x3c5f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 89 | 0x3c5f80 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 90 | 0x3c5f84 | (register, 0x4000, 8) = (ram, 0x325040, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) | (register, 0x4000, 8) | (ram, 0x325040, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 91 | 0x3c5f88 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x3c5f88 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5fa4, 1) |  | (ram, 0x3c5fa4, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x3c5f8c | *((unique, 0x100001b1, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (register, 0x4000, 8) | exact |
| 94 | 0x3c5f8c | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8) | inferred |
| 95 | 0x3c5f8c | (unique, 0x100001b1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc200, 8) | inferred |
| 96 | 0x3c5f90 | (unique, 0xb700, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0xb700, 8) | (register, 0x40a8, 4) | inferred |
| 97 | 0x3c5f90 | (unique, 0x100001b9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b9, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x3c5f90 | (unique, 0x10000123, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x10000123, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 99 | 0x3c5f90 | (unique, 0xe300, 8) = ptradd((unique, 0x10000123, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000123, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3c5f90 | (register, 0x40b8, 8) = cast((unique, 0x100001b9, 8)) | (register, 0x40b8, 8) | (unique, 0x100001b9, 8) | inferred |
| 101 | 0x3c5f94 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 102 | 0x3c5f98 | (register, 0x40a8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40a8, 8) | (unique, 0x78c00, 4) | inferred |
| 103 | 0x3c5f9c | (unique, 0x30c00, 1) = int_sless((unique, 0x100001c1, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001c1, 4), (const, 0x0, 4) | inferred |
| 104 | 0x3c5f9c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5eec, 1) |  | (ram, 0x3c5eec, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x3c5f9c | (unique, 0x100001c1, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001c1, 4) | (unique, 0x78c00, 4) | inferred |
| 106 | 0x3c5fa8 | (ram, 0x328a60, 8)((register, 0x4000, 8)) |  | (ram, 0x328a60, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x3c5fb0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x3c5fb0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x3c5fb0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x3c5fb0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x3c5fd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x3c5fd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x3c5fd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x3c5fd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5ebc\n0x3c5ee8"]
    BB1["Block 1\n0x3c5eec\n0x3c5ef0"]
    BB2["Block 2\n0x3c5ef4\n0x3c5f04"]
    BB3["Block 3\n0x3c5fb0\n0x3c5fd0"]
    BB4["Block 4\n0x3c5f0c\n0x3c5f10"]
    BB5["Block 5\n0x3c5f14\n0x3c5f28"]
    BB6["Block 6\n0x3c5fac\n0x3c5fd0"]
    BB7["Block 7\n0x3c5f2c\n0x3c5f30"]
    BB8["Block 8\n0x3c5f34\n0x3c5f3c"]
    BB9["Block 9\n0x3c5f40\n0x3c5f74"]
    BB10["Block 10\n0x3c5f78\n0x3c5f88"]
    BB11["Block 11\n0x3c5fa4\n0x3c5fd0"]
    BB12["Block 12\n0x3c5f8c\n0x3c5f8c"]
    BB13["Block 13\n0x3c5f90\n0x3c5f9c"]
    BB14["Block 14\n0x3c5fb0\n0x3c5fd0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c5ebc | 0x3c5ee8 | 0 | 1 |
| 1 | 0x3c5eec | 0x3c5ef0 | 3 | 2 |
| 2 | 0x3c5ef4 | 0x3c5f04 | 1 | 2 |
| 3 | 0x3c5fb0 | 0x3c5fd0 | 1 | 0 |
| 4 | 0x3c5f0c | 0x3c5f10 | 1 | 2 |
| 5 | 0x3c5f14 | 0x3c5f28 | 1 | 2 |
| 6 | 0x3c5fac | 0x3c5fd0 | 1 | 0 |
| 7 | 0x3c5f2c | 0x3c5f30 | 1 | 2 |
| 8 | 0x3c5f34 | 0x3c5f3c | 1 | 1 |
| 9 | 0x3c5f40 | 0x3c5f74 | 2 | 2 |
| 10 | 0x3c5f78 | 0x3c5f88 | 2 | 2 |
| 11 | 0x3c5fa4 | 0x3c5fd0 | 1 | 0 |
| 12 | 0x3c5f8c | 0x3c5f8c | 1 | 1 |
| 13 | 0x3c5f90 | 0x3c5f9c | 2 | 2 |
| 14 | 0x3c5fb0 | 0x3c5fd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5ebc\n0x3c5eeb"]
    BB1["Block 1\n0x3c5eec\n0x3c5ef3"]
    BB2["Block 2\n0x3c5ef4\n0x3c5f07"]
    BB3["Block 3\n0x3c5f08\n0x3c5f0b"]
    BB4["Block 4\n0x3c5f0c\n0x3c5f13"]
    BB5["Block 5\n0x3c5f14\n0x3c5f2b"]
    BB6["Block 6\n0x3c5f2c\n0x3c5f33"]
    BB7["Block 7\n0x3c5f34\n0x3c5f3f"]
    BB8["Block 8\n0x3c5f40\n0x3c5f77"]
    BB9["Block 9\n0x3c5f78\n0x3c5f8b"]
    BB10["Block 10\n0x3c5f8c\n0x3c5f8f"]
    BB11["Block 11\n0x3c5f90\n0x3c5f9f"]
    BB12["Block 12\n0x3c5fa0\n0x3c5fa3"]
    BB13["Block 13\n0x3c5fa4\n0x3c5fab"]
    BB14["Block 14\n0x3c5fac\n0x3c5faf"]
    BB15["Block 15\n0x3c5fb0\n0x3c5fd3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5ebc | 0x3c5eeb | 12 |
| 1 | 0x3c5eec | 0x3c5ef3 | 2 |
| 2 | 0x3c5ef4 | 0x3c5f07 | 5 |
| 3 | 0x3c5f08 | 0x3c5f0b | 1 |
| 4 | 0x3c5f0c | 0x3c5f13 | 2 |
| 5 | 0x3c5f14 | 0x3c5f2b | 6 |
| 6 | 0x3c5f2c | 0x3c5f33 | 2 |
| 7 | 0x3c5f34 | 0x3c5f3f | 3 |
| 8 | 0x3c5f40 | 0x3c5f77 | 14 |
| 9 | 0x3c5f78 | 0x3c5f8b | 5 |
| 10 | 0x3c5f8c | 0x3c5f8f | 1 |
| 11 | 0x3c5f90 | 0x3c5f9f | 4 |
| 12 | 0x3c5fa0 | 0x3c5fa3 | 1 |
| 13 | 0x3c5fa4 | 0x3c5fab | 2 |
| 14 | 0x3c5fac | 0x3c5faf | 1 |
| 15 | 0x3c5fb0 | 0x3c5fd3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 4 | 13 |
| 1 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x320d60, 8) |
| call_arg | callee: (ram, 0x32c220, 8) |
| call_arg | callee: (ram, 0x325040, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| call_arg | callee: (ram, 0x328a60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldUnlock["RpWorldUnlock"]
    RpWorldUnlock_caller["RpWorldUnlock"]
    RpWorldUnlock_caller --> RpWorldUnlock
    RpWorldCreate_caller["RpWorldCreate"]
    RpWorldCreate_caller --> RpWorldUnlock
    _rpBuildMeshCreate_callee["_rpBuildMeshCreate"]
    RpWorldUnlock -->|"call"| _rpBuildMeshCreate_callee
    _rpBuildMeshAddTriangle_callee["_rpBuildMeshAddTriangle"]
    RpWorldUnlock -->|"call"| _rpBuildMeshAddTriangle_callee
    _rpMeshOptimise_callee["_rpMeshOptimise"]
    RpWorldUnlock -->|"call"| _rpMeshOptimise_callee
    _rpBuildMeshDestroy_callee["_rpBuildMeshDestroy"]
    RpWorldUnlock -->|"call"| _rpBuildMeshDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldUnlock` | `—` | `0x322150` |
| `RpWorldCreate` | `—` | `0x3c6714` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpBuildMeshCreate` | `—` | `0x320d60` | `0x3c5f20` | No | Yes | _rpBuildMeshCreate |
| `_rpBuildMeshAddTriangle` | `—` | `0x32c220` | `0x3c5f60` | No | Yes | _rpBuildMeshAddTriangle |
| `_rpMeshOptimise` | `—` | `0x325040` | `0x3c5f84` | No | Yes | _rpMeshOptimise |
| `_rpBuildMeshDestroy` | `—` | `0x328a60` | `0x3c5fa8` | No | Yes | _rpBuildMeshDestroy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942158` | — | — | DATA | No | Yes |
| `0x32215c` | RpWorldUnlock | — | COMPUTED_CALL | Yes | Yes |
| `0x86b348` | — | — | INDIRECTION | No | Yes |
| `0x899788` | — | — | DATA | No | Yes |
| `0x3c68e4` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RpWorldUnlock | — | WRITE | Yes | Yes |
