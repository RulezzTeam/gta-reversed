# Function: `RpClumpGtaStreamRead2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4bbc` |
| **Signature** | `RpClump * RpClumpGtaStreamRead2(RwStream * pStream)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x7f4bbc` .. `0x7f4e37` |

## Function Metadata

**Comment:**

ClumpLoad.cpp:505
DWARF DIE: 12c83f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4bbc
 * Signature: RpClump * RpClumpGtaStreamRead2(RwStream * pStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpCreate @ 0x31df50 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RpGeometryStreamRead @ 0x326970 | (global)
 * CALLEE: ClumpAtomicGtaStreamRead @ 0x7f4904 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: _rwFrameListDeinitialize @ 0x31c3b0 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xe27e80 | gFrameList | read | type:../types_structs/rwFrameList.md | doc:../global_variables/gFrameList.md
 */

/* ClumpLoad.cpp:505
   DWARF DIE: 12c83f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpGtaStreamRead2(RwStream *pStream)

{
  RwBool RVar1;
  RpClump *clump;
  RpGeometry *pRVar2;
  RpAtomic *atomic;
  RpGeometry **ppRVar3;
  RwInt32 RVar4;
  long lVar5;
  int iVar6;
  RwUInt32 RStack_48;
  RwUInt32 RStack_44;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwBool status@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  clump = RpClumpCreate();
  if (clump != (RpClump *)0x0) {
    RwStreamSkip(pStream,streamPosition - (pStream->Type).memory.position);
                    /* Begin: inline rpGeometryList * GeometryListStreamRead2(RwStream * pStream,
                       rpGeometryList * geomList)
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwUInt32 version@[???] */
    lVar5 = (long)numberGeometrys;
    if (numberGeometrys < gGeomList.numGeoms) {
      do {
        RVar1 = RwStreamFindChunk(pStream,0xf,(RwUInt32 *)0x0,&RStack_44);
        if (RVar1 == 0) {
LAB_007f4d30:
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
          if (gGeomList.numGeoms != 0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwInt32 i@[???] */
            ppRVar3 = gGeomList.geometries;
            if (0 < gGeomList.numGeoms) {
              lVar5 = 0;
              RVar4 = gGeomList.numGeoms;
              do {
                if (ppRVar3[lVar5] != (RpGeometry *)0x0) {
                  RpGeometryDestroy(ppRVar3[lVar5]);
                  ppRVar3 = gGeomList.geometries;
                  RVar4 = gGeomList.numGeoms;
                }
                lVar5 = lVar5 + 1;
              } while (lVar5 < RVar4);
            }
            CMemoryMgr::Free(ppRVar3);
          }
          goto LAB_007f4e04;
        }
        pRVar2 = RpGeometryStreamRead(pStream);
        gGeomList.geometries[lVar5] = pRVar2;
        if (pRVar2 == (RpGeometry *)0x0) goto LAB_007f4d30;
        lVar5 = lVar5 + 1;
      } while (lVar5 < gGeomList.numGeoms);
    }
    (clump->object).parent = *gFrameList.frames;
    if (gClumpInfo.numAtomics < 1) {
LAB_007f4cd8:
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
      if (gGeomList.numGeoms != 0) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: RwInt32 i@[???] */
        ppRVar3 = gGeomList.geometries;
        if (0 < gGeomList.numGeoms) {
          lVar5 = 0;
          RVar4 = gGeomList.numGeoms;
          do {
            if (ppRVar3[lVar5] != (RpGeometry *)0x0) {
              RpGeometryDestroy(ppRVar3[lVar5]);
              ppRVar3 = gGeomList.geometries;
              RVar4 = gGeomList.numGeoms;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < RVar4);
        }
        CMemoryMgr::Free(ppRVar3);
      }
      gGeomList.numGeoms = 0;
      _rwFrameListDeinitialize(&gFrameList);
    }
    else {
      iVar6 = 0;
      while( true ) {
        RVar1 = RwStreamFindChunk(pStream,0x14,(RwUInt32 *)0x0,&RStack_48);
        if (RVar1 == 0) {
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
          if (gGeomList.numGeoms == 0) goto LAB_007f4e04;
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: RwInt32 i@[???] */
          ppRVar3 = gGeomList.geometries;
          if (0 < gGeomList.numGeoms) {
            lVar5 = 0;
            RVar4 = gGeomList.numGeoms;
            do {
              if (ppRVar3[lVar5] != (RpGeometry *)0x0) {
                RpGeometryDestroy(ppRVar3[lVar5]);
                ppRVar3 = gGeomList.geometries;
                RVar4 = gGeomList.numGeoms;
              }
              lVar5 = lVar5 + 1;
            } while (lVar5 < RVar4);
          }
          goto LAB_007f4dfc;
        }
        atomic = ClumpAtomicGtaStreamRead(pStream,&gFrameList,&gGeomList);
        if (atomic == (RpAtomic *)0x0) break;
        RpClumpAddAtomic(clump,atomic);
        iVar6 = iVar6 + 1;
        if (gClumpInfo.numAtomics <= iVar6) goto LAB_007f4cd8;
      }
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
      if (gGeomList.numGeoms == 0) goto LAB_007f4e04;
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwInt32 i@[???] */
      ppRVar3 = gGeomList.geometries;
      if (0 < gGeomList.numGeoms) {
        lVar5 = 0;
        RVar4 = gGeomList.numGeoms;
        do {
          if (ppRVar3[lVar5] != (RpGeometry *)0x0) {
            RpGeometryDestroy(ppRVar3[lVar5]);
            ppRVar3 = gGeomList.geometries;
            RVar4 = gGeomList.numGeoms;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < RVar4);
      }
LAB_007f4dfc:
      CMemoryMgr::Free(ppRVar3);
LAB_007f4e04:
      gGeomList.numGeoms = 0;
      _rwFrameListDeinitialize(&gFrameList);
      RpClumpDestroy(clump);
      clump = (RpClump *)0x0;
    }
  }
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31df50, 8)` | Direct function call |
| 1 | `0x7f4bd8` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f4bd8` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f4bd8` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f4bd8` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f4bd8` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f4bd8` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f4be0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7f4be0` | **CBRANCH** | `` | `(ram, 0x7f4e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7f4bec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 10 | `0x7f4bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f4bec` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f4bec` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f4bf4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xe27ea0, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 14 | `0x7f4bf8` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4)` | Direct function call |
| 15 | `0x7f4bf8` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f4bf8` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f4bf8` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f4bf8` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f4bf8` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f4bf8` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f4c08` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x98f5f0, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x7f4c14` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x98f5f0, 4), (ram, 0xe27e98, 4)` | Signed integer less-than (<) |
| 23 | `0x7f4c14` | **CBRANCH** | `` | `(ram, 0x7f4c58, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f4c1c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7f4c1c` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7f4c1c` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7f4c1c` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7f4c1c` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7f4c1c` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7f4c1c` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7f4c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f4c2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const, 0...` | Direct function call |
| 33 | `0x7f4c2c` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f4c2c` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f4c2c` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f4c2c` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f4c2c` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f4c2c` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f4c30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x7f4c30` | **CBRANCH** | `` | `(ram, 0x7f4d30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7f4c38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326970, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x7f4c38` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f4c38` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f4c38` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f4c38` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f4c38` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f4c38` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f4c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 49 | `0x7f4c40` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f4c40` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f4c40` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f4c40` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f4c40` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f4c40` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f4c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xe27e90, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7f4c44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x7f4c44` | **CBRANCH** | `` | `(ram, 0x7f4d30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7f4c48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe27e98, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x7f4c4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x7f4c54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 61 | `0x7f4c54` | **CBRANCH** | `` | `(ram, 0x7f4c1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7f4c58` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7f4c58` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7f4c58` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7f4c58` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7f4c58` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7f4c58` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7f4c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0xe27e80, 8)` | Load value from memory address |
| 69 | `0x7f4c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 70 | `0x7f4c68` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f4c68` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7f4c68` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7f4c68` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7f4c68` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f4c68` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f4c68` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7f4c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7f4c74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xe27e70, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 79 | `0x7f4c74` | **CBRANCH** | `` | `(ram, 0x7f4cd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7f4c80` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x7f4c8c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7f4c8c` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7f4c8c` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7f4c8c` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7f4c8c` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7f4c8c` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7f4c8c` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7f4c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f4c9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x14, 4), (const, ...` | Direct function call |
| 90 | `0x7f4c9c` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f4c9c` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f4c9c` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f4c9c` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f4c9c` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f4c9c` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f4ca0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x7f4ca0` | **CBRANCH** | `` | `(ram, 0x7f4d78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7f4cb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f4904, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8), (...` | Direct function call |
| 99 | `0x7f4cb0` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f4cb0` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7f4cb0` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f4cb0` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f4cb0` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7f4cb0` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f4cb0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xe27e80, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7f4cb0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xe27e90, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7f4cb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 108 | `0x7f4cb8` | **CBRANCH** | `` | `(ram, 0x7f4dbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7f4cc4` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x7f4cc4` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f4cc4` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f4cc4` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f4cc4` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f4cc4` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7f4cc4` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f4ccc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 117 | `0x7f4cd4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(ram, 0xe27e70, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 118 | `0x7f4cd4` | **CBRANCH** | `` | `(ram, 0x7f4c8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7f4cd8` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7f4cd8` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7f4cd8` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7f4cd8` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7f4cd8` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7f4cd8` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7f4cdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe27e98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x7f4cdc` | **CBRANCH** | `` | `(ram, 0x7f4d1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7f4cec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe27e98, 4)` | Signed integer less-than (<) |
| 128 | `0x7f4cec` | **CBRANCH** | `` | `(ram, 0x7f4d18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7f4cec` | **COPY** | `(unique, 0x100001e6, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 130 | `0x7f4cf0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x7f4cf0` | **COPY** | `(unique, 0x100001f6, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 132 | `0x7f4cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x7f4cf4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001e6, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7f4cf4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7f4cf4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100001f6, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7f4cf4` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7f4cf4` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7f4cf4` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7f4cf4` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7f4cf4` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7f4cf4` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7f4cf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7f4cf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x7f4cf8` | **CBRANCH** | `` | `(ram, 0x7f4d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7f4cf8` | **COPY** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 146 | `0x7f4cf8` | **COPY** | `(unique, 0x100001fa, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 147 | `0x7f4d00` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4040, 8)` | Direct function call |
| 148 | `0x7f4d00` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7f4d00` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7f4d00` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7f4d00` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7f4d00` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7f4d00` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7f4d08` | **COPY** | `(unique, 0x100001de, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 155 | `0x7f4d08` | **COPY** | `(unique, 0x100001fe, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 156 | `0x7f4d0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 157 | `0x7f4d0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001d6, 8), (unique, 0x100001de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7f4d0c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7f4d0c` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7f4d0c` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7f4d0c` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7f4d0c` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7f4d0c` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7f4d0c` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7f4d10` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x7f4d14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 167 | `0x7f4d14` | **CBRANCH** | `` | `(ram, 0x7f4cf4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7f4d18` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x7f4d18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001e6, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7f4d18` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7f4d18` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7f4d18` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7f4d18` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7f4d18` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7f4d18` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7f4d18` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7f4d18` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7f4d18` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7f4d18` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7f4d18` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7f4d18` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7f4d1c` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7f4d1c` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7f4d1c` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7f4d1c` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7f4d1c` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7f4d24` | **COPY** | `(ram, 0xe27e98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x7f4d28` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x100000f6, 8)` | Direct function call |
| 189 | `0x7f4d28` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7f4d28` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7f4d28` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7f4d28` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7f4d28` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7f4d28` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7f4d28` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xe27e80, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7f4d2c` | **BRANCH** | `` | `(ram, 0x7f4e1c, 1)` | Unconditional jump to target address |
| 197 | `0x7f4d30` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7f4d30` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7f4d30` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7f4d30` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7f4d30` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7f4d30` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7f4d34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe27e98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x7f4d34` | **CBRANCH** | `` | `(ram, 0x7f4d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7f4d40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe27e98, 4)` | Signed integer less-than (<) |
| 206 | `0x7f4d40` | **CBRANCH** | `` | `(ram, 0x7f4d6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x7f4d40` | **COPY** | `(unique, 0x100001c6, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 208 | `0x7f4d44` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 209 | `0x7f4d44` | **COPY** | `(unique, 0x10000202, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 210 | `0x7f4d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 211 | `0x7f4d48` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001c6, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7f4d48` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7f4d48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000202, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7f4d48` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7f4d48` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7f4d48` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7f4d48` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7f4d48` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7f4d48` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7f4d48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7f4d4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x7f4d4c` | **CBRANCH** | `` | `(ram, 0x7f4d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x7f4d4c` | **COPY** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 224 | `0x7f4d4c` | **COPY** | `(unique, 0x10000206, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 225 | `0x7f4d54` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4040, 8)` | Direct function call |
| 226 | `0x7f4d54` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7f4d54` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7f4d54` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7f4d54` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7f4d54` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7f4d54` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7f4d5c` | **COPY** | `(unique, 0x100001be, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 233 | `0x7f4d5c` | **COPY** | `(unique, 0x1000020a, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 234 | `0x7f4d60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 235 | `0x7f4d60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001b6, 8), (unique, 0x100001be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7f4d60` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000020a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7f4d60` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7f4d60` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7f4d60` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7f4d60` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7f4d60` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7f4d60` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7f4d64` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 244 | `0x7f4d68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 245 | `0x7f4d68` | **CBRANCH** | `` | `(ram, 0x7f4d48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 246 | `0x7f4d6c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 247 | `0x7f4d6c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001c6, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7f4d6c` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7f4d6c` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7f4d6c` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7f4d6c` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7f4d6c` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7f4d6c` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7f4d6c` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7f4d6c` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7f4d6c` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7f4d6c` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7f4d6c` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7f4d6c` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7f4d7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe27e98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x7f4d7c` | **CBRANCH** | `` | `(ram, 0x7f4e00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7f4d8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe27e98, 4)` | Signed integer less-than (<) |
| 263 | `0x7f4d8c` | **CBRANCH** | `` | `(ram, 0x7f4dfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7f4d8c` | **COPY** | `(unique, 0x1000018e, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 265 | `0x7f4d90` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 266 | `0x7f4d90` | **COPY** | `(unique, 0x1000020e, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 267 | `0x7f4d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 268 | `0x7f4d94` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000018e, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7f4d94` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7f4d94` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000020e, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7f4d94` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7f4d94` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7f4d94` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7f4d94` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7f4d94` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7f4d94` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7f4d94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x7f4d98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 279 | `0x7f4d98` | **CBRANCH** | `` | `(ram, 0x7f4dac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7f4d98` | **COPY** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 281 | `0x7f4d98` | **COPY** | `(unique, 0x10000212, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 282 | `0x7f4da0` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4040, 8)` | Direct function call |
| 283 | `0x7f4da0` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7f4da0` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7f4da0` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7f4da0` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7f4da0` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7f4da0` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7f4da8` | **COPY** | `(unique, 0x100001a6, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 290 | `0x7f4da8` | **COPY** | `(unique, 0x10000216, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 291 | `0x7f4dac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 292 | `0x7f4dac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000019e, 8), (unique, 0x100001a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7f4dac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000216, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7f4dac` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7f4dac` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7f4dac` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7f4dac` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7f4dac` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7f4dac` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7f4db0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 301 | `0x7f4db4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 302 | `0x7f4db4` | **CBRANCH** | `` | `(ram, 0x7f4d94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 303 | `0x7f4dc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe27e98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 304 | `0x7f4dc0` | **CBRANCH** | `` | `(ram, 0x7f4e00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 305 | `0x7f4dd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe27e98, 4)` | Signed integer less-than (<) |
| 306 | `0x7f4dd0` | **CBRANCH** | `` | `(ram, 0x7f4dfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 307 | `0x7f4dd0` | **COPY** | `(unique, 0x1000017e, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 308 | `0x7f4dd4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 309 | `0x7f4dd4` | **COPY** | `(unique, 0x1000021a, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 310 | `0x7f4dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 311 | `0x7f4dd8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000017e, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7f4dd8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7f4dd8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000021a, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7f4dd8` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7f4dd8` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7f4dd8` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7f4dd8` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7f4dd8` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7f4dd8` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7f4dd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x7f4ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 322 | `0x7f4ddc` | **CBRANCH** | `` | `(ram, 0x7f4df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 323 | `0x7f4ddc` | **COPY** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 324 | `0x7f4ddc` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 325 | `0x7f4de4` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4040, 8)` | Direct function call |
| 326 | `0x7f4de4` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7f4de4` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7f4de4` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7f4de4` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7f4de4` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7f4de4` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7f4dec` | **COPY** | `(unique, 0x10000176, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 333 | `0x7f4dec` | **COPY** | `(unique, 0x10000222, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 334 | `0x7f4df0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 335 | `0x7f4df0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000016e, 8), (unique, 0x10000176, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7f4df0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000222, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7f4df0` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7f4df0` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7f4df0` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7f4df0` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7f4df0` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7f4df0` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7f4df4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 344 | `0x7f4df8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 345 | `0x7f4df8` | **CBRANCH** | `` | `(ram, 0x7f4dd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 346 | `0x7f4df8` | **COPY** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 347 | `0x7f4dfc` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 348 | `0x7f4dfc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000017e, 8), (unique, 0x10000186, 8), (unique, 0x1000018e...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7f4dfc` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7f4dfc` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7f4dfc` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7f4dfc` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7f4dfc` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7f4dfc` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7f4dfc` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7f4dfc` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7f4dfc` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7f4dfc` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7f4dfc` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7f4dfc` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7f4e04` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7f4e04` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7f4e04` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7f4e04` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7f4e04` | **COPY** | `(ram, 0xe27e98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 366 | `0x7f4e04` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7f4e0c` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x100000fe, 8)` | Direct function call |
| 368 | `0x7f4e0c` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7f4e0c` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7f4e0c` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7f4e0c` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7f4e0c` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7f4e0c` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7f4e0c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xe27e80, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7f4e14` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 376 | `0x7f4e14` | **INDIRECT** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7f4e14` | **INDIRECT** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7f4e14` | **INDIRECT** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7f4e14` | **INDIRECT** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7f4e14` | **INDIRECT** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7f4e14` | **INDIRECT** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7f4e18` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 383 | `0x7f4e1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 384 | `0x7f4e1c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7f4e1c` | **MULTIEQUAL** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7f4e1c` | **MULTIEQUAL** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7f4e1c` | **MULTIEQUAL** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7f4e1c` | **MULTIEQUAL** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7f4e1c` | **MULTIEQUAL** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7f4e1c` | **MULTIEQUAL** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7f4e34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 392 | `0x7f4e34` | **COPY** | `(ram, 0x98f5f0, 4)` | `(ram, 0x98f5f0, 4)` | Direct copy/assignment of a value |
| 393 | `0x7f4e34` | **COPY** | `(ram, 0xe27e70, 4)` | `(ram, 0xe27e70, 4)` | Direct copy/assignment of a value |
| 394 | `0x7f4e34` | **COPY** | `(ram, 0xe27e80, 8)` | `(ram, 0xe27e80, 8)` | Direct copy/assignment of a value |
| 395 | `0x7f4e34` | **COPY** | `(ram, 0xe27e90, 8)` | `(ram, 0xe27e90, 8)` | Direct copy/assignment of a value |
| 396 | `0x7f4e34` | **COPY** | `(ram, 0xe27e98, 4)` | `(ram, 0xe27e98, 4)` | Direct copy/assignment of a value |
| 397 | `0x7f4e34` | **COPY** | `(ram, 0xe27ea0, 4)` | `(ram, 0xe27ea0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 36 | 2157 | 2121 |
| clump | (register, 0x4098, 8) | ? | — | 290 | 1446 | 1156 |
| clump | (register, 0x4098, 8) | ? | — | 395 | 1446 | 1051 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 97 | 106 | 9 |
| atomic | (register, 0x4000, 8) | ? | — | 188 | 195 | 7 |
| ppRVar3 | (unique, 0x1000016e, 8) | ? | — | 1201 | 2165 | 964 |
| ppRVar3 | (unique, 0x10000176, 8) | ? | — | 1201 | 2166 | 965 |
| ppRVar3 | (unique, 0x1000017e, 8) | ? | — | 1202 | 2167 | 965 |
| ppRVar3 | (unique, 0x10000186, 8) | ? | — | 1202 | 2168 | 966 |
| ppRVar3 | (unique, 0x1000018e, 8) | ? | — | 1202 | 2169 | 967 |
| ppRVar3 | (unique, 0x1000019e, 8) | ? | — | 1204 | 2171 | 967 |
| ppRVar3 | (unique, 0x100001a6, 8) | ? | — | 1204 | 2172 | 968 |
| ppRVar3 | (unique, 0x100001b6, 8) | ? | — | 1206 | 2174 | 968 |
| ppRVar3 | (unique, 0x100001be, 8) | ? | — | 1206 | 2175 | 969 |
| ppRVar3 | (unique, 0x100001c6, 8) | ? | — | 1207 | 2176 | 969 |
| ppRVar3 | (unique, 0x100001d6, 8) | ? | — | 1209 | 2178 | 969 |
| ppRVar3 | (unique, 0x100001de, 8) | ? | — | 1209 | 2179 | 970 |
| ppRVar3 | (unique, 0x100001e6, 8) | ? | — | 1210 | 2180 | 970 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 1208 | 2174 | 966 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 511 | 1207 | 696 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 1206 | 1208 | 2 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 1205 | 2171 | 966 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 378 | 1202 | 824 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 1202 | 1205 | 3 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 1203 | 2165 | 962 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 1201 | 2168 | 967 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 1211 | 2178 | 967 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 275 | 1210 | 935 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 1209 | 1211 | 2 |
| RVar4 | (unique, 0x100001f6, 4) | ? | — | 1525 | 2182 | 657 |
| RVar4 | (unique, 0x100001fa, 4) | ? | — | 1526 | 2183 | 657 |
| RVar4 | (unique, 0x100001fe, 4) | ? | — | 1526 | 2184 | 658 |
| RVar4 | (unique, 0x10000202, 4) | ? | — | 1531 | 2185 | 654 |
| RVar4 | (unique, 0x10000206, 4) | ? | — | 1532 | 2186 | 654 |
| RVar4 | (unique, 0x1000020a, 4) | ? | — | 1532 | 2187 | 655 |
| RVar4 | (unique, 0x1000020e, 4) | ? | — | 1537 | 2188 | 651 |
| RVar4 | (unique, 0x10000212, 4) | ? | — | 1538 | 2189 | 651 |
| RVar4 | (unique, 0x10000216, 4) | ? | — | 1538 | 2190 | 652 |
| RVar4 | (unique, 0x1000021a, 4) | ? | — | 1543 | 2191 | 648 |
| RVar4 | (unique, 0x1000021e, 4) | ? | — | 1544 | 2192 | 648 |
| RVar4 | (unique, 0x10000222, 4) | ? | — | 1544 | 2193 | 649 |
| RVar4 | (register, 0x4048, 4) | ? | — | 1531 | 2186 | 655 |
| RVar4 | (register, 0x4048, 4) | ? | — | 496 | 1532 | 1036 |
| RVar4 | (register, 0x4048, 4) | ? | — | 1537 | 2189 | 652 |
| RVar4 | (register, 0x4048, 4) | ? | — | 439 | 1538 | 1099 |
| RVar4 | (register, 0x4048, 4) | ? | — | 1543 | 2192 | 649 |
| RVar4 | (register, 0x4048, 4) | ? | — | 363 | 1544 | 1181 |
| RVar4 | (register, 0x4048, 4) | ? | — | 1525 | 2183 | 658 |
| RVar4 | (register, 0x4048, 4) | ? | — | 260 | 1526 | 1266 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 114 | 1458 | 1344 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 492 | 1451 | 959 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 435 | 1463 | 1028 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 359 | 1462 | 1103 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 256 | 1453 | 1197 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 114 | 2156 | 2042 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 63 | 1458 | 1395 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 492 | 2161 | 1669 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 473 | 1451 | 978 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 256 | 2160 | 1904 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 237 | 1453 | 1216 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 435 | 2162 | 1727 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 416 | 1463 | 1047 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 359 | 2163 | 1804 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 340 | 1462 | 1122 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 202 | 1518 | 1316 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 202 | 1518 | 1316 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 1517 | 1518 | 1 |
| pStream | (register, 0x4000, 8) | ? | — | 51 | 2153 | 2102 |
| RVar1 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 181 | 182 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| clump | RpClump * | (register, 0x4000, 8) |
| pRVar2 | RpGeometry * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar3 | RpGeometry * * | (register, 0x4000, 8) |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| clump | (register, 0x4098, 8) | 0x7f4e1c | COPY@0x7f4e1c |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4d48 | PTRADD@0x7f4d48, COPY@0x7f4d4c |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4d6c | CALL@0x7f4d6c |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4d60 | MULTIEQUAL@0x7f4d48, MULTIEQUAL@0x7f4d6c |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4d94 | PTRADD@0x7f4d94, COPY@0x7f4d98 |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4dfc | CALL@0x7f4dfc |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4dac | MULTIEQUAL@0x7f4d94, MULTIEQUAL@0x7f4dfc |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4dd8 | PTRADD@0x7f4dd8, COPY@0x7f4ddc |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4df0 | MULTIEQUAL@0x7f4dd8, COPY@0x7f4df8 |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4cf4 | PTRADD@0x7f4cf4, COPY@0x7f4cf8 |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4d18 | CALL@0x7f4d18 |
| ppRVar3 | (register, 0x4000, 8) | 0x7f4d0c | MULTIEQUAL@0x7f4cf4, MULTIEQUAL@0x7f4d18 |
| RVar4 | (register, 0x4048, 4) | 0x7f4d48 | COPY@0x7f4d4c |
| RVar4 | (register, 0x4048, 4) | 0x7f4d60 | MULTIEQUAL@0x7f4d48, INT_SEXT@0x7f4d64 |
| RVar4 | (register, 0x4048, 4) | 0x7f4d94 | COPY@0x7f4d98 |
| RVar4 | (register, 0x4048, 4) | 0x7f4dac | MULTIEQUAL@0x7f4d94, INT_SEXT@0x7f4db0 |
| RVar4 | (register, 0x4048, 4) | 0x7f4dd8 | COPY@0x7f4ddc |
| RVar4 | (register, 0x4048, 4) | 0x7f4df0 | MULTIEQUAL@0x7f4dd8, INT_SEXT@0x7f4df4 |
| RVar4 | (register, 0x4048, 4) | 0x7f4cf4 | COPY@0x7f4cf8 |
| RVar4 | (register, 0x4048, 4) | 0x7f4d0c | MULTIEQUAL@0x7f4cf4, INT_SEXT@0x7f4d10 |
| lVar5 | (register, 0x40a0, 8) | 0x7f4c1c | PTRADD@0x7f4c40, INT_ADD@0x7f4c4c |
| lVar5 | (register, 0x40a0, 8) | 0x7f4d48 | PTRADD@0x7f4d48, INT_ADD@0x7f4d60 |
| lVar5 | (register, 0x40a0, 8) | 0x7f4cf4 | PTRADD@0x7f4cf4, INT_ADD@0x7f4d0c |
| lVar5 | (register, 0x40a8, 8) | 0x7f4d94 | PTRADD@0x7f4d94, INT_ADD@0x7f4dac |
| lVar5 | (register, 0x40a8, 8) | 0x7f4dd8 | PTRADD@0x7f4dd8, INT_ADD@0x7f4df0 |
| iVar6 | (register, 0x40c8, 4) | 0x7f4c8c | INT_ADD@0x7f4ccc |

### SSA Def-Use Graph

Nodes: 70 | Edges: 178

## Decompiler AST

Nodes: 837 | Edges: 836

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4bbc | — |
| block_1 | BlockNode | B1 | 0x7f4be4 | — |
| block_2 | BlockNode | B2 | 0x7f4c1c | — |
| block_3 | BlockNode | B3 | 0x7f4c34 | — |
| block_4 | BlockNode | B4 | 0x7f4d30 | — |
| block_5 | BlockNode | B5 | 0x7f4d38 | — |
| block_6 | BlockNode | B6 | 0x7f4d44 | — |
| block_7 | BlockNode | B7 | 0x7f4d48 | — |
| block_8 | BlockNode | B8 | 0x7f4d50 | — |
| block_9 | BlockNode | B9 | 0x7f4d60 | — |
| block_10 | BlockNode | B10 | 0x7f4d6c | — |
| block_11 | BlockNode | B11 | 0x7f4c48 | — |
| block_12 | BlockNode | B12 | 0x7f4c58 | — |
| block_13 | BlockNode | B13 | 0x7f4c78 | — |
| block_14 | BlockNode | B14 | 0x7f4c8c | — |
| block_15 | BlockNode | B15 | 0x7f4d78 | — |
| block_16 | BlockNode | B16 | 0x7f4d80 | — |
| block_17 | BlockNode | B17 | 0x7f4d90 | — |
| block_18 | BlockNode | B18 | 0x7f4d94 | — |
| block_19 | BlockNode | B19 | 0x7f4d9c | — |
| block_20 | BlockNode | B20 | 0x7f4dac | — |
| block_21 | BlockNode | B21 | 0x7f4ca4 | — |
| block_22 | BlockNode | B22 | 0x7f4dbc | — |
| block_23 | BlockNode | B23 | 0x7f4dc4 | — |
| block_24 | BlockNode | B24 | 0x7f4dd4 | — |
| block_25 | BlockNode | B25 | 0x7f4dd8 | — |
| block_26 | BlockNode | B26 | 0x7f4de0 | — |
| block_27 | BlockNode | B27 | 0x7f4df0 | — |
| block_28 | BlockNode | B28 | 0x7f4dfc | — |
| block_29 | BlockNode | B29 | 0x7f4e04 | — |
| block_30 | BlockNode | B30 | 0x7f4cbc | — |
| block_31 | BlockNode | B31 | 0x7f4cd8 | — |
| block_32 | BlockNode | B32 | 0x7f4ce0 | — |
| block_33 | BlockNode | B33 | 0x7f4cf0 | — |
| block_34 | BlockNode | B34 | 0x7f4cf4 | — |
| block_35 | BlockNode | B35 | 0x7f4cfc | — |
| block_36 | BlockNode | B36 | 0x7f4d0c | — |
| block_37 | BlockNode | B37 | 0x7f4d18 | — |
| block_38 | BlockNode | B38 | 0x7f4d1c | — |
| block_39 | BlockNode | B39 | 0x7f4e1c | — |
| stmt_0 | StmtNode | call | 0x7f4bd8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31df50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f4bd8 | 1 |
| expr_3 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f4bd8 | 2 |
| expr_5 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4bd8 | 3 |
| expr_7 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4bd8 | 4 |
| expr_9 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4bd8 | 5 |
| expr_11 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f4bd8 | 6 |
| expr_13 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f4be0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7f4be0 | 8 |
| expr_17 | ExprNode | None (ram, 0x7f4e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7f4bec | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f4bec | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f4bec | 11 |
| expr_23 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f4bec | 12 |
| expr_25 | ExprNode | (unique, 0x10000226, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f4bf4 | 13 |
| expr_27 | ExprNode | (unique, 0x79a00, 4) (ram, 0xe27ea0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | call | 0x7f4bf8 | 14 |
| expr_29 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f4bf8 | 15 |
| expr_31 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f4bf8 | 16 |
| expr_33 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f4bf8 | 17 |
| expr_35 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f4bf8 | 18 |
| expr_37 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f4bf8 | 19 |
| expr_39 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f4bf8 | 20 |
| expr_41 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f4c08 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (ram, 0x98f5f0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f4c14 | 22 |
| expr_45 | ExprNode | (unique, 0x2200, 1) (ram, 0x98f5f0, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7f4c14 | 23 |
| expr_47 | ExprNode | None (ram, 0x7f4c58, 1), (unique, 0x2200, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f4c1c | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f4c1c | 25 |
| expr_51 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f4c1c | 26 |
| expr_53 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f4c1c | 27 |
| expr_55 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f4c1c | 28 |
| expr_57 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f4c1c | 29 |
| expr_59 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f4c1c | 30 |
| expr_61 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f4c20 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7f4c2c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf,... | — | — |
| stmt_66 | StmtNode | assignment | 0x7f4c2c | 33 |
| expr_67 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f4c2c | 34 |
| expr_69 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f4c2c | 35 |
| expr_71 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f4c2c | 36 |
| expr_73 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f4c2c | 37 |
| expr_75 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f4c2c | 38 |
| expr_77 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f4c30 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7f4c30 | 40 |
| expr_81 | ExprNode | None (ram, 0x7f4d30, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x7f4c38 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x326970, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f4c38 | 42 |
| expr_85 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x61, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f4c38 | 43 |
| expr_87 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f4c38 | 44 |
| expr_89 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f4c38 | 45 |
| expr_91 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f4c38 | 46 |
| expr_93 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x61, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f4c38 | 47 |
| expr_95 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x61, 4) | — | — |
| stmt_96 | StmtNode | store | 0x7f4c40 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f4c40 | 49 |
| expr_99 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f4c40 | 50 |
| expr_101 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0x69, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f4c40 | 51 |
| expr_103 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0x69, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f4c40 | 52 |
| expr_105 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x69, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f4c40 | 53 |
| expr_107 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x69, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f4c40 | 54 |
| expr_109 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x69, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f4c40 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (ram, 0xe27e90, 8), (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f4c44 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7f4c44 | 57 |
| expr_115 | ExprNode | None (ram, 0x7f4d30, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f4c48 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (ram, 0xe27e98, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f4c4c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f4c54 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7f4c54 | 61 |
| expr_123 | ExprNode | None (ram, 0x7f4c1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f4c58 | 62 |
| expr_125 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f4c58 | 63 |
| expr_127 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f4c58 | 64 |
| expr_129 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f4c58 | 65 |
| expr_131 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f4c58 | 66 |
| expr_133 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f4c58 | 67 |
| expr_135 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x7f4c64 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (ram, 0xe27e80, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7f4c68 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f4c68 | 70 |
| expr_141 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x88, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f4c68 | 71 |
| expr_143 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0x88, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f4c68 | 72 |
| expr_145 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0x88, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f4c68 | 73 |
| expr_147 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x88, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f4c68 | 74 |
| expr_149 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x88, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f4c68 | 75 |
| expr_151 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x88, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f4c68 | 76 |
| expr_153 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f4c68 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f4c74 | 78 |
| expr_157 | ExprNode | (unique, 0x2400, 1) (ram, 0xe27e70, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7f4c74 | 79 |
| expr_159 | ExprNode | None (ram, 0x7f4cd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f4c80 | 80 |
| expr_161 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f4c8c | 81 |
| expr_163 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f4c8c | 82 |
| expr_165 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f4c8c | 83 |
| expr_167 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f4c8c | 84 |
| expr_169 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f4c8c | 85 |
| expr_171 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f4c8c | 86 |
| expr_173 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f4c8c | 87 |
| expr_175 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f4c90 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x7f4c9c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x14... | — | — |
| stmt_180 | StmtNode | assignment | 0x7f4c9c | 90 |
| expr_181 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0xb5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f4c9c | 91 |
| expr_183 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0xb5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f4c9c | 92 |
| expr_185 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0xb5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f4c9c | 93 |
| expr_187 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0xb5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f4c9c | 94 |
| expr_189 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0xb5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f4c9c | 95 |
| expr_191 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0xb5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f4ca0 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7f4ca0 | 97 |
| expr_195 | ExprNode | None (ram, 0x7f4d78, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | call | 0x7f4cb0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x7f4904, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x7f4cb0 | 99 |
| expr_199 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0xbc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f4cb0 | 100 |
| expr_201 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0xbc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f4cb0 | 101 |
| expr_203 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0xbc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f4cb0 | 102 |
| expr_205 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0xbc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f4cb0 | 103 |
| expr_207 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0xbc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f4cb0 | 104 |
| expr_209 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0xbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f4cb0 | 105 |
| expr_211 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xe27e80, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f4cb0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xe27e90, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f4cb8 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x7f4cb8 | 108 |
| expr_217 | ExprNode | None (ram, 0x7f4dbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | call | 0x7f4cc4 | 109 |
| expr_219 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f4cc4 | 110 |
| expr_221 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0xc3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f4cc4 | 111 |
| expr_223 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0xc3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f4cc4 | 112 |
| expr_225 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0xc3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f4cc4 | 113 |
| expr_227 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0xc3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f4cc4 | 114 |
| expr_229 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0xc3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f4cc4 | 115 |
| expr_231 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0xc3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f4ccc | 116 |
| expr_233 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f4cd4 | 117 |
| expr_235 | ExprNode | (unique, 0x2400, 1) (ram, 0xe27e70, 4), (unique, 0x22f00, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x7f4cd4 | 118 |
| expr_237 | ExprNode | None (ram, 0x7f4c8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f4cd8 | 119 |
| expr_239 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f4cd8 | 120 |
| expr_241 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f4cd8 | 121 |
| expr_243 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f4cd8 | 122 |
| expr_245 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f4cd8 | 123 |
| expr_247 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f4cd8 | 124 |
| expr_249 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f4cdc | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (ram, 0xe27e98, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x7f4cdc | 126 |
| expr_253 | ExprNode | None (ram, 0x7f4d1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f4cec | 127 |
| expr_255 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x7f4cec | 128 |
| expr_257 | ExprNode | None (ram, 0x7f4d18, 1), (unique, 0x2400, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f4cec | 129 |
| expr_259 | ExprNode | (unique, 0x100001e6, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f4cf0 | 130 |
| expr_261 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f4cf0 | 131 |
| expr_263 | ExprNode | (unique, 0x100001f6, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_264 | StmtNode | load | 0x7f4cf4 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f4cf4 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e6, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f4cf4 | 134 |
| expr_269 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f4cf4 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 4) (unique, 0x100001f6, 4), (register, 0x4048, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f4cf4 | 136 |
| expr_273 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f4cf4 | 137 |
| expr_275 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f4cf4 | 138 |
| expr_277 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f4cf4 | 139 |
| expr_279 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f4cf4 | 140 |
| expr_281 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f4cf4 | 141 |
| expr_283 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f4cf4 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_286 | StmtNode | assignment | 0x7f4cf8 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x7f4cf8 | 144 |
| expr_289 | ExprNode | None (ram, 0x7f4d0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f4cf8 | 145 |
| expr_291 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f4cf8 | 146 |
| expr_293 | ExprNode | (unique, 0x100001fa, 4) (register, 0x4048, 4) | — | — |
| stmt_294 | StmtNode | call | 0x7f4d00 | 147 |
| expr_295 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f4d00 | 148 |
| expr_297 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0xf7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f4d00 | 149 |
| expr_299 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0xf7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f4d00 | 150 |
| expr_301 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0xf7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f4d00 | 151 |
| expr_303 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0xf7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f4d00 | 152 |
| expr_305 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0xf7, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f4d00 | 153 |
| expr_307 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0xf7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f4d08 | 154 |
| expr_309 | ExprNode | (unique, 0x100001de, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f4d08 | 155 |
| expr_311 | ExprNode | (unique, 0x100001fe, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f4d0c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f4d0c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f4d0c | 158 |
| expr_317 | ExprNode | (register, 0x4048, 4) (unique, 0x100001fa, 4), (unique, 0x100001fe, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f4d0c | 159 |
| expr_319 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f4d0c | 160 |
| expr_321 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f4d0c | 161 |
| expr_323 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f4d0c | 162 |
| expr_325 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f4d0c | 163 |
| expr_327 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f4d0c | 164 |
| expr_329 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f4d10 | 165 |
| expr_331 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f4d14 | 166 |
| expr_333 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x7f4d14 | 167 |
| expr_335 | ExprNode | None (ram, 0x7f4cf4, 1), (unique, 0x2400, 1) | — | — |
| stmt_336 | StmtNode | call | 0x7f4d18 | 168 |
| expr_337 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f4d18 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e6, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f4d18 | 170 |
| expr_341 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x113, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f4d18 | 171 |
| expr_343 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f4d18 | 172 |
| expr_345 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0x113, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f4d18 | 173 |
| expr_347 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f4d18 | 174 |
| expr_349 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0x113, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f4d18 | 175 |
| expr_351 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f4d18 | 176 |
| expr_353 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x113, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f4d18 | 177 |
| expr_355 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f4d18 | 178 |
| expr_357 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x113, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f4d18 | 179 |
| expr_359 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f4d18 | 180 |
| expr_361 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x113, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f4d18 | 181 |
| expr_363 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f4d1c | 182 |
| expr_365 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f4d1c | 183 |
| expr_367 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f4d1c | 184 |
| expr_369 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f4d1c | 185 |
| expr_371 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f4d1c | 186 |
| expr_373 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f4d24 | 187 |
| expr_375 | ExprNode | (ram, 0xe27e98, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | call | 0x7f4d28 | 188 |
| expr_377 | ExprNode | None (ram, 0x31c3b0, 8), (unique, 0x100000f6, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f4d28 | 189 |
| expr_379 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x120, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f4d28 | 190 |
| expr_381 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0x120, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f4d28 | 191 |
| expr_383 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0x120, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f4d28 | 192 |
| expr_385 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (const, 0x120, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f4d28 | 193 |
| expr_387 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (const, 0x120, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f4d28 | 194 |
| expr_389 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (const, 0x120, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f4d28 | 195 |
| expr_391 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xe27e80, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x7f4d2c | 196 |
| expr_393 | ExprNode | None (ram, 0x7f4e1c, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f4d30 | 197 |
| expr_395 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f4d30 | 198 |
| expr_397 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f4d30 | 199 |
| expr_399 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f4d30 | 200 |
| expr_401 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f4d30 | 201 |
| expr_403 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f4d30 | 202 |
| expr_405 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f4d34 | 203 |
| expr_407 | ExprNode | (unique, 0x31500, 1) (ram, 0xe27e98, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x7f4d34 | 204 |
| expr_409 | ExprNode | None (ram, 0x7f4d70, 1), (unique, 0x31500, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f4d40 | 205 |
| expr_411 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x7f4d40 | 206 |
| expr_413 | ExprNode | None (ram, 0x7f4d6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f4d40 | 207 |
| expr_415 | ExprNode | (unique, 0x100001c6, 8) (ram, 0xe27e90, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f4d44 | 208 |
| expr_417 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f4d44 | 209 |
| expr_419 | ExprNode | (unique, 0x10000202, 4) (ram, 0xe27e98, 4) | — | — |
| stmt_420 | StmtNode | load | 0x7f4d48 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f4d48 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c6, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f4d48 | 212 |
| expr_425 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f4d48 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 4) (unique, 0x10000202, 4), (register, 0x4048, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f4d48 | 214 |
| expr_429 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f4d48 | 215 |
| expr_431 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f4d48 | 216 |
| expr_433 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f4d48 | 217 |
| expr_435 | ExprNode | (ram, 0xe27e90, 8) (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f4d48 | 218 |
| expr_437 | ExprNode | (ram, 0xe27e98, 4) (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7f4d48 | 219 |
| expr_439 | ExprNode | (ram, 0xe27ea0, 4) (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7f4d48 | 220 |
| expr_441 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_442 | StmtNode | assignment | 0x7f4d4c | 221 |
| expr_443 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x7f4d4c | 222 |
| expr_445 | ExprNode | None (ram, 0x7f4d60, 1), (unique, 0x31600, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f4d4c | 223 |
| expr_447 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f4d4c | 224 |
| expr_449 | ExprNode | (unique, 0x10000206, 4) (register, 0x4048, 4) | — | — |
| stmt_450 | StmtNode | call | 0x7f4d54 | 225 |
| expr_451 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4040, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7f4d54 | 226 |
| expr_453 | ExprNode | (ram, 0x98f5f0, 4) (ram, 0x98f5f0, 4), (const, 0x1e3, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7f4d54 | 227 |
| expr_455 | ExprNode | (ram, 0xe27e70, 4) (ram, 0xe27e70, 4), (const, 0x1e3, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7f4d54 | 228 |
| expr_457 | ExprNode | (ram, 0xe27e80, 8) (ram, 0xe27e80, 8), (const, 0x1e3, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7f4d54 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4bd8 | (register, 0x4000, 8) = (ram, 0x31df50, 8)() | (register, 0x4000, 8) | (ram, 0x31df50, 8) | inferred |
| 1 | 0x7f4bd8 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x24, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x24, 4) | inferred |
| 2 | 0x7f4bd8 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x24, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x24, 4) | inferred |
| 3 | 0x7f4bd8 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x24, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x24, 4) | inferred |
| 4 | 0x7f4bd8 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x24, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x24, 4) | inferred |
| 5 | 0x7f4bd8 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x24, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x24, 4) | inferred |
| 6 | 0x7f4bd8 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x24, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x24, 4) | inferred |
| 7 | 0x7f4be0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7f4be0 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4e1c, 1) |  | (ram, 0x7f4e1c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7f4bec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 10 | 0x7f4bec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7f4bec | (unique, 0x10000116, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7f4bec | (unique, 0x10000226, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000226, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7f4bf4 | (unique, 0x79a00, 4) = (ram, 0xe27ea0, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xe27ea0, 4), (unique, 0x48f00, 4) | exact |
| 14 | 0x7f4bf8 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x79a00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4) | inferred |
| 15 | 0x7f4bf8 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x33, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x33, 4) | inferred |
| 16 | 0x7f4bf8 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x33, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x33, 4) | inferred |
| 17 | 0x7f4bf8 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x33, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x33, 4) | inferred |
| 18 | 0x7f4bf8 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x33, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x33, 4) | inferred |
| 19 | 0x7f4bf8 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x33, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x33, 4) | inferred |
| 20 | 0x7f4bf8 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x33, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x33, 4) | inferred |
| 21 | 0x7f4c08 | (register, 0x40a0, 8) = int_sext((ram, 0x98f5f0, 4)) | (register, 0x40a0, 8) | (ram, 0x98f5f0, 4) | inferred |
| 22 | 0x7f4c14 | (unique, 0x2200, 1) = int_sless((ram, 0x98f5f0, 4), (ram, 0xe27e98, 4)) | (unique, 0x2200, 1) | (ram, 0x98f5f0, 4), (ram, 0xe27e98, 4) | inferred |
| 23 | 0x7f4c14 | if ((unique, 0x2200, 1)) goto (ram, 0x7f4c58, 1) |  | (ram, 0x7f4c58, 1), (unique, 0x2200, 1) | inferred |
| 24 | 0x7f4c1c | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x7f4c1c | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 26 | 0x7f4c1c | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 27 | 0x7f4c1c | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 28 | 0x7f4c1c | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 29 | 0x7f4c1c | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 30 | 0x7f4c1c | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 31 | 0x7f4c20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 32 | 0x7f4c2c | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xf, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const,... | inferred |
| 33 | 0x7f4c2c | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x5c, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x5c, 4) | inferred |
| 34 | 0x7f4c2c | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x5c, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x5c, 4) | inferred |
| 35 | 0x7f4c2c | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x5c, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x5c, 4) | inferred |
| 36 | 0x7f4c2c | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x5c, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x5c, 4) | inferred |
| 37 | 0x7f4c2c | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x5c, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x5c, 4) | inferred |
| 38 | 0x7f4c2c | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x5c, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x5c, 4) | inferred |
| 39 | 0x7f4c30 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x7f4c30 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4d30, 1) |  | (ram, 0x7f4d30, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x7f4c38 | (register, 0x4000, 8) = (ram, 0x326970, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326970, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x7f4c38 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x61, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x61, 4) | inferred |
| 43 | 0x7f4c38 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x61, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x61, 4) | inferred |
| 44 | 0x7f4c38 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x61, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x61, 4) | inferred |
| 45 | 0x7f4c38 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x61, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x61, 4) | inferred |
| 46 | 0x7f4c38 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x61, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x61, 4) | inferred |
| 47 | 0x7f4c38 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x61, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x61, 4) | inferred |
| 48 | 0x7f4c40 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 49 | 0x7f4c40 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x69, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x69, 4) | inferred |
| 50 | 0x7f4c40 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x69, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x69, 4) | inferred |
| 51 | 0x7f4c40 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x69, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x69, 4) | inferred |
| 52 | 0x7f4c40 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x69, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x69, 4) | inferred |
| 53 | 0x7f4c40 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x69, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x69, 4) | inferred |
| 54 | 0x7f4c40 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x69, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x69, 4) | inferred |
| 55 | 0x7f4c40 | (unique, 0xe300, 8) = ptradd((ram, 0xe27e90, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0xe27e90, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7f4c44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7f4c44 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4d30, 1) |  | (ram, 0x7f4d30, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x7f4c48 | (register, 0x4040, 8) = int_sext((ram, 0xe27e98, 4)) | (register, 0x4040, 8) | (ram, 0xe27e98, 4) | inferred |
| 59 | 0x7f4c4c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 60 | 0x7f4c54 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x7f4c54 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4c1c, 1) |  | (ram, 0x7f4c1c, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x7f4c58 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 63 | 0x7f4c58 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 64 | 0x7f4c58 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 65 | 0x7f4c58 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 66 | 0x7f4c58 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 67 | 0x7f4c58 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 68 | 0x7f4c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0xe27e80, 8) | exact |
| 69 | 0x7f4c68 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 70 | 0x7f4c68 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x88, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x88, 4) | inferred |
| 71 | 0x7f4c68 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x88, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x88, 4) | inferred |
| 72 | 0x7f4c68 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x88, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x88, 4) | inferred |
| 73 | 0x7f4c68 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x88, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x88, 4) | inferred |
| 74 | 0x7f4c68 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x88, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x88, 4) | inferred |
| 75 | 0x7f4c68 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x88, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x88, 4) | inferred |
| 76 | 0x7f4c68 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7f4c68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 78 | 0x7f4c74 | (unique, 0x2400, 1) = int_sless((ram, 0xe27e70, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xe27e70, 4), (const, 0x1, 4) | inferred |
| 79 | 0x7f4c74 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4cd8, 1) |  | (ram, 0x7f4cd8, 1), (unique, 0x2400, 1) | inferred |
| 80 | 0x7f4c80 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x7f4c8c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 82 | 0x7f4c8c | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 83 | 0x7f4c8c | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 84 | 0x7f4c8c | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 85 | 0x7f4c8c | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 86 | 0x7f4c8c | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 87 | 0x7f4c8c | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 88 | 0x7f4c90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 89 | 0x7f4c9c | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x14, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x14, 4), (const... | inferred |
| 90 | 0x7f4c9c | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0xb5, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0xb5, 4) | inferred |
| 91 | 0x7f4c9c | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0xb5, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0xb5, 4) | inferred |
| 92 | 0x7f4c9c | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0xb5, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0xb5, 4) | inferred |
| 93 | 0x7f4c9c | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0xb5, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0xb5, 4) | inferred |
| 94 | 0x7f4c9c | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0xb5, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0xb5, 4) | inferred |
| 95 | 0x7f4c9c | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0xb5, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0xb5, 4) | inferred |
| 96 | 0x7f4ca0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 97 | 0x7f4ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4d78, 1) |  | (ram, 0x7f4d78, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x7f4cb0 | (register, 0x4000, 8) = (ram, 0x7f4904, 8)((register, 0x4000, 8), (unique, 0x100000ee, 8), (unique, 0x10000106, 8)) | (register, 0x4000, 8) | (ram, 0x7f4904, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8),... | inferred |
| 99 | 0x7f4cb0 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0xbc, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0xbc, 4) | inferred |
| 100 | 0x7f4cb0 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0xbc, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0xbc, 4) | inferred |
| 101 | 0x7f4cb0 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0xbc, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0xbc, 4) | inferred |
| 102 | 0x7f4cb0 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0xbc, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0xbc, 4) | inferred |
| 103 | 0x7f4cb0 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0xbc, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0xbc, 4) | inferred |
| 104 | 0x7f4cb0 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0xbc, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0xbc, 4) | inferred |
| 105 | 0x7f4cb0 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xe27e80, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xe27e80, 8) | inferred |
| 106 | 0x7f4cb0 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xe27e90, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xe27e90, 8) | inferred |
| 107 | 0x7f4cb8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7f4cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4dbc, 1) |  | (ram, 0x7f4dbc, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x7f4cc4 | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x7f4cc4 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0xc3, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0xc3, 4) | inferred |
| 111 | 0x7f4cc4 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0xc3, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0xc3, 4) | inferred |
| 112 | 0x7f4cc4 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0xc3, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0xc3, 4) | inferred |
| 113 | 0x7f4cc4 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0xc3, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0xc3, 4) | inferred |
| 114 | 0x7f4cc4 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0xc3, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0xc3, 4) | inferred |
| 115 | 0x7f4cc4 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0xc3, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0xc3, 4) | inferred |
| 116 | 0x7f4ccc | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 117 | 0x7f4cd4 | (unique, 0x2400, 1) = int_slessequal((ram, 0xe27e70, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (ram, 0xe27e70, 4), (unique, 0x22f00, 4) | inferred |
| 118 | 0x7f4cd4 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4c8c, 1) |  | (ram, 0x7f4c8c, 1), (unique, 0x2400, 1) | inferred |
| 119 | 0x7f4cd8 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 120 | 0x7f4cd8 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 121 | 0x7f4cd8 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 122 | 0x7f4cd8 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 123 | 0x7f4cd8 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 124 | 0x7f4cd8 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 125 | 0x7f4cdc | (unique, 0x31500, 1) = int_notequal((ram, 0xe27e98, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe27e98, 4), (const, 0x0, 4) | inferred |
| 126 | 0x7f4cdc | if ((unique, 0x31500, 1)) goto (ram, 0x7f4d1c, 1) |  | (ram, 0x7f4d1c, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x7f4cec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe27e98, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe27e98, 4) | inferred |
| 128 | 0x7f4cec | if ((unique, 0x2400, 1)) goto (ram, 0x7f4d18, 1) |  | (ram, 0x7f4d18, 1), (unique, 0x2400, 1) | inferred |
| 129 | 0x7f4cec | (unique, 0x100001e6, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x100001e6, 8) | (ram, 0xe27e90, 8) | inferred |
| 130 | 0x7f4cf0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x7f4cf0 | (unique, 0x100001f6, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x100001f6, 4) | (ram, 0xe27e98, 4) | inferred |
| 132 | 0x7f4cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x7f4cf4 | (register, 0x4000, 8) = phi((unique, 0x100001e6, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100001e6, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x7f4cf4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x7f4cf4 | (register, 0x4048, 4) = phi((unique, 0x100001f6, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x100001f6, 4), (register, 0x4048, 4) | inferred |
| 136 | 0x7f4cf4 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 137 | 0x7f4cf4 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 138 | 0x7f4cf4 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 139 | 0x7f4cf4 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 140 | 0x7f4cf4 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 141 | 0x7f4cf4 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 142 | 0x7f4cf4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 143 | 0x7f4cf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7f4cf8 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4d0c, 1) |  | (ram, 0x7f4d0c, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x7f4cf8 | (unique, 0x100001d6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x7f4cf8 | (unique, 0x100001fa, 4) = copy((register, 0x4048, 4)) | (unique, 0x100001fa, 4) | (register, 0x4048, 4) | inferred |
| 147 | 0x7f4d00 | (ram, 0x3191f0, 8)((register, 0x4040, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4040, 8) | inferred |
| 148 | 0x7f4d00 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0xf7, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0xf7, 4) | inferred |
| 149 | 0x7f4d00 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0xf7, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0xf7, 4) | inferred |
| 150 | 0x7f4d00 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0xf7, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0xf7, 4) | inferred |
| 151 | 0x7f4d00 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0xf7, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0xf7, 4) | inferred |
| 152 | 0x7f4d00 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0xf7, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0xf7, 4) | inferred |
| 153 | 0x7f4d00 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0xf7, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0xf7, 4) | inferred |
| 154 | 0x7f4d08 | (unique, 0x100001de, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x100001de, 8) | (ram, 0xe27e90, 8) | inferred |
| 155 | 0x7f4d08 | (unique, 0x100001fe, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x100001fe, 4) | (ram, 0xe27e98, 4) | inferred |
| 156 | 0x7f4d0c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 157 | 0x7f4d0c | (register, 0x4000, 8) = phi((unique, 0x100001d6, 8), (unique, 0x100001de, 8)) | (register, 0x4000, 8) | (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | inferred |
| 158 | 0x7f4d0c | (register, 0x4048, 4) = phi((unique, 0x100001fa, 4), (unique, 0x100001fe, 4)) | (register, 0x4048, 4) | (unique, 0x100001fa, 4), (unique, 0x100001fe, 4) | inferred |
| 159 | 0x7f4d0c | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 160 | 0x7f4d0c | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 161 | 0x7f4d0c | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 162 | 0x7f4d0c | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 163 | 0x7f4d0c | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 164 | 0x7f4d0c | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 165 | 0x7f4d10 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 166 | 0x7f4d14 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 167 | 0x7f4d14 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4cf4, 1) |  | (ram, 0x7f4cf4, 1), (unique, 0x2400, 1) | inferred |
| 168 | 0x7f4d18 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x7f4d18 | (register, 0x4000, 8) = phi((unique, 0x100001e6, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100001e6, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x7f4d18 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x113, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x113, 4) | inferred |
| 171 | 0x7f4d18 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 172 | 0x7f4d18 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x113, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x113, 4) | inferred |
| 173 | 0x7f4d18 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 174 | 0x7f4d18 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x113, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x113, 4) | inferred |
| 175 | 0x7f4d18 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 176 | 0x7f4d18 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x113, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x113, 4) | inferred |
| 177 | 0x7f4d18 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 178 | 0x7f4d18 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x113, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x113, 4) | inferred |
| 179 | 0x7f4d18 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 180 | 0x7f4d18 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x113, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x113, 4) | inferred |
| 181 | 0x7f4d18 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 182 | 0x7f4d1c | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 183 | 0x7f4d1c | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 184 | 0x7f4d1c | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 185 | 0x7f4d1c | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 186 | 0x7f4d1c | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 187 | 0x7f4d24 | (ram, 0xe27e98, 4) = copy((const, 0x0, 4)) | (ram, 0xe27e98, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x7f4d28 | (ram, 0x31c3b0, 8)((unique, 0x100000f6, 8)) |  | (ram, 0x31c3b0, 8), (unique, 0x100000f6, 8) | inferred |
| 189 | 0x7f4d28 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x120, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x120, 4) | inferred |
| 190 | 0x7f4d28 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x120, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x120, 4) | inferred |
| 191 | 0x7f4d28 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x120, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x120, 4) | inferred |
| 192 | 0x7f4d28 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x120, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x120, 4) | inferred |
| 193 | 0x7f4d28 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x120, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x120, 4) | inferred |
| 194 | 0x7f4d28 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x120, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x120, 4) | inferred |
| 195 | 0x7f4d28 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xe27e80, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xe27e80, 8) | inferred |
| 196 | 0x7f4d2c | branch((ram, 0x7f4e1c, 1)) |  | (ram, 0x7f4e1c, 1) | inferred |
| 197 | 0x7f4d30 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 198 | 0x7f4d30 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 199 | 0x7f4d30 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 200 | 0x7f4d30 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 201 | 0x7f4d30 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 202 | 0x7f4d30 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 203 | 0x7f4d34 | (unique, 0x31500, 1) = int_notequal((ram, 0xe27e98, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe27e98, 4), (const, 0x0, 4) | inferred |
| 204 | 0x7f4d34 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4d70, 1) |  | (ram, 0x7f4d70, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x7f4d40 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe27e98, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe27e98, 4) | inferred |
| 206 | 0x7f4d40 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4d6c, 1) |  | (ram, 0x7f4d6c, 1), (unique, 0x2400, 1) | inferred |
| 207 | 0x7f4d40 | (unique, 0x100001c6, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x100001c6, 8) | (ram, 0xe27e90, 8) | inferred |
| 208 | 0x7f4d44 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 209 | 0x7f4d44 | (unique, 0x10000202, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x10000202, 4) | (ram, 0xe27e98, 4) | inferred |
| 210 | 0x7f4d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 211 | 0x7f4d48 | (register, 0x4000, 8) = phi((unique, 0x100001c6, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100001c6, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x7f4d48 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x7f4d48 | (register, 0x4048, 4) = phi((unique, 0x10000202, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x10000202, 4), (register, 0x4048, 4) | inferred |
| 214 | 0x7f4d48 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 215 | 0x7f4d48 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 216 | 0x7f4d48 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 217 | 0x7f4d48 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 218 | 0x7f4d48 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 219 | 0x7f4d48 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 220 | 0x7f4d48 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 221 | 0x7f4d4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7f4d4c | if ((unique, 0x31600, 1)) goto (ram, 0x7f4d60, 1) |  | (ram, 0x7f4d60, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x7f4d4c | (unique, 0x100001b6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8) | inferred |
| 224 | 0x7f4d4c | (unique, 0x10000206, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000206, 4) | (register, 0x4048, 4) | inferred |
| 225 | 0x7f4d54 | (ram, 0x3191f0, 8)((register, 0x4040, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4040, 8) | inferred |
| 226 | 0x7f4d54 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x1e3, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x1e3, 4) | inferred |
| 227 | 0x7f4d54 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x1e3, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x1e3, 4) | inferred |
| 228 | 0x7f4d54 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x1e3, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x1e3, 4) | inferred |
| 229 | 0x7f4d54 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x1e3, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x1e3, 4) | inferred |
| 230 | 0x7f4d54 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x1e3, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x1e3, 4) | inferred |
| 231 | 0x7f4d54 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x1e3, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x1e3, 4) | inferred |
| 232 | 0x7f4d5c | (unique, 0x100001be, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x100001be, 8) | (ram, 0xe27e90, 8) | inferred |
| 233 | 0x7f4d5c | (unique, 0x1000020a, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x1000020a, 4) | (ram, 0xe27e98, 4) | inferred |
| 234 | 0x7f4d60 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 235 | 0x7f4d60 | (register, 0x4000, 8) = phi((unique, 0x100001b6, 8), (unique, 0x100001be, 8)) | (register, 0x4000, 8) | (unique, 0x100001b6, 8), (unique, 0x100001be, 8) | inferred |
| 236 | 0x7f4d60 | (register, 0x4048, 4) = phi((unique, 0x10000206, 4), (unique, 0x1000020a, 4)) | (register, 0x4048, 4) | (unique, 0x10000206, 4), (unique, 0x1000020a, 4) | inferred |
| 237 | 0x7f4d60 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 238 | 0x7f4d60 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 239 | 0x7f4d60 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 240 | 0x7f4d60 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 241 | 0x7f4d60 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 242 | 0x7f4d60 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 243 | 0x7f4d64 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 244 | 0x7f4d68 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 245 | 0x7f4d68 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4d48, 1) |  | (ram, 0x7f4d48, 1), (unique, 0x2400, 1) | inferred |
| 246 | 0x7f4d6c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x7f4d6c | (register, 0x4000, 8) = phi((unique, 0x100001c6, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100001c6, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x7f4d6c | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x1ff, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x1ff, 4) | inferred |
| 249 | 0x7f4d6c | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 250 | 0x7f4d6c | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x1ff, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x1ff, 4) | inferred |
| 251 | 0x7f4d6c | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 252 | 0x7f4d6c | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x1ff, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x1ff, 4) | inferred |
| 253 | 0x7f4d6c | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 254 | 0x7f4d6c | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x1ff, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x1ff, 4) | inferred |
| 255 | 0x7f4d6c | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 256 | 0x7f4d6c | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x1ff, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x1ff, 4) | inferred |
| 257 | 0x7f4d6c | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 258 | 0x7f4d6c | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x1ff, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x1ff, 4) | inferred |
| 259 | 0x7f4d6c | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 260 | 0x7f4d7c | (unique, 0x31500, 1) = int_equal((ram, 0xe27e98, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe27e98, 4), (const, 0x0, 4) | inferred |
| 261 | 0x7f4d7c | if ((unique, 0x31500, 1)) goto (ram, 0x7f4e00, 1) |  | (ram, 0x7f4e00, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x7f4d8c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe27e98, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe27e98, 4) | inferred |
| 263 | 0x7f4d8c | if ((unique, 0x2400, 1)) goto (ram, 0x7f4dfc, 1) |  | (ram, 0x7f4dfc, 1), (unique, 0x2400, 1) | inferred |
| 264 | 0x7f4d8c | (unique, 0x1000018e, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x1000018e, 8) | (ram, 0xe27e90, 8) | inferred |
| 265 | 0x7f4d90 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 266 | 0x7f4d90 | (unique, 0x1000020e, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x1000020e, 4) | (ram, 0xe27e98, 4) | inferred |
| 267 | 0x7f4d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 268 | 0x7f4d94 | (register, 0x4000, 8) = phi((unique, 0x1000018e, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000018e, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x7f4d94 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 270 | 0x7f4d94 | (register, 0x4048, 4) = phi((unique, 0x1000020e, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x1000020e, 4), (register, 0x4048, 4) | inferred |
| 271 | 0x7f4d94 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 272 | 0x7f4d94 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 273 | 0x7f4d94 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 274 | 0x7f4d94 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 275 | 0x7f4d94 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 276 | 0x7f4d94 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 277 | 0x7f4d94 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 278 | 0x7f4d98 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x7f4d98 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4dac, 1) |  | (ram, 0x7f4dac, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x7f4d98 | (unique, 0x1000019e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8) | inferred |
| 281 | 0x7f4d98 | (unique, 0x10000212, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000212, 4) | (register, 0x4048, 4) | inferred |
| 282 | 0x7f4da0 | (ram, 0x3191f0, 8)((register, 0x4040, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4040, 8) | inferred |
| 283 | 0x7f4da0 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x1aa, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x1aa, 4) | inferred |
| 284 | 0x7f4da0 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x1aa, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x1aa, 4) | inferred |
| 285 | 0x7f4da0 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x1aa, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x1aa, 4) | inferred |
| 286 | 0x7f4da0 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x1aa, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x1aa, 4) | inferred |
| 287 | 0x7f4da0 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x1aa, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x1aa, 4) | inferred |
| 288 | 0x7f4da0 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x1aa, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x1aa, 4) | inferred |
| 289 | 0x7f4da8 | (unique, 0x100001a6, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x100001a6, 8) | (ram, 0xe27e90, 8) | inferred |
| 290 | 0x7f4da8 | (unique, 0x10000216, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x10000216, 4) | (ram, 0xe27e98, 4) | inferred |
| 291 | 0x7f4dac | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 292 | 0x7f4dac | (register, 0x4000, 8) = phi((unique, 0x1000019e, 8), (unique, 0x100001a6, 8)) | (register, 0x4000, 8) | (unique, 0x1000019e, 8), (unique, 0x100001a6, 8) | inferred |
| 293 | 0x7f4dac | (register, 0x4048, 4) = phi((unique, 0x10000212, 4), (unique, 0x10000216, 4)) | (register, 0x4048, 4) | (unique, 0x10000212, 4), (unique, 0x10000216, 4) | inferred |
| 294 | 0x7f4dac | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 295 | 0x7f4dac | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 296 | 0x7f4dac | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 297 | 0x7f4dac | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 298 | 0x7f4dac | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 299 | 0x7f4dac | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 300 | 0x7f4db0 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 301 | 0x7f4db4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 302 | 0x7f4db4 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4d94, 1) |  | (ram, 0x7f4d94, 1), (unique, 0x2400, 1) | inferred |
| 303 | 0x7f4dc0 | (unique, 0x31500, 1) = int_equal((ram, 0xe27e98, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe27e98, 4), (const, 0x0, 4) | inferred |
| 304 | 0x7f4dc0 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4e00, 1) |  | (ram, 0x7f4e00, 1), (unique, 0x31500, 1) | inferred |
| 305 | 0x7f4dd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe27e98, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe27e98, 4) | inferred |
| 306 | 0x7f4dd0 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4dfc, 1) |  | (ram, 0x7f4dfc, 1), (unique, 0x2400, 1) | inferred |
| 307 | 0x7f4dd0 | (unique, 0x1000017e, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x1000017e, 8) | (ram, 0xe27e90, 8) | inferred |
| 308 | 0x7f4dd4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 309 | 0x7f4dd4 | (unique, 0x1000021a, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x1000021a, 4) | (ram, 0xe27e98, 4) | inferred |
| 310 | 0x7f4dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 311 | 0x7f4dd8 | (register, 0x4000, 8) = phi((unique, 0x1000017e, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000017e, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x7f4dd8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 313 | 0x7f4dd8 | (register, 0x4048, 4) = phi((unique, 0x1000021a, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x1000021a, 4), (register, 0x4048, 4) | inferred |
| 314 | 0x7f4dd8 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 315 | 0x7f4dd8 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 316 | 0x7f4dd8 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 317 | 0x7f4dd8 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 318 | 0x7f4dd8 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 319 | 0x7f4dd8 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 320 | 0x7f4dd8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 321 | 0x7f4ddc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 322 | 0x7f4ddc | if ((unique, 0x31600, 1)) goto (ram, 0x7f4df0, 1) |  | (ram, 0x7f4df0, 1), (unique, 0x31600, 1) | inferred |
| 323 | 0x7f4ddc | (unique, 0x1000016e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8) | inferred |
| 324 | 0x7f4ddc | (unique, 0x1000021e, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000021e, 4) | (register, 0x4048, 4) | inferred |
| 325 | 0x7f4de4 | (ram, 0x3191f0, 8)((register, 0x4040, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4040, 8) | inferred |
| 326 | 0x7f4de4 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x15e, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x15e, 4) | inferred |
| 327 | 0x7f4de4 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x15e, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x15e, 4) | inferred |
| 328 | 0x7f4de4 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x15e, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x15e, 4) | inferred |
| 329 | 0x7f4de4 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x15e, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x15e, 4) | inferred |
| 330 | 0x7f4de4 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x15e, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x15e, 4) | inferred |
| 331 | 0x7f4de4 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x15e, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x15e, 4) | inferred |
| 332 | 0x7f4dec | (unique, 0x10000176, 8) = copy((ram, 0xe27e90, 8)) | (unique, 0x10000176, 8) | (ram, 0xe27e90, 8) | inferred |
| 333 | 0x7f4dec | (unique, 0x10000222, 4) = copy((ram, 0xe27e98, 4)) | (unique, 0x10000222, 4) | (ram, 0xe27e98, 4) | inferred |
| 334 | 0x7f4df0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 335 | 0x7f4df0 | (register, 0x4000, 8) = phi((unique, 0x1000016e, 8), (unique, 0x10000176, 8)) | (register, 0x4000, 8) | (unique, 0x1000016e, 8), (unique, 0x10000176, 8) | inferred |
| 336 | 0x7f4df0 | (register, 0x4048, 4) = phi((unique, 0x1000021e, 4), (unique, 0x10000222, 4)) | (register, 0x4048, 4) | (unique, 0x1000021e, 4), (unique, 0x10000222, 4) | inferred |
| 337 | 0x7f4df0 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 338 | 0x7f4df0 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 339 | 0x7f4df0 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 340 | 0x7f4df0 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 341 | 0x7f4df0 | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 342 | 0x7f4df0 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 343 | 0x7f4df4 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 344 | 0x7f4df8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 345 | 0x7f4df8 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4dd8, 1) |  | (ram, 0x7f4dd8, 1), (unique, 0x2400, 1) | inferred |
| 346 | 0x7f4df8 | (unique, 0x10000186, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8) | inferred |
| 347 | 0x7f4dfc | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 348 | 0x7f4dfc | (register, 0x4000, 8) = phi((unique, 0x1000017e, 8), (unique, 0x10000186, 8), (unique, 0x1000018e, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000017e, 8), (unique, 0x10000186, 8), (unique, 0x100001... | inferred |
| 349 | 0x7f4dfc | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x17a, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x17a, 4) | inferred |
| 350 | 0x7f4dfc | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0... | inferred |
| 351 | 0x7f4dfc | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x17a, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x17a, 4) | inferred |
| 352 | 0x7f4dfc | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0... | inferred |
| 353 | 0x7f4dfc | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x17a, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x17a, 4) | inferred |
| 354 | 0x7f4dfc | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0... | inferred |
| 355 | 0x7f4dfc | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x17a, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x17a, 4) | inferred |
| 356 | 0x7f4dfc | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0... | inferred |
| 357 | 0x7f4dfc | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x17a, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x17a, 4) | inferred |
| 358 | 0x7f4dfc | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0... | inferred |
| 359 | 0x7f4dfc | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x17a, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x17a, 4) | inferred |
| 360 | 0x7f4dfc | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0... | inferred |
| 361 | 0x7f4e04 | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0... | inferred |
| 362 | 0x7f4e04 | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0... | inferred |
| 363 | 0x7f4e04 | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0... | inferred |
| 364 | 0x7f4e04 | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0... | inferred |
| 365 | 0x7f4e04 | (ram, 0xe27e98, 4) = copy((const, 0x0, 4)) | (ram, 0xe27e98, 4) | (const, 0x0, 4) | inferred |
| 366 | 0x7f4e04 | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0... | inferred |
| 367 | 0x7f4e0c | (ram, 0x31c3b0, 8)((unique, 0x100000fe, 8)) |  | (ram, 0x31c3b0, 8), (unique, 0x100000fe, 8) | inferred |
| 368 | 0x7f4e0c | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x187, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x187, 4) | inferred |
| 369 | 0x7f4e0c | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x187, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x187, 4) | inferred |
| 370 | 0x7f4e0c | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x187, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x187, 4) | inferred |
| 371 | 0x7f4e0c | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x187, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x187, 4) | inferred |
| 372 | 0x7f4e0c | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x187, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x187, 4) | inferred |
| 373 | 0x7f4e0c | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x187, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x187, 4) | inferred |
| 374 | 0x7f4e0c | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xe27e80, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xe27e80, 8) | inferred |
| 375 | 0x7f4e14 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x7f4e14 | (ram, 0x98f5f0, 4) = indirect((ram, 0x98f5f0, 4), (const, 0x18a, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (const, 0x18a, 4) | inferred |
| 377 | 0x7f4e14 | (ram, 0xe27e70, 4) = indirect((ram, 0xe27e70, 4), (const, 0x18a, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (const, 0x18a, 4) | inferred |
| 378 | 0x7f4e14 | (ram, 0xe27e80, 8) = indirect((ram, 0xe27e80, 8), (const, 0x18a, 4)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (const, 0x18a, 4) | inferred |
| 379 | 0x7f4e14 | (ram, 0xe27e90, 8) = indirect((ram, 0xe27e90, 8), (const, 0x18a, 4)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (const, 0x18a, 4) | inferred |
| 380 | 0x7f4e14 | (ram, 0xe27e98, 4) = indirect((ram, 0xe27e98, 4), (const, 0x18a, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (const, 0x18a, 4) | inferred |
| 381 | 0x7f4e14 | (ram, 0xe27ea0, 4) = indirect((ram, 0xe27ea0, 4), (const, 0x18a, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (const, 0x18a, 4) | inferred |
| 382 | 0x7f4e18 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 383 | 0x7f4e1c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 384 | 0x7f4e1c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 385 | 0x7f4e1c | (ram, 0x98f5f0, 4) = phi((ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4), (ram, 0x98f5f0, 4) | inferred |
| 386 | 0x7f4e1c | (ram, 0xe27e70, 4) = phi((ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4), (ram, 0xe27e70, 4), (ram, 0xe27e70, 4) | inferred |
| 387 | 0x7f4e1c | (ram, 0xe27e80, 8) = phi((ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8), (ram, 0xe27e80, 8), (ram, 0xe27e80, 8) | inferred |
| 388 | 0x7f4e1c | (ram, 0xe27e90, 8) = phi((ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8), (ram, 0xe27e90, 8), (ram, 0xe27e90, 8) | inferred |
| 389 | 0x7f4e1c | (ram, 0xe27e98, 4) = phi((ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4), (ram, 0xe27e98, 4), (ram, 0xe27e98, 4) | inferred |
| 390 | 0x7f4e1c | (ram, 0xe27ea0, 4) = phi((ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4), (ram, 0xe27ea0, 4) | inferred |
| 391 | 0x7f4e34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 392 | 0x7f4e34 | (ram, 0x98f5f0, 4) = copy((ram, 0x98f5f0, 4)) | (ram, 0x98f5f0, 4) | (ram, 0x98f5f0, 4) | inferred |
| 393 | 0x7f4e34 | (ram, 0xe27e70, 4) = copy((ram, 0xe27e70, 4)) | (ram, 0xe27e70, 4) | (ram, 0xe27e70, 4) | inferred |
| 394 | 0x7f4e34 | (ram, 0xe27e80, 8) = copy((ram, 0xe27e80, 8)) | (ram, 0xe27e80, 8) | (ram, 0xe27e80, 8) | inferred |
| 395 | 0x7f4e34 | (ram, 0xe27e90, 8) = copy((ram, 0xe27e90, 8)) | (ram, 0xe27e90, 8) | (ram, 0xe27e90, 8) | inferred |
| 396 | 0x7f4e34 | (ram, 0xe27e98, 4) = copy((ram, 0xe27e98, 4)) | (ram, 0xe27e98, 4) | (ram, 0xe27e98, 4) | inferred |
| 397 | 0x7f4e34 | (ram, 0xe27ea0, 4) = copy((ram, 0xe27ea0, 4)) | (ram, 0xe27ea0, 4) | (ram, 0xe27ea0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4bbc\n0x7f4be0"]
    BB1["Block 1\n0x7f4be4\n0x7f4c14"]
    BB2["Block 2\n0x7f4c1c\n0x7f4c30"]
    BB3["Block 3\n0x7f4c34\n0x7f4c44"]
    BB4["Block 4\n0x7f4d30\n0x7f4d34"]
    BB5["Block 5\n0x7f4d38\n0x7f4d40"]
    BB6["Block 6\n0x7f4d44\n0x7f4d44"]
    BB7["Block 7\n0x7f4d48\n0x7f4d4c"]
    BB8["Block 8\n0x7f4d50\n0x7f4d5c"]
    BB9["Block 9\n0x7f4d60\n0x7f4d68"]
    BB10["Block 10\n0x7f4d6c\n0x7f4d6c"]
    BB11["Block 11\n0x7f4c48\n0x7f4c54"]
    BB12["Block 12\n0x7f4c58\n0x7f4c74"]
    BB13["Block 13\n0x7f4c78\n0x7f4c88"]
    BB14["Block 14\n0x7f4c8c\n0x7f4ca0"]
    BB15["Block 15\n0x7f4d78\n0x7f4d7c"]
    BB16["Block 16\n0x7f4d80\n0x7f4d8c"]
    BB17["Block 17\n0x7f4d90\n0x7f4d90"]
    BB18["Block 18\n0x7f4d94\n0x7f4d98"]
    BB19["Block 19\n0x7f4d9c\n0x7f4da8"]
    BB20["Block 20\n0x7f4dac\n0x7f4db4"]
    BB21["Block 21\n0x7f4ca4\n0x7f4cb8"]
    BB22["Block 22\n0x7f4dbc\n0x7f4dc0"]
    BB23["Block 23\n0x7f4dc4\n0x7f4dd0"]
    BB24["Block 24\n0x7f4dd4\n0x7f4dd4"]
    BB25["Block 25\n0x7f4dd8\n0x7f4ddc"]
    BB26["Block 26\n0x7f4de0\n0x7f4dec"]
    BB27["Block 27\n0x7f4df0\n0x7f4df8"]
    BB28["Block 28\n0x7f4dfc\n0x7f4dfc"]
    BB29["Block 29\n0x7f4e04\n0x7f4e18"]
    BB30["Block 30\n0x7f4cbc\n0x7f4cd4"]
    BB31["Block 31\n0x7f4cd8\n0x7f4cdc"]
    BB32["Block 32\n0x7f4ce0\n0x7f4cec"]
    BB33["Block 33\n0x7f4cf0\n0x7f4cf0"]
    BB34["Block 34\n0x7f4cf4\n0x7f4cf8"]
    BB35["Block 35\n0x7f4cfc\n0x7f4d08"]
    BB36["Block 36\n0x7f4d0c\n0x7f4d14"]
    BB37["Block 37\n0x7f4d18\n0x7f4d18"]
    BB38["Block 38\n0x7f4d1c\n0x7f4d2c"]
    BB39["Block 39\n0x7f4e1c\n0x7f4e34"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB29
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB31
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB29
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB39
    BB30 -->|"branch false"| BB14
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB34
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4bbc | 0x7f4be0 | 0 | 2 |
| 1 | 0x7f4be4 | 0x7f4c14 | 1 | 2 |
| 2 | 0x7f4c1c | 0x7f4c30 | 2 | 2 |
| 3 | 0x7f4c34 | 0x7f4c44 | 1 | 2 |
| 4 | 0x7f4d30 | 0x7f4d34 | 2 | 2 |
| 5 | 0x7f4d38 | 0x7f4d40 | 1 | 2 |
| 6 | 0x7f4d44 | 0x7f4d44 | 1 | 1 |
| 7 | 0x7f4d48 | 0x7f4d4c | 2 | 2 |
| 8 | 0x7f4d50 | 0x7f4d5c | 1 | 1 |
| 9 | 0x7f4d60 | 0x7f4d68 | 2 | 2 |
| 10 | 0x7f4d6c | 0x7f4d6c | 2 | 1 |
| 11 | 0x7f4c48 | 0x7f4c54 | 1 | 2 |
| 12 | 0x7f4c58 | 0x7f4c74 | 2 | 2 |
| 13 | 0x7f4c78 | 0x7f4c88 | 1 | 1 |
| 14 | 0x7f4c8c | 0x7f4ca0 | 2 | 2 |
| 15 | 0x7f4d78 | 0x7f4d7c | 1 | 2 |
| 16 | 0x7f4d80 | 0x7f4d8c | 1 | 2 |
| 17 | 0x7f4d90 | 0x7f4d90 | 1 | 1 |
| 18 | 0x7f4d94 | 0x7f4d98 | 2 | 2 |
| 19 | 0x7f4d9c | 0x7f4da8 | 1 | 1 |
| 20 | 0x7f4dac | 0x7f4db4 | 2 | 2 |
| 21 | 0x7f4ca4 | 0x7f4cb8 | 1 | 2 |
| 22 | 0x7f4dbc | 0x7f4dc0 | 1 | 2 |
| 23 | 0x7f4dc4 | 0x7f4dd0 | 1 | 2 |
| 24 | 0x7f4dd4 | 0x7f4dd4 | 1 | 1 |
| 25 | 0x7f4dd8 | 0x7f4ddc | 2 | 2 |
| 26 | 0x7f4de0 | 0x7f4dec | 1 | 1 |
| 27 | 0x7f4df0 | 0x7f4df8 | 2 | 2 |
| 28 | 0x7f4dfc | 0x7f4dfc | 4 | 1 |
| 29 | 0x7f4e04 | 0x7f4e18 | 5 | 1 |
| 30 | 0x7f4cbc | 0x7f4cd4 | 1 | 2 |
| 31 | 0x7f4cd8 | 0x7f4cdc | 2 | 2 |
| 32 | 0x7f4ce0 | 0x7f4cec | 1 | 2 |
| 33 | 0x7f4cf0 | 0x7f4cf0 | 1 | 1 |
| 34 | 0x7f4cf4 | 0x7f4cf8 | 2 | 2 |
| 35 | 0x7f4cfc | 0x7f4d08 | 1 | 1 |
| 36 | 0x7f4d0c | 0x7f4d14 | 2 | 2 |
| 37 | 0x7f4d18 | 0x7f4d18 | 2 | 1 |
| 38 | 0x7f4d1c | 0x7f4d2c | 2 | 1 |
| 39 | 0x7f4e1c | 0x7f4e34 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4bbc\n0x7f4be3"]
    BB1["Block 1\n0x7f4be4\n0x7f4c17"]
    BB2["Block 2\n0x7f4c18\n0x7f4c1b"]
    BB3["Block 3\n0x7f4c1c\n0x7f4c33"]
    BB4["Block 4\n0x7f4c34\n0x7f4c47"]
    BB5["Block 5\n0x7f4c48\n0x7f4c57"]
    BB6["Block 6\n0x7f4c58\n0x7f4c77"]
    BB7["Block 7\n0x7f4c78\n0x7f4c8b"]
    BB8["Block 8\n0x7f4c8c\n0x7f4ca3"]
    BB9["Block 9\n0x7f4ca4\n0x7f4cbb"]
    BB10["Block 10\n0x7f4cbc\n0x7f4cd7"]
    BB11["Block 11\n0x7f4cd8\n0x7f4cdf"]
    BB12["Block 12\n0x7f4ce0\n0x7f4cef"]
    BB13["Block 13\n0x7f4cf0\n0x7f4cf3"]
    BB14["Block 14\n0x7f4cf4\n0x7f4cfb"]
    BB15["Block 15\n0x7f4cfc\n0x7f4d0b"]
    BB16["Block 16\n0x7f4d0c\n0x7f4d17"]
    BB17["Block 17\n0x7f4d18\n0x7f4d1b"]
    BB18["Block 18\n0x7f4d1c\n0x7f4d2f"]
    BB19["Block 19\n0x7f4d30\n0x7f4d37"]
    BB20["Block 20\n0x7f4d38\n0x7f4d43"]
    BB21["Block 21\n0x7f4d44\n0x7f4d47"]
    BB22["Block 22\n0x7f4d48\n0x7f4d4f"]
    BB23["Block 23\n0x7f4d50\n0x7f4d5f"]
    BB24["Block 24\n0x7f4d60\n0x7f4d6b"]
    BB25["Block 25\n0x7f4d6c\n0x7f4d6f"]
    BB26["Block 26\n0x7f4d70\n0x7f4d77"]
    BB27["Block 27\n0x7f4d78\n0x7f4d7f"]
    BB28["Block 28\n0x7f4d80\n0x7f4d8f"]
    BB29["Block 29\n0x7f4d90\n0x7f4d93"]
    BB30["Block 30\n0x7f4d94\n0x7f4d9b"]
    BB31["Block 31\n0x7f4d9c\n0x7f4dab"]
    BB32["Block 32\n0x7f4dac\n0x7f4db7"]
    BB33["Block 33\n0x7f4db8\n0x7f4dbb"]
    BB34["Block 34\n0x7f4dbc\n0x7f4dc3"]
    BB35["Block 35\n0x7f4dc4\n0x7f4dd3"]
    BB36["Block 36\n0x7f4dd4\n0x7f4dd7"]
    BB37["Block 37\n0x7f4dd8\n0x7f4ddf"]
    BB38["Block 38\n0x7f4de0\n0x7f4def"]
    BB39["Block 39\n0x7f4df0\n0x7f4dfb"]
    BB40["Block 40\n0x7f4dfc\n0x7f4dff"]
    BB41["Block 41\n0x7f4e00\n0x7f4e03"]
    BB42["Block 42\n0x7f4e04\n0x7f4e1b"]
    BB43["Block 43\n0x7f4e1c\n0x7f4e37"]
    BB0 -->|"CONDITIONAL JUMP"| BB43
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB34
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB43
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB42
    BB27 -->|"CONDITIONAL JUMP"| BB41
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB40
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB37
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4bbc | 0x7f4be3 | 10 |
| 1 | 0x7f4be4 | 0x7f4c17 | 13 |
| 2 | 0x7f4c18 | 0x7f4c1b | 1 |
| 3 | 0x7f4c1c | 0x7f4c33 | 6 |
| 4 | 0x7f4c34 | 0x7f4c47 | 5 |
| 5 | 0x7f4c48 | 0x7f4c57 | 4 |
| 6 | 0x7f4c58 | 0x7f4c77 | 8 |
| 7 | 0x7f4c78 | 0x7f4c8b | 5 |
| 8 | 0x7f4c8c | 0x7f4ca3 | 6 |
| 9 | 0x7f4ca4 | 0x7f4cbb | 6 |
| 10 | 0x7f4cbc | 0x7f4cd7 | 7 |
| 11 | 0x7f4cd8 | 0x7f4cdf | 2 |
| 12 | 0x7f4ce0 | 0x7f4cef | 4 |
| 13 | 0x7f4cf0 | 0x7f4cf3 | 1 |
| 14 | 0x7f4cf4 | 0x7f4cfb | 2 |
| 15 | 0x7f4cfc | 0x7f4d0b | 4 |
| 16 | 0x7f4d0c | 0x7f4d17 | 3 |
| 17 | 0x7f4d18 | 0x7f4d1b | 1 |
| 18 | 0x7f4d1c | 0x7f4d2f | 5 |
| 19 | 0x7f4d30 | 0x7f4d37 | 2 |
| 20 | 0x7f4d38 | 0x7f4d43 | 3 |
| 21 | 0x7f4d44 | 0x7f4d47 | 1 |
| 22 | 0x7f4d48 | 0x7f4d4f | 2 |
| 23 | 0x7f4d50 | 0x7f4d5f | 4 |
| 24 | 0x7f4d60 | 0x7f4d6b | 3 |
| 25 | 0x7f4d6c | 0x7f4d6f | 1 |
| 26 | 0x7f4d70 | 0x7f4d77 | 2 |
| 27 | 0x7f4d78 | 0x7f4d7f | 2 |
| 28 | 0x7f4d80 | 0x7f4d8f | 4 |
| 29 | 0x7f4d90 | 0x7f4d93 | 1 |
| 30 | 0x7f4d94 | 0x7f4d9b | 2 |
| 31 | 0x7f4d9c | 0x7f4dab | 4 |
| 32 | 0x7f4dac | 0x7f4db7 | 3 |
| 33 | 0x7f4db8 | 0x7f4dbb | 1 |
| 34 | 0x7f4dbc | 0x7f4dc3 | 2 |
| 35 | 0x7f4dc4 | 0x7f4dd3 | 4 |
| 36 | 0x7f4dd4 | 0x7f4dd7 | 1 |
| 37 | 0x7f4dd8 | 0x7f4ddf | 2 |
| 38 | 0x7f4de0 | 0x7f4def | 4 |
| 39 | 0x7f4df0 | 0x7f4dfb | 3 |
| 40 | 0x7f4dfc | 0x7f4dff | 1 |
| 41 | 0x7f4e00 | 0x7f4e03 | 1 |
| 42 | 0x7f4e04 | 0x7f4e1b | 6 |
| 43 | 0x7f4e1c | 0x7f4e37 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 3 | 11 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 14 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 14 | 28 |
| 1 | 29 |
| 21 | 30 |
| 12 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 32 | 37 |
| 31 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31df50, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x326970, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x7f4904, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x31c3b0, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| call_arg | callee: (ram, 0x3191f0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x31c3b0, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpGtaStreamRead2["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> RpClumpGtaStreamRead2
    RpClumpCreate_callee["RpClumpCreate"]
    RpClumpGtaStreamRead2 -->|"call"| RpClumpCreate_callee
    RwStreamSkip_callee["RwStreamSkip"]
    RpClumpGtaStreamRead2 -->|"call"| RwStreamSkip_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead2 -->|"call"| RwStreamFindChunk_callee
    RpGeometryStreamRead_callee["RpGeometryStreamRead"]
    RpClumpGtaStreamRead2 -->|"call"| RpGeometryStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead2 -->|"call"| RwStreamFindChunk_callee
    ClumpAtomicGtaStreamRead_callee["ClumpAtomicGtaStreamRead"]
    RpClumpGtaStreamRead2 -->|"call"| ClumpAtomicGtaStreamRead_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    RpClumpGtaStreamRead2 -->|"call"| RpClumpAddAtomic_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpGtaStreamRead2 -->|"call"| RpGeometryDestroy_callee
    Free_callee["Free"]
    RpClumpGtaStreamRead2 -->|"call"| Free_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpGtaStreamRead2 -->|"call"| _rwFrameListDeinitialize_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpGtaStreamRead2 -->|"call"| RpGeometryDestroy_callee
    Free_callee["Free"]
    RpClumpGtaStreamRead2 -->|"call"| Free_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpGtaStreamRead2 -->|"call"| RpGeometryDestroy_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpGtaStreamRead2 -->|"call"| RpGeometryDestroy_callee
    Free_callee["Free"]
    RpClumpGtaStreamRead2 -->|"call"| Free_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpGtaStreamRead2 -->|"call"| _rwFrameListDeinitialize_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    RpClumpGtaStreamRead2 -->|"call"| RpClumpDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpGtaStreamRead2` | `—` | `0x32c020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpCreate` | `—` | `0x31df50` | `0x7f4bd8` | No | Yes | RpClumpCreate |
| `RwStreamSkip` | `—` | `0x325310` | `0x7f4bf8` | No | Yes | RwStreamSkip |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4c2c` | No | Yes | RwStreamFindChunk |
| `RpGeometryStreamRead` | `—` | `0x326970` | `0x7f4c38` | No | Yes | RpGeometryStreamRead |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4c9c` | No | Yes | RwStreamFindChunk |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` | `0x7f4cb0` | No | No |  |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x7f4cc4` | No | Yes | RpClumpAddAtomic |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7f4d00` | No | Yes | RpGeometryDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x7f4d18` | No | Yes | Free |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x7f4d28` | No | Yes | _rwFrameListDeinitialize |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7f4d54` | No | Yes | RpGeometryDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x7f4d6c` | No | Yes | Free |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7f4da0` | No | Yes | RpGeometryDestroy |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7f4de4` | No | Yes | RpGeometryDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x7f4dfc` | No | Yes | Free |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x7f4e0c` | No | Yes | _rwFrameListDeinitialize |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x7f4e14` | No | Yes | RpClumpDestroy |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `gFrameList` | `0xe27e80` | .bss | 68 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470c0` | — | — | DATA | No | Yes |
| `0x32c02c` | RpClumpGtaStreamRead2 | — | COMPUTED_CALL | Yes | Yes |
| `0x887140` | — | — | INDIRECTION | No | Yes |
| `0x90db30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpClumpGtaStreamRead2 | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |
