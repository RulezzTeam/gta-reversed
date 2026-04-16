# Function: `RpClumpGtaStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4650` |
| **Signature** | `RpClump * RpClumpGtaStreamRead(RwStream * pStream)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 173 |
| **Body Range** | `0x7f4650` .. `0x7f4903` |

## Function Metadata

**Comment:**

ClumpLoad.cpp:302
DWARF DIE: 12c808a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4650
 * Signature: RpClump * RpClumpGtaStreamRead(RwStream * pStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RpClumpCreate @ 0x31df50 | (global)
 * CALLEE: _rwFrameListStreamRead @ 0x32c430 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: RpGeometryStreamRead @ 0x326970 | (global)
 * CALLEE: ClumpAtomicGtaStreamRead @ 0x7f4904 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: _rwFrameListDeinitialize @ 0x31c3b0 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * TYPE: /DWARF/baclump.cpp/rpGeometryList
pack()
Structure rpGeometryList {
   0   RpGeometry * *   8   geom | /DWARF/baclump.cpp/rpGeometryList
pack()
Structure rpGeometryList {
   0   RpGeometry * *   8   geometries   ""
   8   RwInt32   4   numGeoms   ""
}
Length: 16 Alignment: 8
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: int[3] | int[3
 * TYPE: /DWARF/babinfrm.h/rwFrameList
pack()
Structure rwFrameList {
   0   RwFrame * *   8   frames   ""
   | /DWARF/babinfrm.h/rwFrameList
pack()
Structure rwFrameList {
   0   RwFrame * *   8   frames   ""
   8   RwInt32   4   numFrames   ""
}
Length: 16 Alignment: 8
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpClump * | RpClump
 * TYPE: rpGeometryList * | rpGeometryList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* ClumpLoad.cpp:302
   DWARF DIE: 12c808a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpGtaStreamRead(RwStream *pStream)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RpClump *clump;
  rwFrameList *prVar3;
  RpGeometry *pRVar4;
  RpAtomic *atomic;
  RpGeometry **ppRVar5;
  rpGeometryList *prVar6;
  RwInt32 RVar7;
  int iVar8;
  long lVar9;
  RwUInt32 RStack_6c;
  rpGeometryList local_68;
  rwFrameList local_58;
  int local_48 [3];
  RwUInt32 RStack_3c;
  RwUInt32 RStack_38;
  RwUInt32 RStack_34;
  RwUInt32 RStack_28;
  int local_24;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwBool status@[???] */
  RVar1 = RwStreamFindChunk(pStream,1,&RStack_38,&RStack_3c);
  if (RVar1 == 0) {
    return (RpClump *)0x0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RwUInt32 chunkversion@[???]
                       Unresolved local var: rwFrameList fl@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: rpGeometryList gl@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpClumpChunkInfo cl@[???] */
  RVar2 = RwStreamRead(pStream,local_48,0xc);
  if (RVar2 != 0xc) {
    return (RpClump *)0x0;
  }
  clump = RpClumpCreate();
  if (clump == (RpClump *)0x0) {
    return (RpClump *)0x0;
  }
  RVar1 = RwStreamFindChunk(pStream,0xe,(RwUInt32 *)0x0,&RStack_6c);
  if (RVar1 == 0) {
    return (RpClump *)0x0;
  }
  prVar3 = _rwFrameListStreamRead(pStream,&local_58);
  if (prVar3 == (rwFrameList *)0x0) goto LAB_007f48d0;
  RVar1 = RwStreamFindChunk(pStream,0x1a,(RwUInt32 *)0x0,&RStack_6c);
  if (RVar1 != 0) {
                    /* Begin: inline rpGeometryList * GeometryListStreamRead(RwStream * pStream,
                       rpGeometryList * geomList)
                       Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwInt32 gl@[???]
                       Unresolved local var: RwInt32 i@[???] */
    RVar1 = RwStreamFindChunk(pStream,1,&RStack_28,&RStack_34);
    if ((RVar1 == 0) || (RVar2 = RwStreamRead(pStream,&local_24,4), RVar2 != 4)) {
LAB_007f4784:
      prVar6 = (rpGeometryList *)0x0;
LAB_007f4788:
      if (prVar6 == (rpGeometryList *)0x0) goto LAB_007f48c8;
    }
    else {
      local_68.numGeoms = local_24;
      if (0 < local_24) {
        local_68.geometries = CMemoryMgr::Malloc((long)local_24 << 3);
        if (local_68.geometries == (RpGeometry **)0x0) goto LAB_007f4784;
        if (local_24 < 1) goto LAB_007f48f8;
        lVar9 = 0;
        do {
          RVar1 = RwStreamFindChunk(pStream,0xf,(RwUInt32 *)0x0,&RStack_34);
          if (RVar1 == 0) goto LAB_007f4784;
          pRVar4 = RpGeometryStreamRead(pStream);
          local_68.geometries[lVar9] = pRVar4;
          if (pRVar4 == (RpGeometry *)0x0) goto LAB_007f4784;
          lVar9 = lVar9 + 1;
          prVar6 = &local_68;
        } while (lVar9 < local_24);
        goto LAB_007f4788;
      }
      local_68.geometries = (RpGeometry **)0x0;
LAB_007f48f8:
      if (&stack0x00000000 == (undefined1 *)0x68) goto LAB_007f48c8;
    }
    (clump->object).parent = *local_58.frames;
    if (local_48[0] < 1) {
LAB_007f47f4:
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
      if (local_68.numGeoms != 0) {
                    /* Begin: lexical_block_0_3_0
                       Unresolved local var: RwInt32 i@[???] */
        ppRVar5 = local_68.geometries;
        if (0 < local_68.numGeoms) {
          lVar9 = 0;
          RVar7 = local_68.numGeoms;
          do {
            if (ppRVar5[lVar9] != (RpGeometry *)0x0) {
              RpGeometryDestroy(ppRVar5[lVar9]);
              ppRVar5 = local_68.geometries;
              RVar7 = local_68.numGeoms;
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 < RVar7);
        }
        CMemoryMgr::Free(ppRVar5);
      }
      local_68.numGeoms = 0;
      _rwFrameListDeinitialize(&local_58);
      return clump;
    }
    iVar8 = 0;
    while( true ) {
      RVar1 = RwStreamFindChunk(pStream,0x14,(RwUInt32 *)0x0,&RStack_3c);
      if (RVar1 == 0) {
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
        if (local_68.numGeoms == 0) goto LAB_007f48c4;
                    /* Begin: lexical_block_0_2_0 - Disjoint
                       Unresolved local var: RwInt32 i@[???] */
        ppRVar5 = local_68.geometries;
        if (0 < local_68.numGeoms) {
          lVar9 = 0;
          RVar7 = local_68.numGeoms;
          do {
            if (ppRVar5[lVar9] != (RpGeometry *)0x0) {
              RpGeometryDestroy(ppRVar5[lVar9]);
              ppRVar5 = local_68.geometries;
              RVar7 = local_68.numGeoms;
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 < RVar7);
        }
        goto LAB_007f48c0;
      }
      atomic = ClumpAtomicGtaStreamRead(pStream,&local_58,&local_68);
      if (atomic == (RpAtomic *)0x0) break;
      RpClumpAddAtomic(clump,atomic);
      iVar8 = iVar8 + 1;
      if (local_48[0] <= iVar8) goto LAB_007f47f4;
    }
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
    if (local_68.numGeoms == 0) goto LAB_007f48c4;
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: RwInt32 i@[???] */
    ppRVar5 = local_68.geometries;
    if (0 < local_68.numGeoms) {
      lVar9 = 0;
      RVar7 = local_68.numGeoms;
      do {
        if (ppRVar5[lVar9] != (RpGeometry *)0x0) {
          RpGeometryDestroy(ppRVar5[lVar9]);
          ppRVar5 = local_68.geometries;
          RVar7 = local_68.numGeoms;
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 < RVar7);
    }
LAB_007f48c0:
    CMemoryMgr::Free(ppRVar5);
LAB_007f48c4:
    local_68.numGeoms = 0;
  }
LAB_007f48c8:
  _rwFrameListDeinitialize(&local_58);
LAB_007f48d0:
  RpClumpDestroy(clump);
  return (RpClump *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4668` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f466c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f4674` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 3 | `0x7f4674` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f4674` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f4674` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f4674` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f4674` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f4678` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x7f4678` | **CBRANCH** | `` | `(ram, 0x7f48d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f467c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f4688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 12 | `0x7f4688` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f4688` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f4688` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f4688` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f4688` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f468c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 18 | `0x7f4690` | **CBRANCH** | `` | `(ram, 0x7f48d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f4694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31df50, 8)` | Direct function call |
| 20 | `0x7f4694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f4694` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f4694` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f4694` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f4694` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f469c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x7f469c` | **CBRANCH** | `` | `(ram, 0x7f48dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7f46a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f46b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xe, 4), (const, 0...` | Direct function call |
| 29 | `0x7f46b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f46b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f46b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f46b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7f46b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f46b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x7f46b4` | **CBRANCH** | `` | `(ram, 0x7f48d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7f46b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7f46c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c430, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x7f46c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f46c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f46c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f46c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f46c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f46c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x7f46c4` | **CBRANCH** | `` | `(ram, 0x7f48d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7f46cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7f46d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1a, 4), (const, ...` | Direct function call |
| 47 | `0x7f46d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f46d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f46d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f46d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f46d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f46dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x7f46dc` | **CBRANCH** | `` | `(ram, 0x7f48c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7f46e4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f46e8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f46f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 57 | `0x7f46f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f46f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f46f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f46f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f46f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f46f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x7f46f4` | **CBRANCH** | `` | `(ram, 0x7f4784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7f46f8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7f4704` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 66 | `0x7f4704` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f4704` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f4704` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f4704` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f4704` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7f4708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 72 | `0x7f470c` | **CBRANCH** | `` | `(ram, 0x7f4784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7f4710` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x7f4718` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 75 | `0x7f471c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffdc, 4)` | Signed integer less-than (<) |
| 76 | `0x7f471c` | **CBRANCH** | `` | `(ram, 0x7f48f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7f4720` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 78 | `0x7f4724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x7f4724` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7f4724` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7f4724` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f4724` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f472c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x7f472c` | **CBRANCH** | `` | `(ram, 0x7f4784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7f4738` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 86 | `0x7f4738` | **CBRANCH** | `` | `(ram, 0x7f48f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7f473c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x7f4740` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7f4740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7f4740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7f4740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7f4740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7f4740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7f4744` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7f4750` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const, 0...` | Direct function call |
| 96 | `0x7f4750` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f4750` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f4750` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f4750` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f4750` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7f4754` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x7f4754` | **CBRANCH** | `` | `(ram, 0x7f4784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7f475c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326970, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x7f475c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f475c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f475c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f475c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f475c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f4764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 110 | `0x7f4764` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff98, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7f4768` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x7f4768` | **CBRANCH** | `` | `(ram, 0x7f4784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7f476c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffdc, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x7f4770` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 115 | `0x7f4778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7f477c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 117 | `0x7f477c` | **CBRANCH** | `` | `(ram, 0x7f4740, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7f4784` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x7f4784` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7f4784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7f4784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7f4784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7f4788` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x7f4788` | **CBRANCH** | `` | `(ram, 0x7f48c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7f4788` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7f4788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7f4788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7f4788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7f4788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7f478c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7f478c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7f478c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7f478c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7f4790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffa8, 8)` | Load value from memory address |
| 135 | `0x7f4794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 136 | `0x7f4794` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7f4794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7f47a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 139 | `0x7f47a0` | **CBRANCH** | `` | `(ram, 0x7f47f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x7f47a4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x7f47a8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7f47a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7f47a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7f47a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7f47ac` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7f47b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x14, 4), (const, ...` | Direct function call |
| 147 | `0x7f47b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7f47b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7f47b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7f47bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x7f47bc` | **CBRANCH** | `` | `(ram, 0x7f4844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7f47c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7f47c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7f47cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f4904, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 155 | `0x7f47cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7f47cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7f47cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7f47d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 159 | `0x7f47d4` | **CBRANCH** | `` | `(ram, 0x7f4884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7f47e0` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x7f47e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7f47e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7f47e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7f47e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 165 | `0x7f47f0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 166 | `0x7f47f0` | **CBRANCH** | `` | `(ram, 0x7f47a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7f47f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7f47f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7f47f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x7f47f8` | **CBRANCH** | `` | `(ram, 0x7f4834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7f4804` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffa0, 4)` | Signed integer less-than (<) |
| 172 | `0x7f4804` | **CBRANCH** | `` | `(ram, 0x7f4830, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7f4804` | **COPY** | `(unique, 0x10000273, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 174 | `0x7f4808` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x7f4808` | **COPY** | `(unique, 0x10000283, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 176 | `0x7f480c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 177 | `0x7f480c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000273, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7f480c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7f480c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000283, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7f480c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7f480c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7f480c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x7f4810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x7f4810` | **CBRANCH** | `` | `(ram, 0x7f4824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7f4810` | **COPY** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 186 | `0x7f4810` | **COPY** | `(unique, 0x10000287, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 187 | `0x7f4818` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4040, 8)` | Direct function call |
| 188 | `0x7f4818` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7f4818` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7f4820` | **COPY** | `(unique, 0x1000026b, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 191 | `0x7f4820` | **COPY** | `(unique, 0x1000028b, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 192 | `0x7f4824` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 193 | `0x7f4824` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000263, 8), (unique, 0x1000026b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7f4824` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000287, 4), (unique, 0x1000028b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7f4824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7f4824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7f4828` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 198 | `0x7f482c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 199 | `0x7f482c` | **CBRANCH** | `` | `(ram, 0x7f480c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7f4830` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 201 | `0x7f4830` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000273, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7f4830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7f4830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7f4830` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f4830` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7f4834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7f4834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7f4838` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 209 | `0x7f483c` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 210 | `0x7f483c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7f483c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7f4848` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 213 | `0x7f4848` | **CBRANCH** | `` | `(ram, 0x7f48c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7f4854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffa0, 4)` | Signed integer less-than (<) |
| 215 | `0x7f4854` | **CBRANCH** | `` | `(ram, 0x7f48c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7f4854` | **COPY** | `(unique, 0x1000023b, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 217 | `0x7f4858` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 218 | `0x7f4858` | **COPY** | `(unique, 0x1000028f, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 219 | `0x7f485c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 220 | `0x7f485c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000023b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7f485c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7f485c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000028f, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7f485c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7f485c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7f485c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7f4860` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x7f4860` | **CBRANCH** | `` | `(ram, 0x7f4874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x7f4860` | **COPY** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 229 | `0x7f4860` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 230 | `0x7f4868` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4040, 8)` | Direct function call |
| 231 | `0x7f4868` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7f4868` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7f4870` | **COPY** | `(unique, 0x10000253, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 234 | `0x7f4870` | **COPY** | `(unique, 0x10000297, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 235 | `0x7f4874` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 236 | `0x7f4874` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000024b, 8), (unique, 0x10000253, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7f4874` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7f4874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7f4874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7f4878` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 241 | `0x7f487c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 242 | `0x7f487c` | **CBRANCH** | `` | `(ram, 0x7f485c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x7f4888` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 244 | `0x7f4888` | **CBRANCH** | `` | `(ram, 0x7f48c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7f4894` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffa0, 4)` | Signed integer less-than (<) |
| 246 | `0x7f4894` | **CBRANCH** | `` | `(ram, 0x7f48c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7f4894` | **COPY** | `(unique, 0x1000022b, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 248 | `0x7f4898` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 249 | `0x7f4898` | **COPY** | `(unique, 0x1000029b, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 250 | `0x7f489c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 251 | `0x7f489c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000022b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7f489c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7f489c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000029b, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7f489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7f489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7f489c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7f48a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 258 | `0x7f48a0` | **CBRANCH** | `` | `(ram, 0x7f48b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7f48a0` | **COPY** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 260 | `0x7f48a0` | **COPY** | `(unique, 0x1000029f, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 261 | `0x7f48a8` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4040, 8)` | Direct function call |
| 262 | `0x7f48a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7f48a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7f48b0` | **COPY** | `(unique, 0x10000223, 8)` | `(stack, 0xffffffffffffff98, 8)` | Direct copy/assignment of a value |
| 265 | `0x7f48b0` | **COPY** | `(unique, 0x100002a3, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 266 | `0x7f48b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 267 | `0x7f48b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000021b, 8), (unique, 0x10000223, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7f48b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000029f, 4), (unique, 0x100002a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7f48b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7f48b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7f48b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 272 | `0x7f48bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 273 | `0x7f48bc` | **CBRANCH** | `` | `(ram, 0x7f489c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 274 | `0x7f48bc` | **COPY** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 275 | `0x7f48c0` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 276 | `0x7f48c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000022b, 8), (unique, 0x10000233, 8), (unique, 0x1000023b...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7f48c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7f48c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7f48c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7f48c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7f48c4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x7f48c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7f48c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7f48c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7f48c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7f48cc` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 287 | `0x7f48cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7f48cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7f48d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7f48d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7f48d4` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 292 | `0x7f48d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7f48d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7f48dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 295 | `0x7f48dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 296 | `0x7f48dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 297 | `0x7f48dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 298 | `0x7f48dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 299 | `0x7f48dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 300 | `0x7f48f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 301 | `0x7f48f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 302 | `0x7f48f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 303 | `0x7f48f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 304 | `0x7f48f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 305 | `0x7f48f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 306 | `0x7f48f4` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 307 | `0x7f48f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7f48f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7f48f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7f48f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7f48fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000158, 8), (const, 0x68, 8)` | Integer equality comparison (==) |
| 312 | `0x7f48fc` | **CBRANCH** | `` | `(ram, 0x7f478c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 313 | `0x7f48fc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4000, 8) | ? | — | 146 | 1803 | 1657 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1764 | 1764 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1764 | 1765 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1765 | 1766 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1766 | 1767 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1767 | 1768 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1768 | 1805 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1769 | 1801 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1770 | 1791 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1771 | 1791 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1773 | 1792 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1773 | 1791 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1774 | 2219 | 445 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1791 | 1793 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1793 | 1804 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1797 | 1804 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1775 | 1798 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1775 | 2251 | 476 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1777 | 2249 | 472 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1782 | 1798 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1795 | 2258 | 463 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1783 | 1796 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1783 | 2257 | 474 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1794 | 1796 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1784 | 1799 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1784 | 1795 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1785 | 1799 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1785 | 1785 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1776 | 1790 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1776 | 2254 | 478 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1787 | 1790 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1778 | 1788 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1778 | 2248 | 470 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1786 | 1788 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1779 | 1800 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1779 | 1787 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1800 | 1801 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1780 | 1801 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1780 | 1805 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1781 | 1805 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1781 | 1781 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 536 | 1803 | 1267 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1801 | 1804 | 3 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 282 | 1739 | 1457 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 282 | 1739 | 1457 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 1738 | 1739 | 1 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 196 | 1675 | 1479 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 504 | 1660 | 1156 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 430 | 1659 | 1229 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 335 | 1662 | 1327 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 504 | 2228 | 1724 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 485 | 1660 | 1175 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 430 | 2229 | 1799 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 411 | 1659 | 1248 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 335 | 2226 | 1891 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 316 | 1662 | 1346 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 196 | 2219 | 2023 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 166 | 1675 | 1509 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1979 | 1979 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1979 | 1980 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1980 | 1981 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1981 | 1982 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1982 | 1983 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1983 | 1984 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1984 | 1985 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1985 | 1986 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 129 | 1987 | 1858 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 164 | 2007 | 1843 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1988 | 2007 | 19 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1988 | 1989 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 192 | 2007 | 1815 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1893 | 1893 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1893 | 1894 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1894 | 1895 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1895 | 1896 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1896 | 1897 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1897 | 1898 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1898 | 1899 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1899 | 1920 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1900 | 1932 | 32 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1901 | 1932 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1902 | 1921 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1902 | 1920 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1903 | 1922 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1920 | 1922 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1922 | 1933 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 240 | 1933 | 1693 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1904 | 1927 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1904 | 1906 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1906 | 1911 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 295 | 1927 | 1632 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1932 | 1933 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1850 | 1850 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1850 | 1851 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1851 | 1852 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1852 | 1853 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1853 | 1854 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1854 | 1855 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1855 | 1856 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1856 | 1877 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1857 | 1889 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1858 | 1889 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1859 | 1878 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1859 | 1877 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1860 | 1879 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1877 | 1879 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1879 | 1890 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 224 | 1890 | 1666 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1889 | 1890 | 1 |
| prVar3 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 179 | 188 | 9 |
| RVar2 | (register, 0x4000, 4) | ? | — | 42 | 48 | 6 |
| RVar2 | (register, 0x4000, 4) | ? | — | 114 | 120 | 6 |
| clump | (register, 0x4000, 8) | ? | — | 56 | 2233 | 2177 |
| prVar6 | (unique, 0x23700, 8) | ? | — | 1583 | 2220 | 637 |
| prVar6 | (register, 0x4040, 8) | ? | — | 219 | 1583 | 1364 |
| prVar6 | (register, 0x4040, 8) | ? | — | 523 | 1583 | 1060 |
| RVar7 | (unique, 0x10000283, 4) | ? | — | 1747 | 2260 | 513 |
| RVar7 | (unique, 0x10000287, 4) | ? | — | 1748 | 2261 | 513 |
| RVar7 | (unique, 0x1000028b, 4) | ? | — | 1748 | 2262 | 514 |
| RVar7 | (unique, 0x1000028f, 4) | ? | — | 1753 | 2263 | 510 |
| RVar7 | (unique, 0x10000293, 4) | ? | — | 1754 | 2264 | 510 |
| RVar7 | (unique, 0x10000297, 4) | ? | — | 1754 | 2265 | 511 |
| RVar7 | (unique, 0x1000029b, 4) | ? | — | 1759 | 2266 | 507 |
| RVar7 | (unique, 0x1000029f, 4) | ? | — | 1760 | 2267 | 507 |
| RVar7 | (unique, 0x100002a3, 4) | ? | — | 1760 | 2268 | 508 |
| RVar7 | (register, 0x4048, 4) | ? | — | 1753 | 2264 | 511 |
| RVar7 | (register, 0x4048, 4) | ? | — | 508 | 1754 | 1246 |
| RVar7 | (register, 0x4048, 4) | ? | — | 1759 | 2267 | 508 |
| RVar7 | (register, 0x4048, 4) | ? | — | 434 | 1760 | 1326 |
| RVar7 | (register, 0x4048, 4) | ? | — | 1747 | 2261 | 514 |
| RVar7 | (register, 0x4048, 4) | ? | — | 339 | 1748 | 1409 |
| atomic | (register, 0x4000, 8) | ? | — | 268 | 275 | 7 |
| pStream | (register, 0x4000, 8) | ? | — | 27 | 268 | 241 |
| ppRVar5 | (unique, 0x1000021b, 8) | ? | — | 1384 | 2247 | 863 |
| ppRVar5 | (unique, 0x10000223, 8) | ? | — | 1384 | 2248 | 864 |
| ppRVar5 | (unique, 0x1000022b, 8) | ? | — | 1385 | 2249 | 864 |
| ppRVar5 | (unique, 0x10000233, 8) | ? | — | 1385 | 2250 | 865 |
| ppRVar5 | (unique, 0x1000023b, 8) | ? | — | 1385 | 2251 | 866 |
| ppRVar5 | (unique, 0x1000024b, 8) | ? | — | 1387 | 2253 | 866 |
| ppRVar5 | (unique, 0x10000253, 8) | ? | — | 1387 | 2254 | 867 |
| ppRVar5 | (unique, 0x10000263, 8) | ? | — | 1392 | 2256 | 864 |
| ppRVar5 | (unique, 0x1000026b, 8) | ? | — | 1392 | 2257 | 865 |
| ppRVar5 | (unique, 0x10000273, 8) | ? | — | 1393 | 2258 | 865 |
| ppRVar5 | (register, 0x4000, 8) | ? | — | 1388 | 2253 | 865 |
| ppRVar5 | (register, 0x4000, 8) | ? | — | 449 | 1385 | 936 |
| ppRVar5 | (register, 0x4000, 8) | ? | — | 1385 | 1388 | 3 |
| ppRVar5 | (register, 0x4000, 8) | ? | — | 1386 | 2247 | 861 |
| ppRVar5 | (register, 0x4000, 8) | ? | — | 1384 | 2250 | 866 |
| ppRVar5 | (register, 0x4000, 8) | ? | — | 1394 | 2256 | 862 |
| ppRVar5 | (register, 0x4000, 8) | ? | — | 354 | 1393 | 1039 |
| ppRVar5 | (register, 0x4000, 8) | ? | — | 1392 | 1394 | 2 |
| RVar1 | (register, 0x4000, 4) | ? | — | 27 | 28 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 73 | 74 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 99 | 100 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 107 | 108 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 174 | 175 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 249 | 250 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_68 | /DWARF/baclump.cpp/rpGeometryList pack() Structure rpGeometryList {    0   RpGeometry * *   8   geometries   ""    8   RwInt32   4   numGeoms   "" } Length: 16 Alignment: 8  | (register, 0x4000, 8) |
| prVar3 | rwFrameList * | (register, 0x4000, 8) |
| pRVar4 | RpGeometry * | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pStream | RwStream * | (register, 0x4000, 8) |
| ppRVar5 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar5 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar5 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar5 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar5 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar5 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar5 | RpGeometry * * | (register, 0x4000, 8) |
| ppRVar5 | RpGeometry * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f4740 | INDIRECT@0x7f4750 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f4784 | MULTIEQUAL@0x7f4788 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f4788 | MULTIEQUAL@0x7f478c, MULTIEQUAL@0x7f48c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f478c | MULTIEQUAL@0x7f47a8, MULTIEQUAL@0x7f47f4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f47a8 | INDIRECT@0x7f47b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f47f4 | COPY@0x7f4804, MULTIEQUAL@0x7f480c, MULTIEQUAL@0x7f4830, MULTIEQUAL@0x7f4834 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f480c | INDIRECT@0x7f4818, MULTIEQUAL@0x7f4824 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f4824 | MULTIEQUAL@0x7f480c, MULTIEQUAL@0x7f4830 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f4830 | INDIRECT@0x7f4830 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f4834 | INDIRECT@0x7f483c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f485c | INDIRECT@0x7f4868, MULTIEQUAL@0x7f4874 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f4874 | MULTIEQUAL@0x7f485c, MULTIEQUAL@0x7f48c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f489c | INDIRECT@0x7f48a8, MULTIEQUAL@0x7f48b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f48b4 | MULTIEQUAL@0x7f489c, MULTIEQUAL@0x7f48c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f48c0 | INDIRECT@0x7f48c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f48c4 | MULTIEQUAL@0x7f48c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f48c8 | INDIRECT@0x7f48cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f48d0 | INDIRECT@0x7f48d4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7f48f8 | MULTIEQUAL@0x7f478c, MULTIEQUAL@0x7f48c8 |
| iVar8 | (register, 0x40a8, 4) | 0x7f47a8 | INT_ADD@0x7f47e8 |
| lVar9 | (register, 0x40a0, 8) | 0x7f485c | PTRADD@0x7f485c, INT_ADD@0x7f4874 |
| lVar9 | (register, 0x40a0, 8) | 0x7f489c | PTRADD@0x7f489c, INT_ADD@0x7f48b4 |
| lVar9 | (register, 0x40a0, 8) | 0x7f480c | PTRADD@0x7f480c, INT_ADD@0x7f4824 |
| lVar9 | (register, 0x40a8, 8) | 0x7f4740 | PTRADD@0x7f4764, INT_ADD@0x7f4770 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x7f4740 | INDIRECT@0x7f4750 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7f4740 | INDIRECT@0x7f4750 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7f4784 | MULTIEQUAL@0x7f4788 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7f4788 | MULTIEQUAL@0x7f478c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7f478c | INT_SLESS@0x7f47a0, MULTIEQUAL@0x7f47a8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7f47a8 | INDIRECT@0x7f47b8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7f48f8 | MULTIEQUAL@0x7f478c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7f4740 | INDIRECT@0x7f4750 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7f4784 | MULTIEQUAL@0x7f4788 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7f4788 | MULTIEQUAL@0x7f478c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7f478c | LOAD@0x7f4790 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7f48f8 | MULTIEQUAL@0x7f478c |
| prVar6 | (register, 0x4040, 8) | 0x7f4788 | INT_EQUAL@0x7f4788 |
| RVar7 | (register, 0x4048, 4) | 0x7f485c | COPY@0x7f4860 |
| RVar7 | (register, 0x4048, 4) | 0x7f4874 | MULTIEQUAL@0x7f485c, INT_SEXT@0x7f4878 |
| RVar7 | (register, 0x4048, 4) | 0x7f489c | COPY@0x7f48a0 |
| RVar7 | (register, 0x4048, 4) | 0x7f48b4 | MULTIEQUAL@0x7f489c, INT_SEXT@0x7f48b8 |
| RVar7 | (register, 0x4048, 4) | 0x7f480c | COPY@0x7f4810 |
| RVar7 | (register, 0x4048, 4) | 0x7f4824 | MULTIEQUAL@0x7f480c, INT_SEXT@0x7f4828 |
| ppRVar5 | (register, 0x4000, 8) | 0x7f485c | PTRADD@0x7f485c, COPY@0x7f4860 |
| ppRVar5 | (register, 0x4000, 8) | 0x7f48c0 | CALL@0x7f48c0 |
| ppRVar5 | (register, 0x4000, 8) | 0x7f4874 | MULTIEQUAL@0x7f485c, MULTIEQUAL@0x7f48c0 |
| ppRVar5 | (register, 0x4000, 8) | 0x7f489c | PTRADD@0x7f489c, COPY@0x7f48a0 |
| ppRVar5 | (register, 0x4000, 8) | 0x7f48b4 | MULTIEQUAL@0x7f489c, COPY@0x7f48bc |
| ppRVar5 | (register, 0x4000, 8) | 0x7f480c | PTRADD@0x7f480c, COPY@0x7f4810 |
| ppRVar5 | (register, 0x4000, 8) | 0x7f4830 | CALL@0x7f4830 |
| ppRVar5 | (register, 0x4000, 8) | 0x7f4824 | MULTIEQUAL@0x7f480c, MULTIEQUAL@0x7f4830 |

### SSA Def-Use Graph

Nodes: 158 | Edges: 403

## Decompiler AST

Nodes: 681 | Edges: 680

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4650 | — |
| block_1 | BlockNode | B1 | 0x7f48d8 | — |
| block_2 | BlockNode | B2 | 0x7f467c | — |
| block_3 | BlockNode | B3 | 0x7f48d8 | — |
| block_4 | BlockNode | B4 | 0x7f4694 | — |
| block_5 | BlockNode | B5 | 0x7f48dc | — |
| block_6 | BlockNode | B6 | 0x7f46a0 | — |
| block_7 | BlockNode | B7 | 0x7f48d8 | — |
| block_8 | BlockNode | B8 | 0x7f46b8 | — |
| block_9 | BlockNode | B9 | 0x7f46c8 | — |
| block_10 | BlockNode | B10 | 0x7f46e0 | — |
| block_11 | BlockNode | B11 | 0x7f46f8 | — |
| block_12 | BlockNode | B12 | 0x7f4710 | — |
| block_13 | BlockNode | B13 | 0x7f4720 | — |
| block_14 | BlockNode | B14 | 0x7f4730 | — |
| block_15 | BlockNode | B15 | 0x7f473c | — |
| block_16 | BlockNode | B16 | 0x7f4740 | — |
| block_17 | BlockNode | B17 | 0x7f4758 | — |
| block_18 | BlockNode | B18 | 0x7f4784 | — |
| block_19 | BlockNode | B19 | 0x7f476c | — |
| block_20 | BlockNode | B20 | 0x7f4788 | — |
| block_21 | BlockNode | B21 | 0x7f48f4 | — |
| block_22 | BlockNode | B22 | 0x7f48f8 | — |
| block_23 | BlockNode | B23 | 0x7f478c | — |
| block_24 | BlockNode | B24 | 0x7f47a4 | — |
| block_25 | BlockNode | B25 | 0x7f47a8 | — |
| block_26 | BlockNode | B26 | 0x7f4844 | — |
| block_27 | BlockNode | B27 | 0x7f484c | — |
| block_28 | BlockNode | B28 | 0x7f4858 | — |
| block_29 | BlockNode | B29 | 0x7f485c | — |
| block_30 | BlockNode | B30 | 0x7f4864 | — |
| block_31 | BlockNode | B31 | 0x7f4874 | — |
| block_32 | BlockNode | B32 | 0x7f47c0 | — |
| block_33 | BlockNode | B33 | 0x7f4884 | — |
| block_34 | BlockNode | B34 | 0x7f488c | — |
| block_35 | BlockNode | B35 | 0x7f4898 | — |
| block_36 | BlockNode | B36 | 0x7f489c | — |
| block_37 | BlockNode | B37 | 0x7f48a4 | — |
| block_38 | BlockNode | B38 | 0x7f48b4 | — |
| block_39 | BlockNode | B39 | 0x7f48c0 | — |
| block_40 | BlockNode | B40 | 0x7f48c4 | — |
| block_41 | BlockNode | B41 | 0x7f47d8 | — |
| block_42 | BlockNode | B42 | 0x7f47f4 | — |
| block_43 | BlockNode | B43 | 0x7f47fc | — |
| block_44 | BlockNode | B44 | 0x7f4808 | — |
| block_45 | BlockNode | B45 | 0x7f480c | — |
| block_46 | BlockNode | B46 | 0x7f4814 | — |
| block_47 | BlockNode | B47 | 0x7f4824 | — |
| block_48 | BlockNode | B48 | 0x7f4830 | — |
| block_49 | BlockNode | B49 | 0x7f4834 | — |
| block_50 | BlockNode | B50 | 0x7f48c8 | — |
| block_51 | BlockNode | B51 | 0x7f48d0 | — |
| stmt_0 | StmtNode | assignment | 0x7f4668 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f466c | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f4674 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4674 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4674 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4674 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f4674 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f4674 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f4678 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7f4678 | 9 |
| expr_19 | ExprNode | None (ram, 0x7f48d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f467c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7f4688 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x7f4688 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f4688 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f4688 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f4688 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f4688 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f468c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7f4690 | 18 |
| expr_37 | ExprNode | None (ram, 0x7f48d8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x7f4694 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31df50, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f4694 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f4694 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f4694 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f4694 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f4694 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f469c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7f469c | 26 |
| expr_53 | ExprNode | None (ram, 0x7f48dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f46a4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7f46b0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xe,... | — | — |
| stmt_58 | StmtNode | assignment | 0x7f46b0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f46b0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f46b0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f46b0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f46b0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f46b4 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7f46b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x7f48d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f46b8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7f46c0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32c430, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_76 | StmtNode | assignment | 0x7f46c0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f46c0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f46c0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f46c0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f46c0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f46c4 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7f46c4 | 44 |
| expr_89 | ExprNode | None (ram, 0x7f48d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f46cc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_92 | StmtNode | call | 0x7f46d8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1a... | — | — |
| stmt_94 | StmtNode | assignment | 0x7f46d8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f46d8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f46d8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f46d8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f46d8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x63, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f46dc | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7f46dc | 53 |
| expr_107 | ExprNode | None (ram, 0x7f48c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f46e4 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f46e8 | 55 |
| expr_111 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_112 | StmtNode | call | 0x7f46f0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_114 | StmtNode | assignment | 0x7f46f0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f46f0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f46f0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f46f0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f46f0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f46f4 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7f46f4 | 63 |
| expr_127 | ExprNode | None (ram, 0x7f4784, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f46f8 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_130 | StmtNode | call | 0x7f4704 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x7f4704 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f4704 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x72, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f4704 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x72, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f4704 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x72, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f4704 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f4708 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7f470c | 72 |
| expr_145 | ExprNode | None (ram, 0x7f4784, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f4710 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f4718 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f471c | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7f471c | 76 |
| expr_153 | ExprNode | None (ram, 0x7f48f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f4720 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7f4724 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f4724 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f4724 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f4724 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f4724 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f472c | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x7f472c | 84 |
| expr_169 | ExprNode | None (ram, 0x7f4784, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f4738 | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7f4738 | 86 |
| expr_173 | ExprNode | None (ram, 0x7f48f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f473c | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f4740 | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f4740 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x7f4740 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x7f4740 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x7f4740 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x7f4740 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x7f4744 | 94 |
| expr_189 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_190 | StmtNode | call | 0x7f4750 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf,... | — | — |
| stmt_192 | StmtNode | assignment | 0x7f4750 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xae, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f4750 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xae, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f4750 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f4750 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xae, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f4750 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xae, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f4754 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7f4754 | 102 |
| expr_205 | ExprNode | None (ram, 0x7f4784, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | call | 0x7f475c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x326970, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f475c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f475c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f475c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f475c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f475c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4) | — | — |
| stmt_218 | StmtNode | store | 0x7f4764 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f4764 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (stack, 0xffffffffffffff98, 8), (register, 0x40a8, 8), (c... | — | — |
| stmt_222 | StmtNode | assignment | 0x7f4768 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x7f4768 | 112 |
| expr_225 | ExprNode | None (ram, 0x7f4784, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f476c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f4770 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f4778 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f477c | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x7f477c | 117 |
| expr_235 | ExprNode | None (ram, 0x7f4740, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f4784 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f4784 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x7f4784 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x7f4784 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x7f4784 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x7f4788 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x7f4788 | 124 |
| expr_249 | ExprNode | None (ram, 0x7f48c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f4788 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f4788 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x7f4788 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x7f4788 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x7f4788 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x7f478c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x7f478c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x7f478c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x7f478c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | load | 0x7f4790 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_270 | StmtNode | store | 0x7f4794 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f4794 | 136 |
| expr_273 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f4794 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f47a0 | 138 |
| expr_277 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x7f47a0 | 139 |
| expr_279 | ExprNode | None (ram, 0x7f47f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f47a4 | 140 |
| expr_281 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f47a8 | 141 |
| expr_283 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f47a8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x7f47a8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x7f47a8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x7f47ac | 145 |
| expr_291 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_292 | StmtNode | call | 0x7f47b8 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x14... | — | — |
| stmt_294 | StmtNode | assignment | 0x7f47b8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f47b8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f47b8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f47bc | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x7f47bc | 151 |
| expr_303 | ExprNode | None (ram, 0x7f4844, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f47c0 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f47c4 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_308 | StmtNode | call | 0x7f47cc | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x7f4904, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_310 | StmtNode | assignment | 0x7f47cc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f47cc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x10c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f47cc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f47d4 | 158 |
| expr_317 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x7f47d4 | 159 |
| expr_319 | ExprNode | None (ram, 0x7f4884, 1), (unique, 0x31600, 1) | — | — |
| stmt_320 | StmtNode | call | 0x7f47e0 | 160 |
| expr_321 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f47e0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f47e0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x113, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f47e0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x113, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f47e8 | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f47f0 | 165 |
| expr_331 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffffb8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x7f47f0 | 166 |
| expr_333 | ExprNode | None (ram, 0x7f47a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f47f4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7f47f4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x7f47f8 | 169 |
| expr_339 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa0, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x7f47f8 | 170 |
| expr_341 | ExprNode | None (ram, 0x7f4834, 1), (unique, 0x31500, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f4804 | 171 |
| expr_343 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x7f4804 | 172 |
| expr_345 | ExprNode | None (ram, 0x7f4830, 1), (unique, 0x2400, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f4804 | 173 |
| expr_347 | ExprNode | (unique, 0x10000273, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f4808 | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f4808 | 175 |
| expr_351 | ExprNode | (unique, 0x10000283, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_352 | StmtNode | load | 0x7f480c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f480c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (unique, 0x10000273, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f480c | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f480c | 179 |
| expr_359 | ExprNode | (register, 0x4048, 4) (unique, 0x10000283, 4), (register, 0x4048, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f480c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x7f480c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7f480c | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_366 | StmtNode | assignment | 0x7f4810 | 183 |
| expr_367 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x7f4810 | 184 |
| expr_369 | ExprNode | None (ram, 0x7f4824, 1), (unique, 0x31600, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f4810 | 185 |
| expr_371 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f4810 | 186 |
| expr_373 | ExprNode | (unique, 0x10000287, 4) (register, 0x4048, 4) | — | — |
| stmt_374 | StmtNode | call | 0x7f4818 | 187 |
| expr_375 | ExprNode | None (ram, 0x3191f0, 8), (register, 0x4040, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f4818 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x146, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f4818 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x146, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f4820 | 190 |
| expr_381 | ExprNode | (unique, 0x1000026b, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f4820 | 191 |
| expr_383 | ExprNode | (unique, 0x1000028b, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f4824 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f4824 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (unique, 0x10000263, 8), (unique, 0x1000026b, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f4824 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 4) (unique, 0x10000287, 4), (unique, 0x1000028b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f4824 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x7f4824 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x7f4828 | 197 |
| expr_395 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f482c | 198 |
| expr_397 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x7f482c | 199 |
| expr_399 | ExprNode | None (ram, 0x7f480c, 1), (unique, 0x2400, 1) | — | — |
| stmt_400 | StmtNode | call | 0x7f4830 | 200 |
| expr_401 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f4830 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (unique, 0x10000273, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f4830 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x162, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f4830 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x7f4830 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x162, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f4830 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x7f4834 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x7f4834 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f4838 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | call | 0x7f483c | 209 |
| expr_419 | ExprNode | None (ram, 0x31c3b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f483c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x16e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f483c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x16e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f4848 | 212 |
| expr_425 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa0, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x7f4848 | 213 |
| expr_427 | ExprNode | None (ram, 0x7f48c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f4854 | 214 |
| expr_429 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x7f4854 | 215 |
| expr_431 | ExprNode | None (ram, 0x7f48c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f4854 | 216 |
| expr_433 | ExprNode | (unique, 0x1000023b, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f4858 | 217 |
| expr_435 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f4858 | 218 |
| expr_437 | ExprNode | (unique, 0x1000028f, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_438 | StmtNode | load | 0x7f485c | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7f485c | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023b, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f485c | 221 |
| expr_443 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f485c | 222 |
| expr_445 | ExprNode | (register, 0x4048, 4) (unique, 0x1000028f, 4), (register, 0x4048, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f485c | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4668 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 1 | 0x7f466c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 2 | 0x7f4674 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 3 | 0x7f4674 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x7f4674 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b, 4) | inferred |
| 5 | 0x7f4674 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x7f4674 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x7f4674 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x7f4678 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7f4678 | if ((unique, 0x31500, 1)) goto (ram, 0x7f48d8, 1) |  | (ram, 0x7f48d8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7f467c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 11 | 0x7f4688 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 12 | 0x7f4688 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x7f4688 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x7f4688 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x7f4688 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x7f4688 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4) | inferred |
| 17 | 0x7f468c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 18 | 0x7f4690 | if ((register, 0x108, 1)) goto (ram, 0x7f48d8, 1) |  | (ram, 0x7f48d8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7f4694 | (register, 0x4000, 8) = (ram, 0x31df50, 8)() | (register, 0x4000, 8) | (ram, 0x31df50, 8) | inferred |
| 20 | 0x7f4694 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x38, 4) | inferred |
| 21 | 0x7f4694 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | inferred |
| 22 | 0x7f4694 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x38, 4) | inferred |
| 23 | 0x7f4694 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x38, 4) | inferred |
| 24 | 0x7f4694 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | inferred |
| 25 | 0x7f469c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f469c | if ((unique, 0x31600, 1)) goto (ram, 0x7f48dc, 1) |  | (ram, 0x7f48dc, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x7f46a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 28 | 0x7f46b0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xe, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xe, 4), (const,... | inferred |
| 29 | 0x7f46b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x49, 4) | inferred |
| 30 | 0x7f46b0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x49, 4) | inferred |
| 31 | 0x7f46b0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x49, 4) | inferred |
| 32 | 0x7f46b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x49, 4) | inferred |
| 33 | 0x7f46b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x49, 4) | inferred |
| 34 | 0x7f46b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x7f46b4 | if ((unique, 0x31500, 1)) goto (ram, 0x7f48d8, 1) |  | (ram, 0x7f48d8, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x7f46b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 37 | 0x7f46c0 | (register, 0x4000, 8) = (ram, 0x32c430, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32c430, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x7f46c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | inferred |
| 39 | 0x7f46c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x55, 4) | inferred |
| 40 | 0x7f46c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | inferred |
| 41 | 0x7f46c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x55, 4) | inferred |
| 42 | 0x7f46c0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x55, 4) | inferred |
| 43 | 0x7f46c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7f46c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7f48d0, 1) |  | (ram, 0x7f48d0, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x7f46cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 46 | 0x7f46d8 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1a, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1a, 4), (const... | inferred |
| 47 | 0x7f46d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x63, 4) | inferred |
| 48 | 0x7f46d8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x63, 4) | inferred |
| 49 | 0x7f46d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x63, 4) | inferred |
| 50 | 0x7f46d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x63, 4) | inferred |
| 51 | 0x7f46d8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x63, 4) | inferred |
| 52 | 0x7f46dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x7f46dc | if ((unique, 0x31500, 1)) goto (ram, 0x7f48c8, 1) |  | (ram, 0x7f48c8, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x7f46e4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 55 | 0x7f46e8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 56 | 0x7f46f0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 57 | 0x7f46f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | inferred |
| 58 | 0x7f46f0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x6b, 4) | inferred |
| 59 | 0x7f46f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | inferred |
| 60 | 0x7f46f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6b, 4) | inferred |
| 61 | 0x7f46f0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6b, 4) | inferred |
| 62 | 0x7f46f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x7f46f4 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4784, 1) |  | (ram, 0x7f4784, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x7f46f8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 65 | 0x7f4704 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 66 | 0x7f4704 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | inferred |
| 67 | 0x7f4704 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x72, 4) | inferred |
| 68 | 0x7f4704 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x72, 4) | inferred |
| 69 | 0x7f4704 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x72, 4) | inferred |
| 70 | 0x7f4704 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 71 | 0x7f4708 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 72 | 0x7f470c | if ((register, 0x108, 1)) goto (ram, 0x7f4784, 1) |  | (ram, 0x7f4784, 1), (register, 0x108, 1) | inferred |
| 73 | 0x7f4710 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 74 | 0x7f4718 | (stack, 0xffffffffffffffa0, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 75 | 0x7f471c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffdc, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 76 | 0x7f471c | if ((unique, 0x2400, 1)) goto (ram, 0x7f48f4, 1) |  | (ram, 0x7f48f4, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x7f4720 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 78 | 0x7f4724 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x7f4724 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | inferred |
| 80 | 0x7f4724 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | inferred |
| 81 | 0x7f4724 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | inferred |
| 82 | 0x7f4724 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | inferred |
| 83 | 0x7f472c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7f472c | if ((unique, 0x31600, 1)) goto (ram, 0x7f4784, 1) |  | (ram, 0x7f4784, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x7f4738 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x1, 4) | inferred |
| 86 | 0x7f4738 | if ((unique, 0x2400, 1)) goto (ram, 0x7f48f8, 1) |  | (ram, 0x7f48f8, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x7f473c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x7f4740 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x7f4740 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 90 | 0x7f4740 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 91 | 0x7f4740 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 92 | 0x7f4740 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 93 | 0x7f4740 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 94 | 0x7f4744 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 95 | 0x7f4750 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xf, 4), (const, 0x0, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const,... | inferred |
| 96 | 0x7f4750 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xae, 4) | inferred |
| 97 | 0x7f4750 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xae, 4) | inferred |
| 98 | 0x7f4750 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xae, 4) | inferred |
| 99 | 0x7f4750 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xae, 4) | inferred |
| 100 | 0x7f4750 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xae, 4) | inferred |
| 101 | 0x7f4754 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 102 | 0x7f4754 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4784, 1) |  | (ram, 0x7f4784, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x7f475c | (register, 0x4000, 8) = (ram, 0x326970, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326970, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x7f475c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | inferred |
| 105 | 0x7f475c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4) | inferred |
| 106 | 0x7f475c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb3, 4) | inferred |
| 107 | 0x7f475c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb3, 4) | inferred |
| 108 | 0x7f475c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4) | inferred |
| 109 | 0x7f4764 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 110 | 0x7f4764 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffff98, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffff98, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 111 | 0x7f4768 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7f4768 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4784, 1) |  | (ram, 0x7f4784, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x7f476c | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffdc, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 114 | 0x7f4770 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 115 | 0x7f4778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 116 | 0x7f477c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 117 | 0x7f477c | if ((unique, 0x2400, 1)) goto (ram, 0x7f4740, 1) |  | (ram, 0x7f4740, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x7f4784 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x7f4784 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (re... | inferred |
| 120 | 0x7f4784 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 121 | 0x7f4784 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 122 | 0x7f4784 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 123 | 0x7f4788 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7f4788 | if ((unique, 0x31600, 1)) goto (ram, 0x7f48c8, 1) |  | (ram, 0x7f48c8, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x7f4788 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x7f4788 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 127 | 0x7f4788 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 128 | 0x7f4788 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 129 | 0x7f4788 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 130 | 0x7f478c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 131 | 0x7f478c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 132 | 0x7f478c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 133 | 0x7f478c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 134 | 0x7f4790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffa8, 8) | exact |
| 135 | 0x7f4794 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 136 | 0x7f4794 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7f4794 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8), (const, 0x8, 8) | inferred |
| 138 | 0x7f47a0 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x1, 4) | inferred |
| 139 | 0x7f47a0 | if ((unique, 0x2400, 1)) goto (ram, 0x7f47f4, 1) |  | (ram, 0x7f47f4, 1), (unique, 0x2400, 1) | inferred |
| 140 | 0x7f47a4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x7f47a8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 142 | 0x7f47a8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 143 | 0x7f47a8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 144 | 0x7f47a8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 145 | 0x7f47ac | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 146 | 0x7f47b8 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x14, 4), (const, 0x0, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x14, 4), (const... | inferred |
| 147 | 0x7f47b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | inferred |
| 148 | 0x7f47b8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4) | inferred |
| 149 | 0x7f47b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | inferred |
| 150 | 0x7f47bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 151 | 0x7f47bc | if ((unique, 0x31500, 1)) goto (ram, 0x7f4844, 1) |  | (ram, 0x7f4844, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x7f47c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 153 | 0x7f47c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 154 | 0x7f47cc | (register, 0x4000, 8) = (ram, 0x7f4904, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x7f4904, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 155 | 0x7f47cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | inferred |
| 156 | 0x7f47cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x10c, 4) | inferred |
| 157 | 0x7f47cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4) | inferred |
| 158 | 0x7f47d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7f47d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4884, 1) |  | (ram, 0x7f4884, 1), (unique, 0x31600, 1) | inferred |
| 160 | 0x7f47e0 | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x7f47e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | inferred |
| 162 | 0x7f47e0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x113, 4) | inferred |
| 163 | 0x7f47e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x113, 4) | inferred |
| 164 | 0x7f47e8 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 165 | 0x7f47f0 | (unique, 0x2400, 1) = int_slessequal((stack, 0xffffffffffffffb8, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffb8, 4), (unique, 0x22f00, 4) | inferred |
| 166 | 0x7f47f0 | if ((unique, 0x2400, 1)) goto (ram, 0x7f47a8, 1) |  | (ram, 0x7f47a8, 1), (unique, 0x2400, 1) | inferred |
| 167 | 0x7f47f4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 168 | 0x7f47f4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 169 | 0x7f47f8 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa0, 4), (const, 0x0, 4) | inferred |
| 170 | 0x7f47f8 | if ((unique, 0x31500, 1)) goto (ram, 0x7f4834, 1) |  | (ram, 0x7f4834, 1), (unique, 0x31500, 1) | inferred |
| 171 | 0x7f4804 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 172 | 0x7f4804 | if ((unique, 0x2400, 1)) goto (ram, 0x7f4830, 1) |  | (ram, 0x7f4830, 1), (unique, 0x2400, 1) | inferred |
| 173 | 0x7f4804 | (unique, 0x10000273, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000273, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 174 | 0x7f4808 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x7f4808 | (unique, 0x10000283, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000283, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 176 | 0x7f480c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 177 | 0x7f480c | (register, 0x4000, 8) = phi((unique, 0x10000273, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000273, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x7f480c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x7f480c | (register, 0x4048, 4) = phi((unique, 0x10000283, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x10000283, 4), (register, 0x4048, 4) | inferred |
| 180 | 0x7f480c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 181 | 0x7f480c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 182 | 0x7f480c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 183 | 0x7f4810 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7f4810 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4824, 1) |  | (ram, 0x7f4824, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x7f4810 | (unique, 0x10000263, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x7f4810 | (unique, 0x10000287, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000287, 4) | (register, 0x4048, 4) | inferred |
| 187 | 0x7f4818 | (ram, 0x3191f0, 8)((register, 0x4040, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4040, 8) | inferred |
| 188 | 0x7f4818 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x146, 4) | inferred |
| 189 | 0x7f4818 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x146, 4) | inferred |
| 190 | 0x7f4820 | (unique, 0x1000026b, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x1000026b, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 191 | 0x7f4820 | (unique, 0x1000028b, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x1000028b, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 192 | 0x7f4824 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 193 | 0x7f4824 | (register, 0x4000, 8) = phi((unique, 0x10000263, 8), (unique, 0x1000026b, 8)) | (register, 0x4000, 8) | (unique, 0x10000263, 8), (unique, 0x1000026b, 8) | inferred |
| 194 | 0x7f4824 | (register, 0x4048, 4) = phi((unique, 0x10000287, 4), (unique, 0x1000028b, 4)) | (register, 0x4048, 4) | (unique, 0x10000287, 4), (unique, 0x1000028b, 4) | inferred |
| 195 | 0x7f4824 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 196 | 0x7f4824 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 197 | 0x7f4828 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 198 | 0x7f482c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 199 | 0x7f482c | if ((unique, 0x2400, 1)) goto (ram, 0x7f480c, 1) |  | (ram, 0x7f480c, 1), (unique, 0x2400, 1) | inferred |
| 200 | 0x7f4830 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x7f4830 | (register, 0x4000, 8) = phi((unique, 0x10000273, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000273, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x7f4830 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x162, 4) | inferred |
| 203 | 0x7f4830 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 204 | 0x7f4830 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x162, 4) | inferred |
| 205 | 0x7f4830 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 206 | 0x7f4834 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 207 | 0x7f4834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 208 | 0x7f4838 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 209 | 0x7f483c | (ram, 0x31c3b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c3b0, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x7f483c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16e, 4) | inferred |
| 211 | 0x7f483c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x16e, 4) | inferred |
| 212 | 0x7f4848 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa0, 4), (const, 0x0, 4) | inferred |
| 213 | 0x7f4848 | if ((unique, 0x31500, 1)) goto (ram, 0x7f48c4, 1) |  | (ram, 0x7f48c4, 1), (unique, 0x31500, 1) | inferred |
| 214 | 0x7f4854 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 215 | 0x7f4854 | if ((unique, 0x2400, 1)) goto (ram, 0x7f48c0, 1) |  | (ram, 0x7f48c0, 1), (unique, 0x2400, 1) | inferred |
| 216 | 0x7f4854 | (unique, 0x1000023b, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x1000023b, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 217 | 0x7f4858 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 218 | 0x7f4858 | (unique, 0x1000028f, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x1000028f, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 219 | 0x7f485c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 220 | 0x7f485c | (register, 0x4000, 8) = phi((unique, 0x1000023b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000023b, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x7f485c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 222 | 0x7f485c | (register, 0x4048, 4) = phi((unique, 0x1000028f, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x1000028f, 4), (register, 0x4048, 4) | inferred |
| 223 | 0x7f485c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 224 | 0x7f485c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 225 | 0x7f485c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 226 | 0x7f4860 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7f4860 | if ((unique, 0x31600, 1)) goto (ram, 0x7f4874, 1) |  | (ram, 0x7f4874, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x7f4860 | (unique, 0x1000024b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8) | inferred |
| 229 | 0x7f4860 | (unique, 0x10000293, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000293, 4) | (register, 0x4048, 4) | inferred |
| 230 | 0x7f4868 | (ram, 0x3191f0, 8)((register, 0x4040, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4040, 8) | inferred |
| 231 | 0x7f4868 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4) | inferred |
| 232 | 0x7f4868 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ef, 4) | inferred |
| 233 | 0x7f4870 | (unique, 0x10000253, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000253, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 234 | 0x7f4870 | (unique, 0x10000297, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000297, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 235 | 0x7f4874 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 236 | 0x7f4874 | (register, 0x4000, 8) = phi((unique, 0x1000024b, 8), (unique, 0x10000253, 8)) | (register, 0x4000, 8) | (unique, 0x1000024b, 8), (unique, 0x10000253, 8) | inferred |
| 237 | 0x7f4874 | (register, 0x4048, 4) = phi((unique, 0x10000293, 4), (unique, 0x10000297, 4)) | (register, 0x4048, 4) | (unique, 0x10000293, 4), (unique, 0x10000297, 4) | inferred |
| 238 | 0x7f4874 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 239 | 0x7f4874 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 240 | 0x7f4878 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 241 | 0x7f487c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 242 | 0x7f487c | if ((unique, 0x2400, 1)) goto (ram, 0x7f485c, 1) |  | (ram, 0x7f485c, 1), (unique, 0x2400, 1) | inferred |
| 243 | 0x7f4888 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa0, 4), (const, 0x0, 4) | inferred |
| 244 | 0x7f4888 | if ((unique, 0x31500, 1)) goto (ram, 0x7f48c4, 1) |  | (ram, 0x7f48c4, 1), (unique, 0x31500, 1) | inferred |
| 245 | 0x7f4894 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 246 | 0x7f4894 | if ((unique, 0x2400, 1)) goto (ram, 0x7f48c0, 1) |  | (ram, 0x7f48c0, 1), (unique, 0x2400, 1) | inferred |
| 247 | 0x7f4894 | (unique, 0x1000022b, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x1000022b, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 248 | 0x7f4898 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 249 | 0x7f4898 | (unique, 0x1000029b, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x1000029b, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 250 | 0x7f489c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 251 | 0x7f489c | (register, 0x4000, 8) = phi((unique, 0x1000022b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000022b, 8), (register, 0x4000, 8) | inferred |
| 252 | 0x7f489c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 253 | 0x7f489c | (register, 0x4048, 4) = phi((unique, 0x1000029b, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x1000029b, 4), (register, 0x4048, 4) | inferred |
| 254 | 0x7f489c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 255 | 0x7f489c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 256 | 0x7f489c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 257 | 0x7f48a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 258 | 0x7f48a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7f48b4, 1) |  | (ram, 0x7f48b4, 1), (unique, 0x31600, 1) | inferred |
| 259 | 0x7f48a0 | (unique, 0x1000021b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8) | inferred |
| 260 | 0x7f48a0 | (unique, 0x1000029f, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000029f, 4) | (register, 0x4048, 4) | inferred |
| 261 | 0x7f48a8 | (ram, 0x3191f0, 8)((register, 0x4040, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4040, 8) | inferred |
| 262 | 0x7f48a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a5, 4) | inferred |
| 263 | 0x7f48a8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a5, 4) | inferred |
| 264 | 0x7f48b0 | (unique, 0x10000223, 8) = copy((stack, 0xffffffffffffff98, 8)) | (unique, 0x10000223, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 265 | 0x7f48b0 | (unique, 0x100002a3, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100002a3, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 266 | 0x7f48b4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 267 | 0x7f48b4 | (register, 0x4000, 8) = phi((unique, 0x1000021b, 8), (unique, 0x10000223, 8)) | (register, 0x4000, 8) | (unique, 0x1000021b, 8), (unique, 0x10000223, 8) | inferred |
| 268 | 0x7f48b4 | (register, 0x4048, 4) = phi((unique, 0x1000029f, 4), (unique, 0x100002a3, 4)) | (register, 0x4048, 4) | (unique, 0x1000029f, 4), (unique, 0x100002a3, 4) | inferred |
| 269 | 0x7f48b4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 270 | 0x7f48b4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 271 | 0x7f48b8 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 272 | 0x7f48bc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 273 | 0x7f48bc | if ((unique, 0x2400, 1)) goto (ram, 0x7f489c, 1) |  | (ram, 0x7f489c, 1), (unique, 0x2400, 1) | inferred |
| 274 | 0x7f48bc | (unique, 0x10000233, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8) | inferred |
| 275 | 0x7f48c0 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 276 | 0x7f48c0 | (register, 0x4000, 8) = phi((unique, 0x1000022b, 8), (unique, 0x10000233, 8), (unique, 0x1000023b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000022b, 8), (unique, 0x10000233, 8), (unique, 0x100002... | inferred |
| 277 | 0x7f48c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c1, 4) | inferred |
| 278 | 0x7f48c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 279 | 0x7f48c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4) | inferred |
| 280 | 0x7f48c0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 281 | 0x7f48c4 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 282 | 0x7f48c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 283 | 0x7f48c8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 284 | 0x7f48c8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 285 | 0x7f48c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 286 | 0x7f48cc | (ram, 0x31c3b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c3b0, 8), (unique, 0x23700, 8) | inferred |
| 287 | 0x7f48cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1cd, 4) | inferred |
| 288 | 0x7f48cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1cd, 4) | inferred |
| 289 | 0x7f48d0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 290 | 0x7f48d0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 291 | 0x7f48d4 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 292 | 0x7f48d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d0, 4) | inferred |
| 293 | 0x7f48d4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1d0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1d0, 4) | inferred |
| 294 | 0x7f48dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 295 | 0x7f48dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 296 | 0x7f48dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 297 | 0x7f48dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 298 | 0x7f48dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 299 | 0x7f48dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 300 | 0x7f48f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x7f48f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 302 | 0x7f48f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 303 | 0x7f48f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x7f48f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x7f48f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 306 | 0x7f48f4 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 307 | 0x7f48f8 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 308 | 0x7f48f8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 309 | 0x7f48f8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 310 | 0x7f48f8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 311 | 0x7f48fc | (unique, 0x31400, 1) = int_equal((unique, 0x10000158, 8), (const, 0x68, 8)) | (unique, 0x31400, 1) | (unique, 0x10000158, 8), (const, 0x68, 8) | inferred |
| 312 | 0x7f48fc | if ((unique, 0x31400, 1)) goto (ram, 0x7f478c, 1) |  | (ram, 0x7f478c, 1), (unique, 0x31400, 1) | inferred |
| 313 | 0x7f48fc | (unique, 0x10000158, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x8, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4650\n0x7f4678"]
    BB1["Block 1\n0x7f48d8\n0x7f48f0"]
    BB2["Block 2\n0x7f467c\n0x7f4690"]
    BB3["Block 3\n0x7f48d8\n0x7f48f0"]
    BB4["Block 4\n0x7f4694\n0x7f469c"]
    BB5["Block 5\n0x7f48dc\n0x7f48f0"]
    BB6["Block 6\n0x7f46a0\n0x7f46b4"]
    BB7["Block 7\n0x7f48d8\n0x7f48f0"]
    BB8["Block 8\n0x7f46b8\n0x7f46c4"]
    BB9["Block 9\n0x7f46c8\n0x7f46dc"]
    BB10["Block 10\n0x7f46e0\n0x7f46f4"]
    BB11["Block 11\n0x7f46f8\n0x7f470c"]
    BB12["Block 12\n0x7f4710\n0x7f471c"]
    BB13["Block 13\n0x7f4720\n0x7f472c"]
    BB14["Block 14\n0x7f4730\n0x7f4738"]
    BB15["Block 15\n0x7f473c\n0x7f473c"]
    BB16["Block 16\n0x7f4740\n0x7f4754"]
    BB17["Block 17\n0x7f4758\n0x7f4768"]
    BB18["Block 18\n0x7f4784\n0x7f4784"]
    BB19["Block 19\n0x7f476c\n0x7f477c"]
    BB20["Block 20\n0x7f4788\n0x7f4788"]
    BB21["Block 21\n0x7f48f4\n0x7f48f4"]
    BB22["Block 22\n0x7f48f8\n0x7f48fc"]
    BB23["Block 23\n0x7f478c\n0x7f47a0"]
    BB24["Block 24\n0x7f47a4\n0x7f47a4"]
    BB25["Block 25\n0x7f47a8\n0x7f47bc"]
    BB26["Block 26\n0x7f4844\n0x7f4848"]
    BB27["Block 27\n0x7f484c\n0x7f4854"]
    BB28["Block 28\n0x7f4858\n0x7f4858"]
    BB29["Block 29\n0x7f485c\n0x7f4860"]
    BB30["Block 30\n0x7f4864\n0x7f4870"]
    BB31["Block 31\n0x7f4874\n0x7f487c"]
    BB32["Block 32\n0x7f47c0\n0x7f47d4"]
    BB33["Block 33\n0x7f4884\n0x7f4888"]
    BB34["Block 34\n0x7f488c\n0x7f4894"]
    BB35["Block 35\n0x7f4898\n0x7f4898"]
    BB36["Block 36\n0x7f489c\n0x7f48a0"]
    BB37["Block 37\n0x7f48a4\n0x7f48b0"]
    BB38["Block 38\n0x7f48b4\n0x7f48bc"]
    BB39["Block 39\n0x7f48c0\n0x7f48c0"]
    BB40["Block 40\n0x7f48c4\n0x7f48c4"]
    BB41["Block 41\n0x7f47d8\n0x7f47f0"]
    BB42["Block 42\n0x7f47f4\n0x7f47f8"]
    BB43["Block 43\n0x7f47fc\n0x7f4804"]
    BB44["Block 44\n0x7f4808\n0x7f4808"]
    BB45["Block 45\n0x7f480c\n0x7f4810"]
    BB46["Block 46\n0x7f4814\n0x7f4820"]
    BB47["Block 47\n0x7f4824\n0x7f482c"]
    BB48["Block 48\n0x7f4830\n0x7f4830"]
    BB49["Block 49\n0x7f4834\n0x7f48f0"]
    BB50["Block 50\n0x7f48c8\n0x7f48cc"]
    BB51["Block 51\n0x7f48d0\n0x7f48f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB51
    BB9 -->|"branch false"| BB50
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB50
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB50
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB42
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB40
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB29
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB40
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB36
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB50
    BB41 -->|"branch false"| BB25
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB45
    BB48 -->|"fallthrough"| BB49
    BB50 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4650 | 0x7f4678 | 0 | 2 |
| 1 | 0x7f48d8 | 0x7f48f0 | 1 | 0 |
| 2 | 0x7f467c | 0x7f4690 | 1 | 2 |
| 3 | 0x7f48d8 | 0x7f48f0 | 1 | 0 |
| 4 | 0x7f4694 | 0x7f469c | 1 | 2 |
| 5 | 0x7f48dc | 0x7f48f0 | 1 | 0 |
| 6 | 0x7f46a0 | 0x7f46b4 | 1 | 2 |
| 7 | 0x7f48d8 | 0x7f48f0 | 1 | 0 |
| 8 | 0x7f46b8 | 0x7f46c4 | 1 | 2 |
| 9 | 0x7f46c8 | 0x7f46dc | 1 | 2 |
| 10 | 0x7f46e0 | 0x7f46f4 | 1 | 2 |
| 11 | 0x7f46f8 | 0x7f470c | 1 | 2 |
| 12 | 0x7f4710 | 0x7f471c | 1 | 2 |
| 13 | 0x7f4720 | 0x7f472c | 1 | 2 |
| 14 | 0x7f4730 | 0x7f4738 | 1 | 2 |
| 15 | 0x7f473c | 0x7f473c | 1 | 1 |
| 16 | 0x7f4740 | 0x7f4754 | 2 | 2 |
| 17 | 0x7f4758 | 0x7f4768 | 1 | 2 |
| 18 | 0x7f4784 | 0x7f4784 | 5 | 1 |
| 19 | 0x7f476c | 0x7f477c | 1 | 2 |
| 20 | 0x7f4788 | 0x7f4788 | 2 | 2 |
| 21 | 0x7f48f4 | 0x7f48f4 | 1 | 1 |
| 22 | 0x7f48f8 | 0x7f48fc | 2 | 2 |
| 23 | 0x7f478c | 0x7f47a0 | 2 | 2 |
| 24 | 0x7f47a4 | 0x7f47a4 | 1 | 1 |
| 25 | 0x7f47a8 | 0x7f47bc | 2 | 2 |
| 26 | 0x7f4844 | 0x7f4848 | 1 | 2 |
| 27 | 0x7f484c | 0x7f4854 | 1 | 2 |
| 28 | 0x7f4858 | 0x7f4858 | 1 | 1 |
| 29 | 0x7f485c | 0x7f4860 | 2 | 2 |
| 30 | 0x7f4864 | 0x7f4870 | 1 | 1 |
| 31 | 0x7f4874 | 0x7f487c | 2 | 2 |
| 32 | 0x7f47c0 | 0x7f47d4 | 1 | 2 |
| 33 | 0x7f4884 | 0x7f4888 | 1 | 2 |
| 34 | 0x7f488c | 0x7f4894 | 1 | 2 |
| 35 | 0x7f4898 | 0x7f4898 | 1 | 1 |
| 36 | 0x7f489c | 0x7f48a0 | 2 | 2 |
| 37 | 0x7f48a4 | 0x7f48b0 | 1 | 1 |
| 38 | 0x7f48b4 | 0x7f48bc | 2 | 2 |
| 39 | 0x7f48c0 | 0x7f48c0 | 4 | 1 |
| 40 | 0x7f48c4 | 0x7f48c4 | 3 | 1 |
| 41 | 0x7f47d8 | 0x7f47f0 | 1 | 2 |
| 42 | 0x7f47f4 | 0x7f47f8 | 2 | 2 |
| 43 | 0x7f47fc | 0x7f4804 | 1 | 2 |
| 44 | 0x7f4808 | 0x7f4808 | 1 | 1 |
| 45 | 0x7f480c | 0x7f4810 | 2 | 2 |
| 46 | 0x7f4814 | 0x7f4820 | 1 | 1 |
| 47 | 0x7f4824 | 0x7f482c | 2 | 2 |
| 48 | 0x7f4830 | 0x7f4830 | 2 | 1 |
| 49 | 0x7f4834 | 0x7f48f0 | 2 | 0 |
| 50 | 0x7f48c8 | 0x7f48cc | 4 | 1 |
| 51 | 0x7f48d0 | 0x7f48f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4650\n0x7f467b"]
    BB1["Block 1\n0x7f467c\n0x7f4693"]
    BB2["Block 2\n0x7f4694\n0x7f469f"]
    BB3["Block 3\n0x7f46a0\n0x7f46b7"]
    BB4["Block 4\n0x7f46b8\n0x7f46c7"]
    BB5["Block 5\n0x7f46c8\n0x7f46df"]
    BB6["Block 6\n0x7f46e0\n0x7f46f7"]
    BB7["Block 7\n0x7f46f8\n0x7f470f"]
    BB8["Block 8\n0x7f4710\n0x7f471f"]
    BB9["Block 9\n0x7f4720\n0x7f472f"]
    BB10["Block 10\n0x7f4730\n0x7f473b"]
    BB11["Block 11\n0x7f473c\n0x7f473f"]
    BB12["Block 12\n0x7f4740\n0x7f4757"]
    BB13["Block 13\n0x7f4758\n0x7f476b"]
    BB14["Block 14\n0x7f476c\n0x7f477f"]
    BB15["Block 15\n0x7f4780\n0x7f4783"]
    BB16["Block 16\n0x7f4784\n0x7f4787"]
    BB17["Block 17\n0x7f4788\n0x7f478b"]
    BB18["Block 18\n0x7f478c\n0x7f47a3"]
    BB19["Block 19\n0x7f47a4\n0x7f47a7"]
    BB20["Block 20\n0x7f47a8\n0x7f47bf"]
    BB21["Block 21\n0x7f47c0\n0x7f47d7"]
    BB22["Block 22\n0x7f47d8\n0x7f47f3"]
    BB23["Block 23\n0x7f47f4\n0x7f47fb"]
    BB24["Block 24\n0x7f47fc\n0x7f4807"]
    BB25["Block 25\n0x7f4808\n0x7f480b"]
    BB26["Block 26\n0x7f480c\n0x7f4813"]
    BB27["Block 27\n0x7f4814\n0x7f4823"]
    BB28["Block 28\n0x7f4824\n0x7f482f"]
    BB29["Block 29\n0x7f4830\n0x7f4833"]
    BB30["Block 30\n0x7f4834\n0x7f4843"]
    BB31["Block 31\n0x7f4844\n0x7f484b"]
    BB32["Block 32\n0x7f484c\n0x7f4857"]
    BB33["Block 33\n0x7f4858\n0x7f485b"]
    BB34["Block 34\n0x7f485c\n0x7f4863"]
    BB35["Block 35\n0x7f4864\n0x7f4873"]
    BB36["Block 36\n0x7f4874\n0x7f487f"]
    BB37["Block 37\n0x7f4880\n0x7f4883"]
    BB38["Block 38\n0x7f4884\n0x7f488b"]
    BB39["Block 39\n0x7f488c\n0x7f4897"]
    BB40["Block 40\n0x7f4898\n0x7f489b"]
    BB41["Block 41\n0x7f489c\n0x7f48a3"]
    BB42["Block 42\n0x7f48a4\n0x7f48b3"]
    BB43["Block 43\n0x7f48b4\n0x7f48bf"]
    BB44["Block 44\n0x7f48c0\n0x7f48c3"]
    BB45["Block 45\n0x7f48c4\n0x7f48c7"]
    BB46["Block 46\n0x7f48c8\n0x7f48cf"]
    BB47["Block 47\n0x7f48d0\n0x7f48d7"]
    BB48["Block 48\n0x7f48d8\n0x7f48db"]
    BB49["Block 49\n0x7f48dc\n0x7f48f3"]
    BB50["Block 50\n0x7f48f4\n0x7f48f7"]
    BB51["Block 51\n0x7f48f8\n0x7f48ff"]
    BB52["Block 52\n0x7f4900\n0x7f4903"]
    BB0 -->|"CONDITIONAL JUMP"| BB48
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB48
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB49
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB48
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB47
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB46
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB50
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB51
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB46
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB49
    BB31 -->|"CONDITIONAL JUMP"| BB45
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB44
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB34
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB44
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB41
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB18
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4650 | 0x7f467b | 11 |
| 1 | 0x7f467c | 0x7f4693 | 6 |
| 2 | 0x7f4694 | 0x7f469f | 3 |
| 3 | 0x7f46a0 | 0x7f46b7 | 6 |
| 4 | 0x7f46b8 | 0x7f46c7 | 4 |
| 5 | 0x7f46c8 | 0x7f46df | 6 |
| 6 | 0x7f46e0 | 0x7f46f7 | 6 |
| 7 | 0x7f46f8 | 0x7f470f | 6 |
| 8 | 0x7f4710 | 0x7f471f | 4 |
| 9 | 0x7f4720 | 0x7f472f | 4 |
| 10 | 0x7f4730 | 0x7f473b | 3 |
| 11 | 0x7f473c | 0x7f473f | 1 |
| 12 | 0x7f4740 | 0x7f4757 | 6 |
| 13 | 0x7f4758 | 0x7f476b | 5 |
| 14 | 0x7f476c | 0x7f477f | 5 |
| 15 | 0x7f4780 | 0x7f4783 | 1 |
| 16 | 0x7f4784 | 0x7f4787 | 1 |
| 17 | 0x7f4788 | 0x7f478b | 1 |
| 18 | 0x7f478c | 0x7f47a3 | 6 |
| 19 | 0x7f47a4 | 0x7f47a7 | 1 |
| 20 | 0x7f47a8 | 0x7f47bf | 6 |
| 21 | 0x7f47c0 | 0x7f47d7 | 6 |
| 22 | 0x7f47d8 | 0x7f47f3 | 7 |
| 23 | 0x7f47f4 | 0x7f47fb | 2 |
| 24 | 0x7f47fc | 0x7f4807 | 3 |
| 25 | 0x7f4808 | 0x7f480b | 1 |
| 26 | 0x7f480c | 0x7f4813 | 2 |
| 27 | 0x7f4814 | 0x7f4823 | 4 |
| 28 | 0x7f4824 | 0x7f482f | 3 |
| 29 | 0x7f4830 | 0x7f4833 | 1 |
| 30 | 0x7f4834 | 0x7f4843 | 4 |
| 31 | 0x7f4844 | 0x7f484b | 2 |
| 32 | 0x7f484c | 0x7f4857 | 3 |
| 33 | 0x7f4858 | 0x7f485b | 1 |
| 34 | 0x7f485c | 0x7f4863 | 2 |
| 35 | 0x7f4864 | 0x7f4873 | 4 |
| 36 | 0x7f4874 | 0x7f487f | 3 |
| 37 | 0x7f4880 | 0x7f4883 | 1 |
| 38 | 0x7f4884 | 0x7f488b | 2 |
| 39 | 0x7f488c | 0x7f4897 | 3 |
| 40 | 0x7f4898 | 0x7f489b | 1 |
| 41 | 0x7f489c | 0x7f48a3 | 2 |
| 42 | 0x7f48a4 | 0x7f48b3 | 4 |
| 43 | 0x7f48b4 | 0x7f48bf | 3 |
| 44 | 0x7f48c0 | 0x7f48c3 | 1 |
| 45 | 0x7f48c4 | 0x7f48c7 | 1 |
| 46 | 0x7f48c8 | 0x7f48cf | 2 |
| 47 | 0x7f48d0 | 0x7f48d7 | 2 |
| 48 | 0x7f48d8 | 0x7f48db | 1 |
| 49 | 0x7f48dc | 0x7f48f3 | 6 |
| 50 | 0x7f48f4 | 0x7f48f7 | 1 |
| 51 | 0x7f48f8 | 0x7f48ff | 2 |
| 52 | 0x7f4900 | 0x7f4903 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 10 | 18 |
| 17 | 19 |
| 10 | 20 |
| 12 | 21 |
| 12 | 22 |
| 10 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 25 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 25 | 39 |
| 25 | 40 |
| 32 | 41 |
| 23 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 43 | 48 |
| 42 | 49 |
| 9 | 50 |
| 8 | 51 |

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
| call_arg | callee: (ram, 0x31df50, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32c430, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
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
| call_arg | callee: (ram, 0x3191f0, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| call_arg | callee: (ram, 0x31c3b0, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpGtaStreamRead["RpClumpGtaStreamRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpClumpGtaStreamRead -->|"call"| RwStreamRead_callee
    RpClumpCreate_callee["RpClumpCreate"]
    RpClumpGtaStreamRead -->|"call"| RpClumpCreate_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    _rwFrameListStreamRead_callee["_rwFrameListStreamRead"]
    RpClumpGtaStreamRead -->|"call"| _rwFrameListStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpClumpGtaStreamRead -->|"call"| RwStreamRead_callee
    Malloc_callee["Malloc"]
    RpClumpGtaStreamRead -->|"call"| Malloc_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    RpGeometryStreamRead_callee["RpGeometryStreamRead"]
    RpClumpGtaStreamRead -->|"call"| RpGeometryStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    ClumpAtomicGtaStreamRead_callee["ClumpAtomicGtaStreamRead"]
    RpClumpGtaStreamRead -->|"call"| ClumpAtomicGtaStreamRead_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    RpClumpGtaStreamRead -->|"call"| RpClumpAddAtomic_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpGtaStreamRead -->|"call"| RpGeometryDestroy_callee
    Free_callee["Free"]
    RpClumpGtaStreamRead -->|"call"| Free_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpGtaStreamRead -->|"call"| _rwFrameListDeinitialize_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpGtaStreamRead -->|"call"| RpGeometryDestroy_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpGtaStreamRead -->|"call"| RpGeometryDestroy_callee
    Free_callee["Free"]
    RpClumpGtaStreamRead -->|"call"| Free_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpGtaStreamRead -->|"call"| _rwFrameListDeinitialize_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    RpClumpGtaStreamRead -->|"call"| RpClumpDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4674` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7f4688` | No | Yes | RwStreamRead |
| `RpClumpCreate` | `—` | `0x31df50` | `0x7f4694` | No | Yes | RpClumpCreate |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f46b0` | No | Yes | RwStreamFindChunk |
| `_rwFrameListStreamRead` | `—` | `0x32c430` | `0x7f46c0` | No | Yes | _rwFrameListStreamRead |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f46d8` | No | Yes | RwStreamFindChunk |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f46f0` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7f4704` | No | Yes | RwStreamRead |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x7f4724` | No | Yes | Malloc |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f4750` | No | Yes | RwStreamFindChunk |
| `RpGeometryStreamRead` | `—` | `0x326970` | `0x7f475c` | No | Yes | RpGeometryStreamRead |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f47b8` | No | Yes | RwStreamFindChunk |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` | `0x7f47cc` | No | No |  |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x7f47e0` | No | Yes | RpClumpAddAtomic |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7f4818` | No | Yes | RpGeometryDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x7f4830` | No | Yes | Free |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x7f483c` | No | Yes | _rwFrameListDeinitialize |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7f4868` | No | Yes | RpGeometryDestroy |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x7f48a8` | No | Yes | RpGeometryDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x7f48c0` | No | Yes | Free |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x7f48cc` | No | Yes | _rwFrameListDeinitialize |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x7f48d4` | No | Yes | RpClumpDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887128` | — | — | INDIRECTION | No | Yes |
| `0x90dac0` | — | — | DATA | No | Yes |
