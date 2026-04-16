# Function: `WorldSectorStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b86e4` |
| **Signature** | `RpWorldSector * WorldSectorStreamWrite(RpWorldSector * worldSector, RwStream * stream, RpWorld * world, RwUInt32 flags)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x3b86e4` .. `0x3b895b` |

## Function Metadata

**Comment:**

babinwor.cpp:318
DWARF DIE: 1a6bba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b86e4
 * Signature: RpWorldSector * WorldSectorStreamWrite(RpWorldSector * worldSector, RwStream * stream, RpWorld * world, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: RwStreamWriteReal @ 0x32b6d0 | (global)
 * CALLEE: RwStreamWriteInt16 @ 0x31b860 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: RwStream * | RwStream
 * TYPE: uint | uint
 * TYPE: RpWorld * | RpWorld
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: ushort | ushort
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 */

/* babinwor.cpp:318
   DWARF DIE: 1a6bba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSector *
WorldSectorStreamWrite(RpWorldSector *worldSector,RwStream *stream,RpWorld *world,RwUInt32 flags)

{
  ushort uVar1;
  uint uVar2;
  RwInt32 RVar3;
  RwStream *pRVar4;
  RwPluginRegistry *pRVar5;
  RpWorldSector *pRVar6;
  int iVar7;
  long lVar8;
  uint local_70;
  uint local_6c;
  uint local_68;
  ulonglong local_64;
  RwReal local_5c;
  ulonglong local_58;
  RwReal local_50;
  uint local_48;
  
                    /* Unresolved local var: _rpWorldSector as@[???] */
                    /* Begin: inline RwUInt32 WorldSectorStreamGetSize(RpWorldSector * worldSector,
                       RpWorld * world, RwUInt32 flags)
                       Unresolved local var: RwUInt32 size@[???]
                       Begin: inline RwUInt32 WorldSectorStreamGetSizeActual(RpWorldSector *
                       worldSector, RpWorld * world, RwUInt32 flags) */
  if ((world->flags & 0x1000000) == 0) {
    uVar1 = worldSector->numVertices;
    iVar7 = 0x18;
    if ((flags & 8) != 0) {
      iVar7 = (uint)uVar1 * 4 + 0x18;
    }
    iVar7 = iVar7 + ((uint)uVar1 * 4 & (int)(flags << 0x1b) >> 0x1f) + (uint)uVar1 * 0xc +
            ((uint)worldSector->numPolygons + world->numTexCoordSets * (uint)uVar1) * 8 + 0x2c;
  }
  else {
    iVar7 = 0x44;
  }
  RVar3 = _rwPluginRegistryGetSize(&sectorTKList,worldSector);
  pRVar4 = _rwStreamWriteVersionedChunkHeader(stream,9,RVar3 + iVar7,0x36003,0xffff);
  pRVar6 = (RpWorldSector *)0x0;
  if (pRVar4 != (RwStream *)0x0) {
                    /* Begin: inline RwUInt32 WorldSectorStreamGetSizeActual(RpWorldSector *
                       worldSector, RpWorld * world, RwUInt32 flags)
                       Unresolved local var: RwUInt32 size@[???] */
    if ((world->flags & 0x1000000) == 0) {
      uVar1 = worldSector->numVertices;
      uVar2 = (uint)uVar1 << 2;
      iVar7 = (uVar2 & (int)(flags << 0x1c) >> 0x1f) +
              (uVar2 & (int)(flags << 0x1b) >> 0x1f) + (uint)uVar1 * 0xc +
              ((uint)worldSector->numPolygons + world->numTexCoordSets * (uint)uVar1) * 8 + 0x2c;
    }
    else {
      iVar7 = 0x2c;
    }
    pRVar4 = _rwStreamWriteVersionedChunkHeader(stream,1,iVar7,0x36003,0xffff);
    pRVar6 = (RpWorldSector *)0x0;
    if (pRVar4 != (RwStream *)0x0) {
      local_70 = (uint)worldSector->matListWindowBase;
      local_6c = (uint)worldSector->numPolygons;
      local_68 = (uint)worldSector->numVertices;
      local_5c = (worldSector->tightBoundingBox).inf.z;
      local_64._0_4_ = (worldSector->tightBoundingBox).inf.x;
      local_64._4_4_ = (worldSector->tightBoundingBox).inf.y;
      local_50 = (worldSector->tightBoundingBox).sup.z;
      local_58._0_4_ = (worldSector->tightBoundingBox).sup.x;
      local_58._4_4_ = (worldSector->tightBoundingBox).sup.y;
      local_48 = 0;
      RwMemRealToFloat32(&local_64,0xc);
      RwMemRealToFloat32(&local_58,0xc);
      RwMemLittleEndian32(&local_70,0x2c);
      pRVar4 = RwStreamWrite(stream,&local_70,0x2c);
      pRVar6 = (RpWorldSector *)0x0;
      if (pRVar4 != (RwStream *)0x0) {
        if ((world->flags & 0x1000000) == 0) {
          uVar1 = worldSector->numVertices;
          if (uVar1 != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwInt32 vertexSize@[???] */
            pRVar4 = RwStreamWriteReal(stream,&worldSector->vertices->x,
                                       ((uint)uVar1 + (uint)uVar1 * 2) * 4);
            if (pRVar4 == (RwStream *)0x0) {
              return (RpWorldSector *)0x0;
            }
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwInt32 normalSize@[???] */
            if (((flags >> 4 & 1) != 0) &&
               (pRVar4 = RwStreamWrite(stream,worldSector->normals,
                                       (uint)worldSector->numVertices << 2),
               pRVar4 == (RwStream *)0x0)) {
              return (RpWorldSector *)0x0;
            }
                    /* Begin: lexical_block_2_1
                       Unresolved local var: RwInt32 preLitLumSize@[???] */
            if (((flags >> 3 & 1) != 0) &&
               (pRVar4 = RwStreamWrite(stream,worldSector->preLitLum,
                                       (uint)worldSector->numVertices << 2),
               pRVar4 == (RwStream *)0x0)) {
              return (RpWorldSector *)0x0;
            }
            if (0 < world->numTexCoordSets) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 vertexTexCoordSize@[???] */
              uVar1 = worldSector->numVertices;
              lVar8 = 0;
              do {
                pRVar4 = RwStreamWriteReal(stream,&worldSector->texCoords[lVar8]->u,(uint)uVar1 << 3
                                          );
                if (pRVar4 == (RwStream *)0x0) {
                  return (RpWorldSector *)0x0;
                }
                lVar8 = lVar8 + 1;
              } while (lVar8 < world->numTexCoordSets);
            }
          }
                    /* Begin: lexical_block_3
                       Unresolved local var: RwInt32 polygonSize@[???] */
          if ((worldSector->numPolygons != 0) &&
             (pRVar4 = RwStreamWriteInt16(stream,(RwInt16 *)worldSector->polygons,
                                          (uint)worldSector->numPolygons << 3),
             pRVar4 == (RwStream *)0x0)) {
            return (RpWorldSector *)0x0;
          }
        }
        pRVar5 = _rwPluginRegistryWriteDataChunks(&sectorTKList,stream,worldSector);
        pRVar6 = (RpWorldSector *)0x0;
        if (pRVar5 != (RwPluginRegistry *)0x0) {
          pRVar6 = worldSector;
        }
      }
    }
  }
  return pRVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b86e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b86e4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b8700` | **LOAD** | `(unique, 0x100002af, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 3 | `0x3b8700` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b8710` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c1, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3b8710` | **CBRANCH** | `` | `(ram, 0x3b8758, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b8710` | **INT_AND** | `(unique, 0x100000c1, 1)` | `(unique, 0x100002af, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 7 | `0x3b8714` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x3b8714` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b8718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3b8718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b871c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x3b871c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b8720` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x1b, 4)` | Left bit shift |
| 14 | `0x3b8728` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4018, 4), (const, 0x8, 4)` | Bitwise AND |
| 15 | `0x3b8728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x3b872c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 17 | `0x3b872c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4050, 4), (unique, 0x51200, 4)` | Integer addition |
| 18 | `0x3b872c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3b872c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3b8730` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x1000008d, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x3b8734` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000034b, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x3b8734` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 23 | `0x3b8734` | **INT_ZEXT** | `(unique, 0x1000008d, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3b8734` | **CAST** | `(unique, 0x1000034b, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 25 | `0x3b8738` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer multiplication |
| 26 | `0x3b8738` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x24900, 4), (unique, 0x51200, 4)` | Integer addition |
| 27 | `0x3b8738` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x3b873c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 29 | `0x3b8740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Integer addition |
| 30 | `0x3b8744` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3b8744` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000031b, 4), (unique, 0x1000031f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3b8744` | **COPY** | `(unique, 0x1000031b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 33 | `0x3b8744` | **COPY** | `(unique, 0x1000031f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 34 | `0x3b8748` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x51400, 4)` | Integer addition |
| 35 | `0x3b874c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x51400, 4), (const, 0x8, 4)` | Integer multiplication |
| 36 | `0x3b874c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 37 | `0x3b8750` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2c, 4)` | Integer addition |
| 38 | `0x3b8754` | **BRANCH** | `` | `(ram, 0x3b875c, 1)` | Unconditional jump to target address |
| 39 | `0x3b8758` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| 40 | `0x3b875c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3b8768` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x1000010f, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x3b8768` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b8770` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b8, 4)` | Integer addition |
| 44 | `0x3b8784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x9, 4), (unique, ...` | Direct function call |
| 45 | `0x3b8788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x3b8788` | **CBRANCH** | `` | `(ram, 0x3b8944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3b8788` | **COPY** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x3b8788` | **COPY** | `(unique, 0x10000323, 8)` | `(unique, 0x100000cf, 8)` | Direct copy/assignment of a value |
| 49 | `0x3b878c` | **LOAD** | `(unique, 0x100002b3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 50 | `0x3b878c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b8790` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c2, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x3b8790` | **CBRANCH** | `` | `(ram, 0x3b87d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3b8790` | **INT_AND** | `(unique, 0x100000c2, 1)` | `(unique, 0x100002b3, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 54 | `0x3b8794` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x3b8794` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b8798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x3b8798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3b879c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x3b879c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b87a0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x1b, 4)` | Left bit shift |
| 61 | `0x3b87a4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 62 | `0x3b87a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3b87ac` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x1c, 4)` | Left bit shift |
| 64 | `0x3b87b0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000034f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 65 | `0x3b87b0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4fd00, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 66 | `0x3b87b0` | **CAST** | `(unique, 0x1000034f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 67 | `0x3b87b4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000353, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 68 | `0x3b87b4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4fd00, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 69 | `0x3b87b4` | **CAST** | `(unique, 0x10000353, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 70 | `0x3b87b8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Integer multiplication |
| 71 | `0x3b87b8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x24900, 4), (unique, 0x51200, 4)` | Integer addition |
| 72 | `0x3b87bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24900, 4), (unique, 0x51400, 4)` | Integer addition |
| 73 | `0x3b87c0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 74 | `0x3b87c0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4068, 4), (unique, 0x51200, 4)` | Integer addition |
| 75 | `0x3b87c0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3b87c0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 77 | `0x3b87c4` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x51400, 4), (const, 0x8, 4)` | Integer multiplication |
| 78 | `0x3b87c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 79 | `0x3b87c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2c, 4)` | Integer addition |
| 80 | `0x3b87cc` | **BRANCH** | `` | `(ram, 0x3b87d4, 1)` | Unconditional jump to target address |
| 81 | `0x3b87d0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| 82 | `0x3b87d4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3b87e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (register...` | Direct function call |
| 84 | `0x3b87ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x3b87ec` | **CBRANCH** | `` | `(ram, 0x3b8944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3b87ec` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x3b87ec` | **COPY** | `(unique, 0x1000032b, 8)` | `(unique, 0x100000d7, 8)` | Direct copy/assignment of a value |
| 88 | `0x3b87f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x3b87f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3b87f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b8800` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x3b8804` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x3b8804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b8808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3b880c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3b8810` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 97 | `0x3b8810` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b8814` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x3b8818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x3b8818` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b8818` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001a7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3b8818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b8820` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3b8820` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3b8820` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b8820` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b8820` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3b8820` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b8820` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 110 | `0x3b8820` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 111 | `0x3b8820` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002df, 8)` | Load value from memory address |
| 112 | `0x3b8828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x3b8828` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b8828` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3b8828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b8830` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b8830` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3b8830` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3b8830` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3b8830` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3b8830` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3b8830` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 123 | `0x3b8830` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8)` | Load value from memory address |
| 124 | `0x3b8830` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 125 | `0x3b8834` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x3b883c` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 127 | `0x3b883c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x4040, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3b883c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4040, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3b883c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x4040, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3b883c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(register, 0x4040, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3b883c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x48f00, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3b883c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3b883c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x48f00, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3b883c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3b8848` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 136 | `0x3b8848` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3b8848` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3b8848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3b8848` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3b8848` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3b8848` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3b8848` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3b8848` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3b8854` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x2c, 4)` | Direct function call |
| 145 | `0x3b8854` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3b8854` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3b8854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3b8854` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3b8854` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3b8854` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3b8854` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3b8854` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3b8864` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 154 | `0x3b8864` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3b8864` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3b8864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3b8864` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3b8864` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3b8864` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3b8864` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3b8864` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3b8868` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x3b8868` | **CBRANCH** | `` | `(ram, 0x3b8944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3b8868` | **COPY** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 165 | `0x3b8868` | **COPY** | `(unique, 0x10000333, 8)` | `(unique, 0x100000df, 8)` | Direct copy/assignment of a value |
| 166 | `0x3b886c` | **LOAD** | `(unique, 0x10000317, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 167 | `0x3b886c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3b8870` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c3, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x3b8870` | **CBRANCH** | `` | `(ram, 0x3b8928, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3b8870` | **INT_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x10000317, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 171 | `0x3b8874` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x3b8874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3b8878` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x3b8878` | **CBRANCH** | `` | `(ram, 0x3b890c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3b8878` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 176 | `0x3b887c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x3b887c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3b8880` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer multiplication |
| 179 | `0x3b8880` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Integer addition |
| 180 | `0x3b8880` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 181 | `0x3b8884` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x3b888c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x10000357, 8), (...` | Direct function call |
| 183 | `0x3b888c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3b888c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3b888c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3b888c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3b888c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3b888c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3b888c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3b888c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3b888c` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x3b8890` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 193 | `0x3b8890` | **CBRANCH** | `` | `(ram, 0x3b8944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3b8894` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x3b8894` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 196 | `0x3b8894` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x3b8894` | **CBRANCH** | `` | `(ram, 0x3b88b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3b8898` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 199 | `0x3b8898` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3b889c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x3b889c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3b88a4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 203 | `0x3b88a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 204 | `0x3b88a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 205 | `0x3b88a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3b88a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3b88a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3b88a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3b88a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3b88a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3b88a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3b88a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3b88ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 214 | `0x3b88ac` | **CBRANCH** | `` | `(ram, 0x3b8944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3b88b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x3b88b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 217 | `0x3b88b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x3b88b0` | **CBRANCH** | `` | `(ram, 0x3b88cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3b88b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3b88b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3b88b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3b88b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3b88b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3b88b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3b88b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3b88b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3b88b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 228 | `0x3b88b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3b88b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x3b88b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3b88c0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 232 | `0x3b88c0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 233 | `0x3b88c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 234 | `0x3b88c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3b88c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3b88c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3b88c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3b88c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3b88c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3b88c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3b88c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3b88c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 243 | `0x3b88c8` | **CBRANCH** | `` | `(ram, 0x3b8944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3b88cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x3b88cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3b88cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3b88cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3b88cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3b88cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3b88cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3b88cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3b88cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3b88cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3b88d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 255 | `0x3b88d4` | **CBRANCH** | `` | `(ram, 0x3b890c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3b88d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 257 | `0x3b88d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe2, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3b88dc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 259 | `0x3b88e4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Left bit shift |
| 260 | `0x3b88e4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 261 | `0x3b88e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 262 | `0x3b88e8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3b88e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3b88e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3b88e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3b88e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3b88e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3b88e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3b88e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3b88e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3b88e8` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3b88e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000247, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3b88f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x1000035f, 8), (...` | Direct function call |
| 274 | `0x3b88f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3b88f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3b88f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3b88f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3b88f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3b88f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3b88f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3b88f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3b88f4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x3b88f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 284 | `0x3b88f8` | **CBRANCH** | `` | `(ram, 0x3b8944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3b88fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x3b88fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 287 | `0x3b88fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3b8900` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 289 | `0x3b8908` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 290 | `0x3b8908` | **CBRANCH** | `` | `(ram, 0x3b88e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3b890c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 292 | `0x3b890c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3b890c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3b890c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3b890c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3b890c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3b890c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3b890c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3b890c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3b890c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3b8910` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 302 | `0x3b8910` | **CBRANCH** | `` | `(ram, 0x3b8928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x3b8914` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x3b8914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3b8918` | **INT_LEFT** | `(register, 0x4010, 4)` | `(unique, 0x100000b5, 4), (const, 0x3, 4)` | Left bit shift |
| 306 | `0x3b8920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b860, 8), (register, 0x4008, 8), (unique, 0x10000367, 8), (...` | Direct function call |
| 307 | `0x3b8920` | **INT_ZEXT** | `(unique, 0x100000b5, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 308 | `0x3b8920` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3b8920` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3b8920` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3b8920` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3b8920` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3b8920` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3b8920` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3b8920` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3b8920` | **CAST** | `(unique, 0x10000367, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 317 | `0x3b8924` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 318 | `0x3b8924` | **CBRANCH** | `` | `(ram, 0x3b8944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3b8928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3b8928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3b8928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3b8928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3b8928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3b8928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3b8928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3b8928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3b8938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x10000117, 8), (register, 0x4008, 8), (...` | Direct function call |
| 328 | `0x3b8938` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3b8938` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3b8938` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3b8938` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3b8938` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3b8938` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3b8938` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3b8938` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3b8938` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3b893c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x3b8940` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 339 | `0x3b8940` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x3b8940` | **COPY** | `(unique, 0x1000033b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 341 | `0x3b8940` | **COPY** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 342 | `0x3b8944` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000323, 8), (unique, 0x1000032b, 8), (unique, 0x10000333...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3b8944` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 344 | `0x3b8944` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 345 | `0x3b8944` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 346 | `0x3b8944` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 347 | `0x3b8944` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 348 | `0x3b8958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 349 | `0x3b8958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 350 | `0x3b8958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 351 | `0x3b8958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 352 | `0x3b8958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 353 | `0x3b8958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| worldSector | (register, 0x4000, 8) | ? | — | 122 | 1681 | 1559 |
| stream | (register, 0x4008, 8) | ? | — | 140 | 439 | 299 |
| local_6c | (register, 0x4040, 4) | ? | — | 981 | 1292 | 311 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1292 | 1293 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1293 | 1294 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1294 | 1295 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1295 | 1307 | 12 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1296 | 1306 | 10 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1297 | 1306 | 9 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1298 | 1306 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1298 | 1305 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1303 | 1305 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1299 | 1304 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1299 | 1304 | 5 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1300 | 1307 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1300 | 1307 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1301 | 1307 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1301 | 1301 | 0 |
| world | (register, 0x4010, 8) | ? | — | 1599 | 1636 | 37 |
| flags | (register, 0x4018, 4) | ? | — | 53 | 342 | 289 |
| local_68 | (register, 0x4040, 4) | ? | — | 982 | 1311 | 329 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1311 | 1312 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1312 | 1313 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1313 | 1314 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1314 | 1326 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1315 | 1325 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1316 | 1325 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1317 | 1325 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1317 | 1324 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1322 | 1324 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1318 | 1323 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1318 | 1323 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1319 | 1326 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1319 | 1326 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1320 | 1326 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1320 | 1320 | 0 |
| local_70 | (register, 0x4040, 4) | ? | — | 980 | 1273 | 293 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1273 | 1274 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1274 | 1275 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1275 | 1276 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1276 | 1288 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1277 | 1287 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1278 | 1287 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1279 | 1287 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1279 | 1286 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1284 | 1286 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1280 | 1285 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1280 | 1285 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1281 | 1288 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1281 | 1288 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1282 | 1288 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1282 | 1282 | 0 |
| local_58 | (register, 0x4040, 8) | ? | — | 1368 | 1672 | 304 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1368 | 1369 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1369 | 1370 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1370 | 1371 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1371 | 1383 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1372 | 1382 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1373 | 1382 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1374 | 1382 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1374 | 1381 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1379 | 1381 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1375 | 1380 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1375 | 1380 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1376 | 1383 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1376 | 1383 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1377 | 1383 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1377 | 1377 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 140 | 141 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 218 | 219 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 292 | 293 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 322 | 323 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 339 | 340 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 356 | 357 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 395 | 396 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 430 | 431 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 122 | 127 | 5 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 265 | 1387 | 1122 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1387 | 1388 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1388 | 1389 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1389 | 1390 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1390 | 1402 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1391 | 1401 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1392 | 1401 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1393 | 1401 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1393 | 1400 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1398 | 1400 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1394 | 1399 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1394 | 1399 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1395 | 1402 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1395 | 1402 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1396 | 1402 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1396 | 1396 | 0 |
| local_64 | (register, 0x4040, 8) | ? | — | 1330 | 1663 | 333 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1330 | 1331 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1331 | 1332 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1332 | 1333 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1333 | 1345 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1334 | 1344 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1335 | 1344 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1336 | 1344 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1336 | 1343 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1341 | 1343 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1337 | 1342 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1337 | 1342 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1338 | 1345 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1338 | 1345 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1339 | 1345 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1339 | 1339 | 0 |
| uVar2 | (unique, 0x4fd00, 4) | ? | — | 162 | 173 | 11 |
| local_5c | (unique, 0x48f00, 4) | ? | — | 255 | 1349 | 1094 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1349 | 1350 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1350 | 1351 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1351 | 1352 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1352 | 1364 | 12 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1353 | 1363 | 10 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1354 | 1363 | 9 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1355 | 1363 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1355 | 1362 | 7 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1360 | 1362 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1356 | 1361 | 5 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1356 | 1361 | 5 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1357 | 1364 | 7 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1357 | 1364 | 7 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1358 | 1364 | 6 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1358 | 1358 | 0 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 45 | 1217 | 1172 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 152 | 975 | 823 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 304 | 990 | 686 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 375 | 997 | 622 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 404 | 1195 | 791 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 404 | 1644 | 1240 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 377 | 1195 | 818 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 112 | 1225 | 1113 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 203 | 1246 | 1043 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 97 | 624 | 527 |
| iVar7 | (unique, 0x1000031b, 4) | ? | — | 624 | 1675 | 1051 |
| iVar7 | (unique, 0x1000031f, 4) | ? | — | 624 | 1676 | 1052 |
| iVar7 | (register, 0x4010, 4) | ? | — | 218 | 1246 | 1028 |
| iVar7 | (register, 0x4010, 4) | ? | — | 1246 | 1247 | 1 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 127 | 1225 | 1098 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 1225 | 1226 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 273 | 1406 | 1133 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1406 | 1407 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1407 | 1408 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1408 | 1409 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1409 | 1421 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1410 | 1420 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1411 | 1420 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1412 | 1420 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1412 | 1419 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1417 | 1419 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1413 | 1418 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1413 | 1418 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1414 | 1421 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1414 | 1421 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1415 | 1421 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1415 | 1415 | 0 |
| pRVar6 | (unique, 0x10000323, 8) | ? | — | 857 | 1677 | 820 |
| pRVar6 | (unique, 0x1000032b, 8) | ? | — | 857 | 1678 | 821 |
| pRVar6 | (unique, 0x10000333, 8) | ? | — | 857 | 1679 | 822 |
| pRVar6 | (unique, 0x1000033b, 8) | ? | — | 857 | 1680 | 823 |
| pRVar6 | (unique, 0x10000343, 8) | ? | — | 857 | 1681 | 824 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 487 | 857 | 370 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 439 | 445 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| worldSector | RpWorldSector * | 1 |
| stream | RwStream * | 1 |
| world | RpWorld * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| worldSector | RpWorldSector * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar6 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar5 | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3b88b0 | INDIRECT@0x3b88c4, MULTIEQUAL@0x3b88cc |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3b88cc | MULTIEQUAL@0x3b88e8, MULTIEQUAL@0x3b890c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3b88e8 | INDIRECT@0x3b88f4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3b890c | INDIRECT@0x3b8920, MULTIEQUAL@0x3b8928 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x3b8928 | INDIRECT@0x3b8938 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b88b0 | INDIRECT@0x3b88c4, MULTIEQUAL@0x3b88cc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b88cc | MULTIEQUAL@0x3b88e8, MULTIEQUAL@0x3b890c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b88e8 | INDIRECT@0x3b88f4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b890c | INDIRECT@0x3b8920, MULTIEQUAL@0x3b8928 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3b8928 | INDIRECT@0x3b8938 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3b88b0 | INDIRECT@0x3b88c4, MULTIEQUAL@0x3b88cc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3b88cc | MULTIEQUAL@0x3b88e8, MULTIEQUAL@0x3b890c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3b88e8 | INDIRECT@0x3b88f4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3b890c | INDIRECT@0x3b8920, MULTIEQUAL@0x3b8928 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x3b8928 | INDIRECT@0x3b8938 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3b88b0 | INDIRECT@0x3b88c4, MULTIEQUAL@0x3b88cc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3b88cc | MULTIEQUAL@0x3b88e8, MULTIEQUAL@0x3b890c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3b88e8 | INDIRECT@0x3b88f4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3b890c | INDIRECT@0x3b8920, MULTIEQUAL@0x3b8928 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3b8928 | INDIRECT@0x3b8938 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3b88b0 | INDIRECT@0x3b88c4, MULTIEQUAL@0x3b88cc |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3b88cc | MULTIEQUAL@0x3b88e8, MULTIEQUAL@0x3b890c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3b88e8 | INDIRECT@0x3b88f4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3b890c | INDIRECT@0x3b8920, MULTIEQUAL@0x3b8928 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x3b8928 | INDIRECT@0x3b8938 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | 0x3b88b0 | INDIRECT@0x3b88c4, MULTIEQUAL@0x3b88cc |
| local_64 | (stack, 0xffffffffffffff9c, 8) | 0x3b88cc | MULTIEQUAL@0x3b88e8, MULTIEQUAL@0x3b890c |
| local_64 | (stack, 0xffffffffffffff9c, 8) | 0x3b88e8 | INDIRECT@0x3b88f4 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | 0x3b890c | INDIRECT@0x3b8920, MULTIEQUAL@0x3b8928 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | 0x3b8928 | INDIRECT@0x3b8938 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3b88b0 | INDIRECT@0x3b88c4, MULTIEQUAL@0x3b88cc |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3b88cc | MULTIEQUAL@0x3b88e8, MULTIEQUAL@0x3b890c |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3b88e8 | INDIRECT@0x3b88f4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3b890c | INDIRECT@0x3b8920, MULTIEQUAL@0x3b8928 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x3b8928 | INDIRECT@0x3b8938 |
| lVar8 | (register, 0x40b8, 8) | 0x3b88e8 | PTRADD@0x3b88e8, INT_ADD@0x3b8900 |
| iVar7 | (unique, 0x3b200, 4) | 0x3b8744 | INT_ADD@0x3b8748 |
| iVar7 | (register, 0x4010, 4) | 0x3b87d4 | CALL@0x3b87e8 |
| iVar7 | (register, 0x40b8, 4) | 0x3b875c | INT_ADD@0x3b8770 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3b88b0 | INDIRECT@0x3b88c4, MULTIEQUAL@0x3b88cc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3b88cc | MULTIEQUAL@0x3b88e8, MULTIEQUAL@0x3b890c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3b88e8 | INDIRECT@0x3b88f4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3b890c | INDIRECT@0x3b8920, MULTIEQUAL@0x3b8928 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3b8928 | INDIRECT@0x3b8938 |
| pRVar6 | (register, 0x4000, 8) | 0x3b8944 | RETURN@0x3b8958 |

### SSA Def-Use Graph

Nodes: 165 | Edges: 425

## Decompiler AST

Nodes: 741 | Edges: 740

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b86e4 | — |
| block_1 | BlockNode | B1 | 0x3b8758 | — |
| block_2 | BlockNode | B2 | 0x3b8714 | — |
| block_3 | BlockNode | B3 | 0x3b8744 | — |
| block_4 | BlockNode | B4 | 0x3b8744 | — |
| block_5 | BlockNode | B5 | 0x3b875c | — |
| block_6 | BlockNode | B6 | 0x3b878c | — |
| block_7 | BlockNode | B7 | 0x3b87d0 | — |
| block_8 | BlockNode | B8 | 0x3b8794 | — |
| block_9 | BlockNode | B9 | 0x3b87d4 | — |
| block_10 | BlockNode | B10 | 0x3b87f0 | — |
| block_11 | BlockNode | B11 | 0x3b886c | — |
| block_12 | BlockNode | B12 | 0x3b8874 | — |
| block_13 | BlockNode | B13 | 0x3b887c | — |
| block_14 | BlockNode | B14 | 0x3b8944 | — |
| block_15 | BlockNode | B15 | 0x3b8894 | — |
| block_16 | BlockNode | B16 | 0x3b8898 | — |
| block_17 | BlockNode | B17 | 0x3b8944 | — |
| block_18 | BlockNode | B18 | 0x3b88b0 | — |
| block_19 | BlockNode | B19 | 0x3b88b4 | — |
| block_20 | BlockNode | B20 | 0x3b8944 | — |
| block_21 | BlockNode | B21 | 0x3b88cc | — |
| block_22 | BlockNode | B22 | 0x3b88d8 | — |
| block_23 | BlockNode | B23 | 0x3b88e8 | — |
| block_24 | BlockNode | B24 | 0x3b8944 | — |
| block_25 | BlockNode | B25 | 0x3b88fc | — |
| block_26 | BlockNode | B26 | 0x3b890c | — |
| block_27 | BlockNode | B27 | 0x3b8914 | — |
| block_28 | BlockNode | B28 | 0x3b8944 | — |
| block_29 | BlockNode | B29 | 0x3b8928 | — |
| block_30 | BlockNode | B30 | 0x3b8940 | — |
| block_31 | BlockNode | B31 | 0x3b8944 | — |
| stmt_0 | StmtNode | assignment | 0x3b86e4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b86e4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b8700 | 2 |
| expr_5 | ExprNode | (unique, 0x100002af, 4) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b8700 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b8710 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c1, 1), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3b8710 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b8758, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b8710 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x100002af, 4), (const, 0x1000000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x3b8714 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b8714 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe2, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b8718 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b8718 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3b871c | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b871c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b8720 | 13 |
| expr_27 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b8728 | 14 |
| expr_29 | ExprNode | (unique, 0x7e200, 4) (register, 0x4018, 4), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b8728 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b872c | 16 |
| expr_33 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b872c | 17 |
| expr_35 | ExprNode | (unique, 0x51400, 4) (register, 0x4050, 4), (unique, 0x51200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b872c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b872c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b8730 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 4) (unique, 0x1000008d, 4), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b8734 | 21 |
| expr_43 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000034b, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b8734 | 22 |
| expr_45 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (unique, 0x8100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b8734 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b8734 | 24 |
| expr_49 | ExprNode | (unique, 0x1000034b, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b8738 | 25 |
| expr_51 | ExprNode | (unique, 0x51200, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b8738 | 26 |
| expr_53 | ExprNode | (unique, 0x51400, 4) (unique, 0x24900, 4), (unique, 0x51200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b8738 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b873c | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (const, 0x18, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b8740 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x18, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3b8744 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b8744 | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000031b, 4), (unique, 0x1000031f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b8744 | 32 |
| expr_65 | ExprNode | (unique, 0x1000031b, 4) (register, 0x4058, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b8744 | 33 |
| expr_67 | ExprNode | (unique, 0x1000031f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b8748 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x51400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b874c | 35 |
| expr_71 | ExprNode | (unique, 0x7d00, 4) (unique, 0x51400, 4), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b874c | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b8750 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x2c, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3b8754 | 38 |
| expr_77 | ExprNode | None (ram, 0x3b875c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b8758 | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 4) (const, 0x44, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b875c | 40 |
| expr_81 | ExprNode | (register, 0x40b8, 4) (unique, 0x22f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_82 | StmtNode | call | 0x3b8768 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x1000010f, 8), (register,... | — | — |
| stmt_84 | StmtNode | assignment | 0x3b8768 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0x95bf70, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b8770 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b8, 4) | — | — |
| stmt_88 | StmtNode | call | 0x3b8784 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x9,... | — | — |
| stmt_90 | StmtNode | assignment | 0x3b8788 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3b8788 | 46 |
| expr_93 | ExprNode | None (ram, 0x3b8944, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b8788 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b8788 | 48 |
| expr_97 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3b878c | 49 |
| expr_99 | ExprNode | (unique, 0x100002b3, 4) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b878c | 50 |
| expr_101 | ExprNode | (unique, 0x10000157, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b8790 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c2, 1), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3b8790 | 52 |
| expr_105 | ExprNode | None (ram, 0x3b87d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b8790 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x100002b3, 4), (const, 0x1000000, 4) | — | — |
| stmt_108 | StmtNode | load | 0x3b8794 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b8794 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe2, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3b8798 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b8798 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3b879c | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b879c | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b87a0 | 60 |
| expr_121 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x1b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b87a4 | 61 |
| expr_123 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b87a4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b87ac | 63 |
| expr_127 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x1c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b87b0 | 64 |
| expr_129 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000034f, 4), (const, 0x1f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b87b0 | 65 |
| expr_131 | ExprNode | (unique, 0x24900, 4) (unique, 0x4fd00, 4), (unique, 0x8100, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b87b0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000034f, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b87b4 | 67 |
| expr_135 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000353, 4), (const, 0x1f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b87b4 | 68 |
| expr_137 | ExprNode | (unique, 0x24900, 4) (unique, 0x4fd00, 4), (unique, 0x8100, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b87b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000353, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b87b8 | 70 |
| expr_141 | ExprNode | (unique, 0x51200, 4) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b87b8 | 71 |
| expr_143 | ExprNode | (unique, 0x51400, 4) (unique, 0x24900, 4), (unique, 0x51200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b87bc | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24900, 4), (unique, 0x51400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b87c0 | 73 |
| expr_147 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b87c0 | 74 |
| expr_149 | ExprNode | (unique, 0x51400, 4) (register, 0x4068, 4), (unique, 0x51200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b87c0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b87c0 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 4) (unique, 0x4a500, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b87c4 | 77 |
| expr_155 | ExprNode | (unique, 0x7d00, 4) (unique, 0x51400, 4), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b87c4 | 78 |
| expr_157 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b87c8 | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x2c, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3b87cc | 80 |
| expr_161 | ExprNode | None (ram, 0x3b87d4, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b87d0 | 81 |
| expr_163 | ExprNode | (register, 0x4010, 4) (const, 0x2c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b87d4 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 4) (unique, 0x22f00, 4), (register, 0x4010, 4) | — | — |
| stmt_166 | StmtNode | call | 0x3b87e8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_168 | StmtNode | assignment | 0x3b87ec | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3b87ec | 85 |
| expr_171 | ExprNode | None (ram, 0x3b8944, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b87ec | 86 |
| expr_173 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b87ec | 87 |
| expr_175 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3b87f0 | 88 |
| expr_177 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b87f0 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b87f8 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b8800 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_184 | StmtNode | load | 0x3b8804 | 92 |
| expr_185 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b8804 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b8808 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b880c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_192 | StmtNode | load | 0x3b8810 | 96 |
| expr_193 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b8810 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b8814 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_198 | StmtNode | load | 0x3b8818 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b8818 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b8818 | 101 |
| expr_203 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100001a7, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b8818 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b8820 | 103 |
| expr_207 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b8820 | 104 |
| expr_209 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002b7, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b8820 | 105 |
| expr_211 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b8820 | 106 |
| expr_213 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b8820 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b8820 | 108 |
| expr_217 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b8820 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | load | 0x3b8820 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002c7, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3b8820 | 111 |
| expr_223 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002df, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3b8828 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b8828 | 113 |
| expr_227 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b8828 | 114 |
| expr_229 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b8828 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b8830 | 116 |
| expr_233 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b8830 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b8830 | 118 |
| expr_237 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b8830 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b8830 | 120 |
| expr_241 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b8830 | 121 |
| expr_243 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b8830 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_246 | StmtNode | load | 0x3b8830 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002f7, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3b8830 | 124 |
| expr_249 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000030f, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b8834 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x3b883c | 126 |
| expr_253 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b883c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x4040, 4), (const, 0x115, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b883c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4040, 4), (const, 0x115, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b883c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x4040, 4), (const, 0x115, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b883c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff9c, 8) (register, 0x4040, 8), (const, 0x115, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b883c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x48f00, 4), (const, 0x115, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b883c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x115, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b883c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x48f00, 4), (const, 0x115, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b883c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x115, 4) | — | — |
| stmt_270 | StmtNode | call | 0x3b8848 | 135 |
| expr_271 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b8848 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b8848 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b8848 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b8848 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x11b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b8848 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b8848 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x11b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b8848 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b8848 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4) | — | — |
| stmt_288 | StmtNode | call | 0x3b8854 | 144 |
| expr_289 | ExprNode | None (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x2c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b8854 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b8854 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b8854 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b8854 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x11f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b8854 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x11f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b8854 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b8854 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b8854 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4) | — | — |
| stmt_306 | StmtNode | call | 0x3b8864 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x3b8864 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x124, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b8864 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x124, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b8864 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x124, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b8864 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x124, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b8864 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x124, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b8864 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x124, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b8864 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x124, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b8864 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x124, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b8868 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x3b8868 | 163 |
| expr_327 | ExprNode | None (ram, 0x3b8944, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b8868 | 164 |
| expr_329 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b8868 | 165 |
| expr_331 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100000df, 8) | — | — |
| stmt_332 | StmtNode | load | 0x3b886c | 166 |
| expr_333 | ExprNode | (unique, 0x10000317, 4) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b886c | 167 |
| expr_335 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b8870 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c3, 1), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x3b8870 | 169 |
| expr_339 | ExprNode | None (ram, 0x3b8928, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b8870 | 170 |
| expr_341 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x10000317, 4), (const, 0x1000000, 4) | — | — |
| stmt_342 | StmtNode | load | 0x3b8874 | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b8874 | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe2, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b8878 | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x3b8878 | 174 |
| expr_349 | ExprNode | None (ram, 0x3b890c, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b8878 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_352 | StmtNode | load | 0x3b887c | 176 |
| expr_353 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b887c | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b8880 | 178 |
| expr_357 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b8880 | 179 |
| expr_359 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7d00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b8880 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b8884 | 181 |
| expr_363 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_364 | StmtNode | call | 0x3b888c | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_366 | StmtNode | assignment | 0x3b888c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x142, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b888c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x142, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b888c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x142, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b888c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x142, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b888c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x142, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b888c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x142, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b888c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x142, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b888c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x142, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b888c | 191 |
| expr_383 | ExprNode | (unique, 0x10000357, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b8890 | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x3b8890 | 193 |
| expr_387 | ExprNode | None (ram, 0x3b8944, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b8894 | 194 |
| expr_389 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b8894 | 195 |
| expr_391 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b8894 | 196 |
| expr_393 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x3b8894 | 197 |
| expr_395 | ExprNode | None (ram, 0x3b88b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_396 | StmtNode | load | 0x3b8898 | 198 |
| expr_397 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b8898 | 199 |
| expr_399 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe2, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3b889c | 200 |
| expr_401 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b889c | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b88a4 | 202 |
| expr_405 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b88a4 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_408 | StmtNode | call | 0x3b88a8 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x3b88a8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x153, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b88a8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x153, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b88a8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x153, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b88a8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x153, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b88a8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x153, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b88a8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x153, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b88a8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x153, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b88a8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x153, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b88ac | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x3b88ac | 214 |
| expr_429 | ExprNode | None (ram, 0x3b8944, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x3b88b0 | 215 |
| expr_431 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b88b0 | 216 |
| expr_433 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b88b0 | 217 |
| expr_435 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x3b88b0 | 218 |
| expr_437 | ExprNode | None (ram, 0x3b88cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b88b0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x3b88b0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x3b88b0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x3b88b0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x3b88b0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x3b88b0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x3b88b0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x3b88b0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | load | 0x3b88b4 | 227 |
| expr_455 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3b88b4 | 228 |
| expr_457 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe2, 8) | — | — |
| stmt_458 | StmtNode | load | 0x3b88b8 | 229 |
| expr_459 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3b88b8 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3b88c0 | 231 |
| expr_463 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3b88c0 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_466 | StmtNode | call | 0x3b88c4 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b86e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x3b86e4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3b8700 | (unique, 0x100002af, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002af, 4) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 3 | 0x3b8700 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000012f, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 4 | 0x3b8710 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c1, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000c1, 1), (const, 0x0, 4) | inferred |
| 5 | 0x3b8710 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8758, 1) |  | (ram, 0x3b8758, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3b8710 | (unique, 0x100000c1, 1) = int_and((unique, 0x100002af, 4), (const, 0x1000000, 4)) | (unique, 0x100000c1, 1) | (unique, 0x100002af, 4), (const, 0x1000000, 4) | inferred |
| 7 | 0x3b8714 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x3b8714 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe2, 8) | inferred |
| 9 | 0x3b8718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3b8718 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 11 | 0x3b871c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x3b871c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 13 | 0x3b8720 | (unique, 0x4fd00, 4) = int_left((register, 0x4018, 4), (const, 0x1b, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x1b, 4) | inferred |
| 14 | 0x3b8728 | (unique, 0x7e200, 4) = int_and((register, 0x4018, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (register, 0x4018, 4), (const, 0x8, 4) | inferred |
| 15 | 0x3b8728 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3b872c | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x3b872c | (unique, 0x51400, 4) = (register, 0x4050, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4050, 4), (unique, 0x51200, 4) | exact |
| 18 | 0x3b872c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 19 | 0x3b872c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 20 | 0x3b8730 | (register, 0x4050, 4) = int_mult((unique, 0x1000008d, 4), (const, 0x4, 4)) | (register, 0x4050, 4) | (unique, 0x1000008d, 4), (const, 0x4, 4) | inferred |
| 21 | 0x3b8734 | (unique, 0x8100, 4) = int_sright((unique, 0x1000034b, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000034b, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x3b8734 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (unique, 0x8100, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (unique, 0x8100, 4) | inferred |
| 23 | 0x3b8734 | (unique, 0x1000008d, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x1000008d, 4) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x3b8734 | (unique, 0x1000034b, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000034b, 4) | (unique, 0x4fd00, 4) | inferred |
| 25 | 0x3b8738 | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 26 | 0x3b8738 | (unique, 0x51400, 4) = (unique, 0x24900, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x24900, 4), (unique, 0x51200, 4) | exact |
| 27 | 0x3b8738 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 28 | 0x3b873c | (register, 0x4058, 4) = copy((const, 0x18, 4)) | (register, 0x4058, 4) | (const, 0x18, 4) | inferred |
| 29 | 0x3b8740 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | exact |
| 30 | 0x3b8744 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3b8744 | (unique, 0x3b200, 4) = phi((unique, 0x1000031b, 4), (unique, 0x1000031f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000031b, 4), (unique, 0x1000031f, 4) | inferred |
| 32 | 0x3b8744 | (unique, 0x1000031b, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000031b, 4) | (register, 0x4058, 4) | inferred |
| 33 | 0x3b8744 | (unique, 0x1000031f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000031f, 4) | (unique, 0x22f00, 4) | inferred |
| 34 | 0x3b8748 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x51400, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x51400, 4) | exact |
| 35 | 0x3b874c | (unique, 0x7d00, 4) = int_mult((unique, 0x51400, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x51400, 4), (const, 0x8, 4) | inferred |
| 36 | 0x3b874c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 37 | 0x3b8750 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2c, 4) | exact |
| 38 | 0x3b8754 | branch((ram, 0x3b875c, 1)) |  | (ram, 0x3b875c, 1) | inferred |
| 39 | 0x3b8758 | (register, 0x40b8, 4) = copy((const, 0x44, 4)) | (register, 0x40b8, 4) | (const, 0x44, 4) | inferred |
| 40 | 0x3b875c | (register, 0x40b8, 4) = phi((unique, 0x22f00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x22f00, 4), (register, 0x40b8, 4) | inferred |
| 41 | 0x3b8768 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x1000010f, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x1000010f, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3b8768 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf70, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x95bf70, 8) | inferred |
| 43 | 0x3b8770 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b8, 4) | exact |
| 44 | 0x3b8784 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x9, 4), (unique, 0x23d00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x9, 4), (unique... | inferred |
| 45 | 0x3b8788 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3b8788 | if ((unique, 0x31600, 1)) goto (ram, 0x3b8944, 1) |  | (ram, 0x3b8944, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x3b8788 | (unique, 0x100000cf, 8) = copy((const, 0x0, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x3b8788 | (unique, 0x10000323, 8) = copy((unique, 0x100000cf, 8)) | (unique, 0x10000323, 8) | (unique, 0x100000cf, 8) | inferred |
| 49 | 0x3b878c | (unique, 0x100002b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b3, 4) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 50 | 0x3b878c | (unique, 0x10000157, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000157, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 51 | 0x3b8790 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c2, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000c2, 1), (const, 0x0, 4) | inferred |
| 52 | 0x3b8790 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b87d0, 1) |  | (ram, 0x3b87d0, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x3b8790 | (unique, 0x100000c2, 1) = int_and((unique, 0x100002b3, 4), (const, 0x1000000, 4)) | (unique, 0x100000c2, 1) | (unique, 0x100002b3, 4), (const, 0x1000000, 4) | inferred |
| 54 | 0x3b8794 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x3b8794 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe2, 8) | inferred |
| 56 | 0x3b8798 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x3b8798 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 58 | 0x3b879c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x3b879c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 60 | 0x3b87a0 | (unique, 0x4fd00, 4) = int_left((register, 0x4018, 4), (const, 0x1b, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x1b, 4) | inferred |
| 61 | 0x3b87a4 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 62 | 0x3b87a4 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 63 | 0x3b87ac | (unique, 0x4fd00, 4) = int_left((register, 0x4018, 4), (const, 0x1c, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x1c, 4) | inferred |
| 64 | 0x3b87b0 | (unique, 0x8100, 4) = int_sright((unique, 0x1000034f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000034f, 4), (const, 0x1f, 4) | inferred |
| 65 | 0x3b87b0 | (unique, 0x24900, 4) = int_and((unique, 0x4fd00, 4), (unique, 0x8100, 4)) | (unique, 0x24900, 4) | (unique, 0x4fd00, 4), (unique, 0x8100, 4) | inferred |
| 66 | 0x3b87b0 | (unique, 0x1000034f, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000034f, 4) | (unique, 0x4fd00, 4) | inferred |
| 67 | 0x3b87b4 | (unique, 0x8100, 4) = int_sright((unique, 0x10000353, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000353, 4), (const, 0x1f, 4) | inferred |
| 68 | 0x3b87b4 | (unique, 0x24900, 4) = int_and((unique, 0x4fd00, 4), (unique, 0x8100, 4)) | (unique, 0x24900, 4) | (unique, 0x4fd00, 4), (unique, 0x8100, 4) | inferred |
| 69 | 0x3b87b4 | (unique, 0x10000353, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000353, 4) | (unique, 0x4fd00, 4) | inferred |
| 70 | 0x3b87b8 | (unique, 0x51200, 4) = int_mult((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 71 | 0x3b87b8 | (unique, 0x51400, 4) = (unique, 0x24900, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x24900, 4), (unique, 0x51200, 4) | exact |
| 72 | 0x3b87bc | (unique, 0x23d00, 4) = (unique, 0x24900, 4) + (unique, 0x51400, 4) | (unique, 0x23d00, 4) | (unique, 0x24900, 4), (unique, 0x51400, 4) | exact |
| 73 | 0x3b87c0 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 74 | 0x3b87c0 | (unique, 0x51400, 4) = (register, 0x4068, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4068, 4), (unique, 0x51200, 4) | exact |
| 75 | 0x3b87c0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 76 | 0x3b87c0 | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 77 | 0x3b87c4 | (unique, 0x7d00, 4) = int_mult((unique, 0x51400, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x51400, 4), (const, 0x8, 4) | inferred |
| 78 | 0x3b87c4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 79 | 0x3b87c8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2c, 4) | exact |
| 80 | 0x3b87cc | branch((ram, 0x3b87d4, 1)) |  | (ram, 0x3b87d4, 1) | inferred |
| 81 | 0x3b87d0 | (register, 0x4010, 4) = copy((const, 0x2c, 4)) | (register, 0x4010, 4) | (const, 0x2c, 4) | inferred |
| 82 | 0x3b87d4 | (register, 0x4010, 4) = phi((unique, 0x22f00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x22f00, 4), (register, 0x4010, 4) | inferred |
| 83 | 0x3b87e8 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (register, 0x4010, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (regist... | inferred |
| 84 | 0x3b87ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3b87ec | if ((unique, 0x31600, 1)) goto (ram, 0x3b8944, 1) |  | (ram, 0x3b8944, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x3b87ec | (unique, 0x100000d7, 8) = copy((const, 0x0, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x3b87ec | (unique, 0x1000032b, 8) = copy((unique, 0x100000d7, 8)) | (unique, 0x1000032b, 8) | (unique, 0x100000d7, 8) | inferred |
| 88 | 0x3b87f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x3b87f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 90 | 0x3b87f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 91 | 0x3b8800 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 92 | 0x3b8804 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x3b8804 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 94 | 0x3b8808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 95 | 0x3b880c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 96 | 0x3b8810 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 97 | 0x3b8810 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe2, 8) | inferred |
| 98 | 0x3b8814 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 99 | 0x3b8818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x3b8818 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 101 | 0x3b8818 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0xc, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001a7, 8), (const, 0xc, 8) | inferred |
| 102 | 0x3b8818 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3b8820 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 104 | 0x3b8820 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0xc, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (const, 0xc, 8) | inferred |
| 105 | 0x3b8820 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3b8820 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 107 | 0x3b8820 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0xc, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0xc, 8) | inferred |
| 108 | 0x3b8820 | (unique, 0x100002df, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x4, 8)) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (const, 0x4, 8) | inferred |
| 109 | 0x3b8820 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 110 | 0x3b8820 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 111 | 0x3b8820 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002df, 8) | exact |
| 112 | 0x3b8828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x3b8828 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 114 | 0x3b8828 | (unique, 0x10000287, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3b8828 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3b8830 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 117 | 0x3b8830 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3b8830 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 119 | 0x3b8830 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 120 | 0x3b8830 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3b8830 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x4, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x4, 8) | inferred |
| 122 | 0x3b8830 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 123 | 0x3b8830 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002f7, 8) | exact |
| 124 | 0x3b8830 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 125 | 0x3b8834 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x3b883c | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 127 | 0x3b883c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x4040, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x4040, 4), (const, 0x115, 4) | inferred |
| 128 | 0x3b883c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x4040, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4040, 4), (const, 0x115, 4) | inferred |
| 129 | 0x3b883c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x4040, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x4040, 4), (const, 0x115, 4) | inferred |
| 130 | 0x3b883c | (stack, 0xffffffffffffff9c, 8) = indirect((register, 0x4040, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff9c, 8) | (register, 0x4040, 8), (const, 0x115, 4) | inferred |
| 131 | 0x3b883c | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x48f00, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x48f00, 4), (const, 0x115, 4) | inferred |
| 132 | 0x3b883c | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x115, 4) | inferred |
| 133 | 0x3b883c | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x48f00, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x48f00, 4), (const, 0x115, 4) | inferred |
| 134 | 0x3b883c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x115, 4) | inferred |
| 135 | 0x3b8848 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 136 | 0x3b8848 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11b, 4) | inferred |
| 137 | 0x3b8848 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | inferred |
| 138 | 0x3b8848 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11b, 4) | inferred |
| 139 | 0x3b8848 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x11b, 4) | inferred |
| 140 | 0x3b8848 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4) | inferred |
| 141 | 0x3b8848 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11b, 4) | inferred |
| 142 | 0x3b8848 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4) | inferred |
| 143 | 0x3b8848 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4) | inferred |
| 144 | 0x3b8854 | (ram, 0x32e430, 8)((register, 0x8, 8), (const, 0x2c, 4)) |  | (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x2c, 4) | inferred |
| 145 | 0x3b8854 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11f, 4) | inferred |
| 146 | 0x3b8854 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11f, 4) | inferred |
| 147 | 0x3b8854 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11f, 4) | inferred |
| 148 | 0x3b8854 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x11f, 4) | inferred |
| 149 | 0x3b8854 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x11f, 4) | inferred |
| 150 | 0x3b8854 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4) | inferred |
| 151 | 0x3b8854 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4) | inferred |
| 152 | 0x3b8854 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4) | inferred |
| 153 | 0x3b8864 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x2c, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 154 | 0x3b8864 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x124, 4) | inferred |
| 155 | 0x3b8864 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x124, 4) | inferred |
| 156 | 0x3b8864 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x124, 4) | inferred |
| 157 | 0x3b8864 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x124, 4) | inferred |
| 158 | 0x3b8864 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x124, 4) | inferred |
| 159 | 0x3b8864 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x124, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x124, 4) | inferred |
| 160 | 0x3b8864 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x124, 4) | inferred |
| 161 | 0x3b8864 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x124, 4) | inferred |
| 162 | 0x3b8868 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x3b8868 | if ((unique, 0x31600, 1)) goto (ram, 0x3b8944, 1) |  | (ram, 0x3b8944, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x3b8868 | (unique, 0x100000df, 8) = copy((const, 0x0, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8) | inferred |
| 165 | 0x3b8868 | (unique, 0x10000333, 8) = copy((unique, 0x100000df, 8)) | (unique, 0x10000333, 8) | (unique, 0x100000df, 8) | inferred |
| 166 | 0x3b886c | (unique, 0x10000317, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000317, 4) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 167 | 0x3b886c | (unique, 0x100001e7, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100001e7, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 168 | 0x3b8870 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c3, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000c3, 1), (const, 0x0, 4) | inferred |
| 169 | 0x3b8870 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8928, 1) |  | (ram, 0x3b8928, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x3b8870 | (unique, 0x100000c3, 1) = int_and((unique, 0x10000317, 4), (const, 0x1000000, 4)) | (unique, 0x100000c3, 1) | (unique, 0x10000317, 4), (const, 0x1000000, 4) | inferred |
| 171 | 0x3b8874 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x3b8874 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe2, 8) | inferred |
| 173 | 0x3b8878 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 174 | 0x3b8878 | if ((unique, 0x31500, 1)) goto (ram, 0x3b890c, 1) |  | (ram, 0x3b890c, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x3b8878 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 176 | 0x3b887c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x3b887c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 178 | 0x3b8880 | (unique, 0x7d00, 4) = int_mult((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 179 | 0x3b8880 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7d00, 4) | exact |
| 180 | 0x3b8880 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 181 | 0x3b8884 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 182 | 0x3b888c | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4008, 8), (unique, 0x10000357, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x10000357, 8),... | inferred |
| 183 | 0x3b888c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x142, 4) | inferred |
| 184 | 0x3b888c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x142, 4) | inferred |
| 185 | 0x3b888c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x142, 4) | inferred |
| 186 | 0x3b888c | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x142, 4) | inferred |
| 187 | 0x3b888c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x142, 4) | inferred |
| 188 | 0x3b888c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x142, 4) | inferred |
| 189 | 0x3b888c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x142, 4) | inferred |
| 190 | 0x3b888c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x142, 4) | inferred |
| 191 | 0x3b888c | (unique, 0x10000357, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000357, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 192 | 0x3b8890 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3b8890 | if ((unique, 0x31600, 1)) goto (ram, 0x3b8944, 1) |  | (ram, 0x3b8944, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x3b8894 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 195 | 0x3b8894 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 196 | 0x3b8894 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 197 | 0x3b8894 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b88b0, 1) |  | (ram, 0x3b88b0, 1), (unique, 0x30c00, 1) | inferred |
| 198 | 0x3b8898 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 199 | 0x3b8898 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe2, 8) | inferred |
| 200 | 0x3b889c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x3b889c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 202 | 0x3b88a4 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 203 | 0x3b88a4 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 204 | 0x3b88a8 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 205 | 0x3b88a8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x153, 4) | inferred |
| 206 | 0x3b88a8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x153, 4) | inferred |
| 207 | 0x3b88a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x153, 4) | inferred |
| 208 | 0x3b88a8 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x153, 4) | inferred |
| 209 | 0x3b88a8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x153, 4) | inferred |
| 210 | 0x3b88a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x153, 4) | inferred |
| 211 | 0x3b88a8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x153, 4) | inferred |
| 212 | 0x3b88a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x153, 4) | inferred |
| 213 | 0x3b88ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3b88ac | if ((unique, 0x31600, 1)) goto (ram, 0x3b8944, 1) |  | (ram, 0x3b8944, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x3b88b0 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 216 | 0x3b88b0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 217 | 0x3b88b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 218 | 0x3b88b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b88cc, 1) |  | (ram, 0x3b88cc, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x3b88b0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 220 | 0x3b88b0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 221 | 0x3b88b0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 222 | 0x3b88b0 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 223 | 0x3b88b0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 224 | 0x3b88b0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 225 | 0x3b88b0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 226 | 0x3b88b0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 227 | 0x3b88b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 228 | 0x3b88b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe2, 8) | inferred |
| 229 | 0x3b88b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x3b88b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 231 | 0x3b88c0 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 232 | 0x3b88c0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 233 | 0x3b88c4 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 234 | 0x3b88c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x164, 4) | inferred |
| 235 | 0x3b88c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x164, 4) | inferred |
| 236 | 0x3b88c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x164, 4) | inferred |
| 237 | 0x3b88c4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x164, 4) | inferred |
| 238 | 0x3b88c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x164, 4) | inferred |
| 239 | 0x3b88c4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x164, 4) | inferred |
| 240 | 0x3b88c4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x164, 4) | inferred |
| 241 | 0x3b88c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | inferred |
| 242 | 0x3b88c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3b88c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b8944, 1) |  | (ram, 0x3b8944, 1), (unique, 0x31600, 1) | inferred |
| 244 | 0x3b88cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x3b88cc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 246 | 0x3b88cc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 247 | 0x3b88cc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 248 | 0x3b88cc | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 249 | 0x3b88cc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 250 | 0x3b88cc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 251 | 0x3b88cc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 252 | 0x3b88cc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 253 | 0x3b88cc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 254 | 0x3b88d4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 255 | 0x3b88d4 | if ((unique, 0x2400, 1)) goto (ram, 0x3b890c, 1) |  | (ram, 0x3b890c, 1), (unique, 0x2400, 1) | inferred |
| 256 | 0x3b88d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 257 | 0x3b88d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe2, 8) | inferred |
| 258 | 0x3b88dc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 259 | 0x3b88e4 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 260 | 0x3b88e4 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 261 | 0x3b88e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 262 | 0x3b88e8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 263 | 0x3b88e8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 264 | 0x3b88e8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 265 | 0x3b88e8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 266 | 0x3b88e8 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 267 | 0x3b88e8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 268 | 0x3b88e8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 269 | 0x3b88e8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 270 | 0x3b88e8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 271 | 0x3b88e8 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 272 | 0x3b88e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000247, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000247, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 273 | 0x3b88f4 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4008, 8), (unique, 0x1000035f, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4008, 8), (unique, 0x1000035f, 8),... | inferred |
| 274 | 0x3b88f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18b, 4) | inferred |
| 275 | 0x3b88f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18b, 4) | inferred |
| 276 | 0x3b88f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18b, 4) | inferred |
| 277 | 0x3b88f4 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x18b, 4) | inferred |
| 278 | 0x3b88f4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4) | inferred |
| 279 | 0x3b88f4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4) | inferred |
| 280 | 0x3b88f4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x18b, 4) | inferred |
| 281 | 0x3b88f4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4) | inferred |
| 282 | 0x3b88f4 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000035f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 283 | 0x3b88f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3b88f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b8944, 1) |  | (ram, 0x3b8944, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x3b88fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x3b88fc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 287 | 0x3b88fc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 288 | 0x3b8900 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 289 | 0x3b8908 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 290 | 0x3b8908 | if ((unique, 0x2400, 1)) goto (ram, 0x3b88e8, 1) |  | (ram, 0x3b88e8, 1), (unique, 0x2400, 1) | inferred |
| 291 | 0x3b890c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 292 | 0x3b890c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 293 | 0x3b890c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 294 | 0x3b890c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 295 | 0x3b890c | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (st... | inferred |
| 296 | 0x3b890c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 297 | 0x3b890c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 298 | 0x3b890c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 299 | 0x3b890c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 300 | 0x3b890c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 301 | 0x3b8910 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 302 | 0x3b8910 | if ((unique, 0x31500, 1)) goto (ram, 0x3b8928, 1) |  | (ram, 0x3b8928, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x3b8914 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x3b8914 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 305 | 0x3b8918 | (register, 0x4010, 4) = int_left((unique, 0x100000b5, 4), (const, 0x3, 4)) | (register, 0x4010, 4) | (unique, 0x100000b5, 4), (const, 0x3, 4) | inferred |
| 306 | 0x3b8920 | (register, 0x4000, 8) = (ram, 0x31b860, 8)((register, 0x4008, 8), (unique, 0x10000367, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x31b860, 8), (register, 0x4008, 8), (unique, 0x10000367, 8),... | inferred |
| 307 | 0x3b8920 | (unique, 0x100000b5, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x100000b5, 4) | (unique, 0x4a500, 2) | inferred |
| 308 | 0x3b8920 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ae, 4) | inferred |
| 309 | 0x3b8920 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4) | inferred |
| 310 | 0x3b8920 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ae, 4) | inferred |
| 311 | 0x3b8920 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x1ae, 4) | inferred |
| 312 | 0x3b8920 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ae, 4) | inferred |
| 313 | 0x3b8920 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1ae, 4) | inferred |
| 314 | 0x3b8920 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ae, 4) | inferred |
| 315 | 0x3b8920 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ae, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ae, 4) | inferred |
| 316 | 0x3b8920 | (unique, 0x10000367, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000367, 8) | (register, 0x4008, 8) | inferred |
| 317 | 0x3b8924 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x3b8924 | if ((unique, 0x31600, 1)) goto (ram, 0x3b8944, 1) |  | (ram, 0x3b8944, 1), (unique, 0x31600, 1) | inferred |
| 319 | 0x3b8928 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 320 | 0x3b8928 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 321 | 0x3b8928 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 322 | 0x3b8928 | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8), (st... | inferred |
| 323 | 0x3b8928 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 324 | 0x3b8928 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 325 | 0x3b8928 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 326 | 0x3b8928 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 327 | 0x3b8938 | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x10000117, 8), (register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x10000117, 8), (register, 0x4008, 8),... | inferred |
| 328 | 0x3b8938 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1b7, 4) | inferred |
| 329 | 0x3b8938 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1b7, 4) | inferred |
| 330 | 0x3b8938 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1b7, 4) | inferred |
| 331 | 0x3b8938 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x1b7, 4) | inferred |
| 332 | 0x3b8938 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b7, 4) | inferred |
| 333 | 0x3b8938 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1b7, 4) | inferred |
| 334 | 0x3b8938 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4) | inferred |
| 335 | 0x3b8938 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4) | inferred |
| 336 | 0x3b8938 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf70, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0x95bf70, 8) | inferred |
| 337 | 0x3b893c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x3b8940 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 339 | 0x3b8940 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 340 | 0x3b8940 | (unique, 0x1000033b, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000033b, 8) | (unique, 0x3b500, 8) | inferred |
| 341 | 0x3b8940 | (unique, 0x10000343, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8) | inferred |
| 342 | 0x3b8944 | (register, 0x4000, 8) = phi((unique, 0x10000323, 8), (unique, 0x1000032b, 8), (unique, 0x10000333, 8), (unique, 0x1000033b, 8), (unique, 0x10000343, 8)) | (register, 0x4000, 8) | (unique, 0x10000323, 8), (unique, 0x1000032b, 8), (unique, 0x100003... | inferred |
| 343 | 0x3b8944 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 344 | 0x3b8944 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 345 | 0x3b8944 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 346 | 0x3b8944 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 347 | 0x3b8944 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 348 | 0x3b8958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 349 | 0x3b8958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x3b8958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 351 | 0x3b8958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 352 | 0x3b8958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 353 | 0x3b8958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined8 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3b86e4\n0x3b8710"]
    BB1["Block 1\n0x3b8758\n0x3b8758"]
    BB2["Block 2\n0x3b8714\n0x3b8744"]
    BB3["Block 3\n0x3b8744\n0x3b8744"]
    BB4["Block 4\n0x3b8744\n0x3b8754"]
    BB5["Block 5\n0x3b875c\n0x3b8788"]
    BB6["Block 6\n0x3b878c\n0x3b8790"]
    BB7["Block 7\n0x3b87d0\n0x3b87d0"]
    BB8["Block 8\n0x3b8794\n0x3b87cc"]
    BB9["Block 9\n0x3b87d4\n0x3b87ec"]
    BB10["Block 10\n0x3b87f0\n0x3b8868"]
    BB11["Block 11\n0x3b886c\n0x3b8870"]
    BB12["Block 12\n0x3b8874\n0x3b8878"]
    BB13["Block 13\n0x3b887c\n0x3b8890"]
    BB14["Block 14\n0x3b8944\n0x3b8958"]
    BB15["Block 15\n0x3b8894\n0x3b8894"]
    BB16["Block 16\n0x3b8898\n0x3b88ac"]
    BB17["Block 17\n0x3b8944\n0x3b8958"]
    BB18["Block 18\n0x3b88b0\n0x3b88b0"]
    BB19["Block 19\n0x3b88b4\n0x3b88c8"]
    BB20["Block 20\n0x3b8944\n0x3b8958"]
    BB21["Block 21\n0x3b88cc\n0x3b88d4"]
    BB22["Block 22\n0x3b88d8\n0x3b88e4"]
    BB23["Block 23\n0x3b88e8\n0x3b88f8"]
    BB24["Block 24\n0x3b8944\n0x3b8958"]
    BB25["Block 25\n0x3b88fc\n0x3b8908"]
    BB26["Block 26\n0x3b890c\n0x3b8910"]
    BB27["Block 27\n0x3b8914\n0x3b8924"]
    BB28["Block 28\n0x3b8944\n0x3b8958"]
    BB29["Block 29\n0x3b8928\n0x3b8940"]
    BB30["Block 30\n0x3b8940\n0x3b8940"]
    BB31["Block 31\n0x3b8944\n0x3b8958"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB31
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB31
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB31
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b86e4 | 0x3b8710 | 0 | 2 |
| 1 | 0x3b8758 | 0x3b8758 | 1 | 1 |
| 2 | 0x3b8714 | 0x3b8744 | 1 | 2 |
| 3 | 0x3b8744 | 0x3b8744 | 1 | 1 |
| 4 | 0x3b8744 | 0x3b8754 | 2 | 1 |
| 5 | 0x3b875c | 0x3b8788 | 2 | 2 |
| 6 | 0x3b878c | 0x3b8790 | 1 | 2 |
| 7 | 0x3b87d0 | 0x3b87d0 | 1 | 1 |
| 8 | 0x3b8794 | 0x3b87cc | 1 | 1 |
| 9 | 0x3b87d4 | 0x3b87ec | 2 | 2 |
| 10 | 0x3b87f0 | 0x3b8868 | 1 | 2 |
| 11 | 0x3b886c | 0x3b8870 | 1 | 2 |
| 12 | 0x3b8874 | 0x3b8878 | 1 | 2 |
| 13 | 0x3b887c | 0x3b8890 | 1 | 2 |
| 14 | 0x3b8944 | 0x3b8958 | 1 | 0 |
| 15 | 0x3b8894 | 0x3b8894 | 1 | 2 |
| 16 | 0x3b8898 | 0x3b88ac | 1 | 2 |
| 17 | 0x3b8944 | 0x3b8958 | 1 | 0 |
| 18 | 0x3b88b0 | 0x3b88b0 | 2 | 2 |
| 19 | 0x3b88b4 | 0x3b88c8 | 1 | 2 |
| 20 | 0x3b8944 | 0x3b8958 | 1 | 0 |
| 21 | 0x3b88cc | 0x3b88d4 | 2 | 2 |
| 22 | 0x3b88d8 | 0x3b88e4 | 1 | 1 |
| 23 | 0x3b88e8 | 0x3b88f8 | 2 | 2 |
| 24 | 0x3b8944 | 0x3b8958 | 1 | 0 |
| 25 | 0x3b88fc | 0x3b8908 | 1 | 2 |
| 26 | 0x3b890c | 0x3b8910 | 3 | 2 |
| 27 | 0x3b8914 | 0x3b8924 | 1 | 2 |
| 28 | 0x3b8944 | 0x3b8958 | 1 | 0 |
| 29 | 0x3b8928 | 0x3b8940 | 3 | 2 |
| 30 | 0x3b8940 | 0x3b8940 | 1 | 1 |
| 31 | 0x3b8944 | 0x3b8958 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x3b86e4\n0x3b8713"]
    BB1["Block 1\n0x3b8714\n0x3b8757"]
    BB2["Block 2\n0x3b8758\n0x3b875b"]
    BB3["Block 3\n0x3b875c\n0x3b878b"]
    BB4["Block 4\n0x3b878c\n0x3b8793"]
    BB5["Block 5\n0x3b8794\n0x3b87cf"]
    BB6["Block 6\n0x3b87d0\n0x3b87d3"]
    BB7["Block 7\n0x3b87d4\n0x3b87ef"]
    BB8["Block 8\n0x3b87f0\n0x3b886b"]
    BB9["Block 9\n0x3b886c\n0x3b8873"]
    BB10["Block 10\n0x3b8874\n0x3b887b"]
    BB11["Block 11\n0x3b887c\n0x3b8893"]
    BB12["Block 12\n0x3b8894\n0x3b8897"]
    BB13["Block 13\n0x3b8898\n0x3b88af"]
    BB14["Block 14\n0x3b88b0\n0x3b88b3"]
    BB15["Block 15\n0x3b88b4\n0x3b88cb"]
    BB16["Block 16\n0x3b88cc\n0x3b88d7"]
    BB17["Block 17\n0x3b88d8\n0x3b88e7"]
    BB18["Block 18\n0x3b88e8\n0x3b88fb"]
    BB19["Block 19\n0x3b88fc\n0x3b890b"]
    BB20["Block 20\n0x3b890c\n0x3b8913"]
    BB21["Block 21\n0x3b8914\n0x3b8927"]
    BB22["Block 22\n0x3b8928\n0x3b8943"]
    BB23["Block 23\n0x3b8944\n0x3b895b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b86e4 | 0x3b8713 | 12 |
| 1 | 0x3b8714 | 0x3b8757 | 17 |
| 2 | 0x3b8758 | 0x3b875b | 1 |
| 3 | 0x3b875c | 0x3b878b | 12 |
| 4 | 0x3b878c | 0x3b8793 | 2 |
| 5 | 0x3b8794 | 0x3b87cf | 15 |
| 6 | 0x3b87d0 | 0x3b87d3 | 1 |
| 7 | 0x3b87d4 | 0x3b87ef | 7 |
| 8 | 0x3b87f0 | 0x3b886b | 31 |
| 9 | 0x3b886c | 0x3b8873 | 2 |
| 10 | 0x3b8874 | 0x3b887b | 2 |
| 11 | 0x3b887c | 0x3b8893 | 6 |
| 12 | 0x3b8894 | 0x3b8897 | 1 |
| 13 | 0x3b8898 | 0x3b88af | 6 |
| 14 | 0x3b88b0 | 0x3b88b3 | 1 |
| 15 | 0x3b88b4 | 0x3b88cb | 6 |
| 16 | 0x3b88cc | 0x3b88d7 | 3 |
| 17 | 0x3b88d8 | 0x3b88e7 | 4 |
| 18 | 0x3b88e8 | 0x3b88fb | 5 |
| 19 | 0x3b88fc | 0x3b890b | 4 |
| 20 | 0x3b890c | 0x3b8913 | 2 |
| 21 | 0x3b8914 | 0x3b8927 | 5 |
| 22 | 0x3b8928 | 0x3b8943 | 7 |
| 23 | 0x3b8944 | 0x3b895b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 18 |
| 18 | 19 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 25 |
| 12 | 26 |
| 26 | 27 |
| 11 | 29 |
| 29 | 30 |
| 5 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | worldSector | RpWorldSector * |
| parameter | stream | RwStream * |
| parameter | world | RpWorld * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x31b860, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldSectorStreamWrite["WorldSectorStreamWrite"]
    RpWorldStreamWrite_caller["RpWorldStreamWrite"]
    RpWorldStreamWrite_caller --> WorldSectorStreamWrite
    PlaneSectorStreamWrite_caller["PlaneSectorStreamWrite"]
    PlaneSectorStreamWrite_caller --> WorldSectorStreamWrite
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    WorldSectorStreamWrite -->|"call"| _rwPluginRegistryGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    WorldSectorStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    WorldSectorStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    WorldSectorStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    WorldSectorStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    WorldSectorStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    WorldSectorStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    WorldSectorStreamWrite -->|"call"| RwStreamWriteReal_callee
    RwStreamWrite_callee["RwStreamWrite"]
    WorldSectorStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    WorldSectorStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    WorldSectorStreamWrite -->|"call"| RwStreamWriteReal_callee
    RwStreamWriteInt16_callee["RwStreamWriteInt16"]
    WorldSectorStreamWrite -->|"call"| RwStreamWriteInt16_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    WorldSectorStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldStreamWrite` | `—` | `0x3b84fc` |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3b8768` | No | Yes | _rwPluginRegistryGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3b8784` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3b87e8` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3b883c` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3b8848` | No | Yes | RwMemRealToFloat32 |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3b8854` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3b8864` | No | Yes | RwStreamWrite |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x3b888c` | No | Yes | RwStreamWriteReal |
| `RwStreamWrite` | `—` | `0x320450` | `0x3b88a8` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x3b88c4` | No | Yes | RwStreamWrite |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x3b88f4` | No | Yes | RwStreamWriteReal |
| `RwStreamWriteInt16` | `—` | `0x31b860` | `0x3b8920` | No | Yes | RwStreamWriteInt16 |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x3b8938` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ac78` | — | — | INDIRECTION | No | Yes |
| `0x897ce8` | — | — | DATA | No | Yes |
| `0x3b86d8` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8a90` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8ae4` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
