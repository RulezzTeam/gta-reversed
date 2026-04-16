# Function: `RpClumpGtaStreamRead1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4a10` |
| **Signature** | `bool RpClumpGtaStreamRead1(RwStream * pStream)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x7f4a10` .. `0x7f4bbb` |

## Function Metadata

**Comment:**

ClumpLoad.cpp:438
DWARF DIE: 12c82f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4a10
 * Signature: bool RpClumpGtaStreamRead1(RwStream * pStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: _rwFrameListStreamRead @ 0x32c430 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RpGeometryStreamRead @ 0x326970 | (global)
 * CALLEE: _rwFrameListDeinitialize @ 0x31c3b0 | (global)
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: long | long
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: rwFrameList * | rwFrameList
 */

/* ClumpLoad.cpp:438
   DWARF DIE: 12c82f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool RpClumpGtaStreamRead1(RwStream *pStream)

{
  int iVar1;
  RwBool RVar2;
  RwUInt32 RVar3;
  rwFrameList *prVar4;
  RpGeometry *pRVar5;
  long lVar6;
  RwUInt32 RStack_48;
  RwUInt32 RStack_44;
  RwUInt32 RStack_40;
  RwUInt32 RStack_3c;
  RwUInt32 RStack_38;
  int local_34;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwBool status@[???] */
  RVar2 = RwStreamFindChunk(pStream,1,&RStack_40,&RStack_44);
  if (RVar2 == 0) {
    return false;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 chunkversion@[???] */
  RVar3 = RwStreamRead(pStream,&gClumpInfo,0xc);
  if (RVar3 == 0xc) {
    RVar2 = RwStreamFindChunk(pStream,0xe,(RwUInt32 *)0x0,&RStack_48);
    if (RVar2 == 0) {
      return false;
    }
    prVar4 = _rwFrameListStreamRead(pStream,&gFrameList);
    if (prVar4 == (rwFrameList *)0x0) {
      return false;
    }
    RVar2 = RwStreamFindChunk(pStream,0x1a,(RwUInt32 *)0x0,&RStack_48);
    if (RVar2 != 0) {
                    /* Begin: inline rpGeometryList * GeometryListStreamRead1(RwStream * pStream,
                       rpGeometryList * geomList)
                       Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwInt32 gl@[???]
                       Unresolved local var: RwInt32 i@[???] */
      numberGeometrys = 0;
      RVar2 = RwStreamFindChunk(pStream,1,&RStack_38,&RStack_3c);
      if ((RVar2 != 0) && (RVar3 = RwStreamRead(pStream,&local_34,4), RVar3 == 4)) {
        iVar1 = local_34;
        if (local_34 < 0) {
          iVar1 = local_34 + 1;
        }
        numberGeometrys = iVar1 >> 1;
        gGeomList.numGeoms = local_34;
        if (local_34 < 1) {
          gGeomList.geometries = (RpGeometry **)0x0;
joined_r0x007f4b3c:
          if (0 < numberGeometrys) {
            lVar6 = 0;
            do {
              RVar2 = RwStreamFindChunk(pStream,0xf,(RwUInt32 *)0x0,&RStack_3c);
              if (RVar2 == 0) goto LAB_007f4b98;
              pRVar5 = RpGeometryStreamRead(pStream);
              gGeomList.geometries[lVar6] = pRVar5;
              if (pRVar5 == (RpGeometry *)0x0) goto LAB_007f4b98;
              lVar6 = lVar6 + 1;
            } while (lVar6 < numberGeometrys);
          }
          streamPosition = (pStream->Type).memory.position;
          return true;
        }
        gGeomList.geometries = CMemoryMgr::Malloc((long)local_34 << 3);
        if (gGeomList.geometries != (RpGeometry **)0x0) {
          memset(gGeomList.geometries,0,(long)local_34 << 3);
          goto joined_r0x007f4b3c;
        }
      }
    }
LAB_007f4b98:
    _rwFrameListDeinitialize(&gFrameList);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f4a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f4a34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 3 | `0x7f4a34` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f4a34` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f4a34` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f4a34` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f4a34` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f4a38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x7f4a38` | **CBRANCH** | `` | `(ram, 0x7f4ba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f4a4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8), (...` | Direct function call |
| 11 | `0x7f4a4c` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f4a4c` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f4a4c` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f4a4c` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f4a4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f4a4c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xe27e70, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f4a50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 18 | `0x7f4a54` | **CBRANCH** | `` | `(ram, 0x7f4ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f4a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f4a68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xe, 4), (const, 0...` | Direct function call |
| 21 | `0x7f4a68` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f4a68` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f4a68` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f4a68` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f4a68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f4a6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x7f4a6c` | **CBRANCH** | `` | `(ram, 0x7f4ba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7f4a7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c430, 8), (register, 0x4000, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 29 | `0x7f4a7c` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f4a7c` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f4a7c` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f4a7c` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f4a7c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f4a7c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xe27e80, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f4a80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x7f4a80` | **CBRANCH** | `` | `(ram, 0x7f4ba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7f4a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7f4a94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1a, 4), (const, ...` | Direct function call |
| 39 | `0x7f4a94` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f4a94` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f4a94` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f4a94` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f4a94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f4a98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x7f4a98` | **CBRANCH** | `` | `(ram, 0x7f4b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7f4aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7f4aa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f4ab0` | **COPY** | `(ram, 0x98f5f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7f4ab4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 50 | `0x7f4ab4` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f4ab4` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f4ab4` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f4ab4` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f4ab4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f4ab8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x7f4ab8` | **CBRANCH** | `` | `(ram, 0x7f4b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7f4abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7f4ac8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 59 | `0x7f4ac8` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f4ac8` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f4ac8` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f4ac8` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f4ac8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f4acc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 65 | `0x7f4ad0` | **CBRANCH** | `` | `(ram, 0x7f4b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7f4ad4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffcc, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x7f4ae0` | **INT_SLESS** | `(register, 0x107, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 68 | `0x7f4ae4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7f4ae4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x7f4ae4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000130, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f4ae4` | **COPY** | `(unique, 0x10000130, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 72 | `0x7f4aec` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 73 | `0x7f4af4` | **COPY** | `(ram, 0xe27e98, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 74 | `0x7f4af8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 75 | `0x7f4af8` | **CBRANCH** | `` | `(ram, 0x7f4b30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7f4afc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 77 | `0x7f4b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x7f4b00` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(unique, 0x26500, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f4b00` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7f4b00` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7f4b00` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f4b00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f4b0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x7f4b0c` | **CBRANCH** | `` | `(ram, 0x7f4b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7f4b10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffcc, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x7f4b18` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 87 | `0x7f4b1c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 88 | `0x7f4b1c` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f4b1c` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(register, 0x4000, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7f4b1c` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f4b1c` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f4b34` | **COPY** | `(ram, 0xe27e90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x7f4b3c` | **INT_SLESS** | `(unique, 0x1000011e, 1)` | `(const, 0x0, 4), (unique, 0x1000011a, 4)` | Signed integer less-than (<) |
| 94 | `0x7f4b3c` | **CBRANCH** | `` | `(ram, 0x7f4b84, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7f4b3c` | **MULTIEQUAL** | `(unique, 0x1000011a, 4)` | `(unique, 0x26500, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7f4b3c` | **MULTIEQUAL** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000134, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7f4b3c` | **MULTIEQUAL** | `(unique, 0x10000123, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7f4b3c` | **MULTIEQUAL** | `(unique, 0x1000012b, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7f4b3c` | **COPY** | `(unique, 0x10000134, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 100 | `0x7f4b40` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x7f4b48` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7f4b48` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(unique, 0x1000011a, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7f4b48` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(unique, 0x10000123, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7f4b48` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(unique, 0x1000011f, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7f4b48` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(unique, 0x1000012b, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7f4b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7f4b58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const, 0...` | Direct function call |
| 108 | `0x7f4b58` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f4b58` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f4b58` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f4b58` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f4b5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x7f4b5c` | **CBRANCH** | `` | `(ram, 0x7f4b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7f4b64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326970, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x7f4b64` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f4b64` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f4b64` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f4b64` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f4b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 120 | `0x7f4b6c` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f4b6c` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7f4b6c` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7f4b6c` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7f4b6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe27e90, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7f4b70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x7f4b70` | **CBRANCH** | `` | `(ram, 0x7f4b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7f4b74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f5f0, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x7f4b78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 129 | `0x7f4b80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 130 | `0x7f4b80` | **CBRANCH** | `` | `(ram, 0x7f4b48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7f4b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 132 | `0x7f4b84` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7f4b84` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (unique, 0x10000123, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7f4b84` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7f4b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7f4b84` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7f4b84` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x7f4b98` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7f4b98` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7f4b98` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7f4b98` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7f4ba0` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 143 | `0x7f4ba0` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7f4ba0` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7f4ba0` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7f4ba0` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7f4ba0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xe27e80, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7f4ba4` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7f4ba4` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7f4ba4` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7f4ba4` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7f4ba8` | **COPY** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4)` | Direct copy/assignment of a value |
| 153 | `0x7f4ba8` | **COPY** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 154 | `0x7f4ba8` | **COPY** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 155 | `0x7f4ba8` | **COPY** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4)` | Direct copy/assignment of a value |
| 156 | `0x7f4bb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 157 | `0x7f4bb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 158 | `0x7f4bb8` | **COPY** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4)` | Direct copy/assignment of a value |
| 159 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 160 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 161 | `0x7f4bb8` | **COPY** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4)` | Direct copy/assignment of a value |
| 162 | `0x7f4bb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 163 | `0x7f4bb8` | **COPY** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4)` | Direct copy/assignment of a value |
| 164 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 165 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 166 | `0x7f4bb8` | **COPY** | `(ram, 0xe27ea0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 167 | `0x7f4bb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 168 | `0x7f4bb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x7f4bb8` | **COPY** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4)` | Direct copy/assignment of a value |
| 170 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 171 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 172 | `0x7f4bb8` | **COPY** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4)` | Direct copy/assignment of a value |
| 173 | `0x7f4bb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 174 | `0x7f4bb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x7f4bb8` | **COPY** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4)` | Direct copy/assignment of a value |
| 176 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 177 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 178 | `0x7f4bb8` | **COPY** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4)` | Direct copy/assignment of a value |
| 179 | `0x7f4bb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 180 | `0x7f4bb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x7f4bb8` | **COPY** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4)` | Direct copy/assignment of a value |
| 182 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 183 | `0x7f4bb8` | **COPY** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 184 | `0x7f4bb8` | **COPY** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4)` | Direct copy/assignment of a value |
| 185 | `0x7f4bb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | ? | — | 199 | 471 | 272 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 187 | 471 | 284 |
| iVar1 | (unique, 0x10000130, 4) | ? | — | 471 | 1192 | 721 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 981 | 981 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 981 | 982 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 982 | 983 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 983 | 984 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 984 | 985 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 985 | 986 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 986 | 987 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 164 | 1193 | 1029 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 217 | 988 | 771 |
| pStream | (register, 0x4000, 8) | ? | — | 43 | 1140 | 1097 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 311 | 860 | 549 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 311 | 1139 | 828 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 274 | 860 | 586 |
| RVar3 | (register, 0x4000, 4) | ? | — | 59 | 65 | 6 |
| RVar3 | (register, 0x4000, 4) | ? | — | 149 | 155 | 6 |
| RVar2 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 85 | 86 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 112 | 113 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 136 | 137 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 289 | 290 | 1 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 294 | 303 | 9 |
| prVar4 | (register, 0x4000, 8) | ? | — | 98 | 99 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | 0x7f4ae4 | INT_SRIGHT@0x7f4aec |
| lVar6 | (register, 0x40a8, 8) | 0x7f4b48 | PTRADD@0x7f4b6c, INT_ADD@0x7f4b78 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 67

## Decompiler AST

Nodes: 397 | Edges: 396

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4a10 | — |
| block_1 | BlockNode | B1 | 0x7f4ba8 | — |
| block_2 | BlockNode | B2 | 0x7f4a3c | — |
| block_3 | BlockNode | B3 | 0x7f4a58 | — |
| block_4 | BlockNode | B4 | 0x7f4ba8 | — |
| block_5 | BlockNode | B5 | 0x7f4a70 | — |
| block_6 | BlockNode | B6 | 0x7f4ba8 | — |
| block_7 | BlockNode | B7 | 0x7f4a84 | — |
| block_8 | BlockNode | B8 | 0x7f4a9c | — |
| block_9 | BlockNode | B9 | 0x7f4abc | — |
| block_10 | BlockNode | B10 | 0x7f4ad4 | — |
| block_11 | BlockNode | B11 | 0x7f4ae4 | — |
| block_12 | BlockNode | B12 | 0x7f4ae4 | — |
| block_13 | BlockNode | B13 | 0x7f4b30 | — |
| block_14 | BlockNode | B14 | 0x7f4afc | — |
| block_15 | BlockNode | B15 | 0x7f4b10 | — |
| block_16 | BlockNode | B16 | 0x7f4b3c | — |
| block_17 | BlockNode | B17 | 0x7f4b40 | — |
| block_18 | BlockNode | B18 | 0x7f4b48 | — |
| block_19 | BlockNode | B19 | 0x7f4b60 | — |
| block_20 | BlockNode | B20 | 0x7f4b74 | — |
| block_21 | BlockNode | B21 | 0x7f4b84 | — |
| block_22 | BlockNode | B22 | 0x7f4b98 | — |
| block_23 | BlockNode | B23 | 0x7f4ba4 | — |
| stmt_0 | StmtNode | assignment | 0x7f4a28 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f4a2c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f4a34 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4a34 | 3 |
| expr_7 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4a34 | 4 |
| expr_9 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4a34 | 5 |
| expr_11 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f4a34 | 6 |
| expr_13 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f4a34 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f4a38 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7f4a38 | 9 |
| expr_19 | ExprNode | None (ram, 0x7f4ba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7f4a4c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x7f4a4c | 11 |
| expr_23 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f4a4c | 12 |
| expr_25 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f4a4c | 13 |
| expr_27 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f4a4c | 14 |
| expr_29 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f4a4c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f4a4c | 16 |
| expr_33 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xe27e70, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f4a50 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7f4a54 | 18 |
| expr_37 | ExprNode | None (ram, 0x7f4ba4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f4a5c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7f4a68 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xe,... | — | — |
| stmt_42 | StmtNode | assignment | 0x7f4a68 | 21 |
| expr_43 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f4a68 | 22 |
| expr_45 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x55, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f4a68 | 23 |
| expr_47 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x55, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f4a68 | 24 |
| expr_49 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f4a68 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f4a6c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7f4a6c | 27 |
| expr_55 | ExprNode | None (ram, 0x7f4ba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x7f4a7c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32c430, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x7f4a7c | 29 |
| expr_59 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x62, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f4a7c | 30 |
| expr_61 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f4a7c | 31 |
| expr_63 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f4a7c | 32 |
| expr_65 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x62, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f4a7c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x62, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f4a7c | 34 |
| expr_69 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xe27e80, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f4a80 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7f4a80 | 36 |
| expr_73 | ExprNode | None (ram, 0x7f4ba8, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f4a88 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7f4a94 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1a... | — | — |
| stmt_78 | StmtNode | assignment | 0x7f4a94 | 39 |
| expr_79 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x70, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f4a94 | 40 |
| expr_81 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x70, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f4a94 | 41 |
| expr_83 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x70, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f4a94 | 42 |
| expr_85 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x70, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f4a94 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f4a98 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7f4a98 | 45 |
| expr_91 | ExprNode | None (ram, 0x7f4b98, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f4aa4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f4aa8 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f4ab0 | 48 |
| expr_97 | ExprNode | (ram, 0x98f5f0, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | call | 0x7f4ab4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_100 | StmtNode | assignment | 0x7f4ab4 | 50 |
| expr_101 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f4ab4 | 51 |
| expr_103 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x88, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f4ab4 | 52 |
| expr_105 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f4ab4 | 53 |
| expr_107 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f4ab4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x88, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f4ab8 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7f4ab8 | 56 |
| expr_113 | ExprNode | None (ram, 0x7f4b98, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f4abc | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_116 | StmtNode | call | 0x7f4ac8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_118 | StmtNode | assignment | 0x7f4ac8 | 59 |
| expr_119 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f4ac8 | 60 |
| expr_121 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x95, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f4ac8 | 61 |
| expr_123 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x95, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f4ac8 | 62 |
| expr_125 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f4ac8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x95, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f4acc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7f4ad0 | 65 |
| expr_131 | ExprNode | None (ram, 0x7f4b98, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f4ad4 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f4ae0 | 67 |
| expr_135 | ExprNode | (register, 0x107, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7f4ae4 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f4ae4 | 69 |
| expr_139 | ExprNode | (unique, 0x34700, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f4ae4 | 70 |
| expr_141 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000130, 4), (unique, 0x34700, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f4ae4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000130, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f4aec | 72 |
| expr_145 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f4af4 | 73 |
| expr_147 | ExprNode | (ram, 0xe27e98, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f4af8 | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x7f4af8 | 75 |
| expr_151 | ExprNode | None (ram, 0x7f4b30, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f4afc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_154 | StmtNode | call | 0x7f4b00 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f4b00 | 78 |
| expr_157 | ExprNode | (ram, 0x98f5f0, 4) (unique, 0x26500, 4), (const, 0xd1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f4b00 | 79 |
| expr_159 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0xd1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f4b00 | 80 |
| expr_161 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0xd1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f4b00 | 81 |
| expr_163 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0xd1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f4b00 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f4b0c | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x7f4b0c | 84 |
| expr_169 | ExprNode | None (ram, 0x7f4b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f4b10 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f4b18 | 86 |
| expr_173 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | call | 0x7f4b1c | 87 |
| expr_175 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x7f4b1c | 88 |
| expr_177 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0xde, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f4b1c | 89 |
| expr_179 | ExprNode | (ram, 0xe27e90, 8) (register, 0x4000, 8), (const, 0xde, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f4b1c | 90 |
| expr_181 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0xde, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f4b1c | 91 |
| expr_183 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0xde, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f4b34 | 92 |
| expr_185 | ExprNode | (ram, 0xe27e90, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f4b3c | 93 |
| expr_187 | ExprNode | (unique, 0x1000011e, 1) (const, 0x0, 4), (unique, 0x1000011a, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7f4b3c | 94 |
| expr_189 | ExprNode | None (ram, 0x7f4b84, 1), (unique, 0x1000011e, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f4b3c | 95 |
| expr_191 | ExprNode | (unique, 0x1000011a, 4) (unique, 0x26500, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f4b3c | 96 |
| expr_193 | ExprNode | (unique, 0x1000011f, 4) (unique, 0x10000134, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f4b3c | 97 |
| expr_195 | ExprNode | (unique, 0x10000123, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f4b3c | 98 |
| expr_197 | ExprNode | (unique, 0x1000012b, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f4b3c | 99 |
| expr_199 | ExprNode | (unique, 0x10000134, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f4b40 | 100 |
| expr_201 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f4b48 | 101 |
| expr_203 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f4b48 | 102 |
| expr_205 | ExprNode | (ram, 0x98f5f0, 4) (unique, 0x1000011a, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f4b48 | 103 |
| expr_207 | ExprNode | (ram, 0xe27e90, 8) (unique, 0x10000123, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f4b48 | 104 |
| expr_209 | ExprNode | (ram, 0xe27e98, 4) (unique, 0x1000011f, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f4b48 | 105 |
| expr_211 | ExprNode | (ram, 0xe27ea0, 4) (unique, 0x1000012b, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f4b4c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_214 | StmtNode | call | 0x7f4b58 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf,... | — | — |
| stmt_216 | StmtNode | assignment | 0x7f4b58 | 108 |
| expr_217 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x121, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f4b58 | 109 |
| expr_219 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x121, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f4b58 | 110 |
| expr_221 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x121, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f4b58 | 111 |
| expr_223 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x121, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f4b5c | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7f4b5c | 113 |
| expr_227 | ExprNode | None (ram, 0x7f4b98, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | call | 0x7f4b64 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x326970, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f4b64 | 115 |
| expr_231 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x126, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f4b64 | 116 |
| expr_233 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x126, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f4b64 | 117 |
| expr_235 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x126, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f4b64 | 118 |
| expr_237 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x126, 4) | — | — |
| stmt_238 | StmtNode | store | 0x7f4b6c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f4b6c | 120 |
| expr_241 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x12e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f4b6c | 121 |
| expr_243 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x12e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f4b6c | 122 |
| expr_245 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x12e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f4b6c | 123 |
| expr_247 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x12e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f4b6c | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (ram, 0xe27e90, 8), (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f4b70 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x7f4b70 | 126 |
| expr_253 | ExprNode | None (ram, 0x7f4b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f4b74 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (ram, 0x98f5f0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f4b78 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f4b80 | 129 |
| expr_259 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x7f4b80 | 130 |
| expr_261 | ExprNode | None (ram, 0x7f4b48, 1), (unique, 0x2400, 1) | — | — |
| stmt_262 | StmtNode | load | 0x7f4b84 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f4b84 | 132 |
| expr_265 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (unique, 0x1000011a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f4b84 | 133 |
| expr_267 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (unique, 0x10000123, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f4b84 | 134 |
| expr_269 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (unique, 0x1000011f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f4b84 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f4b84 | 136 |
| expr_273 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f4b84 | 137 |
| expr_275 | ExprNode | (unique, 0x10000138, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f4b98 | 138 |
| expr_277 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)... | — | — |
| stmt_278 | StmtNode | assignment | 0x7f4b98 | 139 |
| expr_279 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8)... | — | — |
| stmt_280 | StmtNode | assignment | 0x7f4b98 | 140 |
| expr_281 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4)... | — | — |
| stmt_282 | StmtNode | assignment | 0x7f4b98 | 141 |
| expr_283 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)... | — | — |
| stmt_284 | StmtNode | call | 0x7f4ba0 | 142 |
| expr_285 | ExprNode | None (ram, 0x31c3b0, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f4ba0 | 143 |
| expr_287 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x14f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f4ba0 | 144 |
| expr_289 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x14f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f4ba0 | 145 |
| expr_291 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x14f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f4ba0 | 146 |
| expr_293 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x14f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f4ba0 | 147 |
| expr_295 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xe27e80, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f4ba4 | 148 |
| expr_297 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f4ba4 | 149 |
| expr_299 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f4ba4 | 150 |
| expr_301 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f4ba4 | 151 |
| expr_303 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f4ba8 | 152 |
| expr_305 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f4ba8 | 153 |
| expr_307 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f4ba8 | 154 |
| expr_309 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f4ba8 | 155 |
| expr_311 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4) | — | — |
| stmt_312 | StmtNode | return | 0x7f4bb8 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f4bb8 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f4bb8 | 158 |
| expr_317 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f4bb8 | 159 |
| expr_319 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f4bb8 | 160 |
| expr_321 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f4bb8 | 161 |
| expr_323 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f4bb8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f4bb8 | 163 |
| expr_327 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f4bb8 | 164 |
| expr_329 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f4bb8 | 165 |
| expr_331 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f4bb8 | 166 |
| expr_333 | ExprNode | (ram, 0xe27ea0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | return | 0x7f4bb8 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f4bb8 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f4bb8 | 169 |
| expr_339 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f4bb8 | 170 |
| expr_341 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f4bb8 | 171 |
| expr_343 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f4bb8 | 172 |
| expr_345 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4) | — | — |
| stmt_346 | StmtNode | return | 0x7f4bb8 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f4bb8 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f4bb8 | 175 |
| expr_351 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f4bb8 | 176 |
| expr_353 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f4bb8 | 177 |
| expr_355 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f4bb8 | 178 |
| expr_357 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4) | — | — |
| stmt_358 | StmtNode | return | 0x7f4bb8 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f4bb8 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f4bb8 | 181 |
| expr_363 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f4bb8 | 182 |
| expr_365 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f4bb8 | 183 |
| expr_367 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f4bb8 | 184 |
| expr_369 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4) | — | — |
| stmt_370 | StmtNode | return | 0x7f4bb8 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4a28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7f4a2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 2 | 0x7f4a34 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 3 | 0x7f4a34 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x2b, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x7f4a34 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x2b, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x2b, 4) | inferred |
| 5 | 0x7f4a34 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x2b, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x7f4a34 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x2b, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x7f4a34 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | inferred |
| 8 | 0x7f4a38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7f4a38 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4ba8, 1) |  | (ram, 0x7f4ba8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7f4a4c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x100000aa, 8), (const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8),... | inferred |
| 11 | 0x7f4a4c | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x3b, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x7f4a4c | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x3b, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x3b, 4) | inferred |
| 13 | 0x7f4a4c | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x3b, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x7f4a4c | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x3b, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x7f4a4c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x7f4a4c | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xe27e70, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xe27e70, 8) | inferred |
| 17 | 0x7f4a50 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 18 | 0x7f4a54 | if ((register, 0x108, 1)) goto (ram, 0x7f4ba4, 1) |  | (ram, 0x7f4ba4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7f4a5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 20 | 0x7f4a68 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xe, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xe, 4), (const,... | inferred |
| 21 | 0x7f4a68 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x55, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x55, 4) | inferred |
| 22 | 0x7f4a68 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x55, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x55, 4) | inferred |
| 23 | 0x7f4a68 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x55, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x55, 4) | inferred |
| 24 | 0x7f4a68 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x55, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x55, 4) | inferred |
| 25 | 0x7f4a68 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x55, 4) | inferred |
| 26 | 0x7f4a6c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7f4a6c | if ((unique, 0x31500, 1)) goto (ram, 0x7f4ba8, 1) |  | (ram, 0x7f4ba8, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x7f4a7c | (register, 0x4000, 8) = (ram, 0x32c430, 8)((register, 0x4000, 8), (unique, 0x100000b2, 8)) | (register, 0x4000, 8) | (ram, 0x32c430, 8), (register, 0x4000, 8), (unique, 0x100000b2, 8) | inferred |
| 29 | 0x7f4a7c | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x62, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x62, 4) | inferred |
| 30 | 0x7f4a7c | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x62, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x62, 4) | inferred |
| 31 | 0x7f4a7c | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x62, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x62, 4) | inferred |
| 32 | 0x7f4a7c | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x62, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x62, 4) | inferred |
| 33 | 0x7f4a7c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x62, 4) | inferred |
| 34 | 0x7f4a7c | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xe27e80, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xe27e80, 8) | inferred |
| 35 | 0x7f4a80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7f4a80 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4ba8, 1) |  | (ram, 0x7f4ba8, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x7f4a88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 38 | 0x7f4a94 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1a, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1a, 4), (const... | inferred |
| 39 | 0x7f4a94 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x70, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x70, 4) | inferred |
| 40 | 0x7f4a94 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x70, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x70, 4) | inferred |
| 41 | 0x7f4a94 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x70, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x70, 4) | inferred |
| 42 | 0x7f4a94 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x70, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x70, 4) | inferred |
| 43 | 0x7f4a94 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | inferred |
| 44 | 0x7f4a98 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x7f4a98 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4b98, 1) |  | (ram, 0x7f4b98, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x7f4aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 47 | 0x7f4aa8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 48 | 0x7f4ab0 | (ram, 0x98f5f0, 4) = copy((const, 0x0, 4)) | (ram, 0x98f5f0, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x7f4ab4 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 50 | 0x7f4ab4 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x88, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x88, 4) | inferred |
| 51 | 0x7f4ab4 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x88, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x88, 4) | inferred |
| 52 | 0x7f4ab4 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x88, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x88, 4) | inferred |
| 53 | 0x7f4ab4 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x88, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x88, 4) | inferred |
| 54 | 0x7f4ab4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x88, 4) | inferred |
| 55 | 0x7f4ab8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x7f4ab8 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4b98, 1) |  | (ram, 0x7f4b98, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x7f4abc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 58 | 0x7f4ac8 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 59 | 0x7f4ac8 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x95, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x95, 4) | inferred |
| 60 | 0x7f4ac8 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x95, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x95, 4) | inferred |
| 61 | 0x7f4ac8 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x95, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x95, 4) | inferred |
| 62 | 0x7f4ac8 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x95, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x95, 4) | inferred |
| 63 | 0x7f4ac8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x95, 4) | inferred |
| 64 | 0x7f4acc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 65 | 0x7f4ad0 | if ((register, 0x108, 1)) goto (ram, 0x7f4b98, 1) |  | (ram, 0x7f4b98, 1), (register, 0x108, 1) | inferred |
| 66 | 0x7f4ad4 | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffffcc, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 67 | 0x7f4ae0 | (register, 0x107, 1) = int_sless((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 68 | 0x7f4ae4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 69 | 0x7f4ae4 | (unique, 0x34700, 4) = (stack, 0xffffffffffffffcc, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1, 4) | exact |
| 70 | 0x7f4ae4 | (unique, 0x34700, 4) = phi((unique, 0x10000130, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000130, 4), (unique, 0x34700, 4) | inferred |
| 71 | 0x7f4ae4 | (unique, 0x10000130, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000130, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 72 | 0x7f4aec | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 73 | 0x7f4af4 | (ram, 0xe27e98, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (ram, 0xe27e98, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 74 | 0x7f4af8 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x1, 4) | inferred |
| 75 | 0x7f4af8 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4b30, 1) |  | (ram, 0x7f4b30, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x7f4afc | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 77 | 0x7f4b00 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x7f4b00 | (ram, 0x98f5f0, 4) = indirect((unique, 0x26500, 4), (const, 0xd1, 4)) | (ram, 0x98f5f0, 4) | (unique, 0x26500, 4), (const, 0xd1, 4) | inferred |
| 79 | 0x7f4b00 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0xd1, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0xd1, 4) | inferred |
| 80 | 0x7f4b00 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0xd1, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0xd1, 4) | inferred |
| 81 | 0x7f4b00 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0xd1, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0xd1, 4) | inferred |
| 82 | 0x7f4b00 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4) | inferred |
| 83 | 0x7f4b0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7f4b0c | if ((unique, 0x31600, 1)) goto (ram, 0x7f4b98, 1) |  | (ram, 0x7f4b98, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x7f4b10 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffcc, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 86 | 0x7f4b18 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 87 | 0x7f4b1c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 88 | 0x7f4b1c | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0xde, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0xde, 4) | inferred |
| 89 | 0x7f4b1c | (ram, 0xe27e90, 8) = indirect((register, 0x4000, 8), (const, 0xde, 4)) | (ram, 0xe27e90, 8) | (register, 0x4000, 8), (const, 0xde, 4) | inferred |
| 90 | 0x7f4b1c | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0xde, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0xde, 4) | inferred |
| 91 | 0x7f4b1c | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0xde, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0xde, 4) | inferred |
| 92 | 0x7f4b34 | (ram, 0xe27e90, 8) = copy((const, 0x0, 8)) | (ram, 0xe27e90, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x7f4b3c | (unique, 0x1000011e, 1) = int_sless((const, 0x0, 4), (unique, 0x1000011a, 4)) | (unique, 0x1000011e, 1) | (const, 0x0, 4), (unique, 0x1000011a, 4) | inferred |
| 94 | 0x7f4b3c | if ((unique, 0x1000011e, 1)) goto (ram, 0x7f4b84, 1) |  | (ram, 0x7f4b84, 1), (unique, 0x1000011e, 1) | inferred |
| 95 | 0x7f4b3c | (unique, 0x1000011a, 4) = phi((unique, 0x26500, 4), (ram, 0x98f5f0, 4)) | (unique, 0x1000011a, 4) | (unique, 0x26500, 4), (ram, 0x98f5f0, 4) | inferred |
| 96 | 0x7f4b3c | (unique, 0x1000011f, 4) = phi((unique, 0x10000134, 4), (ram, 0xe27e98, 4)) | (unique, 0x1000011f, 4) | (unique, 0x10000134, 4), (ram, 0xe27e98, 4) | inferred |
| 97 | 0x7f4b3c | (unique, 0x10000123, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (unique, 0x10000123, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 98 | 0x7f4b3c | (unique, 0x1000012b, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (unique, 0x1000012b, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 99 | 0x7f4b3c | (unique, 0x10000134, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000134, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 100 | 0x7f4b40 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x7f4b48 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x7f4b48 | (ram, 0x98f5f0, 4) = phi((unique, 0x1000011a, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (unique, 0x1000011a, 4), (ram, 0x98f5f0, 4) | inferred |
| 103 | 0x7f4b48 | (ram, 0xe27e90, 8) = phi((unique, 0x10000123, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (unique, 0x10000123, 8), (ram, 0xe27e90, 8) | inferred |
| 104 | 0x7f4b48 | (ram, 0xe27e98, 4) = phi((unique, 0x1000011f, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (unique, 0x1000011f, 4), (ram, 0xe27e98, 4) | inferred |
| 105 | 0x7f4b48 | (ram, 0xe27ea0, 4) = phi((unique, 0x1000012b, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (unique, 0x1000012b, 4), (ram, 0xe27ea0, 4) | inferred |
| 106 | 0x7f4b4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 107 | 0x7f4b58 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xf, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const,... | inferred |
| 108 | 0x7f4b58 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x121, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x121, 4) | inferred |
| 109 | 0x7f4b58 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x121, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x121, 4) | inferred |
| 110 | 0x7f4b58 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x121, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x121, 4) | inferred |
| 111 | 0x7f4b58 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x121, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x121, 4) | inferred |
| 112 | 0x7f4b5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x7f4b5c | if ((unique, 0x31500, 1)) goto (ram, 0x7f4b98, 1) |  | (ram, 0x7f4b98, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x7f4b64 | (register, 0x4000, 8) = (ram, 0x326970, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326970, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x7f4b64 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x126, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x126, 4) | inferred |
| 116 | 0x7f4b64 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x126, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x126, 4) | inferred |
| 117 | 0x7f4b64 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x126, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x126, 4) | inferred |
| 118 | 0x7f4b64 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x126, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x126, 4) | inferred |
| 119 | 0x7f4b6c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 120 | 0x7f4b6c | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x12e, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x12e, 4) | inferred |
| 121 | 0x7f4b6c | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x12e, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x12e, 4) | inferred |
| 122 | 0x7f4b6c | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x12e, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x12e, 4) | inferred |
| 123 | 0x7f4b6c | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x12e, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x12e, 4) | inferred |
| 124 | 0x7f4b6c | (unique, 0xe300, 8) = ptradd((ram, 0xe27e90, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0xe27e90, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 125 | 0x7f4b70 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7f4b70 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4b98, 1) |  | (ram, 0x7f4b98, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x7f4b74 | (register, 0x4040, 8) = int_sext((ram, 0x98f5f0, 4)) | (register, 0x4040, 8) | (ram, 0x98f5f0, 4) | inferred |
| 128 | 0x7f4b78 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 129 | 0x7f4b80 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 130 | 0x7f4b80 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4b48, 1) |  | (ram, 0x7f4b48, 1), (unique, 0x2400, 1) | inferred |
| 131 | 0x7f4b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 132 | 0x7f4b84 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (unique, 0x1000011a, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (unique, 0x1000011a, 4) | inferred |
| 133 | 0x7f4b84 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (unique, 0x10000123, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (unique, 0x10000123, 8) | inferred |
| 134 | 0x7f4b84 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (unique, 0x1000011f, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (unique, 0x1000011f, 4) | inferred |
| 135 | 0x7f4b84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 136 | 0x7f4b84 | (unique, 0x10000112, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7f4b84 | (unique, 0x10000138, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000138, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x7f4b98 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0... | inferred |
| 139 | 0x7f4b98 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (register, 0x4000, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (regist... | inferred |
| 140 | 0x7f4b98 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0... | inferred |
| 141 | 0x7f4b98 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0... | inferred |
| 142 | 0x7f4ba0 | (ram, 0x31c3b0, 8)((unique, 0x100000ba, 8)) |  | (ram, 0x31c3b0, 8), (unique, 0x100000ba, 8) | inferred |
| 143 | 0x7f4ba0 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x14f, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x14f, 4) | inferred |
| 144 | 0x7f4ba0 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x14f, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x14f, 4) | inferred |
| 145 | 0x7f4ba0 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x14f, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x14f, 4) | inferred |
| 146 | 0x7f4ba0 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x14f, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x14f, 4) | inferred |
| 147 | 0x7f4ba0 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xe27e80, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xe27e80, 8) | inferred |
| 148 | 0x7f4ba4 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 149 | 0x7f4ba4 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 150 | 0x7f4ba4 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 151 | 0x7f4ba4 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 152 | 0x7f4ba8 | (ram, 0x98f5f0, 4) = copy((ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4) | inferred |
| 153 | 0x7f4ba8 | (ram, 0xe27e90, 8) = copy((ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8) | inferred |
| 154 | 0x7f4ba8 | (ram, 0xe27e98, 4) = copy((ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4) | inferred |
| 155 | 0x7f4ba8 | (ram, 0xe27ea0, 4) = copy((ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4) | inferred |
| 156 | 0x7f4bb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 157 | 0x7f4bb8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 158 | 0x7f4bb8 | (ram, 0x98f5f0, 4) = copy((ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4) | inferred |
| 159 | 0x7f4bb8 | (ram, 0xe27e90, 8) = copy((ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8) | inferred |
| 160 | 0x7f4bb8 | (ram, 0xe27e98, 4) = copy((ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4) | inferred |
| 161 | 0x7f4bb8 | (ram, 0xe27ea0, 4) = copy((ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4) | inferred |
| 162 | 0x7f4bb8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 163 | 0x7f4bb8 | (ram, 0x98f5f0, 4) = copy((ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4) | inferred |
| 164 | 0x7f4bb8 | (ram, 0xe27e90, 8) = copy((ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8) | inferred |
| 165 | 0x7f4bb8 | (ram, 0xe27e98, 4) = copy((ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4) | inferred |
| 166 | 0x7f4bb8 | (ram, 0xe27ea0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe27ea0, 4) | (unique, 0x48f00, 4) | inferred |
| 167 | 0x7f4bb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 168 | 0x7f4bb8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x7f4bb8 | (ram, 0x98f5f0, 4) = copy((ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4) | inferred |
| 170 | 0x7f4bb8 | (ram, 0xe27e90, 8) = copy((ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8) | inferred |
| 171 | 0x7f4bb8 | (ram, 0xe27e98, 4) = copy((ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4) | inferred |
| 172 | 0x7f4bb8 | (ram, 0xe27ea0, 4) = copy((ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4) | inferred |
| 173 | 0x7f4bb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 174 | 0x7f4bb8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x7f4bb8 | (ram, 0x98f5f0, 4) = copy((ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4) | inferred |
| 176 | 0x7f4bb8 | (ram, 0xe27e90, 8) = copy((ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8) | inferred |
| 177 | 0x7f4bb8 | (ram, 0xe27e98, 4) = copy((ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4) | inferred |
| 178 | 0x7f4bb8 | (ram, 0xe27ea0, 4) = copy((ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4) | inferred |
| 179 | 0x7f4bb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 180 | 0x7f4bb8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x7f4bb8 | (ram, 0x98f5f0, 4) = copy((ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4) | inferred |
| 182 | 0x7f4bb8 | (ram, 0xe27e90, 8) = copy((ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8) | inferred |
| 183 | 0x7f4bb8 | (ram, 0xe27e98, 4) = copy((ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4) | inferred |
| 184 | 0x7f4bb8 | (ram, 0xe27ea0, 4) = copy((ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4) | inferred |
| 185 | 0x7f4bb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4a10\n0x7f4a38"]
    BB1["Block 1\n0x7f4ba8\n0x7f4bb8"]
    BB2["Block 2\n0x7f4a3c\n0x7f4a54"]
    BB3["Block 3\n0x7f4a58\n0x7f4a6c"]
    BB4["Block 4\n0x7f4ba8\n0x7f4bb8"]
    BB5["Block 5\n0x7f4a70\n0x7f4a80"]
    BB6["Block 6\n0x7f4ba8\n0x7f4bb8"]
    BB7["Block 7\n0x7f4a84\n0x7f4a98"]
    BB8["Block 8\n0x7f4a9c\n0x7f4ab8"]
    BB9["Block 9\n0x7f4abc\n0x7f4ad0"]
    BB10["Block 10\n0x7f4ad4\n0x7f4ae4"]
    BB11["Block 11\n0x7f4ae4\n0x7f4ae4"]
    BB12["Block 12\n0x7f4ae4\n0x7f4af8"]
    BB13["Block 13\n0x7f4b30\n0x7f4b3c"]
    BB14["Block 14\n0x7f4afc\n0x7f4b0c"]
    BB15["Block 15\n0x7f4b10\n0x7f4b28"]
    BB16["Block 16\n0x7f4b3c\n0x7f4b3c"]
    BB17["Block 17\n0x7f4b40\n0x7f4b44"]
    BB18["Block 18\n0x7f4b48\n0x7f4b5c"]
    BB19["Block 19\n0x7f4b60\n0x7f4b70"]
    BB20["Block 20\n0x7f4b74\n0x7f4b80"]
    BB21["Block 21\n0x7f4b84\n0x7f4bb8"]
    BB22["Block 22\n0x7f4b98\n0x7f4ba0"]
    BB23["Block 23\n0x7f4ba4\n0x7f4bb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4a10 | 0x7f4a38 | 0 | 2 |
| 1 | 0x7f4ba8 | 0x7f4bb8 | 1 | 0 |
| 2 | 0x7f4a3c | 0x7f4a54 | 1 | 2 |
| 3 | 0x7f4a58 | 0x7f4a6c | 1 | 2 |
| 4 | 0x7f4ba8 | 0x7f4bb8 | 1 | 0 |
| 5 | 0x7f4a70 | 0x7f4a80 | 1 | 2 |
| 6 | 0x7f4ba8 | 0x7f4bb8 | 1 | 0 |
| 7 | 0x7f4a84 | 0x7f4a98 | 1 | 2 |
| 8 | 0x7f4a9c | 0x7f4ab8 | 1 | 2 |
| 9 | 0x7f4abc | 0x7f4ad0 | 1 | 2 |
| 10 | 0x7f4ad4 | 0x7f4ae4 | 1 | 2 |
| 11 | 0x7f4ae4 | 0x7f4ae4 | 1 | 1 |
| 12 | 0x7f4ae4 | 0x7f4af8 | 2 | 2 |
| 13 | 0x7f4b30 | 0x7f4b3c | 1 | 1 |
| 14 | 0x7f4afc | 0x7f4b0c | 1 | 2 |
| 15 | 0x7f4b10 | 0x7f4b28 | 1 | 1 |
| 16 | 0x7f4b3c | 0x7f4b3c | 2 | 2 |
| 17 | 0x7f4b40 | 0x7f4b44 | 1 | 1 |
| 18 | 0x7f4b48 | 0x7f4b5c | 2 | 2 |
| 19 | 0x7f4b60 | 0x7f4b70 | 1 | 2 |
| 20 | 0x7f4b74 | 0x7f4b80 | 1 | 2 |
| 21 | 0x7f4b84 | 0x7f4bb8 | 2 | 0 |
| 22 | 0x7f4b98 | 0x7f4ba0 | 6 | 1 |
| 23 | 0x7f4ba4 | 0x7f4bb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4a10\n0x7f4a3b"]
    BB1["Block 1\n0x7f4a3c\n0x7f4a57"]
    BB2["Block 2\n0x7f4a58\n0x7f4a6f"]
    BB3["Block 3\n0x7f4a70\n0x7f4a83"]
    BB4["Block 4\n0x7f4a84\n0x7f4a9b"]
    BB5["Block 5\n0x7f4a9c\n0x7f4abb"]
    BB6["Block 6\n0x7f4abc\n0x7f4ad3"]
    BB7["Block 7\n0x7f4ad4\n0x7f4afb"]
    BB8["Block 8\n0x7f4afc\n0x7f4b0f"]
    BB9["Block 9\n0x7f4b10\n0x7f4b2b"]
    BB10["Block 10\n0x7f4b2c\n0x7f4b2f"]
    BB11["Block 11\n0x7f4b30\n0x7f4b3f"]
    BB12["Block 12\n0x7f4b40\n0x7f4b47"]
    BB13["Block 13\n0x7f4b48\n0x7f4b5f"]
    BB14["Block 14\n0x7f4b60\n0x7f4b73"]
    BB15["Block 15\n0x7f4b74\n0x7f4b83"]
    BB16["Block 16\n0x7f4b84\n0x7f4b97"]
    BB17["Block 17\n0x7f4b98\n0x7f4ba3"]
    BB18["Block 18\n0x7f4ba4\n0x7f4ba7"]
    BB19["Block 19\n0x7f4ba8\n0x7f4bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4a10 | 0x7f4a3b | 11 |
| 1 | 0x7f4a3c | 0x7f4a57 | 7 |
| 2 | 0x7f4a58 | 0x7f4a6f | 6 |
| 3 | 0x7f4a70 | 0x7f4a83 | 5 |
| 4 | 0x7f4a84 | 0x7f4a9b | 6 |
| 5 | 0x7f4a9c | 0x7f4abb | 8 |
| 6 | 0x7f4abc | 0x7f4ad3 | 6 |
| 7 | 0x7f4ad4 | 0x7f4afb | 10 |
| 8 | 0x7f4afc | 0x7f4b0f | 5 |
| 9 | 0x7f4b10 | 0x7f4b2b | 7 |
| 10 | 0x7f4b2c | 0x7f4b2f | 1 |
| 11 | 0x7f4b30 | 0x7f4b3f | 4 |
| 12 | 0x7f4b40 | 0x7f4b47 | 2 |
| 13 | 0x7f4b48 | 0x7f4b5f | 6 |
| 14 | 0x7f4b60 | 0x7f4b73 | 5 |
| 15 | 0x7f4b74 | 0x7f4b83 | 4 |
| 16 | 0x7f4b84 | 0x7f4b97 | 5 |
| 17 | 0x7f4b98 | 0x7f4ba3 | 3 |
| 18 | 0x7f4ba4 | 0x7f4ba7 | 1 |
| 19 | 0x7f4ba8 | 0x7f4bbb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 0 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 16 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32c430, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x326970, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c3b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpGtaStreamRead1["RpClumpGtaStreamRead1"]
    RpClumpGtaStreamRead1_caller["RpClumpGtaStreamRead1"]
    RpClumpGtaStreamRead1_caller --> RpClumpGtaStreamRead1
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead1 -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpClumpGtaStreamRead1 -->|"call"| RwStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead1 -->|"call"| RwStreamFindChunk_callee
    _rwFrameListStreamRead_callee["_rwFrameListStreamRead"]
    RpClumpGtaStreamRead1 -->|"call"| _rwFrameListStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead1 -->|"call"| RwStreamFindChunk_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead1 -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpClumpGtaStreamRead1 -->|"call"| RwStreamRead_callee
    Malloc_callee["Malloc"]
    RpClumpGtaStreamRead1 -->|"call"| Malloc_callee
    memset_callee["memset"]
    RpClumpGtaStreamRead1 -->|"call"| memset_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead1 -->|"call"| RwStreamFindChunk_callee
    RpGeometryStreamRead_callee["RpGeometryStreamRead"]
    RpClumpGtaStreamRead1 -->|"call"| RpGeometryStreamRead_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpGtaStreamRead1 -->|"call"| _rwFrameListDeinitialize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpGtaStreamRead1` | `—` | `0x31b270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4a34` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7f4a4c` | No | Yes | RwStreamRead |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4a68` | No | Yes | RwStreamFindChunk |
| `_rwFrameListStreamRead` | `—` | `0x32c430` | `0x7f4a7c` | No | Yes | _rwFrameListStreamRead |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4a94` | No | Yes | RwStreamFindChunk |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4ab4` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7f4ac8` | No | Yes | RwStreamRead |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x7f4b00` | No | Yes | Malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7f4b1c` | No | Yes | memset |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4b58` | No | Yes | RwStreamFindChunk |
| `RpGeometryStreamRead` | `—` | `0x326970` | `0x7f4b64` | No | Yes | RpGeometryStreamRead |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x7f4ba0` | No | Yes | _rwFrameListDeinitialize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e9e8` | — | — | DATA | No | Yes |
| `0x31b27c` | RpClumpGtaStreamRead1 | — | COMPUTED_CALL | Yes | Yes |
| `0x887138` | — | — | INDIRECTION | No | Yes |
| `0x90db08` | — | — | DATA | No | Yes |
