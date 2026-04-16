# Function: `RpWorldStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b84fc` |
| **Signature** | `RpWorld * RpWorldStreamWrite(RpWorld * world, RwStream * stream)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x3b84fc` .. `0x3b86e3` |

## Function Metadata

**Comment:**

babinwor.cpp:1379
DWARF DIE: 1a6ad0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b84fc
 * Signature: RpWorld * RpWorldStreamWrite(RpWorld * world, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldStreamGetSize @ 0x3b82e4 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: _rpMaterialListStreamWrite @ 0x3299f0 | (global)
 * CALLEE: PlaneSectorStreamWrite @ 0x3b895c | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * CALLEE: WorldSectorStreamWrite @ 0x3b86e4 | (global)
 * TYPE: RpSector * | RpSector
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwStream * | RwStream
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: RpPlaneSector * | RpPlaneSector
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMaterialList * | RpMaterialList
 */

/* babinwor.cpp:1379
   DWARF DIE: 1a6ad0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldStreamWrite(RpWorld *world,RwStream *stream)

{
  RpSector *pRVar1;
  uint flags;
  RpSector *pRVar2;
  RwUInt32 size;
  RwStream *pRVar3;
  RpMaterialList *pRVar4;
  RpWorldSector *pRVar5;
  RpPlaneSector *pRVar6;
  RwPluginRegistry *pRVar7;
  RpWorld *pRVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  RpSector *pRVar13;
  int iVar14;
  ulong uVar15;
  RpSector *pRVar16;
  uint local_240;
  float local_23c;
  float local_238;
  float local_234;
  int local_230;
  int iStack_22c;
  int local_228;
  int iStack_224;
  uint local_220;
  uint local_21c;
  undefined1[16] local_218;
  undefined8 uStack_210;
  ulonglong local_208;
  
                    /* Unresolved local var: RwUInt32 flags@[???]
                       Unresolved local var: RwInt32 numVertices@[???]
                       Unresolved local var: RwInt32 numPolygons@[???]
                       Unresolved local var: RwInt32 numPlaneSectors@[???]
                       Unresolved local var: RwInt32 numWorldSectors@[???]
                       Unresolved local var: _rpWorld w@[???] */
  flags = world->flags;
  size = RpWorldStreamGetSize(world);
  pRVar3 = _rwStreamWriteVersionedChunkHeader(stream,0xb,size,0x36003,0xffff);
  pRVar8 = (RpWorld *)0x0;
  if (pRVar3 != (RwStream *)0x0) {
    pRVar3 = _rwStreamWriteVersionedChunkHeader(stream,1,0x40,0x36003,0xffff);
    pRVar8 = (RpWorld *)0x0;
    if (pRVar3 != (RwStream *)0x0) {
                    /* Begin: inline void WorldFindSize(RpWorld * world, RwInt32 * numPolygons,
                       RwInt32 * numVertices, RwInt32 * numPlaneSectors, RwInt32 * numWorldSectors)
                       Unresolved local var: RpSector *[64] spaStack@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwInt32 nStack@[???]
                       Unresolved local var: RpSector * spSect@[???] */
      pRVar13 = world->rootSector;
      iVar11 = 0;
      iVar12 = 0;
      iVar10 = 0;
      iVar9 = 0;
      uVar15 = 0;
      pRVar16 = pRVar13;
      do {
        while (iVar14 = (int)uVar15, -1 < pRVar16->type) {
          pRVar1 = *(RpSector **)(pRVar16 + 2);
          iVar10 = iVar10 + 1;
          uVar15 = (long)iVar14 + 1;
          *(undefined8 *)(&local_240 + uVar15 * 2) = *(undefined8 *)(pRVar16 + 4);
          pRVar16 = pRVar1;
          if ((int)uVar15 < 0) goto LAB_003b85c8;
        }
        pRVar1 = pRVar16 + 0x39;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpWorldSector * worldSector@[???] */
        pRVar2 = pRVar16 + 0x38;
        pRVar16 = *(RpSector **)(&local_240 + (long)iVar14 * 2);
        uVar15 = (ulong)(iVar14 - 1U);
        iVar9 = iVar9 + 1;
        iVar11 = iVar11 + (uint)(ushort)pRVar1->type;
        iVar12 = iVar12 + (uint)*(ushort *)((long)&pRVar2->type + 2);
      } while (-1 < (int)(iVar14 - 1U));
LAB_003b85c8:
      local_21c = flags | (world->numTexCoordSets & 0xffU) << 0x10 | 0x40000000;
      local_240 = (uint)pRVar13->type >> 0x1f;
      local_23c = -(world->worldOrigin).x;
      local_238 = -(world->worldOrigin).y;
      local_220 = 0;
      local_234 = -(world->worldOrigin).z;
      local_208._0_4_ = (world->boundingBox).inf.y;
      local_208._4_4_ = (world->boundingBox).inf.z;
      uStack_210 = *(undefined8 *)&(world->boundingBox).sup.z;
      local_218._0_4_ = (world->boundingBox).sup.x;
      local_218._4_4_ = (world->boundingBox).sup.y;
      local_230 = iVar11;
      iStack_22c = iVar12;
      local_228 = iVar10;
      iStack_224 = iVar9;
      RwMemRealToFloat32((void *)((ulong)&local_240 | 4),0xc);
      RwMemRealToFloat32(&local_218,0x18);
      RwMemLittleEndian32(&local_240,0x40);
      pRVar3 = RwStreamWrite(stream,&local_240,0x40);
      pRVar8 = (RpWorld *)0x0;
      if (pRVar3 != (RwStream *)0x0) {
        pRVar4 = _rpMaterialListStreamWrite(&world->matList,stream);
        pRVar8 = (RpWorld *)0x0;
        if (pRVar4 != (RpMaterialList *)0x0) {
          pRVar5 = (RpWorldSector *)world->rootSector;
          if (pRVar5->type < 0) {
            pRVar5 = WorldSectorStreamWrite(pRVar5,stream,world,flags);
            if (pRVar5 == (RpWorldSector *)0x0) {
              return (RpWorld *)0x0;
            }
          }
          else {
            pRVar6 = PlaneSectorStreamWrite((RpPlaneSector *)pRVar5,stream,world,flags);
            if (pRVar6 == (RpPlaneSector *)0x0) {
              return (RpWorld *)0x0;
            }
          }
          pRVar7 = _rwPluginRegistryWriteDataChunks(&worldTKList,stream,world);
          pRVar8 = (RpWorld *)0x0;
          if (pRVar7 != (RwPluginRegistry *)0x0) {
            pRVar8 = world;
          }
        }
      }
    }
  }
  return pRVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b8510` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b8510` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b8510` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b8518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3b8518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b8520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b82e4, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3b853c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xb, 4), (register...` | Direct function call |
| 7 | `0x3b8540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3b8540` | **CBRANCH** | `` | `(ram, 0x3b86b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b8540` | **COPY** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3b8540` | **COPY** | `(unique, 0x1000032d, 8)` | `(unique, 0x100000f3, 8)` | Direct copy/assignment of a value |
| 11 | `0x3b855c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 12 | `0x3b8560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3b8560` | **CBRANCH** | `` | `(ram, 0x3b86b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b8560` | **COPY** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3b8560` | **COPY** | `(unique, 0x10000335, 8)` | `(unique, 0x100000fb, 8)` | Direct copy/assignment of a value |
| 16 | `0x3b8564` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3b8564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b8568` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x3b856c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3b8570` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3b8574` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x3b8578` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3b8580` | **COPY** | `(unique, 0x1000035d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 24 | `0x3b8584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 25 | `0x3b8584` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3b8584` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000035d, 8), (unique, 0x10000365, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3b8584` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3b8584` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3b8584` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3b8584` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3b8584` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b8588` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 33 | `0x3b8588` | **CBRANCH** | `` | `(ram, 0x3b85a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3b8588` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x3b858c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 36 | `0x3b858c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 37 | `0x3b858c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3b858c` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3b858c` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 40 | `0x3b858c` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 41 | `0x3b8590` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3b8594` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x3b8598` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x3b859c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 45 | `0x3b859c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b859c` | **INT_MULT** | `(unique, 0x10000266, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 47 | `0x3b859c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000183, 8), (unique, 0x10000266, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3b859c` | **CAST** | `(unique, 0x100003a9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 49 | `0x3b85a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 50 | `0x3b85a0` | **CBRANCH** | `` | `(ram, 0x3b8584, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3b85a0` | **SUBPIECE** | `(register, 0x4070, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x3b85a0` | **COPY** | `(unique, 0x10000365, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 53 | `0x3b85a8` | **LOAD** | `(unique, 0x100002c9, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 54 | `0x3b85a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x39, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3b85a8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b85a8` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x100002c9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x3b85ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x3b85ac` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x4078, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3b85ac` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b85ac` | **INT_ADD** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x2, 8)` | Integer addition |
| 61 | `0x3b85ac` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 62 | `0x3b85ac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 63 | `0x3b85b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x3b85b0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8)` | Load value from memory address |
| 65 | `0x3b85b0` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b85b0` | **INT_MULT** | `(unique, 0x10000276, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 67 | `0x3b85b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c3, 8), (unique, 0x10000276, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3b85b0` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 69 | `0x3b85b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x3b85b4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x3b85b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x3b85bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4080, 4)` | Integer addition |
| 73 | `0x3b85bc` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3b85c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4088, 4)` | Integer addition |
| 75 | `0x3b85c0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3b85c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000395, 4)` | Signed integer less-than (<) |
| 77 | `0x3b85c4` | **CBRANCH** | `` | `(ram, 0x3b8584, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3b85c4` | **CAST** | `(unique, 0x10000395, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 79 | `0x3b85c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x3b85c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3b85c8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3b85c8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3b85c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3b85c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3b85d0` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000e7, 4), (const, 0x10, 4)` | Left bit shift |
| 86 | `0x3b85d0` | **INT_AND** | `(unique, 0x100000e7, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 87 | `0x3b85d4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 88 | `0x3b85d8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x40000000, 4)` | Bitwise OR |
| 89 | `0x3b85e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 90 | `0x3b85e0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b85e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100003b1, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x3b85e4` | **CAST** | `(unique, 0x100003b1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 93 | `0x3b85ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 94 | `0x3b85ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3b85ec` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3b85f0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 97 | `0x3b85f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x3b85f8` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b85f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3b85fc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 101 | `0x3b8604` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x3b8604` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b8604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3b8610` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x3b8614` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 106 | `0x3b861c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b861c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3b861c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b861c` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3b861c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b861c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b861c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 113 | `0x3b861c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 114 | `0x3b861c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 115 | `0x3b8624` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 116 | `0x3b8624` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b8624` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3b8624` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x100002a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3b8624` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3b8624` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3b8624` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3b8624` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b8624` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3b8624` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b8624` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 126 | `0x3b8624` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 127 | `0x3b8624` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 128 | `0x3b8624` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 129 | `0x3b862c` | **INT_OR** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x4, 8)` | Bitwise OR |
| 130 | `0x3b862c` | **CAST** | `(unique, 0x100003bd, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 131 | `0x3b862c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 132 | `0x3b8630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3b8638` | **CALL** | `` | `(ram, 0x31dfe0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 134 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(unique, 0x50c00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(register, 0x5000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(register, 0x5000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(register, 0x5000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x1000036d, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x10000371, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(unique, 0x10000375, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x10000379, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x59b00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(register, 0x5000, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(register, 0x5008, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3b8638` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(register, 0x4040, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3b8638` | **COPY** | `(unique, 0x1000036d, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 148 | `0x3b8638` | **COPY** | `(unique, 0x10000371, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 149 | `0x3b8638` | **COPY** | `(unique, 0x10000375, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 150 | `0x3b8638` | **COPY** | `(unique, 0x10000379, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 151 | `0x3b8644` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x18, 4)` | Direct function call |
| 152 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3b8644` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3b8650` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x40, 4)` | Direct function call |
| 166 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3b8650` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3b8660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 180 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3b8660` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3b8664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x3b8664` | **CBRANCH** | `` | `(ram, 0x3b86b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3b8664` | **COPY** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 196 | `0x3b8664` | **COPY** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000103, 8)` | Direct copy/assignment of a value |
| 197 | `0x3b8668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3b8670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3299f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 199 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3b8670` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3b8674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 213 | `0x3b8674` | **CBRANCH** | `` | `(ram, 0x3b86b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x3b8674` | **COPY** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x3b8674` | **COPY** | `(unique, 0x10000345, 8)` | `(unique, 0x1000010b, 8)` | Direct copy/assignment of a value |
| 216 | `0x3b8678` | **LOAD** | `(unique, 0x100003cd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x3b8678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3b8678` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003cd, 8)` | Type cast without changing bit representation |
| 219 | `0x3b867c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 220 | `0x3b867c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3b8680` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 222 | `0x3b8680` | **CBRANCH** | `` | `(ram, 0x3b86cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 223 | `0x3b8690` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b895c, 8), (unique, 0x100003d5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 224 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3b8690` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3b8690` | **CAST** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 238 | `0x3b8694` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 239 | `0x3b8694` | **CBRANCH** | `` | `(ram, 0x3b86b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3b8698` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3b86a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x10000123, 8), (register, 0x4008, 8), (...` | Direct function call |
| 254 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3b86a8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3b86a8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0x95bf90, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3b86ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x3b86b0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 270 | `0x3b86b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3b86b0` | **COPY** | `(unique, 0x1000034d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 272 | `0x3b86b0` | **COPY** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 273 | `0x3b86b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000032d, 8), (unique, 0x10000335, 8), (unique, 0x1000033d...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3b86b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 275 | `0x3b86b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 276 | `0x3b86c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 277 | `0x3b86c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 278 | `0x3b86c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 279 | `0x3b86d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b86e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 280 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3b86d8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 8)` | `(stack, 0xfffffffffffffdf8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3b86dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 294 | `0x3b86dc` | **CBRANCH** | `` | `(ram, 0x3b8698, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar13 | (register, 0x4060, 8) | ? | — | 65 | 1473 | 1408 |
| iVar14 | (register, 0x4070, 4) | ? | — | 92 | 987 | 895 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 103 | 1429 | 1326 |
| uVar15 | (register, 0x4070, 8) | ? | — | 824 | 987 | 163 |
| uVar15 | (register, 0x4070, 8) | ? | — | 75 | 824 | 749 |
| uVar15 | (register, 0x4070, 8) | ? | — | 339 | 824 | 485 |
| pRVar16 | (unique, 0x1000035d, 8) | ? | — | 839 | 1473 | 634 |
| pRVar16 | (unique, 0x10000365, 8) | ? | — | 839 | 1474 | 635 |
| pRVar16 | (register, 0x4078, 8) | ? | — | 839 | 1402 | 563 |
| pRVar16 | (register, 0x4078, 8) | ? | — | 337 | 839 | 502 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 343 | 984 | 641 |
| iVar9 | (register, 0x4040, 4) | ? | — | 984 | 1478 | 494 |
| iVar9 | (register, 0x4040, 4) | ? | — | 343 | 984 | 641 |
| iVar9 | (register, 0x4040, 4) | ? | — | 982 | 983 | 1 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 96 | 980 | 884 |
| iVar10 | (register, 0x4048, 4) | ? | — | 980 | 1477 | 497 |
| iVar10 | (register, 0x4048, 4) | ? | — | 96 | 980 | 884 |
| iVar10 | (register, 0x4048, 4) | ? | — | 978 | 979 | 1 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 350 | 972 | 622 |
| iVar11 | (register, 0x4050, 4) | ? | — | 972 | 1475 | 503 |
| iVar11 | (register, 0x4050, 4) | ? | — | 350 | 972 | 622 |
| iVar11 | (register, 0x4050, 4) | ? | — | 970 | 971 | 1 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 357 | 976 | 619 |
| iVar12 | (register, 0x4058, 4) | ? | — | 976 | 1476 | 500 |
| iVar12 | (register, 0x4058, 4) | ? | — | 357 | 976 | 619 |
| iVar12 | (register, 0x4058, 4) | ? | — | 974 | 975 | 1 |
| local_23c | (register, 0x5000, 4) | ? | — | 152 | 1047 | 895 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | ? | — | 1047 | 1048 | 1 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | ? | — | 1048 | 1049 | 1 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | ? | — | 1049 | 1050 | 1 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | ? | — | 1050 | 1051 | 1 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | ? | — | 1051 | 1053 | 2 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | ? | — | 1053 | 1058 | 5 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | ? | — | 1054 | 1058 | 4 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | ? | — | 1054 | 1054 | 0 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | ? | — | 1052 | 1058 | 6 |
| local_238 | (register, 0x5000, 4) | ? | — | 165 | 1064 | 899 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | ? | — | 1064 | 1065 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | ? | — | 1065 | 1066 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | ? | — | 1066 | 1067 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | ? | — | 1067 | 1068 | 1 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | ? | — | 1068 | 1070 | 2 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | ? | — | 1070 | 1075 | 5 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | ? | — | 1071 | 1075 | 4 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | ? | — | 1071 | 1071 | 0 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | ? | — | 1069 | 1075 | 6 |
| local_240 | (unique, 0x50c00, 4) | ? | — | 142 | 1030 | 888 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | ? | — | 1030 | 1031 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | ? | — | 1031 | 1032 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | ? | — | 1032 | 1033 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | ? | — | 1033 | 1034 | 1 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | ? | — | 1034 | 1036 | 2 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | ? | — | 1036 | 1041 | 5 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | ? | — | 1037 | 1041 | 4 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | ? | — | 1037 | 1037 | 0 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | ? | — | 1035 | 1041 | 6 |
| local_228 | (unique, 0x10000375, 4) | ? | — | 1132 | 1477 | 345 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | ? | — | 1132 | 1133 | 1 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | ? | — | 1133 | 1134 | 1 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | ? | — | 1134 | 1135 | 1 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | ? | — | 1135 | 1136 | 1 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | ? | — | 1136 | 1138 | 2 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | ? | — | 1138 | 1143 | 5 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | ? | — | 1139 | 1143 | 4 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | ? | — | 1139 | 1139 | 0 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | ? | — | 1137 | 1143 | 6 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 192 | 1166 | 974 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 1166 | 1167 | 1 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 1167 | 1168 | 1 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 1168 | 1169 | 1 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 1169 | 1170 | 1 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 1170 | 1172 | 2 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 1172 | 1177 | 5 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 1173 | 1177 | 4 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 1173 | 1173 | 0 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | ? | — | 1171 | 1177 | 6 |
| local_234 | (register, 0x5000, 4) | ? | — | 193 | 1081 | 888 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 1081 | 1082 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 1082 | 1083 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 1083 | 1084 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 1084 | 1085 | 1 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 1085 | 1087 | 2 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 1087 | 1092 | 5 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 1088 | 1092 | 4 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 1088 | 1088 | 0 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | ? | — | 1086 | 1092 | 6 |
| local_230 | (unique, 0x1000036d, 4) | ? | — | 1098 | 1475 | 377 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | ? | — | 1098 | 1099 | 1 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | ? | — | 1099 | 1100 | 1 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | ? | — | 1100 | 1101 | 1 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | ? | — | 1101 | 1102 | 1 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | ? | — | 1102 | 1104 | 2 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | ? | — | 1104 | 1109 | 5 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | ? | — | 1105 | 1109 | 4 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | ? | — | 1105 | 1105 | 0 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | ? | — | 1103 | 1109 | 6 |
| local_208 | (register, 0x4040, 8) | ? | — | 1234 | 1455 | 221 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 1234 | 1235 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 1235 | 1236 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 1236 | 1237 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 1237 | 1238 | 1 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 1238 | 1240 | 2 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 1240 | 1245 | 5 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 1241 | 1245 | 4 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 1241 | 1241 | 0 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | ? | — | 1239 | 1245 | 6 |
| local_21c | (unique, 0x59b00, 4) | ? | — | 135 | 1183 | 1048 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | ? | — | 1183 | 1184 | 1 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | ? | — | 1184 | 1185 | 1 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | ? | — | 1185 | 1186 | 1 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | ? | — | 1186 | 1187 | 1 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | ? | — | 1187 | 1189 | 2 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | ? | — | 1189 | 1194 | 5 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | ? | — | 1190 | 1194 | 4 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | ? | — | 1190 | 1190 | 0 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | ? | — | 1188 | 1194 | 6 |
| local_218 | (register, 0x5000, 8) | ? | — | 1200 | 1464 | 264 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | ? | — | 1200 | 1201 | 1 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | ? | — | 1201 | 1202 | 1 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | ? | — | 1202 | 1203 | 1 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | ? | — | 1203 | 1204 | 1 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | ? | — | 1204 | 1206 | 2 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | ? | — | 1206 | 1211 | 5 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | ? | — | 1207 | 1211 | 4 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | ? | — | 1207 | 1207 | 0 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | ? | — | 1205 | 1211 | 6 |
| iStack_22c | (unique, 0x10000371, 4) | ? | — | 1115 | 1476 | 361 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1115 | 1116 | 1 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1116 | 1117 | 1 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1117 | 1118 | 1 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1118 | 1119 | 1 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1119 | 1121 | 2 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1121 | 1126 | 5 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1122 | 1126 | 4 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1122 | 1122 | 0 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | ? | — | 1120 | 1126 | 6 |
| world | (register, 0x4000, 8) | ? | — | 35 | 1472 | 1437 |
| stream | (register, 0x4008, 8) | ? | — | 47 | 323 | 276 |
| uStack_210 | (register, 0x5008, 8) | ? | — | 389 | 1217 | 828 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 1217 | 1218 | 1 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 1218 | 1219 | 1 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 1219 | 1220 | 1 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 1220 | 1221 | 1 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 1221 | 1223 | 2 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 1223 | 1228 | 5 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 1224 | 1228 | 4 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 1224 | 1224 | 0 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 1222 | 1228 | 6 |
| pRVar1 | (unique, 0xbe00, 8) | ? | — | 1400 | 1401 | 1 |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 87 | 1474 | 1387 |
| flags | (unique, 0x48f00, 4) | ? | — | 31 | 323 | 292 |
| iStack_224 | (unique, 0x10000379, 4) | ? | — | 1149 | 1478 | 329 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | ? | — | 1149 | 1150 | 1 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | ? | — | 1150 | 1151 | 1 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | ? | — | 1151 | 1152 | 1 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | ? | — | 1152 | 1153 | 1 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | ? | — | 1153 | 1155 | 2 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | ? | — | 1155 | 1160 | 5 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | ? | — | 1156 | 1160 | 4 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | ? | — | 1156 | 1156 | 0 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | ? | — | 1154 | 1160 | 6 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 323 | 1491 | 1168 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 323 | 324 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 264 | 265 | 1 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 273 | 279 | 6 |
| pRVar8 | (unique, 0x1000032d, 8) | ? | — | 627 | 1467 | 840 |
| pRVar8 | (unique, 0x10000335, 8) | ? | — | 627 | 1468 | 841 |
| pRVar8 | (unique, 0x1000033d, 8) | ? | — | 627 | 1469 | 842 |
| pRVar8 | (unique, 0x10000345, 8) | ? | — | 627 | 1470 | 843 |
| pRVar8 | (unique, 0x1000034d, 8) | ? | — | 627 | 1471 | 844 |
| pRVar8 | (unique, 0x10000355, 8) | ? | — | 627 | 1472 | 845 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 318 | 627 | 309 |
| pRVar2 | (unique, 0x100001a3, 8) | ? | — | 1402 | 1403 | 1 |
| size | (register, 0x4000, 4) | ? | — | 35 | 47 | 12 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 47 | 48 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 61 | 62 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 235 | 236 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 247 | 248 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| pRVar5 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar5 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar6 | RpPlaneSector * | (register, 0x4000, 8) |
| pRVar7 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar8 | RpWorld * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RpMaterialList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar15 | (register, 0x4070, 8) | 0x3b8584 | SUBPIECE@0x3b8588 |
| pRVar16 | (register, 0x4078, 8) | 0x3b8584 | PTRSUB@0x3b8584, PTRADD@0x3b85a8, PTRADD@0x3b85ac, PTRADD@0x3b858c, PTRADD@0x3b858c |
| iVar9 | (register, 0x4040, 4) | 0x3b85c8 | COPY@0x3b8638 |
| iVar9 | (register, 0x4040, 4) | 0x3b8584 | MULTIEQUAL@0x3b8584, INT_ADD@0x3b85b8, MULTIEQUAL@0x3b85c8 |
| iVar10 | (register, 0x4048, 4) | 0x3b85c8 | COPY@0x3b8638 |
| iVar10 | (register, 0x4048, 4) | 0x3b8584 | MULTIEQUAL@0x3b8584, INT_ADD@0x3b8594, MULTIEQUAL@0x3b85c8 |
| iVar11 | (register, 0x4050, 4) | 0x3b85c8 | COPY@0x3b8638 |
| iVar11 | (register, 0x4050, 4) | 0x3b8584 | MULTIEQUAL@0x3b8584, INT_ADD@0x3b85bc, MULTIEQUAL@0x3b85c8 |
| iVar12 | (register, 0x4058, 4) | 0x3b85c8 | COPY@0x3b8638 |
| iVar12 | (register, 0x4058, 4) | 0x3b8584 | MULTIEQUAL@0x3b8584, INT_ADD@0x3b85c0, MULTIEQUAL@0x3b85c8 |
| local_23c | (stack, 0xfffffffffffffdc4, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| local_238 | (stack, 0xfffffffffffffdc8, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| local_240 | (stack, 0xfffffffffffffdc0, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| local_228 | (stack, 0xfffffffffffffdd8, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| local_220 | (stack, 0xfffffffffffffde0, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| local_234 | (stack, 0xfffffffffffffdcc, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| local_230 | (stack, 0xfffffffffffffdd0, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| local_208 | (stack, 0xfffffffffffffdf8, 8) | 0x3b8698 | INDIRECT@0x3b86a8 |
| local_21c | (stack, 0xfffffffffffffde4, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| local_218 | (stack, 0xfffffffffffffde8, 8) | 0x3b8698 | INDIRECT@0x3b86a8 |
| iStack_22c | (stack, 0xfffffffffffffdd4, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| uStack_210 | (stack, 0xfffffffffffffdf0, 8) | 0x3b8698 | INDIRECT@0x3b86a8 |
| iStack_224 | (stack, 0xfffffffffffffddc, 4) | 0x3b8698 | INDIRECT@0x3b86a8 |
| pRVar8 | (register, 0x4000, 8) | 0x3b86b4 | RETURN@0x3b86c8 |

### SSA Def-Use Graph

Nodes: 178 | Edges: 402

## Decompiler AST

Nodes: 607 | Edges: 606

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b84fc | — |
| block_1 | BlockNode | B1 | 0x3b8544 | — |
| block_2 | BlockNode | B2 | 0x3b8564 | — |
| block_3 | BlockNode | B3 | 0x3b8584 | — |
| block_4 | BlockNode | B4 | 0x3b85a8 | — |
| block_5 | BlockNode | B5 | 0x3b858c | — |
| block_6 | BlockNode | B6 | 0x3b85c8 | — |
| block_7 | BlockNode | B7 | 0x3b8668 | — |
| block_8 | BlockNode | B8 | 0x3b8678 | — |
| block_9 | BlockNode | B9 | 0x3b86cc | — |
| block_10 | BlockNode | B10 | 0x3b86b4 | — |
| block_11 | BlockNode | B11 | 0x3b8684 | — |
| block_12 | BlockNode | B12 | 0x3b86b4 | — |
| block_13 | BlockNode | B13 | 0x3b8698 | — |
| block_14 | BlockNode | B14 | 0x3b86b0 | — |
| block_15 | BlockNode | B15 | 0x3b86b4 | — |
| stmt_0 | StmtNode | assignment | 0x3b8510 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b8510 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b8510 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b8518 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b8518 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3b8520 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3b82e4, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3b853c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xb,... | — | — |
| stmt_14 | StmtNode | assignment | 0x3b8540 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3b8540 | 8 |
| expr_17 | ExprNode | None (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b8540 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b8540 | 10 |
| expr_21 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3b855c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_24 | StmtNode | assignment | 0x3b8560 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3b8560 | 13 |
| expr_27 | ExprNode | None (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b8560 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b8560 | 15 |
| expr_31 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3b8564 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b8564 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b8568 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b856c | 19 |
| expr_39 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b8570 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b8574 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b8578 | 22 |
| expr_45 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b8580 | 23 |
| expr_47 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4060, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3b8584 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b8584 | 25 |
| expr_51 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_52 | StmtNode | assignment | 0x3b8584 | 26 |
| expr_53 | ExprNode | (register, 0x4078, 8) (unique, 0x1000035d, 8), (unique, 0x10000365, 8), (regi... | — | — |
| stmt_54 | StmtNode | assignment | 0x3b8584 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (unique, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x3b8584 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x3b8584 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_60 | StmtNode | assignment | 0x3b8584 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x3b8584 | 31 |
| expr_63 | ExprNode | (unique, 0x10000163, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b8588 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3b8588 | 33 |
| expr_67 | ExprNode | None (ram, 0x3b85a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b8588 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3b858c | 35 |
| expr_71 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000399, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3b858c | 36 |
| expr_73 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b858c | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b858c | 38 |
| expr_77 | ExprNode | (unique, 0x48500, 8) (register, 0x4078, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b858c | 39 |
| expr_79 | ExprNode | (unique, 0x10000399, 8) (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b858c | 40 |
| expr_81 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x48500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b8590 | 41 |
| expr_83 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b8594 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b8598 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3b859c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x48700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b859c | 45 |
| expr_91 | ExprNode | (unique, 0x10000183, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b859c | 46 |
| expr_93 | ExprNode | (unique, 0x10000266, 8) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b859c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000183, 8), (unique, 0x10000266, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x3b859c | 48 |
| expr_97 | ExprNode | (unique, 0x100003a9, 8) (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b85a0 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3b85a0 | 50 |
| expr_101 | ExprNode | None (ram, 0x3b8584, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b85a0 | 51 |
| expr_103 | ExprNode | (register, 0x4070, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b85a0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000365, 8) (unique, 0x48400, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3b85a8 | 53 |
| expr_107 | ExprNode | (unique, 0x100002c9, 4) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b85a8 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4078, 8), (const, 0x39, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b85a8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b85a8 | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (unique, 0x100002c9, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | load | 0x3b85ac | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b85ac | 58 |
| expr_117 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4078, 8), (const, 0x38, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b85ac | 59 |
| expr_119 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b85ac | 60 |
| expr_121 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b85ac | 61 |
| expr_123 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b85ac | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000385, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b85b0 | 63 |
| expr_127 | ExprNode | (unique, 0xb700, 8) (register, 0x4070, 4) | — | — |
| stmt_128 | StmtNode | load | 0x3b85b0 | 64 |
| expr_129 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x1000038d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b85b0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001c3, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b85b0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000276, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b85b0 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c3, 8), (unique, 0x10000276, 8), (const,... | — | — |
| stmt_136 | StmtNode | assignment | 0x3b85b0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000038d, 8) (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b85b4 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b85b4 | 70 |
| expr_141 | ExprNode | (register, 0x4070, 8) (unique, 0x78c00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b85b8 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b85bc | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4080, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b85bc | 73 |
| expr_147 | ExprNode | (register, 0x4080, 4) (unique, 0x4a500, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b85c0 | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4088, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b85c0 | 75 |
| expr_151 | ExprNode | (register, 0x4088, 4) (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b85c4 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000395, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3b85c4 | 77 |
| expr_155 | ExprNode | None (ram, 0x3b8584, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b85c4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000395, 4) (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | load | 0x3b85c8 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b85c8 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b85c8 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b85c8 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b85c8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b85c8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b85d0 | 85 |
| expr_171 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000e7, 4), (const, 0x10, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b85d0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b85d4 | 87 |
| expr_175 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (unique, 0x7f400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b85d8 | 88 |
| expr_177 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0x40000000, 4) | — | — |
| stmt_178 | StmtNode | load | 0x3b85e0 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b85e0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001db, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b85e4 | 91 |
| expr_183 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100003b1, 4), (const, 0x1f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b85e4 | 92 |
| expr_185 | ExprNode | (unique, 0x100003b1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | load | 0x3b85ec | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b85ec | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b85ec | 95 |
| expr_191 | ExprNode | (unique, 0x100001eb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b85f0 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3b85f8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b85f8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b85f8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b85fc | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | load | 0x3b8604 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b8604 | 102 |
| expr_205 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b8604 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b8610 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffde0, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b8614 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b861c | 106 |
| expr_213 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b861c | 107 |
| expr_215 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b861c | 108 |
| expr_217 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b861c | 109 |
| expr_219 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b861c | 110 |
| expr_221 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b861c | 111 |
| expr_223 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b861c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_226 | StmtNode | load | 0x3b861c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3b861c | 114 |
| expr_229 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002f5, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3b8624 | 115 |
| expr_231 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003b5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b8624 | 116 |
| expr_233 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b8624 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b8624 | 118 |
| expr_237 | ExprNode | (unique, 0x10000063, 8) (unique, 0x100002a6, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b8624 | 119 |
| expr_239 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b8624 | 120 |
| expr_241 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b8624 | 121 |
| expr_243 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b8624 | 122 |
| expr_245 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b8624 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b8624 | 124 |
| expr_249 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b8624 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | load | 0x3b8624 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030d, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3b8624 | 127 |
| expr_255 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b8624 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x10000063, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b862c | 129 |
| expr_259 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b862c | 130 |
| expr_261 | ExprNode | (unique, 0x100003bd, 8) (register, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b862c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b8630 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffde8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x3b8638 | 133 |
| expr_267 | ExprNode | None (ram, 0x31dfe0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b8638 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffdc0, 4) (unique, 0x50c00, 4), (const, 0xdc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b8638 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffdc4, 4) (register, 0x5000, 4), (const, 0xdc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b8638 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffdc8, 4) (register, 0x5000, 4), (const, 0xdc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b8638 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (register, 0x5000, 4), (const, 0xdc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b8638 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (unique, 0x1000036d, 4), (const, 0xdc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b8638 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (unique, 0x10000371, 4), (const, 0xdc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b8638 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (unique, 0x10000375, 4), (const, 0xdc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b8638 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffddc, 4) (unique, 0x10000379, 4), (const, 0xdc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b8638 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffde0, 4) (stack, 0xfffffffffffffde0, 4), (const, 0xdc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b8638 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffde4, 4) (unique, 0x59b00, 4), (const, 0xdc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b8638 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffde8, 8) (register, 0x5000, 8), (const, 0xdc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b8638 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffdf0, 8) (register, 0x5008, 8), (const, 0xdc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b8638 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffdf8, 8) (register, 0x4040, 8), (const, 0xdc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b8638 | 147 |
| expr_295 | ExprNode | (unique, 0x1000036d, 4) (register, 0x4050, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b8638 | 148 |
| expr_297 | ExprNode | (unique, 0x10000371, 4) (register, 0x4058, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b8638 | 149 |
| expr_299 | ExprNode | (unique, 0x10000375, 4) (register, 0x4048, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b8638 | 150 |
| expr_301 | ExprNode | (unique, 0x10000379, 4) (register, 0x4040, 4) | — | — |
| stmt_302 | StmtNode | call | 0x3b8644 | 151 |
| expr_303 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b8644 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffdc0, 4) (stack, 0xfffffffffffffdc0, 4), (const, 0xe2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b8644 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffdc4, 4) (stack, 0xfffffffffffffdc4, 4), (const, 0xe2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b8644 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffdc8, 4) (stack, 0xfffffffffffffdc8, 4), (const, 0xe2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b8644 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0xe2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b8644 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0xe2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b8644 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0xe2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b8644 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0xe2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b8644 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffddc, 4) (stack, 0xfffffffffffffddc, 4), (const, 0xe2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b8644 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffde0, 4) (stack, 0xfffffffffffffde0, 4), (const, 0xe2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b8644 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffde4, 4) (stack, 0xfffffffffffffde4, 4), (const, 0xe2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b8644 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0xe2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b8644 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffdf0, 8) (stack, 0xfffffffffffffdf0, 8), (const, 0xe2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b8644 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffdf8, 8) (stack, 0xfffffffffffffdf8, 8), (const, 0xe2, 4) | — | — |
| stmt_330 | StmtNode | call | 0x3b8650 | 165 |
| expr_331 | ExprNode | None (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x40, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b8650 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffdc0, 4) (stack, 0xfffffffffffffdc0, 4), (const, 0xe6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b8650 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffdc4, 4) (stack, 0xfffffffffffffdc4, 4), (const, 0xe6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b8650 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffdc8, 4) (stack, 0xfffffffffffffdc8, 4), (const, 0xe6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b8650 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0xe6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b8650 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0xe6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b8650 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0xe6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b8650 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0xe6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b8650 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffddc, 4) (stack, 0xfffffffffffffddc, 4), (const, 0xe6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b8650 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffde0, 4) (stack, 0xfffffffffffffde0, 4), (const, 0xe6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b8650 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffde4, 4) (stack, 0xfffffffffffffde4, 4), (const, 0xe6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b8650 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0xe6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b8650 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffdf0, 8) (stack, 0xfffffffffffffdf0, 8), (const, 0xe6, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b8650 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffdf8, 8) (stack, 0xfffffffffffffdf8, 8), (const, 0xe6, 4) | — | — |
| stmt_358 | StmtNode | call | 0x3b8660 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_360 | StmtNode | assignment | 0x3b8660 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffdc0, 4) (stack, 0xfffffffffffffdc0, 4), (const, 0xeb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b8660 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffdc4, 4) (stack, 0xfffffffffffffdc4, 4), (const, 0xeb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b8660 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffdc8, 4) (stack, 0xfffffffffffffdc8, 4), (const, 0xeb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b8660 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0xeb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b8660 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0xeb, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b8660 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0xeb, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b8660 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0xeb, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b8660 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffddc, 4) (stack, 0xfffffffffffffddc, 4), (const, 0xeb, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b8660 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffde0, 4) (stack, 0xfffffffffffffde0, 4), (const, 0xeb, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b8660 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffde4, 4) (stack, 0xfffffffffffffde4, 4), (const, 0xeb, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b8660 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0xeb, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b8660 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffdf0, 8) (stack, 0xfffffffffffffdf0, 8), (const, 0xeb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b8660 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffdf8, 8) (stack, 0xfffffffffffffdf8, 8), (const, 0xeb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b8664 | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x3b8664 | 194 |
| expr_389 | ExprNode | None (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b8664 | 195 |
| expr_391 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b8664 | 196 |
| expr_393 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000103, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b8668 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | call | 0x3b8670 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (ram, 0x3299f0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x3b8670 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffdc0, 4) (stack, 0xfffffffffffffdc0, 4), (const, 0xf7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b8670 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffdc4, 4) (stack, 0xfffffffffffffdc4, 4), (const, 0xf7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b8670 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffdc8, 4) (stack, 0xfffffffffffffdc8, 4), (const, 0xf7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b8670 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0xf7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b8670 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0xf7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b8670 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0xf7, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b8670 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0xf7, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b8670 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffddc, 4) (stack, 0xfffffffffffffddc, 4), (const, 0xf7, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b8670 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffde0, 4) (stack, 0xfffffffffffffde0, 4), (const, 0xf7, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b8670 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffde4, 4) (stack, 0xfffffffffffffde4, 4), (const, 0xf7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b8670 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0xf7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b8670 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffdf0, 8) (stack, 0xfffffffffffffdf0, 8), (const, 0xf7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b8670 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffdf8, 8) (stack, 0xfffffffffffffdf8, 8), (const, 0xf7, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b8674 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x3b8674 | 213 |
| expr_427 | ExprNode | None (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b8674 | 214 |
| expr_429 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b8674 | 215 |
| expr_431 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_432 | StmtNode | load | 0x3b8678 | 216 |
| expr_433 | ExprNode | (unique, 0x100003cd, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b8678 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b8678 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (unique, 0x100003cd, 8) | — | — |
| stmt_438 | StmtNode | load | 0x3b867c | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025b, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b867c | 220 |
| expr_441 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3b8680 | 221 |
| expr_443 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x3b8680 | 222 |
| expr_445 | ExprNode | None (ram, 0x3b86cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_446 | StmtNode | call | 0x3b8690 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (ram, 0x3b895c, 8), (unique, 0x100003d5, 8), (register,... | — | — |
| stmt_448 | StmtNode | assignment | 0x3b8690 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffdc0, 4) (stack, 0xfffffffffffffdc0, 4), (const, 0x108, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3b8690 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffdc4, 4) (stack, 0xfffffffffffffdc4, 4), (const, 0x108, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3b8690 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffdc8, 4) (stack, 0xfffffffffffffdc8, 4), (const, 0x108, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3b8690 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffdcc, 4) (stack, 0xfffffffffffffdcc, 4), (const, 0x108, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3b8690 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (stack, 0xfffffffffffffdd0, 4), (const, 0x108, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3b8690 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (stack, 0xfffffffffffffdd4, 4), (const, 0x108, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3b8690 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0x108, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3b8690 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffddc, 4) (stack, 0xfffffffffffffddc, 4), (const, 0x108, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3b8690 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffde0, 4) (stack, 0xfffffffffffffde0, 4), (const, 0x108, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3b8690 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffde4, 4) (stack, 0xfffffffffffffde4, 4), (const, 0x108, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3b8690 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0x108, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3b8690 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffdf0, 8) (stack, 0xfffffffffffffdf0, 8), (const, 0x108, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3b8690 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffdf8, 8) (stack, 0xfffffffffffffdf8, 8), (const, 0x108, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3b8690 | 237 |
| expr_475 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3b8694 | 238 |
| expr_477 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | branch | 0x3b8694 | 239 |
| expr_479 | ExprNode | None (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x3b8698 | 240 |
| expr_481 | ExprNode | (stack, 0xfffffffffffffdc0, 4) (stack, 0xfffffffffffffdc0, 4), (stack, 0xffff... | — | — |
| stmt_482 | StmtNode | assignment | 0x3b8698 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b8510 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 1 | 0x3b8510 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 2 | 0x3b8510 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 3 | 0x3b8518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3b8518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3b8520 | (register, 0x4000, 4) = (ram, 0x3b82e4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3b82e4, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3b853c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0xb, 4), (register, 0x4000, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xb, 4), (regist... | inferred |
| 7 | 0x3b8540 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b8540 | if ((unique, 0x31600, 1)) goto (ram, 0x3b86b4, 1) |  | (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3b8540 | (unique, 0x100000f3, 8) = copy((const, 0x0, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3b8540 | (unique, 0x1000032d, 8) = copy((unique, 0x100000f3, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100000f3, 8) | inferred |
| 11 | 0x3b855c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x40, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 12 | 0x3b8560 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3b8560 | if ((unique, 0x31600, 1)) goto (ram, 0x3b86b4, 1) |  | (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3b8560 | (unique, 0x100000fb, 8) = copy((const, 0x0, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3b8560 | (unique, 0x10000335, 8) = copy((unique, 0x100000fb, 8)) | (unique, 0x10000335, 8) | (unique, 0x100000fb, 8) | inferred |
| 16 | 0x3b8564 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3b8564 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x3b8568 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x3b856c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3b8570 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x3b8574 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x3b8578 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x3b8580 | (unique, 0x1000035d, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000035d, 8) | (register, 0x4060, 8) | inferred |
| 24 | 0x3b8584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 25 | 0x3b8584 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 26 | 0x3b8584 | (register, 0x4078, 8) = phi((unique, 0x1000035d, 8), (unique, 0x10000365, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x1000035d, 8), (unique, 0x10000365, 8), (register, 0x4078... | inferred |
| 27 | 0x3b8584 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 28 | 0x3b8584 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 29 | 0x3b8584 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 30 | 0x3b8584 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 31 | 0x3b8584 | (unique, 0x10000163, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3b8588 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x3b8588 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b85a8, 1) |  | (ram, 0x3b85a8, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x3b8588 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 35 | 0x3b858c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 36 | 0x3b858c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 37 | 0x3b858c | (unique, 0xef00, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3b858c | (unique, 0x48500, 8) = ptradd((register, 0x4078, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x48500, 8) | (register, 0x4078, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 39 | 0x3b858c | (unique, 0x10000399, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000399, 8) | (unique, 0xef00, 8) | inferred |
| 40 | 0x3b858c | (unique, 0x100003a1, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100003a1, 8) | (unique, 0x48500, 8) | inferred |
| 41 | 0x3b8590 | (register, 0x4070, 8) = int_sext((register, 0x4070, 4)) | (register, 0x4070, 8) | (register, 0x4070, 4) | inferred |
| 42 | 0x3b8594 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 43 | 0x3b8598 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 44 | 0x3b859c | *((unique, 0x100003a9, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a9, 8), (unique, 0x48700, 8) | exact |
| 45 | 0x3b859c | (unique, 0x10000183, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x10000183, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 46 | 0x3b859c | (unique, 0x10000266, 8) = int_mult((unique, 0x23700, 8), (const, 0x2, 8)) | (unique, 0x10000266, 8) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 47 | 0x3b859c | (unique, 0xe300, 8) = ptradd((unique, 0x10000183, 8), (unique, 0x10000266, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000183, 8), (unique, 0x10000266, 8), (const, 0x4, 8) | inferred |
| 48 | 0x3b859c | (unique, 0x100003a9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003a9, 8) | (unique, 0xe300, 8) | inferred |
| 49 | 0x3b85a0 | (unique, 0x30c00, 1) = int_sless((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 50 | 0x3b85a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8584, 1) |  | (ram, 0x3b8584, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x3b85a0 | (register, 0x4070, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 52 | 0x3b85a0 | (unique, 0x10000365, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000365, 8) | (unique, 0x48400, 8) | inferred |
| 53 | 0x3b85a8 | (unique, 0x100002c9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002c9, 4) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 54 | 0x3b85a8 | (unique, 0xbe00, 8) = ptradd((register, 0x4078, 8), (const, 0x39, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4078, 8), (const, 0x39, 8), (const, 0x4, 8) | inferred |
| 55 | 0x3b85a8 | (unique, 0x1000019b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3b85a8 | (unique, 0x4a500, 2) = subpiece((unique, 0x100002c9, 4), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x100002c9, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3b85ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x3b85ac | (unique, 0x100001a3, 8) = ptradd((register, 0x4078, 8), (const, 0x38, 8), (const, 0x4, 8)) | (unique, 0x100001a3, 8) | (register, 0x4078, 8), (const, 0x38, 8), (const, 0x4, 8) | inferred |
| 59 | 0x3b85ac | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3b85ac | (unique, 0x10000385, 8) = (unique, 0x1000037d, 8) + (const, 0x2, 8) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x2, 8) | exact |
| 61 | 0x3b85ac | (unique, 0x1000037d, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100001ab, 8) | inferred |
| 62 | 0x3b85ac | (unique, 0xbe00, 8) = cast((unique, 0x10000385, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000385, 8) | inferred |
| 63 | 0x3b85b0 | (unique, 0xb700, 8) = int_sext((register, 0x4070, 4)) | (unique, 0xb700, 8) | (register, 0x4070, 4) | inferred |
| 64 | 0x3b85b0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x1000038d, 8) | exact |
| 65 | 0x3b85b0 | (unique, 0x100001c3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x100001c3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 66 | 0x3b85b0 | (unique, 0x10000276, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x10000276, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 67 | 0x3b85b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c3, 8), (unique, 0x10000276, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c3, 8), (unique, 0x10000276, 8), (const, 0x4, 8) | inferred |
| 68 | 0x3b85b0 | (unique, 0x1000038d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000038d, 8) | (unique, 0xe300, 8) | inferred |
| 69 | 0x3b85b4 | (unique, 0x78c00, 4) = (register, 0x4070, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 70 | 0x3b85b4 | (register, 0x4070, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4070, 8) | (unique, 0x78c00, 4) | inferred |
| 71 | 0x3b85b8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 72 | 0x3b85bc | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4080, 4) | exact |
| 73 | 0x3b85bc | (register, 0x4080, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4080, 4) | (unique, 0x4a500, 2) | inferred |
| 74 | 0x3b85c0 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4088, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4088, 4) | exact |
| 75 | 0x3b85c0 | (register, 0x4088, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4088, 4) | (unique, 0x4a500, 2) | inferred |
| 76 | 0x3b85c4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000395, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000395, 4) | inferred |
| 77 | 0x3b85c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8584, 1) |  | (ram, 0x3b8584, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x3b85c4 | (unique, 0x10000395, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000395, 4) | (unique, 0x78c00, 4) | inferred |
| 79 | 0x3b85c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x3b85c8 | (register, 0x4050, 4) = phi((unique, 0x23d00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | inferred |
| 81 | 0x3b85c8 | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | inferred |
| 82 | 0x3b85c8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 83 | 0x3b85c8 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 84 | 0x3b85c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 85 | 0x3b85d0 | (unique, 0x7f400, 4) = int_left((unique, 0x100000e7, 4), (const, 0x10, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000e7, 4), (const, 0x10, 4) | inferred |
| 86 | 0x3b85d0 | (unique, 0x100000e7, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x100000e7, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 87 | 0x3b85d4 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (unique, 0x7f400, 4) | inferred |
| 88 | 0x3b85d8 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x40000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x40000000, 4) | inferred |
| 89 | 0x3b85e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 90 | 0x3b85e0 | (unique, 0x100001db, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3b85e4 | (unique, 0x50c00, 4) = int_right((unique, 0x100003b1, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x100003b1, 4), (const, 0x1f, 4) | inferred |
| 92 | 0x3b85e4 | (unique, 0x100003b1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003b1, 4) | (unique, 0x48f00, 4) | inferred |
| 93 | 0x3b85ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 94 | 0x3b85ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 95 | 0x3b85ec | (unique, 0x100001eb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3b85f0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x3b85f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x3b85f8 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 99 | 0x3b85f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | inferred |
| 100 | 0x3b85fc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x3b8604 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x3b8604 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 103 | 0x3b8604 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3b8610 | (stack, 0xfffffffffffffde0, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffde0, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x3b8614 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x3b861c | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 107 | 0x3b861c | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0xc, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0xc, 8) | inferred |
| 108 | 0x3b861c | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x4, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x4, 8) | inferred |
| 109 | 0x3b861c | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 110 | 0x3b861c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0xc, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0xc, 8) | inferred |
| 111 | 0x3b861c | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x8, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3b861c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 113 | 0x3b861c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 114 | 0x3b861c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 115 | 0x3b8624 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003b5, 8) | exact |
| 116 | 0x3b8624 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 117 | 0x3b8624 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3b8624 | (unique, 0x10000063, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x8, 8)) | (unique, 0x10000063, 8) | (unique, 0x100002a6, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3b8624 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 120 | 0x3b8624 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3b8624 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3b8624 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 123 | 0x3b8624 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3b8624 | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x4, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x4, 8) | inferred |
| 125 | 0x3b8624 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x3b8624 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 127 | 0x3b8624 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 128 | 0x3b8624 | (unique, 0x100003b5, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100003b5, 8) | (unique, 0x10000063, 8) | inferred |
| 129 | 0x3b862c | (unique, 0x100003c5, 8) = int_or((unique, 0x100003bd, 8), (const, 0x4, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x4, 8) | inferred |
| 130 | 0x3b862c | (unique, 0x100003bd, 8) = cast((register, 0x8, 8)) | (unique, 0x100003bd, 8) | (register, 0x8, 8) | inferred |
| 131 | 0x3b862c | (register, 0x4000, 8) = cast((unique, 0x100003c5, 8)) | (register, 0x4000, 8) | (unique, 0x100003c5, 8) | inferred |
| 132 | 0x3b8630 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffde8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffde8, 8) | inferred |
| 133 | 0x3b8638 | (ram, 0x31dfe0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 134 | 0x3b8638 | (stack, 0xfffffffffffffdc0, 4) = indirect((unique, 0x50c00, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffdc0, 4) | (unique, 0x50c00, 4), (const, 0xdc, 4) | inferred |
| 135 | 0x3b8638 | (stack, 0xfffffffffffffdc4, 4) = indirect((register, 0x5000, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffdc4, 4) | (register, 0x5000, 4), (const, 0xdc, 4) | inferred |
| 136 | 0x3b8638 | (stack, 0xfffffffffffffdc8, 4) = indirect((register, 0x5000, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffdc8, 4) | (register, 0x5000, 4), (const, 0xdc, 4) | inferred |
| 137 | 0x3b8638 | (stack, 0xfffffffffffffdcc, 4) = indirect((register, 0x5000, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffdcc, 4) | (register, 0x5000, 4), (const, 0xdc, 4) | inferred |
| 138 | 0x3b8638 | (stack, 0xfffffffffffffdd0, 4) = indirect((unique, 0x1000036d, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffdd0, 4) | (unique, 0x1000036d, 4), (const, 0xdc, 4) | inferred |
| 139 | 0x3b8638 | (stack, 0xfffffffffffffdd4, 4) = indirect((unique, 0x10000371, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffdd4, 4) | (unique, 0x10000371, 4), (const, 0xdc, 4) | inferred |
| 140 | 0x3b8638 | (stack, 0xfffffffffffffdd8, 4) = indirect((unique, 0x10000375, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffdd8, 4) | (unique, 0x10000375, 4), (const, 0xdc, 4) | inferred |
| 141 | 0x3b8638 | (stack, 0xfffffffffffffddc, 4) = indirect((unique, 0x10000379, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffddc, 4) | (unique, 0x10000379, 4), (const, 0xdc, 4) | inferred |
| 142 | 0x3b8638 | (stack, 0xfffffffffffffde0, 4) = indirect((stack, 0xfffffffffffffde0, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffde0, 4) | (stack, 0xfffffffffffffde0, 4), (const, 0xdc, 4) | inferred |
| 143 | 0x3b8638 | (stack, 0xfffffffffffffde4, 4) = indirect((unique, 0x59b00, 4), (const, 0xdc, 4)) | (stack, 0xfffffffffffffde4, 4) | (unique, 0x59b00, 4), (const, 0xdc, 4) | inferred |
| 144 | 0x3b8638 | (stack, 0xfffffffffffffde8, 8) = indirect((register, 0x5000, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffde8, 8) | (register, 0x5000, 8), (const, 0xdc, 4) | inferred |
| 145 | 0x3b8638 | (stack, 0xfffffffffffffdf0, 8) = indirect((register, 0x5008, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffdf0, 8) | (register, 0x5008, 8), (const, 0xdc, 4) | inferred |
| 146 | 0x3b8638 | (stack, 0xfffffffffffffdf8, 8) = indirect((register, 0x4040, 8), (const, 0xdc, 4)) | (stack, 0xfffffffffffffdf8, 8) | (register, 0x4040, 8), (const, 0xdc, 4) | inferred |
| 147 | 0x3b8638 | (unique, 0x1000036d, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000036d, 4) | (register, 0x4050, 4) | inferred |
| 148 | 0x3b8638 | (unique, 0x10000371, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000371, 4) | (register, 0x4058, 4) | inferred |
| 149 | 0x3b8638 | (unique, 0x10000375, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000375, 4) | (register, 0x4048, 4) | inferred |
| 150 | 0x3b8638 | (unique, 0x10000379, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000379, 4) | (register, 0x4040, 4) | inferred |
| 151 | 0x3b8644 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 152 | 0x3b8644 | (stack, 0xfffffffffffffdc0, 4) = indirect((stack, 0xfffffffffffffdc0, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdc0, 4) | (stack, 0xfffffffffffffdc0, 4), (const, 0xe2, 4) | inferred |
| 153 | 0x3b8644 | (stack, 0xfffffffffffffdc4, 4) = indirect((stack, 0xfffffffffffffdc4, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdc4, 4) | (stack, 0xfffffffffffffdc4, 4), (const, 0xe2, 4) | inferred |
| 154 | 0x3b8644 | (stack, 0xfffffffffffffdc8, 4) = indirect((stack, 0xfffffffffffffdc8, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdc8, 4) | (stack, 0xfffffffffffffdc8, 4), (const, 0xe2, 4) | inferred |
| 155 | 0x3b8644 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0xe2, 4) | inferred |
| 156 | 0x3b8644 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0xe2, 4) | inferred |
| 157 | 0x3b8644 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0xe2, 4) | inferred |
| 158 | 0x3b8644 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0xe2, 4) | inferred |
| 159 | 0x3b8644 | (stack, 0xfffffffffffffddc, 4) = indirect((stack, 0xfffffffffffffddc, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffddc, 4) | (stack, 0xfffffffffffffddc, 4), (const, 0xe2, 4) | inferred |
| 160 | 0x3b8644 | (stack, 0xfffffffffffffde0, 4) = indirect((stack, 0xfffffffffffffde0, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffde0, 4) | (stack, 0xfffffffffffffde0, 4), (const, 0xe2, 4) | inferred |
| 161 | 0x3b8644 | (stack, 0xfffffffffffffde4, 4) = indirect((stack, 0xfffffffffffffde4, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffde4, 4) | (stack, 0xfffffffffffffde4, 4), (const, 0xe2, 4) | inferred |
| 162 | 0x3b8644 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0xe2, 4) | inferred |
| 163 | 0x3b8644 | (stack, 0xfffffffffffffdf0, 8) = indirect((stack, 0xfffffffffffffdf0, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdf0, 8) | (stack, 0xfffffffffffffdf0, 8), (const, 0xe2, 4) | inferred |
| 164 | 0x3b8644 | (stack, 0xfffffffffffffdf8, 8) = indirect((stack, 0xfffffffffffffdf8, 8), (const, 0xe2, 4)) | (stack, 0xfffffffffffffdf8, 8) | (stack, 0xfffffffffffffdf8, 8), (const, 0xe2, 4) | inferred |
| 165 | 0x3b8650 | (ram, 0x32e430, 8)((register, 0x8, 8), (const, 0x40, 4)) |  | (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x40, 4) | inferred |
| 166 | 0x3b8650 | (stack, 0xfffffffffffffdc0, 4) = indirect((stack, 0xfffffffffffffdc0, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffdc0, 4) | (stack, 0xfffffffffffffdc0, 4), (const, 0xe6, 4) | inferred |
| 167 | 0x3b8650 | (stack, 0xfffffffffffffdc4, 4) = indirect((stack, 0xfffffffffffffdc4, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffdc4, 4) | (stack, 0xfffffffffffffdc4, 4), (const, 0xe6, 4) | inferred |
| 168 | 0x3b8650 | (stack, 0xfffffffffffffdc8, 4) = indirect((stack, 0xfffffffffffffdc8, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffdc8, 4) | (stack, 0xfffffffffffffdc8, 4), (const, 0xe6, 4) | inferred |
| 169 | 0x3b8650 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0xe6, 4) | inferred |
| 170 | 0x3b8650 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0xe6, 4) | inferred |
| 171 | 0x3b8650 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0xe6, 4) | inferred |
| 172 | 0x3b8650 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0xe6, 4) | inferred |
| 173 | 0x3b8650 | (stack, 0xfffffffffffffddc, 4) = indirect((stack, 0xfffffffffffffddc, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffddc, 4) | (stack, 0xfffffffffffffddc, 4), (const, 0xe6, 4) | inferred |
| 174 | 0x3b8650 | (stack, 0xfffffffffffffde0, 4) = indirect((stack, 0xfffffffffffffde0, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffde0, 4) | (stack, 0xfffffffffffffde0, 4), (const, 0xe6, 4) | inferred |
| 175 | 0x3b8650 | (stack, 0xfffffffffffffde4, 4) = indirect((stack, 0xfffffffffffffde4, 4), (const, 0xe6, 4)) | (stack, 0xfffffffffffffde4, 4) | (stack, 0xfffffffffffffde4, 4), (const, 0xe6, 4) | inferred |
| 176 | 0x3b8650 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0xe6, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0xe6, 4) | inferred |
| 177 | 0x3b8650 | (stack, 0xfffffffffffffdf0, 8) = indirect((stack, 0xfffffffffffffdf0, 8), (const, 0xe6, 4)) | (stack, 0xfffffffffffffdf0, 8) | (stack, 0xfffffffffffffdf0, 8), (const, 0xe6, 4) | inferred |
| 178 | 0x3b8650 | (stack, 0xfffffffffffffdf8, 8) = indirect((stack, 0xfffffffffffffdf8, 8), (const, 0xe6, 4)) | (stack, 0xfffffffffffffdf8, 8) | (stack, 0xfffffffffffffdf8, 8), (const, 0xe6, 4) | inferred |
| 179 | 0x3b8660 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x40, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 180 | 0x3b8660 | (stack, 0xfffffffffffffdc0, 4) = indirect((stack, 0xfffffffffffffdc0, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdc0, 4) | (stack, 0xfffffffffffffdc0, 4), (const, 0xeb, 4) | inferred |
| 181 | 0x3b8660 | (stack, 0xfffffffffffffdc4, 4) = indirect((stack, 0xfffffffffffffdc4, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdc4, 4) | (stack, 0xfffffffffffffdc4, 4), (const, 0xeb, 4) | inferred |
| 182 | 0x3b8660 | (stack, 0xfffffffffffffdc8, 4) = indirect((stack, 0xfffffffffffffdc8, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdc8, 4) | (stack, 0xfffffffffffffdc8, 4), (const, 0xeb, 4) | inferred |
| 183 | 0x3b8660 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0xeb, 4) | inferred |
| 184 | 0x3b8660 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0xeb, 4) | inferred |
| 185 | 0x3b8660 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0xeb, 4) | inferred |
| 186 | 0x3b8660 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0xeb, 4) | inferred |
| 187 | 0x3b8660 | (stack, 0xfffffffffffffddc, 4) = indirect((stack, 0xfffffffffffffddc, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffddc, 4) | (stack, 0xfffffffffffffddc, 4), (const, 0xeb, 4) | inferred |
| 188 | 0x3b8660 | (stack, 0xfffffffffffffde0, 4) = indirect((stack, 0xfffffffffffffde0, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffde0, 4) | (stack, 0xfffffffffffffde0, 4), (const, 0xeb, 4) | inferred |
| 189 | 0x3b8660 | (stack, 0xfffffffffffffde4, 4) = indirect((stack, 0xfffffffffffffde4, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffde4, 4) | (stack, 0xfffffffffffffde4, 4), (const, 0xeb, 4) | inferred |
| 190 | 0x3b8660 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0xeb, 4) | inferred |
| 191 | 0x3b8660 | (stack, 0xfffffffffffffdf0, 8) = indirect((stack, 0xfffffffffffffdf0, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdf0, 8) | (stack, 0xfffffffffffffdf0, 8), (const, 0xeb, 4) | inferred |
| 192 | 0x3b8660 | (stack, 0xfffffffffffffdf8, 8) = indirect((stack, 0xfffffffffffffdf8, 8), (const, 0xeb, 4)) | (stack, 0xfffffffffffffdf8, 8) | (stack, 0xfffffffffffffdf8, 8), (const, 0xeb, 4) | inferred |
| 193 | 0x3b8664 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3b8664 | if ((unique, 0x31600, 1)) goto (ram, 0x3b86b4, 1) |  | (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x3b8664 | (unique, 0x10000103, 8) = copy((const, 0x0, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8) | inferred |
| 196 | 0x3b8664 | (unique, 0x1000033d, 8) = copy((unique, 0x10000103, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000103, 8) | inferred |
| 197 | 0x3b8668 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 198 | 0x3b8670 | (register, 0x4000, 8) = (ram, 0x3299f0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3299f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 199 | 0x3b8670 | (stack, 0xfffffffffffffdc0, 4) = indirect((stack, 0xfffffffffffffdc0, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdc0, 4) | (stack, 0xfffffffffffffdc0, 4), (const, 0xf7, 4) | inferred |
| 200 | 0x3b8670 | (stack, 0xfffffffffffffdc4, 4) = indirect((stack, 0xfffffffffffffdc4, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdc4, 4) | (stack, 0xfffffffffffffdc4, 4), (const, 0xf7, 4) | inferred |
| 201 | 0x3b8670 | (stack, 0xfffffffffffffdc8, 4) = indirect((stack, 0xfffffffffffffdc8, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdc8, 4) | (stack, 0xfffffffffffffdc8, 4), (const, 0xf7, 4) | inferred |
| 202 | 0x3b8670 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0xf7, 4) | inferred |
| 203 | 0x3b8670 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0xf7, 4) | inferred |
| 204 | 0x3b8670 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0xf7, 4) | inferred |
| 205 | 0x3b8670 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0xf7, 4) | inferred |
| 206 | 0x3b8670 | (stack, 0xfffffffffffffddc, 4) = indirect((stack, 0xfffffffffffffddc, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffddc, 4) | (stack, 0xfffffffffffffddc, 4), (const, 0xf7, 4) | inferred |
| 207 | 0x3b8670 | (stack, 0xfffffffffffffde0, 4) = indirect((stack, 0xfffffffffffffde0, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffde0, 4) | (stack, 0xfffffffffffffde0, 4), (const, 0xf7, 4) | inferred |
| 208 | 0x3b8670 | (stack, 0xfffffffffffffde4, 4) = indirect((stack, 0xfffffffffffffde4, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffde4, 4) | (stack, 0xfffffffffffffde4, 4), (const, 0xf7, 4) | inferred |
| 209 | 0x3b8670 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0xf7, 4) | inferred |
| 210 | 0x3b8670 | (stack, 0xfffffffffffffdf0, 8) = indirect((stack, 0xfffffffffffffdf0, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdf0, 8) | (stack, 0xfffffffffffffdf0, 8), (const, 0xf7, 4) | inferred |
| 211 | 0x3b8670 | (stack, 0xfffffffffffffdf8, 8) = indirect((stack, 0xfffffffffffffdf8, 8), (const, 0xf7, 4)) | (stack, 0xfffffffffffffdf8, 8) | (stack, 0xfffffffffffffdf8, 8), (const, 0xf7, 4) | inferred |
| 212 | 0x3b8674 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x3b8674 | if ((unique, 0x31600, 1)) goto (ram, 0x3b86b4, 1) |  | (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x3b8674 | (unique, 0x1000010b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x3b8674 | (unique, 0x10000345, 8) = copy((unique, 0x1000010b, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000010b, 8) | inferred |
| 216 | 0x3b8678 | (unique, 0x100003cd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003cd, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x3b8678 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 218 | 0x3b8678 | (register, 0x4000, 8) = cast((unique, 0x100003cd, 8)) | (register, 0x4000, 8) | (unique, 0x100003cd, 8) | inferred |
| 219 | 0x3b867c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 220 | 0x3b867c | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x3b8680 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 222 | 0x3b8680 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b86cc, 1) |  | (ram, 0x3b86cc, 1), (unique, 0x30c00, 1) | inferred |
| 223 | 0x3b8690 | (register, 0x4000, 8) = (ram, 0x3b895c, 8)((unique, 0x100003d5, 8), (register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3b895c, 8), (unique, 0x100003d5, 8), (register, 0x4008, 8),... | inferred |
| 224 | 0x3b8690 | (stack, 0xfffffffffffffdc0, 4) = indirect((stack, 0xfffffffffffffdc0, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffdc0, 4) | (stack, 0xfffffffffffffdc0, 4), (const, 0x108, 4) | inferred |
| 225 | 0x3b8690 | (stack, 0xfffffffffffffdc4, 4) = indirect((stack, 0xfffffffffffffdc4, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffdc4, 4) | (stack, 0xfffffffffffffdc4, 4), (const, 0x108, 4) | inferred |
| 226 | 0x3b8690 | (stack, 0xfffffffffffffdc8, 4) = indirect((stack, 0xfffffffffffffdc8, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffdc8, 4) | (stack, 0xfffffffffffffdc8, 4), (const, 0x108, 4) | inferred |
| 227 | 0x3b8690 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x108, 4) | inferred |
| 228 | 0x3b8690 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x108, 4) | inferred |
| 229 | 0x3b8690 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x108, 4) | inferred |
| 230 | 0x3b8690 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0x108, 4) | inferred |
| 231 | 0x3b8690 | (stack, 0xfffffffffffffddc, 4) = indirect((stack, 0xfffffffffffffddc, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffddc, 4) | (stack, 0xfffffffffffffddc, 4), (const, 0x108, 4) | inferred |
| 232 | 0x3b8690 | (stack, 0xfffffffffffffde0, 4) = indirect((stack, 0xfffffffffffffde0, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffde0, 4) | (stack, 0xfffffffffffffde0, 4), (const, 0x108, 4) | inferred |
| 233 | 0x3b8690 | (stack, 0xfffffffffffffde4, 4) = indirect((stack, 0xfffffffffffffde4, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffde4, 4) | (stack, 0xfffffffffffffde4, 4), (const, 0x108, 4) | inferred |
| 234 | 0x3b8690 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0x108, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0x108, 4) | inferred |
| 235 | 0x3b8690 | (stack, 0xfffffffffffffdf0, 8) = indirect((stack, 0xfffffffffffffdf0, 8), (const, 0x108, 4)) | (stack, 0xfffffffffffffdf0, 8) | (stack, 0xfffffffffffffdf0, 8), (const, 0x108, 4) | inferred |
| 236 | 0x3b8690 | (stack, 0xfffffffffffffdf8, 8) = indirect((stack, 0xfffffffffffffdf8, 8), (const, 0x108, 4)) | (stack, 0xfffffffffffffdf8, 8) | (stack, 0xfffffffffffffdf8, 8), (const, 0x108, 4) | inferred |
| 237 | 0x3b8690 | (unique, 0x100003d5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8) | inferred |
| 238 | 0x3b8694 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x3b8694 | if ((unique, 0x31600, 1)) goto (ram, 0x3b86b4, 1) |  | (ram, 0x3b86b4, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x3b8698 | (stack, 0xfffffffffffffdc0, 4) = phi((stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4)) | (stack, 0xfffffffffffffdc0, 4) | (stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc0, 4) | inferred |
| 241 | 0x3b8698 | (stack, 0xfffffffffffffdc4, 4) = phi((stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4)) | (stack, 0xfffffffffffffdc4, 4) | (stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc4, 4) | inferred |
| 242 | 0x3b8698 | (stack, 0xfffffffffffffdc8, 4) = phi((stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4)) | (stack, 0xfffffffffffffdc8, 4) | (stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4) | inferred |
| 243 | 0x3b8698 | (stack, 0xfffffffffffffdcc, 4) = phi((stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdcc, 4) | inferred |
| 244 | 0x3b8698 | (stack, 0xfffffffffffffdd0, 4) = phi((stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd0, 4) | inferred |
| 245 | 0x3b8698 | (stack, 0xfffffffffffffdd4, 4) = phi((stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd4, 4) | inferred |
| 246 | 0x3b8698 | (stack, 0xfffffffffffffdd8, 4) = phi((stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4) | inferred |
| 247 | 0x3b8698 | (stack, 0xfffffffffffffddc, 4) = phi((stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4)) | (stack, 0xfffffffffffffddc, 4) | (stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffddc, 4) | inferred |
| 248 | 0x3b8698 | (stack, 0xfffffffffffffde0, 4) = phi((stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4)) | (stack, 0xfffffffffffffde0, 4) | (stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde0, 4) | inferred |
| 249 | 0x3b8698 | (stack, 0xfffffffffffffde4, 4) = phi((stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4)) | (stack, 0xfffffffffffffde4, 4) | (stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde4, 4) | inferred |
| 250 | 0x3b8698 | (stack, 0xfffffffffffffde8, 8) = phi((stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8) | inferred |
| 251 | 0x3b8698 | (stack, 0xfffffffffffffdf0, 8) = phi((stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)) | (stack, 0xfffffffffffffdf0, 8) | (stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8) | inferred |
| 252 | 0x3b8698 | (stack, 0xfffffffffffffdf8, 8) = phi((stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8)) | (stack, 0xfffffffffffffdf8, 8) | (stack, 0xfffffffffffffdf8, 8), (stack, 0xfffffffffffffdf8, 8) | inferred |
| 253 | 0x3b86a8 | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x10000123, 8), (register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x10000123, 8), (register, 0x4008, 8),... | inferred |
| 254 | 0x3b86a8 | (stack, 0xfffffffffffffdc0, 4) = indirect((stack, 0xfffffffffffffdc0, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffdc0, 4) | (stack, 0xfffffffffffffdc0, 4), (const, 0x111, 4) | inferred |
| 255 | 0x3b86a8 | (stack, 0xfffffffffffffdc4, 4) = indirect((stack, 0xfffffffffffffdc4, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffdc4, 4) | (stack, 0xfffffffffffffdc4, 4), (const, 0x111, 4) | inferred |
| 256 | 0x3b86a8 | (stack, 0xfffffffffffffdc8, 4) = indirect((stack, 0xfffffffffffffdc8, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffdc8, 4) | (stack, 0xfffffffffffffdc8, 4), (const, 0x111, 4) | inferred |
| 257 | 0x3b86a8 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x111, 4) | inferred |
| 258 | 0x3b86a8 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x111, 4) | inferred |
| 259 | 0x3b86a8 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x111, 4) | inferred |
| 260 | 0x3b86a8 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0x111, 4) | inferred |
| 261 | 0x3b86a8 | (stack, 0xfffffffffffffddc, 4) = indirect((stack, 0xfffffffffffffddc, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffddc, 4) | (stack, 0xfffffffffffffddc, 4), (const, 0x111, 4) | inferred |
| 262 | 0x3b86a8 | (stack, 0xfffffffffffffde0, 4) = indirect((stack, 0xfffffffffffffde0, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffde0, 4) | (stack, 0xfffffffffffffde0, 4), (const, 0x111, 4) | inferred |
| 263 | 0x3b86a8 | (stack, 0xfffffffffffffde4, 4) = indirect((stack, 0xfffffffffffffde4, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffde4, 4) | (stack, 0xfffffffffffffde4, 4), (const, 0x111, 4) | inferred |
| 264 | 0x3b86a8 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0x111, 4) | inferred |
| 265 | 0x3b86a8 | (stack, 0xfffffffffffffdf0, 8) = indirect((stack, 0xfffffffffffffdf0, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffdf0, 8) | (stack, 0xfffffffffffffdf0, 8), (const, 0x111, 4) | inferred |
| 266 | 0x3b86a8 | (stack, 0xfffffffffffffdf8, 8) = indirect((stack, 0xfffffffffffffdf8, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffdf8, 8) | (stack, 0xfffffffffffffdf8, 8), (const, 0x111, 4) | inferred |
| 267 | 0x3b86a8 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf90, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0x95bf90, 8) | inferred |
| 268 | 0x3b86ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3b86b0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 270 | 0x3b86b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 271 | 0x3b86b0 | (unique, 0x1000034d, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000034d, 8) | (unique, 0x3b500, 8) | inferred |
| 272 | 0x3b86b0 | (unique, 0x10000355, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x3b86b4 | (register, 0x4000, 8) = phi((unique, 0x1000032d, 8), (unique, 0x10000335, 8), (unique, 0x1000033d, 8), (unique, 0x10000345, 8), (unique, 0x1000034d, 8), (unique, 0x10000355, 8)) | (register, 0x4000, 8) | (unique, 0x1000032d, 8), (unique, 0x10000335, 8), (unique, 0x100003... | inferred |
| 274 | 0x3b86b4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 275 | 0x3b86b4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 276 | 0x3b86c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x3b86c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x3b86c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x3b86d8 | (register, 0x4000, 8) = (ram, 0x3b86e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3b86e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 280 | 0x3b86d8 | (stack, 0xfffffffffffffdc0, 4) = indirect((stack, 0xfffffffffffffdc0, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffdc0, 4) | (stack, 0xfffffffffffffdc0, 4), (const, 0x143, 4) | inferred |
| 281 | 0x3b86d8 | (stack, 0xfffffffffffffdc4, 4) = indirect((stack, 0xfffffffffffffdc4, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffdc4, 4) | (stack, 0xfffffffffffffdc4, 4), (const, 0x143, 4) | inferred |
| 282 | 0x3b86d8 | (stack, 0xfffffffffffffdc8, 4) = indirect((stack, 0xfffffffffffffdc8, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffdc8, 4) | (stack, 0xfffffffffffffdc8, 4), (const, 0x143, 4) | inferred |
| 283 | 0x3b86d8 | (stack, 0xfffffffffffffdcc, 4) = indirect((stack, 0xfffffffffffffdcc, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffdcc, 4) | (stack, 0xfffffffffffffdcc, 4), (const, 0x143, 4) | inferred |
| 284 | 0x3b86d8 | (stack, 0xfffffffffffffdd0, 4) = indirect((stack, 0xfffffffffffffdd0, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffdd0, 4) | (stack, 0xfffffffffffffdd0, 4), (const, 0x143, 4) | inferred |
| 285 | 0x3b86d8 | (stack, 0xfffffffffffffdd4, 4) = indirect((stack, 0xfffffffffffffdd4, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffdd4, 4) | (stack, 0xfffffffffffffdd4, 4), (const, 0x143, 4) | inferred |
| 286 | 0x3b86d8 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0x143, 4) | inferred |
| 287 | 0x3b86d8 | (stack, 0xfffffffffffffddc, 4) = indirect((stack, 0xfffffffffffffddc, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffddc, 4) | (stack, 0xfffffffffffffddc, 4), (const, 0x143, 4) | inferred |
| 288 | 0x3b86d8 | (stack, 0xfffffffffffffde0, 4) = indirect((stack, 0xfffffffffffffde0, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffde0, 4) | (stack, 0xfffffffffffffde0, 4), (const, 0x143, 4) | inferred |
| 289 | 0x3b86d8 | (stack, 0xfffffffffffffde4, 4) = indirect((stack, 0xfffffffffffffde4, 4), (const, 0x143, 4)) | (stack, 0xfffffffffffffde4, 4) | (stack, 0xfffffffffffffde4, 4), (const, 0x143, 4) | inferred |
| 290 | 0x3b86d8 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0x143, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0x143, 4) | inferred |
| 291 | 0x3b86d8 | (stack, 0xfffffffffffffdf0, 8) = indirect((stack, 0xfffffffffffffdf0, 8), (const, 0x143, 4)) | (stack, 0xfffffffffffffdf0, 8) | (stack, 0xfffffffffffffdf0, 8), (const, 0x143, 4) | inferred |
| 292 | 0x3b86d8 | (stack, 0xfffffffffffffdf8, 8) = indirect((stack, 0xfffffffffffffdf8, 8), (const, 0x143, 4)) | (stack, 0xfffffffffffffdf8, 8) | (stack, 0xfffffffffffffdf8, 8), (const, 0x143, 4) | inferred |
| 293 | 0x3b86dc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x3b86dc | if ((unique, 0x31400, 1)) goto (ram, 0x3b8698, 1) |  | (ram, 0x3b8698, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -576 | local_240 | undefined4 | local | 0 | 0 | 0 |
| -572 | local_23c | undefined4 | local | 0 | 0 | 0 |
| -568 | local_238 | undefined4 | local | 0 | 0 | 0 |
| -564 | local_234 | undefined4 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined4 | local | 0 | 0 | 0 |
| -552 | local_228 | undefined4 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined4 | local | 0 | 0 | 0 |
| -540 | local_21c | undefined4 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined1[16] | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3b84fc\n0x3b8540"]
    BB1["Block 1\n0x3b8544\n0x3b8560"]
    BB2["Block 2\n0x3b8564\n0x3b8580"]
    BB3["Block 3\n0x3b8584\n0x3b8588"]
    BB4["Block 4\n0x3b85a8\n0x3b85c4"]
    BB5["Block 5\n0x3b858c\n0x3b85a0"]
    BB6["Block 6\n0x3b85c8\n0x3b8664"]
    BB7["Block 7\n0x3b8668\n0x3b8674"]
    BB8["Block 8\n0x3b8678\n0x3b8680"]
    BB9["Block 9\n0x3b86cc\n0x3b86dc"]
    BB10["Block 10\n0x3b86b4\n0x3b86e0"]
    BB11["Block 11\n0x3b8684\n0x3b8694"]
    BB12["Block 12\n0x3b86b4\n0x3b86c8"]
    BB13["Block 13\n0x3b8698\n0x3b86b0"]
    BB14["Block 14\n0x3b86b0\n0x3b86b0"]
    BB15["Block 15\n0x3b86b4\n0x3b86c8"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b84fc | 0x3b8540 | 0 | 2 |
| 1 | 0x3b8544 | 0x3b8560 | 1 | 2 |
| 2 | 0x3b8564 | 0x3b8580 | 1 | 1 |
| 3 | 0x3b8584 | 0x3b8588 | 3 | 2 |
| 4 | 0x3b85a8 | 0x3b85c4 | 1 | 2 |
| 5 | 0x3b858c | 0x3b85a0 | 1 | 2 |
| 6 | 0x3b85c8 | 0x3b8664 | 2 | 2 |
| 7 | 0x3b8668 | 0x3b8674 | 1 | 2 |
| 8 | 0x3b8678 | 0x3b8680 | 1 | 2 |
| 9 | 0x3b86cc | 0x3b86dc | 1 | 2 |
| 10 | 0x3b86b4 | 0x3b86e0 | 1 | 0 |
| 11 | 0x3b8684 | 0x3b8694 | 1 | 2 |
| 12 | 0x3b86b4 | 0x3b86c8 | 1 | 0 |
| 13 | 0x3b8698 | 0x3b86b0 | 2 | 2 |
| 14 | 0x3b86b0 | 0x3b86b0 | 1 | 1 |
| 15 | 0x3b86b4 | 0x3b86c8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3b84fc\n0x3b8543"]
    BB1["Block 1\n0x3b8544\n0x3b8563"]
    BB2["Block 2\n0x3b8564\n0x3b8583"]
    BB3["Block 3\n0x3b8584\n0x3b858b"]
    BB4["Block 4\n0x3b858c\n0x3b85a3"]
    BB5["Block 5\n0x3b85a4\n0x3b85a7"]
    BB6["Block 6\n0x3b85a8\n0x3b85c7"]
    BB7["Block 7\n0x3b85c8\n0x3b8667"]
    BB8["Block 8\n0x3b8668\n0x3b8677"]
    BB9["Block 9\n0x3b8678\n0x3b8683"]
    BB10["Block 10\n0x3b8684\n0x3b8697"]
    BB11["Block 11\n0x3b8698\n0x3b86b3"]
    BB12["Block 12\n0x3b86b4\n0x3b86cb"]
    BB13["Block 13\n0x3b86cc\n0x3b86df"]
    BB14["Block 14\n0x3b86e0\n0x3b86e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b84fc | 0x3b8543 | 18 |
| 1 | 0x3b8544 | 0x3b8563 | 8 |
| 2 | 0x3b8564 | 0x3b8583 | 8 |
| 3 | 0x3b8584 | 0x3b858b | 2 |
| 4 | 0x3b858c | 0x3b85a3 | 6 |
| 5 | 0x3b85a4 | 0x3b85a7 | 1 |
| 6 | 0x3b85a8 | 0x3b85c7 | 8 |
| 7 | 0x3b85c8 | 0x3b8667 | 40 |
| 8 | 0x3b8668 | 0x3b8677 | 4 |
| 9 | 0x3b8678 | 0x3b8683 | 3 |
| 10 | 0x3b8684 | 0x3b8697 | 5 |
| 11 | 0x3b8698 | 0x3b86b3 | 7 |
| 12 | 0x3b86b4 | 0x3b86cb | 6 |
| 13 | 0x3b86cc | 0x3b86df | 5 |
| 14 | 0x3b86e0 | 0x3b86e3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 11 |
| 8 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b82e4, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| global_write | addr: (unique, 0x100003a9, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x3299f0, 8) |
| call_arg | callee: (ram, 0x3b895c, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3b86e4, 8) |

## Call Graph

```mermaid
flowchart LR
    RpWorldStreamWrite["RpWorldStreamWrite"]
    RpWorldStreamGetSize_callee["RpWorldStreamGetSize"]
    RpWorldStreamWrite -->|"call"| RpWorldStreamGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpWorldStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RpWorldStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpWorldStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RpWorldStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RpWorldStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RpWorldStreamWrite -->|"call"| RwStreamWrite_callee
    _rpMaterialListStreamWrite_callee["_rpMaterialListStreamWrite"]
    RpWorldStreamWrite -->|"call"| _rpMaterialListStreamWrite_callee
    PlaneSectorStreamWrite_callee["PlaneSectorStreamWrite"]
    RpWorldStreamWrite -->|"call"| PlaneSectorStreamWrite_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    RpWorldStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
    WorldSectorStreamWrite_callee["WorldSectorStreamWrite"]
    RpWorldStreamWrite -->|"call"| WorldSectorStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldStreamGetSize` | `—` | `0x3b82e4` | `0x3b8520` | No | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3b853c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3b855c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3b8638` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3b8644` | No | Yes | RwMemRealToFloat32 |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3b8650` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3b8660` | No | Yes | RwStreamWrite |
| `_rpMaterialListStreamWrite` | `—` | `0x3299f0` | `0x3b8670` | No | Yes | _rpMaterialListStreamWrite |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` | `0x3b8690` | No | No |  |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x3b86a8` | No | Yes | _rwPluginRegistryWriteDataChunks |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` | `0x3b86d8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ac70` | — | — | INDIRECTION | No | Yes |
| `0x897cc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpWorldStreamWrite | — | WRITE | Yes | Yes |
