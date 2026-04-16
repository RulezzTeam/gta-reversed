# Function: `ClumpAtomicStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bb6e8` |
| **Signature** | `RpAtomic * ClumpAtomicStreamRead(RwStream * stream, rwFrameList * fl, rpGeometryList * gl)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 202 |
| **Body Range** | `0x3bb6e8` .. `0x3bba0f` |

## Function Metadata

**Comment:**

baclump.cpp:1311
DWARF DIE: 1acff2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bb6e8
 * Signature: RpAtomic * ClumpAtomicStreamRead(RwStream * stream, rwFrameList * fl, rpGeometryList * gl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: _rpGeometryAddRef @ 0x3300d0 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: RpAtomicGetWorld @ 0x323b90 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RpGeometryStreamRead @ 0x326970 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * CALLEE: _rwPluginRegistryInvokeRights @ 0x326960 | (global)
 * CALLEE: RpAtomicDestroy @ 0x3ba534 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpMorphTarget * | RpMorphTarget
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
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: rpGeometryList * | rpGeometryList
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* baclump.cpp:1311
   DWARF DIE: 1acff2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * ClumpAtomicStreamRead(RwStream *stream,rwFrameList *fl,rpGeometryList *gl)

{
  RwReal RVar1;
  RwReal RVar2;
  RwBool RVar3;
  RwUInt32 RVar4;
  RwInt32 RVar5;
  RpAtomic *atomic;
  RpGeometry *pRVar6;
  RpWorld *pRVar7;
  RwPluginRegistry *pRVar8;
  RwError *code;
  RpMorphTarget *pRVar9;
  RpGeometry *geometry;
  RwFrame *pRVar10;
  RpGeometry **ppRVar11;
  RwError local_60;
  RwError local_58;
  ulonglong local_50;
  RwUInt32 local_48;
  RwUInt32 local_44;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwBool status@[???] */
  code = &local_60;
  RVar3 = RwStreamFindChunk(stream,1,&local_44,&local_48);
  if (RVar3 == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    RVar5 = -0x7fffffe6;
  }
  else {
    if (local_48 - 0x34000 >> 2 < 0x801) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpGeometry * geom@[???]
                       Unresolved local var: RpAtomic * atom@[???]
                       Unresolved local var: _rpAtomicBinary a@[???] */
      local_58.pluginID = 0;
      local_58.errorCode = 0;
      local_50 = 0;
      RVar4 = RwStreamRead(stream,&local_58,local_44);
      if (local_44 == RVar4) {
        RwMemNative32(&local_58,0x10);
                    /* Begin: inline RpAtomic * RpAtomicCreate(void) */
        atomic = (RpAtomic *)
                 (**(code **)((long)RwEngineInstance + 0x268))
                           (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0));
        if (atomic == (RpAtomic *)0x0) {
          return (RpAtomic *)0x0;
        }
                    /* Begin: inline RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
                        */
        (atomic->object).object.parent = (void *)0x0;
        (atomic->object).object.type = '\x01';
        (atomic->object).object.subType = '\0';
        (atomic->object).object.flags = '\x05';
        (atomic->object).object.privateFlags = '\x01';
        (atomic->object).sync = AtomicSync;
        atomic->repEntry = (RwResEntry *)0x0;
        _rwObjectHasFrameSetFrame(atomic,(RwFrame *)0x0);
        (atomic->object).object.privateFlags = (atomic->object).object.privateFlags | 1;
        ppRVar11 = &atomic->geometry;
        (atomic->boundingSphere).center.x = 0.0;
        (atomic->boundingSphere).center.y = 0.0;
        *ppRVar11 = (RpGeometry *)0x0;
        (atomic->interpolator).time = 1.0;
        (atomic->interpolator).recipTime = 1.0;
        atomic->renderCallBack = AtomicDefaultRenderCallBack;
        (atomic->interpolator).flags = 3;
        (atomic->interpolator).startMorphTarget = 0;
        (atomic->interpolator).endMorphTarget = 0;
        (atomic->worldBoundingSphere).center.x = 0.0;
        (atomic->worldBoundingSphere).center.y = 0.0;
        *(undefined8 *)&(atomic->boundingSphere).center.z = 0;
        (atomic->interpolator).position = 0.0;
        (atomic->llWorldSectorsInAtomic).link.prev = &(atomic->llWorldSectorsInAtomic).link;
        atomic->pipeline = (RxPipeline *)0x0;
        (atomic->inClumpLink).next = (RwLLLink *)0x0;
        (atomic->inClumpLink).prev = (RwLLLink *)0x0;
        *(undefined8 *)&(atomic->worldBoundingSphere).center.z = 0;
        atomic->clump = (RpClump *)0x0;
        (atomic->llWorldSectorsInAtomic).link.next = &(atomic->llWorldSectorsInAtomic).link;
        _rwPluginRegistryInitObject(&atomicTKList,atomic);
        (atomic->object).object.flags = (RwUInt8)local_50;
        if (fl->numFrames != 0) {
                    /* Begin: inline RpAtomic * RpAtomicSetFrame(RpAtomic * atomic, RwFrame * frame)
                        */
          _rwObjectHasFrameSetFrame(atomic,fl->frames[local_58.pluginID]);
          (atomic->object).object.privateFlags = (atomic->object).object.privateFlags | 1;
        }
        if (gl->numGeoms != 0) {
                    /* Begin: inline RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry *
                       geometry, RwUInt32 flags) */
          pRVar6 = *ppRVar11;
          geometry = gl->geometries[local_58.errorCode];
          if (pRVar6 != geometry) {
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: RwFrame * frame@[???] */
            if (geometry != (RpGeometry *)0x0) {
              _rpGeometryAddRef(geometry);
              pRVar6 = *ppRVar11;
            }
            if (pRVar6 != (RpGeometry *)0x0) {
              RpGeometryDestroy(pRVar6);
            }
            *ppRVar11 = geometry;
            if (geometry != (RpGeometry *)0x0) {
              pRVar9 = geometry->morphTarget;
              RVar1 = (pRVar9->boundingSphere).center.x;
              RVar2 = (pRVar9->boundingSphere).center.y;
              *(undefined8 *)&(atomic->boundingSphere).center.z =
                   *(undefined8 *)&(pRVar9->boundingSphere).center.z;
              (atomic->boundingSphere).center.x = RVar1;
              (atomic->boundingSphere).center.y = RVar2;
            }
            pRVar10 = (atomic->object).object.parent;
            if ((pRVar10 != (RwFrame *)0x0) &&
               (pRVar7 = RpAtomicGetWorld(atomic), pRVar7 != (RpWorld *)0x0)) {
              RwFrameUpdateObjects(pRVar10);
            }
          }
LAB_003bb970:
          lastSeenRightsPluginId = 0;
          lastSeenExtraData = 0;
          pRVar8 = _rwPluginRegistryReadDataChunks(&atomicTKList,stream,atomic);
          if (pRVar8 != (RwPluginRegistry *)0x0) {
            if (lastSeenRightsPluginId == 0) {
              return atomic;
            }
            _rwPluginRegistryInvokeRights
                      (&atomicTKList,lastSeenRightsPluginId,atomic,lastSeenExtraData);
            return atomic;
          }
          goto LAB_003bb9c0;
        }
        RVar3 = RwStreamFindChunk(stream,0xf,(RwUInt32 *)0x0,&local_48);
        if (RVar3 == 0) {
LAB_003bb9b8:
          RpAtomicDestroy(atomic);
          goto LAB_003bb9c0;
        }
        if (local_48 - 0x34000 >> 2 < 0x801) {
          pRVar6 = RpGeometryStreamRead(stream);
          if (pRVar6 != (RpGeometry *)0x0) {
                    /* Begin: inline RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry *
                       geometry, RwUInt32 flags) */
            if (*ppRVar11 != pRVar6) {
                    /* Begin: lexical_block_0_4_0
                       Unresolved local var: RwFrame * frame@[???] */
              _rpGeometryAddRef(pRVar6);
              if (*ppRVar11 != (RpGeometry *)0x0) {
                RpGeometryDestroy(*ppRVar11);
              }
              atomic->geometry = pRVar6;
              pRVar9 = pRVar6->morphTarget;
              pRVar10 = (atomic->object).object.parent;
              RVar1 = (pRVar9->boundingSphere).center.x;
              RVar2 = (pRVar9->boundingSphere).center.y;
              *(undefined8 *)&(atomic->boundingSphere).center.z =
                   *(undefined8 *)&(pRVar9->boundingSphere).center.z;
              (atomic->boundingSphere).center.x = RVar1;
              (atomic->boundingSphere).center.y = RVar2;
              if ((pRVar10 != (RwFrame *)0x0) &&
                 (pRVar7 = RpAtomicGetWorld(atomic), pRVar7 != (RpWorld *)0x0)) {
                RwFrameUpdateObjects(pRVar10);
              }
            }
            RpGeometryDestroy(pRVar6);
            goto LAB_003bb970;
          }
          goto LAB_003bb9b8;
        }
        RpAtomicDestroy(atomic);
                    /* Begin: lexical_block_0_3
                       Unresolved local var: RwError _rwErrorCode@[???] */
        RVar5 = -0x7ffffffc;
      }
      else {
LAB_003bb9c0:
        RVar5 = -0x7fffffe6;
      }
      local_60.pluginID = 0;
      local_60.errorCode = _rwerror(RVar5);
      goto LAB_003bb9d8;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    RVar5 = -0x7ffffffc;
  }
  local_58 = (RwError)((ulong)(uint)local_58.errorCode << 0x20);
  RVar5 = _rwerror(RVar5);
  local_58.errorCode = RVar5;
  code = &local_58;
LAB_003bb9d8:
  RwErrorSet(code);
  return (RpAtomic *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bb6e8` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x3bb6e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bb710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bb714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bb720` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 5 | `0x3bb720` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bb720` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bb720` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bb720` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bb720` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3bb720` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bb720` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3bb720` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bb720` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3bb720` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3bb724` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3bb724` | **CBRANCH** | `` | `(ram, 0x3bb8b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3bb72c` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 18 | `0x3bb730` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x3bb738` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 20 | `0x3bb738` | **CBRANCH** | `` | `(ram, 0x3bb8c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3bb740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3bb748` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3bb748` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 24 | `0x3bb748` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x3bb748` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x3bb750` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 27 | `0x3bb750` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bb750` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3bb750` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3bb750` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3bb750` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3bb750` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3bb750` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3bb754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 35 | `0x3bb758` | **CBRANCH** | `` | `(ram, 0x3bb9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3bb75c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3bb764` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x10, 4)` | Direct function call |
| 38 | `0x3bb764` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bb764` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bb764` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3bb764` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3bb764` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3bb764` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3bb764` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3bb774` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x3bb77c` | **INT_ADD** | `(unique, 0x1000078f, 8)` | `(unique, 0x10000787, 8), (const, 0x268, 8)` | Integer addition |
| 47 | `0x3bb77c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3bb77c` | **CAST** | `(unique, 0x10000787, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x3bb77c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000078f, 8)` | Type cast without changing bit representation |
| 50 | `0x3bb780` | **INT_ADD** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000797, 8), (register, 0x4048, 8)` | Integer addition |
| 51 | `0x3bb780` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x3bb780` | **CAST** | `(unique, 0x10000797, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x3bb780` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000079f, 8)` | Type cast without changing bit representation |
| 54 | `0x3bb784` | **CALLIND** | `(unique, 0x100007a7, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x3bb784` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3bb784` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3bb784` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3bb784` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3bb784` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3bb784` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3bb784` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3bb784` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007a7, 8)` | Type cast without changing bit representation |
| 63 | `0x3bb78c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x3bb78c` | **CBRANCH** | `` | `(ram, 0x3bb9e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3bb7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x3bb7a8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3bb7a8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3bb7a8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3bb7a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3bb7a8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3bb7a8` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3bb7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3bb7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x1, 1)` | Store value to memory address |
| 74 | `0x3bb7ac` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3bb7ac` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3bb7ac` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3bb7ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3bb7ac` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005eb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3bb7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x3bb7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005db, 8), (const, 0x5, 1)` | Store value to memory address |
| 92 | `0x3bb7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x3bb7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000171, 8)` | Store value to memory address |
| 94 | `0x3bb7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x3bb7b0` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3bb7b0` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3bb7b0` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3bb7b0` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3bb7b0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3bb7b0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3bb7b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3bb7b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3bb7b0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x3ba710, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3bb7b0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3bb7b0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3bb7b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3bb7b4` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 108 | `0x3bb7b4` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3bb7b4` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3bb7b4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3bb7b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3bb7b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3bb7b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3bb7b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3bb7b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x3bb7b8` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3bb7b8` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3bb7b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000413, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3bb7c8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 120 | `0x3bb7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 121 | `0x3bb7d0` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3bb7d0` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3bb7d0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3bb7d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3bb7d0` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3bb7d0` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3bb7d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000423, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3bb7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x3bb7d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x3bb7d8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3bb7d8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3bb7d8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3bb7d8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3bb7d8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3bb7d8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3bb7d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3bb7d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3bb7d8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3bb7d8` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3bb7d8` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3bb7d8` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3bb7d8` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3bb7d8` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3bb7d8` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000061b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3bb7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x3bb7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000633, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 147 | `0x3bb7dc` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3bb7dc` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3bb7dc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3bb7dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3bb7dc` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3bb7dc` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x1000062b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3bb7dc` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3bb7dc` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3bb7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000643, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 156 | `0x3bb7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000169, 8)` | Store value to memory address |
| 157 | `0x3bb7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000653, 8), (const, 0x3, 4)` | Store value to memory address |
| 158 | `0x3bb7e8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3bb7e8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3bb7e8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3bb7e8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3bb7e8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3bb7e8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3bb7e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3bb7e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3bb7e8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3bb7e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3bb7e8` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3bb7e8` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x1000064b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3bb7e8` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3bb7e8` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3bb7e8` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3bb7e8` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x1000066b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3bb7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000663, 8), (const, 0x0, 2)` | Store value to memory address |
| 175 | `0x3bb7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000673, 8), (const, 0x0, 2)` | Store value to memory address |
| 176 | `0x3bb7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3bb7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068b, 8), (const, 0x0, 4)` | Store value to memory address |
| 178 | `0x3bb7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007af, 8), (const, 0x0, 8)` | Store value to memory address |
| 179 | `0x3bb7f8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3bb7f8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3bb7f8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3bb7f8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3bb7f8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3bb7f8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3bb7f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3bb7f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3bb7f8` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3bb7f8` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3bb7f8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x1000043b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3bb7f8` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3bb7f8` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3bb7f8` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3bb7f8` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3bb7f8` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3bb7f8` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x1000069b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3bb7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x3bb7f8` | **CAST** | `(unique, 0x100007af, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 198 | `0x3bb7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x3bb7fc` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3bb7fc` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3bb7fc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3bb7fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3bb7fc` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3bb7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000269, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3bb800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007b7, 8)` | Store value to memory address |
| 206 | `0x3bb800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 207 | `0x3bb800` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3bb800` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3bb800` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3bb800` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3bb800` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3bb800` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3bb800` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3bb800` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3bb800` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3bb800` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3bb800` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3bb800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000453, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3bb800` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x3bb804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x0, 8)` | Store value to memory address |
| 221 | `0x3bb804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 222 | `0x3bb804` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3bb804` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3bb804` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3bb804` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3bb804` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3bb804` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3bb804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3bb804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3bb804` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3bb804` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3bb804` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3bb804` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3bb808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8), (const, 0x0, 8)` | Store value to memory address |
| 235 | `0x3bb808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 236 | `0x3bb808` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3bb808` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3bb808` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3bb808` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3bb808` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3bb808` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3bb808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3bb808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3bb808` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3bb808` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3bb808` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3bb808` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000046b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3bb808` | **CAST** | `(unique, 0x100007bf, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 249 | `0x3bb80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x100007c7, 8)` | Store value to memory address |
| 250 | `0x3bb80c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3bb80c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3bb80c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3bb80c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3bb80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3bb80c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3bb80c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3bb80c` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x3bb810` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000179, 8), (register, 0x4000, 8)` | Direct function call |
| 259 | `0x3bb810` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3bb810` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3bb810` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3bb810` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3bb810` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3bb810` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3bb810` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3bb810` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3bb818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 268 | `0x3bb818` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x3bb818` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3bb818` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3bb818` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3bb818` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3bb818` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3bb818` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3bb818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000483, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3bb81c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x3bb81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3bb820` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 279 | `0x3bb820` | **CBRANCH** | `` | `(ram, 0x3bb844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 280 | `0x3bb824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 281 | `0x3bb824` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3bb828` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Sign-extend integer to a larger bit-width |
| 283 | `0x3bb828` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x3bb830` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 285 | `0x3bb830` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3bb834` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 287 | `0x3bb834` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3bb834` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3bb834` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3bb834` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3bb834` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3bb834` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3bb834` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3bb838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x3bb838` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3bb838` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3bb838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3bb83c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 299 | `0x3bb840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 300 | `0x3bb840` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3bb840` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3bb840` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3bb840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3bb840` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3bb840` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3bb840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ab, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3bb844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x3bb844` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3bb844` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3bb844` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3bb844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3bb844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3bb844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3bb844` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3bb844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3bb848` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 317 | `0x3bb848` | **CBRANCH** | `` | `(ram, 0x3bb8d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3bb84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 319 | `0x3bb84c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3bb850` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffac, 4)` | Sign-extend integer to a larger bit-width |
| 321 | `0x3bb850` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x3bb854` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 323 | `0x3bb858` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 324 | `0x3bb858` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x3bb85c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 326 | `0x3bb860` | **CBRANCH** | `` | `(ram, 0x3bb970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3bb864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 328 | `0x3bb864` | **CBRANCH** | `` | `(ram, 0x3bb874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 329 | `0x3bb86c` | **CALL** | `` | `(ram, 0x3300d0, 8), (register, 0x40a8, 8)` | Direct function call |
| 330 | `0x3bb86c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3bb86c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3bb86c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3bb86c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3bb86c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3bb86c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3bb870` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 337 | `0x3bb874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x3bb874` | **CBRANCH** | `` | `(ram, 0x3bb87c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 339 | `0x3bb874` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3bb874` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3bb874` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3bb874` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3bb874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3bb874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3bb874` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3bb878` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 347 | `0x3bb878` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3bb878` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3bb878` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3bb878` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3bb878` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3bb878` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3bb87c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 354 | `0x3bb87c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3bb87c` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3bb87c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3bb87c` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3bb87c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3bb87c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3bb87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3bb87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3bb87c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3bb87c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3bb880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 365 | `0x3bb880` | **CBRANCH** | `` | `(ram, 0x3bb890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 366 | `0x3bb884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x3bb884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3bb888` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007cf, 8)` | Load value from memory address |
| 369 | `0x3bb888` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3bb888` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3bb888` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100004c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3bb888` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3bb888` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100006ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3bb888` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3bb888` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x3bb888` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3bb888` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100006cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3bb888` | **LOAD** | `(unique, 0x100006db, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8)` | Load value from memory address |
| 379 | `0x3bb888` | **LOAD** | `(unique, 0x100006df, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8)` | Load value from memory address |
| 380 | `0x3bb888` | **CAST** | `(unique, 0x100007cf, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 381 | `0x3bb88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d7, 8), (register, 0x5008, 8)` | Store value to memory address |
| 382 | `0x3bb88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f3, 8), (unique, 0x100006db, 4)` | Store value to memory address |
| 383 | `0x3bb88c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3bb88c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3bb88c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3bb88c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3bb88c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3bb88c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3bb88c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x3bb88c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3bb88c` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3bb88c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3bb88c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100004d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x3bb88c` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3bb88c` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x3bb88c` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100006eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3bb88c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3bb88c` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x100006fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3bb88c` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000703, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3bb88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8), (unique, 0x100006df, 4)` | Store value to memory address |
| 401 | `0x3bb88c` | **CAST** | `(unique, 0x100007d7, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 402 | `0x3bb890` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x3bb890` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3bb890` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x3bb890` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3bb890` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x3bb890` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3bb890` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x3bb890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3bb894` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 411 | `0x3bb894` | **CBRANCH** | `` | `(ram, 0x3bb970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 412 | `0x3bb89c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b90, 8), (register, 0x4000, 8)` | Direct function call |
| 413 | `0x3bb89c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3bb89c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3bb89c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3bb89c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3bb89c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3bb89c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3bb8a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x3bb8a0` | **CBRANCH** | `` | `(ram, 0x3bb970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x3bb8a8` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a8, 8)` | Direct function call |
| 422 | `0x3bb8a8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3bb8a8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3bb8a8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3bb8a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3bb8a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3bb8a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3bb8ac` | **BRANCH** | `` | `(ram, 0x3bb970, 1)` | Unconditional jump to target address |
| 429 | `0x3bb8b8` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x8000001a, 4)` | Direct copy/assignment of a value |
| 430 | `0x3bb8bc` | **BRANCH** | `` | `(ram, 0x3bb8c8, 1)` | Unconditional jump to target address |
| 431 | `0x3bb8c0` | **COPY** | `(unique, 0x78c00, 4)` | `(const, 0x80000004, 4)` | Direct copy/assignment of a value |
| 432 | `0x3bb8c4` | **INT_LEFT** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000159, 8), (const, 0x20, 4)` | Left bit shift |
| 433 | `0x3bb8c4` | **INT_ZEXT** | `(unique, 0x10000159, 8)` | `(unique, 0x1000077b, 4)` | Zero-extend integer to a larger bit-width |
| 434 | `0x3bb8c4` | **CAST** | `(unique, 0x1000077b, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 435 | `0x3bb8c4` | **CAST** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000077f, 8)` | Type cast without changing bit representation |
| 436 | `0x3bb8c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 437 | `0x3bb8c8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3bb8c8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3bb8c8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3bb8c8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3bb8c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3bb8c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3bb8c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3bb8c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x3bb8c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3bb8cc` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x3bb8cc` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 448 | `0x3bb8cc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 449 | `0x3bb8d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x3bb8d4` | **BRANCH** | `` | `(ram, 0x3bb9d8, 1)` | Unconditional jump to target address |
| 451 | `0x3bb8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x3bb8e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const, 0...` | Direct function call |
| 453 | `0x3bb8e8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3bb8e8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3bb8e8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3bb8e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3bb8e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3bb8e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3bb8e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3bb8ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 461 | `0x3bb8ec` | **CBRANCH** | `` | `(ram, 0x3bb9b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 462 | `0x3bb8fc` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 463 | `0x3bb900` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 464 | `0x3bb908` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 465 | `0x3bb908` | **CBRANCH** | `` | `(ram, 0x3bb9fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x3bb910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326970, 8), (register, 0x4000, 8)` | Direct function call |
| 467 | `0x3bb910` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3bb910` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3bb910` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3bb910` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3bb910` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3bb910` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3bb918` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 474 | `0x3bb918` | **CBRANCH** | `` | `(ram, 0x3bb9b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 475 | `0x3bb91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 476 | `0x3bb920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 477 | `0x3bb924` | **CBRANCH** | `` | `(ram, 0x3bb968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x3bb92c` | **CALL** | `` | `(ram, 0x3300d0, 8), (register, 0x4000, 8)` | Direct function call |
| 479 | `0x3bb92c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3bb92c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3bb92c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3bb92c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3bb92c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3bb92c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3bb930` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 486 | `0x3bb934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 487 | `0x3bb934` | **CBRANCH** | `` | `(ram, 0x3bb93c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 488 | `0x3bb938` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 489 | `0x3bb938` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3bb938` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3bb938` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3bb938` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3bb938` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3bb938` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3bb93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 496 | `0x3bb93c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3bb93c` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3bb93c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3bb93c` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3bb93c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3bb93c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3bb93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3bb93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3bb93c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3bb93c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3bb93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x3bb940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x3bb940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x3bb944` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 510 | `0x3bb944` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x3bb944` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x3bb944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3bb948` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007df, 8)` | Load value from memory address |
| 514 | `0x3bb948` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x3bb948` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x3bb948` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000503, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x3bb948` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x3bb948` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x3bb948` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(unique, 0x1000071b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x3bb948` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x3bb948` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x3bb948` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000733, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x3bb948` | **LOAD** | `(unique, 0x10000743, 4)` | `(const, 0x1b1, 4), (unique, 0x10000723, 8)` | Load value from memory address |
| 524 | `0x3bb948` | **LOAD** | `(unique, 0x10000747, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8)` | Load value from memory address |
| 525 | `0x3bb948` | **CAST** | `(unique, 0x100007df, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 526 | `0x3bb94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e7, 8), (register, 0x5008, 8)` | Store value to memory address |
| 527 | `0x3bb94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8), (unique, 0x10000743, 4)` | Store value to memory address |
| 528 | `0x3bb94c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3bb94c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3bb94c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x3bb94c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3bb94c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3bb94c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3bb94c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3bb94c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3bb94c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x3bb94c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x3bb94c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000513, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x3bb94c` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x3bb94c` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x3bb94c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000753, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x3bb94c` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x3bb94c` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x3bb94c` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x1000076b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x3bb94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000773, 8), (unique, 0x10000747, 4)` | Store value to memory address |
| 546 | `0x3bb94c` | **CAST** | `(unique, 0x100007e7, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 547 | `0x3bb950` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 548 | `0x3bb950` | **CBRANCH** | `` | `(ram, 0x3bb968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 549 | `0x3bb958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b90, 8), (register, 0x4000, 8)` | Direct function call |
| 550 | `0x3bb958` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3bb958` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3bb958` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3bb958` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3bb958` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3bb958` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3bb95c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 557 | `0x3bb95c` | **CBRANCH** | `` | `(ram, 0x3bb968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 558 | `0x3bb964` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40b0, 8)` | Direct function call |
| 559 | `0x3bb964` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3bb964` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3bb964` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3bb964` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3bb964` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3bb964` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3bb968` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4), (ram, 0x99b098, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x3bb968` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4), (ram, 0x99b09c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3bb968` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3bb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x3bb968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x3bb968` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3bb96c` | **CALL** | `` | `(ram, 0x3191f0, 8), (register, 0x4000, 8)` | Direct function call |
| 572 | `0x3bb96c` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3bb96c` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3bb96c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3bb96c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3bb96c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3bb96c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3bb970` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x3bb970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x3bb970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3bb970` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3bb988` | **COPY** | `(ram, 0x99b098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 583 | `0x3bb98c` | **COPY** | `(ram, 0x99b09c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 584 | `0x3bb990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x10000181, 8), (register, 0x4000, 8), (...` | Direct function call |
| 585 | `0x3bb990` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3bb990` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3bb990` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3bb990` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3bb990` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3bb990` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3bb990` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x3bb994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 593 | `0x3bb994` | **CBRANCH** | `` | `(ram, 0x3bb9c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 594 | `0x3bb99c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 595 | `0x3bb99c` | **CBRANCH** | `` | `(ram, 0x3bb9e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 596 | `0x3bb9b0` | **CALL** | `` | `(ram, 0x326960, 8), (unique, 0x10000189, 8), (ram, 0x99b098, 4), (reg...` | Direct function call |
| 597 | `0x3bb9b0` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3bb9b0` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3bb9b0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3bb9b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3bb9b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x3bb9b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x3bb9b0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0x95be80, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x3bb9b8` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3bb9b8` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3bb9b8` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3bb9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3bb9b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3bb9b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3bb9bc` | **CALL** | `` | `(ram, 0x3ba534, 8), (register, 0x4000, 8)` | Direct function call |
| 611 | `0x3bb9bc` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3bb9bc` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3bb9bc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x3bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x3bb9bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x3bb9c0` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4), (ram, 0x99b098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3bb9c0` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4), (ram, 0x99b09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3bb9c0` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3bb9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x3bb9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x3bb9c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x3bb9c4` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x8000001a, 4)` | Direct copy/assignment of a value |
| 624 | `0x3bb9cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 625 | `0x3bb9cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x53700, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x3bb9cc` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3bb9cc` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x3bb9cc` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3bb9cc` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x3bb9cc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3bb9cc` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x3bb9cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3bb9cc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 634 | `0x3bb9cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3bb9cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x3bb9cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3bb9cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x3bb9cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3bb9cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3bb9d8` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 641 | `0x3bb9d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x3bb9d8` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3bb9d8` | **MULTIEQUAL** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (ram, 0x99b098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3bb9d8` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x3bb9d8` | **MULTIEQUAL** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (ram, 0x99b09c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3bb9d8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3bb9d8` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3bb9d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x3bb9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x3bb9d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x3bb9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3bb9d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x3bb9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3bb9d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3bb9d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3bb9d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3bb9d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3bb9e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 659 | `0x3bb9e0` | **COPY** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4)` | Direct copy/assignment of a value |
| 660 | `0x3bb9e0` | **COPY** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4)` | Direct copy/assignment of a value |
| 661 | `0x3bb9e0` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 662 | `0x3bb9e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 663 | `0x3bb9e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 664 | `0x3bb9e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 665 | `0x3bb9e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 666 | `0x3bb9f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 667 | `0x3bb9f8` | **COPY** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4)` | Direct copy/assignment of a value |
| 668 | `0x3bb9f8` | **COPY** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4)` | Direct copy/assignment of a value |
| 669 | `0x3bb9f8` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 670 | `0x3bb9f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 671 | `0x3bb9f8` | **COPY** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4)` | Direct copy/assignment of a value |
| 672 | `0x3bb9f8` | **COPY** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4)` | Direct copy/assignment of a value |
| 673 | `0x3bb9f8` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 674 | `0x3bb9f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 675 | `0x3bb9f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 676 | `0x3bb9f8` | **COPY** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4)` | Direct copy/assignment of a value |
| 677 | `0x3bb9f8` | **COPY** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4)` | Direct copy/assignment of a value |
| 678 | `0x3bb9f8` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 679 | `0x3bb9f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 680 | `0x3bb9f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 681 | `0x3bb9f8` | **COPY** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4)` | Direct copy/assignment of a value |
| 682 | `0x3bb9f8` | **COPY** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4)` | Direct copy/assignment of a value |
| 683 | `0x3bb9f8` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 684 | `0x3bb9f8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 685 | `0x3bb9f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 686 | `0x3bba00` | **CALL** | `` | `(ram, 0x3ba534, 8), (register, 0x4000, 8)` | Direct function call |
| 687 | `0x3bba00` | **INDIRECT** | `(ram, 0x99b098, 4)` | `(ram, 0x99b098, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x3bba00` | **INDIRECT** | `(ram, 0x99b09c, 4)` | `(ram, 0x99b09c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3bba00` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3bba00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3bba00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3bba00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3bba08` | **COPY** | `(unique, 0x78c00, 4)` | `(const, 0x80000004, 4)` | Direct copy/assignment of a value |
| 694 | `0x3bba0c` | **BRANCH** | `` | `(ram, 0x3bb9cc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar8 | (register, 0x4000, 8) | ? | — | 366 | 367 | 1 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 340 | 341 | 1 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 526 | 527 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 318 | 1272 | 954 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 295 | 1272 | 977 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 317 | 1272 | 955 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 485 | 2669 | 2184 |
| atomic | (register, 0x4000, 8) | ? | — | 142 | 2817 | 2675 |
| pRVar10 | (register, 0x40a8, 8) | ? | — | 335 | 345 | 10 |
| pRVar10 | (register, 0x40b0, 8) | ? | — | 515 | 531 | 16 |
| geometry | (register, 0x40a8, 8) | ? | — | 300 | 2655 | 2355 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 327 | 2783 | 2456 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 513 | 2799 | 2286 |
| local_60 | (register, 0x4000, 4) | ? | — | 431 | 2035 | 1604 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2000 | 2000 | 0 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2000 | 2001 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2001 | 2035 | 34 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2023 | 2023 | 0 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 2023 | 2035 | 12 |
| ppRVar11 | (register, 0x40c0, 8) | ? | — | 295 | 2619 | 2324 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2118 | 2118 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 62 | 2120 | 2058 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2120 | 2121 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2121 | 2122 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2122 | 2123 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2123 | 2124 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2124 | 2152 | 28 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2125 | 2152 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2126 | 2152 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 464 | 2126 | 1662 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2154 | 2154 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 100 | 2154 | 2054 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2498 | 2498 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2046 | 2735 | 689 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2046 | 2077 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2047 | 2048 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2048 | 2049 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2049 | 2050 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2036 | 2078 | 42 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2051 | 2078 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2037 | 2078 | 41 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2061 | 2074 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2062 | 2074 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2062 | 2072 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2063 | 2072 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2063 | 2070 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2064 | 2070 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2045 | 2812 | 767 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2042 | 2045 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2043 | 2079 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2052 | 2075 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2054 | 2075 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2056 | 2071 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2057 | 2071 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2058 | 2071 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2058 | 2069 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2059 | 2069 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2060 | 2069 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2060 | 2070 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2065 | 2070 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2065 | 2077 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2068 | 2068 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2055 | 2075 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2055 | 2077 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2076 | 2077 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2066 | 2079 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2066 | 2076 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2067 | 2067 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2067 | 2079 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2053 | 2076 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2082 | 2082 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2082 | 2083 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 97 | 2084 | 1987 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2084 | 2115 | 31 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2085 | 2086 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2086 | 2087 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2087 | 2088 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 862 | 2116 | 1254 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2089 | 2116 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2090 | 2116 | 26 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2099 | 2112 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2100 | 2112 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2100 | 2110 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2101 | 2110 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2101 | 2108 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2102 | 2108 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2083 | 2117 | 34 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2090 | 2113 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2092 | 2113 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2094 | 2109 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2095 | 2109 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2096 | 2109 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2096 | 2107 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2097 | 2107 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2098 | 2107 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2098 | 2108 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2103 | 2108 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2103 | 2115 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2106 | 2106 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2093 | 2113 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2093 | 2115 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2114 | 2115 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2104 | 2117 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2104 | 2114 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2105 | 2105 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2105 | 2117 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2091 | 2114 | 23 |
| RVar1 | (unique, 0x100006db, 4) | ? | — | 645 | 2786 | 2141 |
| RVar1 | (unique, 0x10000743, 4) | ? | — | 648 | 2802 | 2154 |
| stream | (register, 0x4000, 8) | ? | — | 55 | 485 | 430 |
| RVar5 | (unique, 0x53700, 4) | ? | — | 569 | 1744 | 1175 |
| RVar5 | (unique, 0x53700, 4) | ? | — | 425 | 1761 | 1336 |
| RVar5 | (unique, 0x78c00, 4) | ? | — | 547 | 1744 | 1197 |
| RVar5 | (unique, 0x78c00, 4) | ? | — | 544 | 1761 | 1217 |
| RVar5 | (register, 0x4000, 4) | ? | — | 553 | 1744 | 1191 |
| RVar5 | (register, 0x4000, 4) | ? | — | 553 | 2795 | 2242 |
| RVar5 | (register, 0x4000, 4) | ? | — | 431 | 1761 | 1330 |
| fl | (register, 0x4008, 8) | ? | — | 2647 | 2648 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 100 | 105 | 5 |
| gl | (register, 0x4010, 8) | ? | — | 2653 | 2654 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 55 | 56 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 451 | 452 | 1 |
| RVar2 | (unique, 0x100006df, 4) | ? | — | 2787 | 2794 | 7 |
| RVar2 | (unique, 0x10000747, 4) | ? | — | 2803 | 2810 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| fl | rwFrameList * | 1 |
| gl | rpGeometryList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar8 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar7 | RpWorld * | (register, 0x4000, 8) |
| pRVar7 | RpWorld * | (register, 0x4000, 8) |
| pRVar6 | RpGeometry * | (register, 0x4000, 8) |
| pRVar6 | RpGeometry * | (register, 0x4000, 8) |
| pRVar6 | RpGeometry * | (register, 0x4000, 8) |
| pRVar6 | RpGeometry * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar6 | (register, 0x4000, 8) | 0x3bb874 | INT_NOTEQUAL@0x3bb874, CALL@0x3bb878 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x3bb9d8 | INDIRECT@0x3bb9d8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3bb844 | INDIRECT@0x3bb8e8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb844 | SUBPIECE@0x3bb850, INDIRECT@0x3bb86c, MULTIEQUAL@0x3bb874, INDIRECT@0x3bb8e8, MULTIEQUA... |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb874 | INDIRECT@0x3bb878, MULTIEQUAL@0x3bb87c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb87c | INDIRECT@0x3bb89c, MULTIEQUAL@0x3bb970 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb93c | INDIRECT@0x3bb958, MULTIEQUAL@0x3bb968 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb968 | INDIRECT@0x3bb96c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb970 | INDIRECT@0x3bb990 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb9b8 | INDIRECT@0x3bb9bc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb9c0 | MULTIEQUAL@0x3bb9cc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb9cc | INDIRECT@0x3bb9cc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3bb9d8 | INDIRECT@0x3bb9d8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb844 | INDIRECT@0x3bb86c, MULTIEQUAL@0x3bb874, INDIRECT@0x3bb8e8, MULTIEQUAL@0x3bb970 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb874 | INDIRECT@0x3bb878, MULTIEQUAL@0x3bb87c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb87c | INDIRECT@0x3bb89c, MULTIEQUAL@0x3bb970 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb93c | INDIRECT@0x3bb958, MULTIEQUAL@0x3bb968 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb968 | INDIRECT@0x3bb96c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb970 | INDIRECT@0x3bb990 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb9b8 | INDIRECT@0x3bb9bc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb9c0 | MULTIEQUAL@0x3bb9cc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb9cc | INDIRECT@0x3bb9cc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3bb9d8 | INDIRECT@0x3bb9d8 |
| RVar5 | (register, 0x4000, 4) | 0x3bb8c8 | CALL@0x3bb8c8 |
| RVar5 | (register, 0x4000, 4) | 0x3bb9cc | CALL@0x3bb9cc |

### SSA Def-Use Graph

Nodes: 124 | Edges: 355

## Decompiler AST

Nodes: 1431 | Edges: 1430

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bb6e8 | — |
| block_1 | BlockNode | B1 | 0x3bb8b0 | — |
| block_2 | BlockNode | B2 | 0x3bb728 | — |
| block_3 | BlockNode | B3 | 0x3bb8c0 | — |
| block_4 | BlockNode | B4 | 0x3bb8c8 | — |
| block_5 | BlockNode | B5 | 0x3bb73c | — |
| block_6 | BlockNode | B6 | 0x3bb75c | — |
| block_7 | BlockNode | B7 | 0x3bb9e0 | — |
| block_8 | BlockNode | B8 | 0x3bb790 | — |
| block_9 | BlockNode | B9 | 0x3bb824 | — |
| block_10 | BlockNode | B10 | 0x3bb844 | — |
| block_11 | BlockNode | B11 | 0x3bb84c | — |
| block_12 | BlockNode | B12 | 0x3bb864 | — |
| block_13 | BlockNode | B13 | 0x3bb868 | — |
| block_14 | BlockNode | B14 | 0x3bb874 | — |
| block_15 | BlockNode | B15 | 0x3bb878 | — |
| block_16 | BlockNode | B16 | 0x3bb87c | — |
| block_17 | BlockNode | B17 | 0x3bb884 | — |
| block_18 | BlockNode | B18 | 0x3bb890 | — |
| block_19 | BlockNode | B19 | 0x3bb898 | — |
| block_20 | BlockNode | B20 | 0x3bb8a4 | — |
| block_21 | BlockNode | B21 | 0x3bb8d8 | — |
| block_22 | BlockNode | B22 | 0x3bb8f0 | — |
| block_23 | BlockNode | B23 | 0x3bb90c | — |
| block_24 | BlockNode | B24 | 0x3bb91c | — |
| block_25 | BlockNode | B25 | 0x3bb928 | — |
| block_26 | BlockNode | B26 | 0x3bb938 | — |
| block_27 | BlockNode | B27 | 0x3bb93c | — |
| block_28 | BlockNode | B28 | 0x3bb954 | — |
| block_29 | BlockNode | B29 | 0x3bb960 | — |
| block_30 | BlockNode | B30 | 0x3bb968 | — |
| block_31 | BlockNode | B31 | 0x3bb970 | — |
| block_32 | BlockNode | B32 | 0x3bb998 | — |
| block_33 | BlockNode | B33 | 0x3bb9a0 | — |
| block_34 | BlockNode | B34 | 0x3bb9e0 | — |
| block_35 | BlockNode | B35 | 0x3bb9b8 | — |
| block_36 | BlockNode | B36 | 0x3bb9c0 | — |
| block_37 | BlockNode | B37 | 0x3bb9fc | — |
| block_38 | BlockNode | B38 | 0x3bb9cc | — |
| block_39 | BlockNode | B39 | 0x3bb9d8 | — |
| stmt_0 | StmtNode | assignment | 0x3bb6e8 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bb6e8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bb710 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bb714 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3bb720 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_10 | StmtNode | assignment | 0x3bb720 | 5 |
| expr_11 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bb720 | 6 |
| expr_13 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bb720 | 7 |
| expr_15 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bb720 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bb720 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bb720 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bb720 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bb720 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bb720 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bb720 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bb724 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3bb724 | 16 |
| expr_33 | ExprNode | None (ram, 0x3bb8b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bb72c | 17 |
| expr_35 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bb730 | 18 |
| expr_37 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bb738 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3bb738 | 20 |
| expr_41 | ExprNode | None (ram, 0x3bb8c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bb740 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bb748 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bb748 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x3bb748 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bb748 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x3bb750 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x3bb750 | 27 |
| expr_55 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bb750 | 28 |
| expr_57 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bb750 | 29 |
| expr_59 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bb750 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bb750 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bb750 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x64, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bb750 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bb754 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffbc, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3bb758 | 35 |
| expr_71 | ExprNode | None (ram, 0x3bb9c0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bb75c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x3bb764 | 37 |
| expr_75 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x10, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bb764 | 38 |
| expr_77 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0x79, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bb764 | 39 |
| expr_79 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0x79, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bb764 | 40 |
| expr_81 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x79, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bb764 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bb764 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x79, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bb764 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x79, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bb764 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x79, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bb774 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (ram, 0x99b118, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bb77c | 46 |
| expr_93 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x10000787, 8), (const, 0x268, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3bb77c | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bb77c | 48 |
| expr_97 | ExprNode | (unique, 0x10000787, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bb77c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000078f, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bb780 | 50 |
| expr_101 | ExprNode | (unique, 0x1000079f, 8) (unique, 0x10000797, 8), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3bb780 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bb780 | 52 |
| expr_105 | ExprNode | (unique, 0x10000797, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bb780 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000079f, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3bb784 | 54 |
| expr_109 | ExprNode | (unique, 0x100007a7, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bb784 | 55 |
| expr_111 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0x8c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bb784 | 56 |
| expr_113 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bb784 | 57 |
| expr_115 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x8c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bb784 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bb784 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bb784 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bb784 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bb784 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x100007a7, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bb78c | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3bb78c | 64 |
| expr_129 | ExprNode | None (ram, 0x3bb9e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | store | 0x3bb7a8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bb7a8 | 66 |
| expr_133 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xa0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bb7a8 | 67 |
| expr_135 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xa0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bb7a8 | 68 |
| expr_137 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bb7a8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bb7a8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bb7a8 | 71 |
| expr_143 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bb7a8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f3, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3bb7ac | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bb7ac | 74 |
| expr_149 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xa2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bb7ac | 75 |
| expr_151 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xa2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bb7ac | 76 |
| expr_153 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bb7ac | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bb7ac | 78 |
| expr_157 | ExprNode | (unique, 0x1000059b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bb7ac | 79 |
| expr_159 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000059b, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bb7ac | 80 |
| expr_161 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100005a3, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bb7ac | 81 |
| expr_163 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bb7ac | 82 |
| expr_165 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100005b3, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bb7ac | 83 |
| expr_167 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bb7ac | 84 |
| expr_169 | ExprNode | (unique, 0x100005cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bb7ac | 85 |
| expr_171 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x100005cb, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bb7ac | 86 |
| expr_173 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100005d3, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bb7ac | 87 |
| expr_175 | ExprNode | (unique, 0x100005e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bb7ac | 88 |
| expr_177 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x100005e3, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bb7ac | 89 |
| expr_179 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x100005eb, 8), (const, 0x3, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3bb7ac | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c3, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | store | 0x3bb7ac | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005db, 8), (const, 0x5, 1) | — | — |
| stmt_184 | StmtNode | store | 0x3bb7ac | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f3, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | store | 0x3bb7b0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000171, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3bb7b0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bb7b0 | 95 |
| expr_191 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xa7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bb7b0 | 96 |
| expr_193 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xa9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bb7b0 | 97 |
| expr_195 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xa7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bb7b0 | 98 |
| expr_197 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xa9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bb7b0 | 99 |
| expr_199 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bb7b0 | 100 |
| expr_201 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xa9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bb7b0 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bb7b0 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bb7b0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0x3ba710, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bb7b0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bb7b0 | 105 |
| expr_211 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bb7b0 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d1, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | call | 0x3bb7b4 | 107 |
| expr_215 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bb7b4 | 108 |
| expr_217 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xab, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bb7b4 | 109 |
| expr_219 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xab, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bb7b4 | 110 |
| expr_221 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xab, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bb7b4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xab, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bb7b4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xab, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bb7b4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xab, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bb7b4 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_230 | StmtNode | load | 0x3bb7b8 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bb7b8 | 116 |
| expr_233 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bb7b8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bb7b8 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000413, 8), (const, 0x3, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bb7c8 | 119 |
| expr_239 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | store | 0x3bb7d0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bb7d0 | 121 |
| expr_243 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xbc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bb7d0 | 122 |
| expr_245 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xbc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bb7d0 | 123 |
| expr_247 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xbc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bb7d0 | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bb7d0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3bb7d0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bb7d0 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000423, 8), (const, 0x3, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3bb7d8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060b, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | store | 0x3bb7d8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bb7d8 | 130 |
| expr_261 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0x27e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bb7d8 | 131 |
| expr_263 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0x27f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bb7d8 | 132 |
| expr_265 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0x27e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bb7d8 | 133 |
| expr_267 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0x27f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bb7d8 | 134 |
| expr_269 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x27e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bb7d8 | 135 |
| expr_271 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x27f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bb7d8 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bb7d8 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bb7d8 | 138 |
| expr_277 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bb7d8 | 139 |
| expr_279 | ExprNode | (unique, 0x100005fb, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bb7d8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100005fb, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bb7d8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000603, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bb7d8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000613, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bb7d8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x10000613, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bb7d8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000061b, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3bb7d8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | store | 0x3bb7dc | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000633, 8), (const, 0x3f800000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bb7dc | 147 |
| expr_295 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xc2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3bb7dc | 148 |
| expr_297 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xc2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bb7dc | 149 |
| expr_299 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3bb7dc | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3bb7dc | 151 |
| expr_303 | ExprNode | (unique, 0x1000062b, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bb7dc | 152 |
| expr_305 | ExprNode | (unique, 0x10000633, 8) (unique, 0x1000062b, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3bb7dc | 153 |
| expr_307 | ExprNode | (unique, 0x1000063b, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3bb7dc | 154 |
| expr_309 | ExprNode | (unique, 0x10000643, 8) (unique, 0x1000063b, 8), (const, 0xc, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3bb7dc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000643, 8), (const, 0x3f800000, 4) | — | — |
| stmt_312 | StmtNode | store | 0x3bb7e8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000169, 8) | — | — |
| stmt_314 | StmtNode | store | 0x3bb7e8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000653, 8), (const, 0x3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bb7e8 | 158 |
| expr_317 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xca, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bb7e8 | 159 |
| expr_319 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xcc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bb7e8 | 160 |
| expr_321 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xca, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3bb7e8 | 161 |
| expr_323 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xcc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3bb7e8 | 162 |
| expr_325 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xca, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bb7e8 | 163 |
| expr_327 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xcc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3bb7e8 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xca, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bb7e8 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bb7e8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0x3b9b08, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bb7e8 | 167 |
| expr_335 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bb7e8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000064b, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3bb7e8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000064b, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bb7e8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000065b, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bb7e8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000065b, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3bb7e8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000066b, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3bb7e8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000066b, 8), (const, 0x6, 8) | — | — |
| stmt_348 | StmtNode | store | 0x3bb7e8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000663, 8), (const, 0x0, 2) | — | — |
| stmt_350 | StmtNode | store | 0x3bb7e8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000673, 8), (const, 0x0, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bb7ec | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3bb7f8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068b, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | store | 0x3bb7f8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007af, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3bb7f8 | 179 |
| expr_359 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0x281, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bb7f8 | 180 |
| expr_361 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0x282, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bb7f8 | 181 |
| expr_363 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0x281, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3bb7f8 | 182 |
| expr_365 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0x282, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3bb7f8 | 183 |
| expr_367 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x281, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bb7f8 | 184 |
| expr_369 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x282, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bb7f8 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x281, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3bb7f8 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x282, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bb7f8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3bb7f8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bb7f8 | 189 |
| expr_379 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000043b, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3bb7f8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000067b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3bb7f8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000683, 8) (unique, 0x1000067b, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3bb7f8 | 192 |
| expr_385 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x10000683, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bb7f8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000693, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bb7f8 | 194 |
| expr_389 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x10000693, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3bb7f8 | 195 |
| expr_391 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x1000069b, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3bb7f8 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a3, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bb7f8 | 197 |
| expr_395 | ExprNode | (unique, 0x100007af, 8) (unique, 0xc400, 8) | — | — |
| stmt_396 | StmtNode | store | 0x3bb7fc | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bb7fc | 199 |
| expr_399 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xe0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bb7fc | 200 |
| expr_401 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xe0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bb7fc | 201 |
| expr_403 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xe0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3bb7fc | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3bb7fc | 203 |
| expr_407 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3bb7fc | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000269, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | store | 0x3bb800 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007b7, 8) | — | — |
| stmt_412 | StmtNode | store | 0x3bb800 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bb800 | 207 |
| expr_415 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xe5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bb800 | 208 |
| expr_417 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xe7, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3bb800 | 209 |
| expr_419 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xe5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3bb800 | 210 |
| expr_421 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xe7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bb800 | 211 |
| expr_423 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xe5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3bb800 | 212 |
| expr_425 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xe7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3bb800 | 213 |
| expr_427 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3bb800 | 214 |
| expr_429 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3bb800 | 215 |
| expr_431 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3bb800 | 216 |
| expr_433 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3bb800 | 217 |
| expr_435 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3bb800 | 218 |
| expr_437 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000453, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3bb800 | 219 |
| expr_439 | ExprNode | (unique, 0x100007b7, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | store | 0x3bb804 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | store | 0x3bb804 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3bb804 | 222 |
| expr_445 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xed, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3bb804 | 223 |
| expr_447 | ExprNode | (ram, 0x99b098, 4) (ram, 0x99b098, 4), (const, 0xef, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3bb804 | 224 |
| expr_449 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xed, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3bb804 | 225 |
| expr_451 | ExprNode | (ram, 0x99b09c, 4) (ram, 0x99b09c, 4), (const, 0xef, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3bb804 | 226 |
| expr_453 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xed, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3bb804 | 227 |
| expr_455 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xef, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3bb804 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xed, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3bb804 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bb6e8 | (stack, 0xffffffffffffffac, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 4) | inferred |
| 1 | 0x3bb6e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x3bb710 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 3 | 0x3bb714 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 4 | 0x3bb720 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 5 | 0x3bb720 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x37, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x37, 4) | inferred |
| 6 | 0x3bb720 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x37, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x37, 4) | inferred |
| 7 | 0x3bb720 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x37, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x37, 4) | inferred |
| 8 | 0x3bb720 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x37, 4) | inferred |
| 9 | 0x3bb720 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x37, 4) | inferred |
| 10 | 0x3bb720 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x37, 4) | inferred |
| 11 | 0x3bb720 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x37, 4) | inferred |
| 12 | 0x3bb720 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x37, 4) | inferred |
| 13 | 0x3bb720 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x37, 4) | inferred |
| 14 | 0x3bb720 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 15 | 0x3bb724 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3bb724 | if ((unique, 0x31500, 1)) goto (ram, 0x3bb8b0, 1) |  | (ram, 0x3bb8b0, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3bb72c | (unique, 0x79000, 4) = (stack, 0xffffffffffffffb8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | exact |
| 18 | 0x3bb730 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 19 | 0x3bb738 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 20 | 0x3bb738 | if ((unique, 0x1d00, 1)) goto (ram, 0x3bb8c0, 1) |  | (ram, 0x3bb8c0, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x3bb740 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 22 | 0x3bb748 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x3bb748 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 24 | 0x3bb748 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x3bb748 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x3bb750 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffbc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 27 | 0x3bb750 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x64, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x64, 4) | inferred |
| 28 | 0x3bb750 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x64, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x64, 4) | inferred |
| 29 | 0x3bb750 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x64, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x64, 4) | inferred |
| 30 | 0x3bb750 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | inferred |
| 31 | 0x3bb750 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x64, 4) | inferred |
| 32 | 0x3bb750 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x64, 4) | inferred |
| 33 | 0x3bb750 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 34 | 0x3bb754 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffbc, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffbc, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x3bb758 | if ((register, 0x108, 1)) goto (ram, 0x3bb9c0, 1) |  | (ram, 0x3bb9c0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3bb75c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 37 | 0x3bb764 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x10, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x10, 4) | inferred |
| 38 | 0x3bb764 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x79, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x79, 4) | inferred |
| 39 | 0x3bb764 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x79, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x79, 4) | inferred |
| 40 | 0x3bb764 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x79, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x79, 4) | inferred |
| 41 | 0x3bb764 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | inferred |
| 42 | 0x3bb764 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x79, 4) | inferred |
| 43 | 0x3bb764 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x79, 4) | inferred |
| 44 | 0x3bb764 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x79, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x79, 4) | inferred |
| 45 | 0x3bb774 | (register, 0x4048, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4048, 8) | (ram, 0x99b118, 4) | inferred |
| 46 | 0x3bb77c | (unique, 0x1000078f, 8) = (unique, 0x10000787, 8) + (const, 0x268, 8) | (unique, 0x1000078f, 8) | (unique, 0x10000787, 8), (const, 0x268, 8) | exact |
| 47 | 0x3bb77c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3bb77c | (unique, 0x10000787, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000787, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x3bb77c | (unique, 0xc200, 8) = cast((unique, 0x1000078f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078f, 8) | inferred |
| 50 | 0x3bb780 | (unique, 0x1000079f, 8) = (unique, 0x10000797, 8) + (register, 0x4048, 8) | (unique, 0x1000079f, 8) | (unique, 0x10000797, 8), (register, 0x4048, 8) | exact |
| 51 | 0x3bb780 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x3bb780 | (unique, 0x10000797, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000797, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x3bb780 | (unique, 0xe300, 8) = cast((unique, 0x1000079f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000079f, 8) | inferred |
| 54 | 0x3bb784 | (unique, 0x100007a7, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x100007a7, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3bb784 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x8c, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x8c, 4) | inferred |
| 56 | 0x3bb784 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x8c, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x8c, 4) | inferred |
| 57 | 0x3bb784 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x8c, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x8c, 4) | inferred |
| 58 | 0x3bb784 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8c, 4) | inferred |
| 59 | 0x3bb784 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4) | inferred |
| 60 | 0x3bb784 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4) | inferred |
| 61 | 0x3bb784 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8c, 4) | inferred |
| 62 | 0x3bb784 | (register, 0x4000, 8) = cast((unique, 0x100007a7, 8)) | (register, 0x4000, 8) | (unique, 0x100007a7, 8) | inferred |
| 63 | 0x3bb78c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3bb78c | if ((unique, 0x31600, 1)) goto (ram, 0x3bb9e0, 1) |  | (ram, 0x3bb9e0, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x3bb7a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 66 | 0x3bb7a8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xa0, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xa0, 4) | inferred |
| 67 | 0x3bb7a8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xa0, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xa0, 4) | inferred |
| 68 | 0x3bb7a8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa0, 4) | inferred |
| 69 | 0x3bb7a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 70 | 0x3bb7a8 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3bb7a8 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3bb7a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f3, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3bb7ac | *((unique, 0x100005ab, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x1, 1) | exact |
| 74 | 0x3bb7ac | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xa2, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xa2, 4) | inferred |
| 75 | 0x3bb7ac | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xa2, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xa2, 4) | inferred |
| 76 | 0x3bb7ac | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa2, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa2, 4) | inferred |
| 77 | 0x3bb7ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa2, 4) | inferred |
| 78 | 0x3bb7ac | (unique, 0x1000059b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3bb7ac | (unique, 0x100005a3, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3bb7ac | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 81 | 0x3bb7ac | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3bb7ac | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3bb7ac | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x1, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3bb7ac | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3bb7ac | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3bb7ac | (unique, 0x100005db, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x2, 8)) | (unique, 0x100005db, 8) | (unique, 0x100005d3, 8), (const, 0x2, 8) | inferred |
| 87 | 0x3bb7ac | (unique, 0x100005e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3bb7ac | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100005e3, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3bb7ac | (unique, 0x100005f3, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x3, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100005eb, 8), (const, 0x3, 8) | inferred |
| 90 | 0x3bb7ac | *((unique, 0x100005c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c3, 8), (const, 0x0, 1) | exact |
| 91 | 0x3bb7ac | *((unique, 0x100005db, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0x100005db, 8), (const, 0x5, 1) | exact |
| 92 | 0x3bb7ac | *((unique, 0x100005f3, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100005f3, 8), (const, 0x1, 1) | exact |
| 93 | 0x3bb7b0 | *((unique, 0xef00, 8)) = (unique, 0x10000171, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000171, 8) | exact |
| 94 | 0x3bb7b0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 95 | 0x3bb7b0 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xa7, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xa7, 4) | inferred |
| 96 | 0x3bb7b0 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xa9, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xa9, 4) | inferred |
| 97 | 0x3bb7b0 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xa7, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xa7, 4) | inferred |
| 98 | 0x3bb7b0 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xa9, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xa9, 4) | inferred |
| 99 | 0x3bb7b0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa7, 4) | inferred |
| 100 | 0x3bb7b0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xa9, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xa9, 4) | inferred |
| 101 | 0x3bb7b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa7, 4) | inferred |
| 102 | 0x3bb7b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 103 | 0x3bb7b0 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0x3ba710, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0x3ba710, 8) | inferred |
| 104 | 0x3bb7b0 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3bb7b0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 106 | 0x3bb7b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d1, 8), (const, 0x20, 8) | inferred |
| 107 | 0x3bb7b4 | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3bb7b4 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xab, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xab, 4) | inferred |
| 109 | 0x3bb7b4 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xab, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xab, 4) | inferred |
| 110 | 0x3bb7b4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xab, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xab, 4) | inferred |
| 111 | 0x3bb7b4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xab, 4) | inferred |
| 112 | 0x3bb7b4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xab, 4) | inferred |
| 113 | 0x3bb7b4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xab, 4) | inferred |
| 114 | 0x3bb7b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 115 | 0x3bb7b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x3bb7b8 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3bb7b8 | (unique, 0x10000413, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3bb7b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000413, 8), (const, 0x3, 8) | inferred |
| 119 | 0x3bb7c8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 120 | 0x3bb7d0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 121 | 0x3bb7d0 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xbc, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xbc, 4) | inferred |
| 122 | 0x3bb7d0 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xbc, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xbc, 4) | inferred |
| 123 | 0x3bb7d0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xbc, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xbc, 4) | inferred |
| 124 | 0x3bb7d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 125 | 0x3bb7d0 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x3bb7d0 | (unique, 0x10000423, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3bb7d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000423, 8), (const, 0x3, 8) | inferred |
| 128 | 0x3bb7d8 | *((unique, 0x1000060b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060b, 8), (const, 0x0, 4) | exact |
| 129 | 0x3bb7d8 | *((register, 0x40c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8) | exact |
| 130 | 0x3bb7d8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x27e, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x27e, 4) | inferred |
| 131 | 0x3bb7d8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x27f, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x27f, 4) | inferred |
| 132 | 0x3bb7d8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x27e, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x27e, 4) | inferred |
| 133 | 0x3bb7d8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x27f, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x27f, 4) | inferred |
| 134 | 0x3bb7d8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x27e, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x27e, 4) | inferred |
| 135 | 0x3bb7d8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x27f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x27f, 4) | inferred |
| 136 | 0x3bb7d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27e, 4) | inferred |
| 137 | 0x3bb7d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27f, 4) | inferred |
| 138 | 0x3bb7d8 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 139 | 0x3bb7d8 | (unique, 0x100005fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 140 | 0x3bb7d8 | (unique, 0x10000603, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3bb7d8 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3bb7d8 | (unique, 0x10000613, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000613, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 143 | 0x3bb7d8 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3bb7d8 | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x4, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000061b, 8), (const, 0x4, 8) | inferred |
| 145 | 0x3bb7d8 | *((unique, 0x10000623, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000623, 8), (const, 0x0, 4) | exact |
| 146 | 0x3bb7dc | *((unique, 0x10000633, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000633, 8), (const, 0x3f800000, 4) | exact |
| 147 | 0x3bb7dc | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xc2, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xc2, 4) | inferred |
| 148 | 0x3bb7dc | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xc2, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xc2, 4) | inferred |
| 149 | 0x3bb7dc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc2, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc2, 4) | inferred |
| 150 | 0x3bb7dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc2, 4) | inferred |
| 151 | 0x3bb7dc | (unique, 0x1000062b, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x1000062b, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 152 | 0x3bb7dc | (unique, 0x10000633, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x8, 8)) | (unique, 0x10000633, 8) | (unique, 0x1000062b, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3bb7dc | (unique, 0x1000063b, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 154 | 0x3bb7dc | (unique, 0x10000643, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0xc, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000063b, 8), (const, 0xc, 8) | inferred |
| 155 | 0x3bb7dc | *((unique, 0x10000643, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000643, 8), (const, 0x3f800000, 4) | exact |
| 156 | 0x3bb7e8 | *((unique, 0xef00, 8)) = (unique, 0x10000169, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000169, 8) | exact |
| 157 | 0x3bb7e8 | *((unique, 0x10000653, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000653, 8), (const, 0x3, 4) | exact |
| 158 | 0x3bb7e8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xca, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xca, 4) | inferred |
| 159 | 0x3bb7e8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xcc, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xcc, 4) | inferred |
| 160 | 0x3bb7e8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xca, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xca, 4) | inferred |
| 161 | 0x3bb7e8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xcc, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xcc, 4) | inferred |
| 162 | 0x3bb7e8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xca, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xca, 4) | inferred |
| 163 | 0x3bb7e8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xcc, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xcc, 4) | inferred |
| 164 | 0x3bb7e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 165 | 0x3bb7e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcc, 4) | inferred |
| 166 | 0x3bb7e8 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9b08, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0x3b9b08, 8) | inferred |
| 167 | 0x3bb7e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 168 | 0x3bb7e8 | (unique, 0x1000064b, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x1000064b, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 169 | 0x3bb7e8 | (unique, 0x10000653, 8) = ptrsub((unique, 0x1000064b, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (unique, 0x1000064b, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3bb7e8 | (unique, 0x1000065b, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x1000065b, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 171 | 0x3bb7e8 | (unique, 0x10000663, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x4, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000065b, 8), (const, 0x4, 8) | inferred |
| 172 | 0x3bb7e8 | (unique, 0x1000066b, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x1000066b, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 173 | 0x3bb7e8 | (unique, 0x10000673, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x6, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000066b, 8), (const, 0x6, 8) | inferred |
| 174 | 0x3bb7e8 | *((unique, 0x10000663, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000663, 8), (const, 0x0, 2) | exact |
| 175 | 0x3bb7e8 | *((unique, 0x10000673, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000673, 8), (const, 0x0, 2) | exact |
| 176 | 0x3bb7ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 177 | 0x3bb7f8 | *((unique, 0x1000068b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068b, 8), (const, 0x0, 4) | exact |
| 178 | 0x3bb7f8 | *((unique, 0x100007af, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007af, 8), (const, 0x0, 8) | exact |
| 179 | 0x3bb7f8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x281, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x281, 4) | inferred |
| 180 | 0x3bb7f8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x282, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x282, 4) | inferred |
| 181 | 0x3bb7f8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x281, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x281, 4) | inferred |
| 182 | 0x3bb7f8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x282, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x282, 4) | inferred |
| 183 | 0x3bb7f8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x281, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x281, 4) | inferred |
| 184 | 0x3bb7f8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x282, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x282, 4) | inferred |
| 185 | 0x3bb7f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x281, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x281, 4) | inferred |
| 186 | 0x3bb7f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x282, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x282, 4) | inferred |
| 187 | 0x3bb7f8 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 188 | 0x3bb7f8 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3bb7f8 | (unique, 0xc400, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000043b, 8), (const, 0x8, 8) | inferred |
| 190 | 0x3bb7f8 | (unique, 0x1000067b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000067b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 191 | 0x3bb7f8 | (unique, 0x10000683, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000067b, 8), (const, 0x0, 8) | inferred |
| 192 | 0x3bb7f8 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x10000683, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3bb7f8 | (unique, 0x10000693, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000693, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 194 | 0x3bb7f8 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000693, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3bb7f8 | (unique, 0x100006a3, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x4, 8)) | (unique, 0x100006a3, 8) | (unique, 0x1000069b, 8), (const, 0x4, 8) | inferred |
| 196 | 0x3bb7f8 | *((unique, 0x100006a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a3, 8), (const, 0x0, 4) | exact |
| 197 | 0x3bb7f8 | (unique, 0x100007af, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100007af, 8) | (unique, 0xc400, 8) | inferred |
| 198 | 0x3bb7fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 199 | 0x3bb7fc | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xe0, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xe0, 4) | inferred |
| 200 | 0x3bb7fc | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xe0, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xe0, 4) | inferred |
| 201 | 0x3bb7fc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xe0, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xe0, 4) | inferred |
| 202 | 0x3bb7fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 203 | 0x3bb7fc | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 204 | 0x3bb7fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000269, 8), (const, 0x10, 8) | inferred |
| 205 | 0x3bb800 | *((unique, 0xef00, 8)) = (unique, 0x100007b7, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007b7, 8) | exact |
| 206 | 0x3bb800 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 207 | 0x3bb800 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xe5, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xe5, 4) | inferred |
| 208 | 0x3bb800 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xe7, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xe7, 4) | inferred |
| 209 | 0x3bb800 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xe5, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xe5, 4) | inferred |
| 210 | 0x3bb800 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xe7, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xe7, 4) | inferred |
| 211 | 0x3bb800 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xe5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xe5, 4) | inferred |
| 212 | 0x3bb800 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xe7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xe7, 4) | inferred |
| 213 | 0x3bb800 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe5, 4) | inferred |
| 214 | 0x3bb800 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 215 | 0x3bb800 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 216 | 0x3bb800 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 217 | 0x3bb800 | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 218 | 0x3bb800 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000453, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3bb800 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007b7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 220 | 0x3bb804 | *((unique, 0x10000299, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x0, 8) | exact |
| 221 | 0x3bb804 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 222 | 0x3bb804 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xed, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xed, 4) | inferred |
| 223 | 0x3bb804 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xef, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xef, 4) | inferred |
| 224 | 0x3bb804 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xed, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xed, 4) | inferred |
| 225 | 0x3bb804 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xef, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xef, 4) | inferred |
| 226 | 0x3bb804 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xed, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xed, 4) | inferred |
| 227 | 0x3bb804 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xef, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xef, 4) | inferred |
| 228 | 0x3bb804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xed, 4) | inferred |
| 229 | 0x3bb804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xef, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xef, 4) | inferred |
| 230 | 0x3bb804 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 231 | 0x3bb804 | (unique, 0x10000299, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 232 | 0x3bb804 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 233 | 0x3bb804 | (unique, 0x74100, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 234 | 0x3bb808 | *((unique, 0x100007bf, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007bf, 8), (const, 0x0, 8) | exact |
| 235 | 0x3bb808 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 236 | 0x3bb808 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xf5, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xf5, 4) | inferred |
| 237 | 0x3bb808 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xf7, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xf7, 4) | inferred |
| 238 | 0x3bb808 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xf5, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xf5, 4) | inferred |
| 239 | 0x3bb808 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xf7, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xf7, 4) | inferred |
| 240 | 0x3bb808 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf5, 4) | inferred |
| 241 | 0x3bb808 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf7, 4) | inferred |
| 242 | 0x3bb808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 243 | 0x3bb808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 244 | 0x3bb808 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 245 | 0x3bb808 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 246 | 0x3bb808 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3bb808 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000046b, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3bb808 | (unique, 0x100007bf, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100007bf, 8) | (unique, 0xef00, 8) | inferred |
| 249 | 0x3bb80c | *((unique, 0x1000047b, 8)) = (unique, 0x100007c7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (unique, 0x100007c7, 8) | exact |
| 250 | 0x3bb80c | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xf9, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xf9, 4) | inferred |
| 251 | 0x3bb80c | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xf9, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xf9, 4) | inferred |
| 252 | 0x3bb80c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf9, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf9, 4) | inferred |
| 253 | 0x3bb80c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 254 | 0x3bb80c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 255 | 0x3bb80c | (unique, 0x100002d1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3bb80c | (unique, 0x1000047b, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3bb80c | (unique, 0x100007c7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007c7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 258 | 0x3bb810 | (ram, 0x32ece0, 8)((unique, 0x10000179, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000179, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x3bb810 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0xfb, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0xfb, 4) | inferred |
| 260 | 0x3bb810 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0xfb, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0xfb, 4) | inferred |
| 261 | 0x3bb810 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xfb, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xfb, 4) | inferred |
| 262 | 0x3bb810 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfb, 4) | inferred |
| 263 | 0x3bb810 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xfb, 4) | inferred |
| 264 | 0x3bb810 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4) | inferred |
| 265 | 0x3bb810 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfb, 4) | inferred |
| 266 | 0x3bb810 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0x95be80, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0x95be80, 8) | inferred |
| 267 | 0x3bb818 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 268 | 0x3bb818 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 4) | inferred |
| 269 | 0x3bb818 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x101, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x101, 4) | inferred |
| 270 | 0x3bb818 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x101, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x101, 4) | inferred |
| 271 | 0x3bb818 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x101, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x101, 4) | inferred |
| 272 | 0x3bb818 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 273 | 0x3bb818 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3bb818 | (unique, 0x10000483, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3bb818 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000483, 8), (const, 0x2, 8) | inferred |
| 276 | 0x3bb81c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x3bb81c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3bb820 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 279 | 0x3bb820 | if ((unique, 0x31500, 1)) goto (ram, 0x3bb844, 1) |  | (ram, 0x3bb844, 1), (unique, 0x31500, 1) | inferred |
| 280 | 0x3bb824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 281 | 0x3bb824 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 282 | 0x3bb828 | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffffa8, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 283 | 0x3bb828 | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3bb830 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 285 | 0x3bb830 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 286 | 0x3bb834 | (ram, 0x330330, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 287 | 0x3bb834 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x113, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x113, 4) | inferred |
| 288 | 0x3bb834 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x113, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x113, 4) | inferred |
| 289 | 0x3bb834 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x113, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x113, 4) | inferred |
| 290 | 0x3bb834 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x113, 4) | inferred |
| 291 | 0x3bb834 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x113, 4) | inferred |
| 292 | 0x3bb834 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x113, 4) | inferred |
| 293 | 0x3bb834 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x113, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x113, 4) | inferred |
| 294 | 0x3bb838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 295 | 0x3bb838 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x3bb838 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 297 | 0x3bb838 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049b, 8), (const, 0x3, 8) | inferred |
| 298 | 0x3bb83c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 299 | 0x3bb840 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 300 | 0x3bb840 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x11b, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x11b, 4) | inferred |
| 301 | 0x3bb840 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x11b, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x11b, 4) | inferred |
| 302 | 0x3bb840 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x11b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x11b, 4) | inferred |
| 303 | 0x3bb840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11b, 4) | inferred |
| 304 | 0x3bb840 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x3bb840 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 306 | 0x3bb840 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ab, 8), (const, 0x3, 8) | inferred |
| 307 | 0x3bb844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x3bb844 | (ram, 0x99b098, 4) = phi((ram, 0x99b098, 4), (ram, 0x99b098, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (ram, 0x99b098, 4) | inferred |
| 309 | 0x3bb844 | (ram, 0x99b09c, 4) = phi((ram, 0x99b09c, 4), (ram, 0x99b09c, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (ram, 0x99b09c, 4) | inferred |
| 310 | 0x3bb844 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 311 | 0x3bb844 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 312 | 0x3bb844 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 313 | 0x3bb844 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 314 | 0x3bb844 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 315 | 0x3bb844 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3bb848 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 317 | 0x3bb848 | if ((unique, 0x31500, 1)) goto (ram, 0x3bb8d8, 1) |  | (ram, 0x3bb8d8, 1), (unique, 0x31500, 1) | inferred |
| 318 | 0x3bb84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 319 | 0x3bb84c | (unique, 0x10000321, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 320 | 0x3bb850 | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffffac, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffac, 4) | inferred |
| 321 | 0x3bb850 | (stack, 0xffffffffffffffac, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 8) | inferred |
| 322 | 0x3bb854 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 323 | 0x3bb858 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 324 | 0x3bb858 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 325 | 0x3bb85c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 326 | 0x3bb860 | if ((register, 0x108, 1)) goto (ram, 0x3bb970, 1) |  | (ram, 0x3bb970, 1), (register, 0x108, 1) | inferred |
| 327 | 0x3bb864 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 328 | 0x3bb864 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb874, 1) |  | (ram, 0x3bb874, 1), (unique, 0x31600, 1) | inferred |
| 329 | 0x3bb86c | (ram, 0x3300d0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3300d0, 8), (register, 0x40a8, 8) | inferred |
| 330 | 0x3bb86c | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x13b, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x13b, 4) | inferred |
| 331 | 0x3bb86c | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x13b, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x13b, 4) | inferred |
| 332 | 0x3bb86c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x13b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x13b, 4) | inferred |
| 333 | 0x3bb86c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x13b, 4) | inferred |
| 334 | 0x3bb86c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13b, 4) | inferred |
| 335 | 0x3bb86c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13b, 4) | inferred |
| 336 | 0x3bb870 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 337 | 0x3bb874 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x3bb874 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb87c, 1) |  | (ram, 0x3bb87c, 1), (unique, 0x31600, 1) | inferred |
| 339 | 0x3bb874 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 340 | 0x3bb874 | (ram, 0x99b098, 4) = phi((ram, 0x99b098, 4), (ram, 0x99b098, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (ram, 0x99b098, 4) | inferred |
| 341 | 0x3bb874 | (ram, 0x99b09c, 4) = phi((ram, 0x99b09c, 4), (ram, 0x99b09c, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (ram, 0x99b09c, 4) | inferred |
| 342 | 0x3bb874 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 343 | 0x3bb874 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 344 | 0x3bb874 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 345 | 0x3bb874 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 346 | 0x3bb878 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 347 | 0x3bb878 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x141, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x141, 4) | inferred |
| 348 | 0x3bb878 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x141, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x141, 4) | inferred |
| 349 | 0x3bb878 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x141, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x141, 4) | inferred |
| 350 | 0x3bb878 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x141, 4) | inferred |
| 351 | 0x3bb878 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x141, 4) | inferred |
| 352 | 0x3bb878 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x141, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x141, 4) | inferred |
| 353 | 0x3bb87c | *((register, 0x40c0, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x40a8, 8) | exact |
| 354 | 0x3bb87c | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x143, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x143, 4) | inferred |
| 355 | 0x3bb87c | (ram, 0x99b098, 4) = phi((ram, 0x99b098, 4), (ram, 0x99b098, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (ram, 0x99b098, 4) | inferred |
| 356 | 0x3bb87c | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x143, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x143, 4) | inferred |
| 357 | 0x3bb87c | (ram, 0x99b09c, 4) = phi((ram, 0x99b09c, 4), (ram, 0x99b09c, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (ram, 0x99b09c, 4) | inferred |
| 358 | 0x3bb87c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x143, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x143, 4) | inferred |
| 359 | 0x3bb87c | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 360 | 0x3bb87c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 361 | 0x3bb87c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 362 | 0x3bb87c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x143, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x143, 4) | inferred |
| 363 | 0x3bb87c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 364 | 0x3bb880 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 365 | 0x3bb880 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb890, 1) |  | (ram, 0x3bb890, 1), (unique, 0x31600, 1) | inferred |
| 366 | 0x3bb884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x3bb884 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0xa0, 8) | inferred |
| 368 | 0x3bb888 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100007cf, 8) | exact |
| 369 | 0x3bb888 | (unique, 0x10000341, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000341, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 370 | 0x3bb888 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 371 | 0x3bb888 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x8, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100004c3, 8), (const, 0x8, 8) | inferred |
| 372 | 0x3bb888 | (unique, 0x100006ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100006ab, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 373 | 0x3bb888 | (unique, 0x100006b3, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (unique, 0x100006ab, 8), (const, 0x0, 8) | inferred |
| 374 | 0x3bb888 | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100006b3, 8), (const, 0x0, 8) | inferred |
| 375 | 0x3bb888 | (unique, 0x100006c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100006c3, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 376 | 0x3bb888 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 377 | 0x3bb888 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x4, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100006cb, 8), (const, 0x4, 8) | inferred |
| 378 | 0x3bb888 | (unique, 0x100006db, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006db, 4) | (const, 0x1b1, 4), (unique, 0x100006bb, 8) | exact |
| 379 | 0x3bb888 | (unique, 0x100006df, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006df, 4) | (const, 0x1b1, 4), (unique, 0x100006d3, 8) | exact |
| 380 | 0x3bb888 | (unique, 0x100007cf, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x100007cf, 8) | (unique, 0x100000e1, 8) | inferred |
| 381 | 0x3bb88c | *((unique, 0x100007d7, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100007d7, 8), (register, 0x5008, 8) | exact |
| 382 | 0x3bb88c | *((unique, 0x100006f3, 8)) = (unique, 0x100006db, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f3, 8), (unique, 0x100006db, 4) | exact |
| 383 | 0x3bb88c | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x284, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x284, 4) | inferred |
| 384 | 0x3bb88c | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x285, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x285, 4) | inferred |
| 385 | 0x3bb88c | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x284, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x284, 4) | inferred |
| 386 | 0x3bb88c | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x285, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x285, 4) | inferred |
| 387 | 0x3bb88c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x284, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x284, 4) | inferred |
| 388 | 0x3bb88c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x285, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x285, 4) | inferred |
| 389 | 0x3bb88c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x284, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x284, 4) | inferred |
| 390 | 0x3bb88c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x285, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x285, 4) | inferred |
| 391 | 0x3bb88c | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 392 | 0x3bb88c | (unique, 0x100004d3, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 393 | 0x3bb88c | (unique, 0x10000101, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x8, 8)) | (unique, 0x10000101, 8) | (unique, 0x100004d3, 8), (const, 0x8, 8) | inferred |
| 394 | 0x3bb88c | (unique, 0x100006e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100006e3, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 395 | 0x3bb88c | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100006e3, 8), (const, 0x0, 8) | inferred |
| 396 | 0x3bb88c | (unique, 0x100006f3, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (unique, 0x100006eb, 8), (const, 0x0, 8) | inferred |
| 397 | 0x3bb88c | (unique, 0x100006fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100006fb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 398 | 0x3bb88c | (unique, 0x10000703, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x0, 8)) | (unique, 0x10000703, 8) | (unique, 0x100006fb, 8), (const, 0x0, 8) | inferred |
| 399 | 0x3bb88c | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x4, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000703, 8), (const, 0x4, 8) | inferred |
| 400 | 0x3bb88c | *((unique, 0x1000070b, 8)) = (unique, 0x100006df, 4) |  | (const, 0x1b1, 4), (unique, 0x1000070b, 8), (unique, 0x100006df, 4) | exact |
| 401 | 0x3bb88c | (unique, 0x100007d7, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x100007d7, 8) | (unique, 0x10000101, 8) | inferred |
| 402 | 0x3bb890 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x3bb890 | (ram, 0x99b098, 4) = phi((ram, 0x99b098, 4), (ram, 0x99b098, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (ram, 0x99b098, 4) | inferred |
| 404 | 0x3bb890 | (ram, 0x99b09c, 4) = phi((ram, 0x99b09c, 4), (ram, 0x99b09c, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (ram, 0x99b09c, 4) | inferred |
| 405 | 0x3bb890 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 406 | 0x3bb890 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 407 | 0x3bb890 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x3bb890 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 409 | 0x3bb890 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e3, 8), (const, 0x8, 8) | inferred |
| 410 | 0x3bb894 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 411 | 0x3bb894 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb970, 1) |  | (ram, 0x3bb970, 1), (unique, 0x31600, 1) | inferred |
| 412 | 0x3bb89c | (register, 0x4000, 8) = (ram, 0x323b90, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323b90, 8), (register, 0x4000, 8) | inferred |
| 413 | 0x3bb89c | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x154, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x154, 4) | inferred |
| 414 | 0x3bb89c | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x154, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x154, 4) | inferred |
| 415 | 0x3bb89c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x154, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x154, 4) | inferred |
| 416 | 0x3bb89c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x154, 4) | inferred |
| 417 | 0x3bb89c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x154, 4) | inferred |
| 418 | 0x3bb89c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x154, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x154, 4) | inferred |
| 419 | 0x3bb8a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3bb8a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb970, 1) |  | (ram, 0x3bb970, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x3bb8a8 | (ram, 0x321f90, 8)((register, 0x40a8, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a8, 8) | inferred |
| 422 | 0x3bb8a8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x159, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x159, 4) | inferred |
| 423 | 0x3bb8a8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x159, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x159, 4) | inferred |
| 424 | 0x3bb8a8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x159, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x159, 4) | inferred |
| 425 | 0x3bb8a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x159, 4) | inferred |
| 426 | 0x3bb8a8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x159, 4) | inferred |
| 427 | 0x3bb8a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x159, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x159, 4) | inferred |
| 428 | 0x3bb8ac | branch((ram, 0x3bb970, 1)) |  | (ram, 0x3bb970, 1) | inferred |
| 429 | 0x3bb8b8 | (unique, 0x53700, 4) = copy((const, 0x8000001a, 4)) | (unique, 0x53700, 4) | (const, 0x8000001a, 4) | inferred |
| 430 | 0x3bb8bc | branch((ram, 0x3bb8c8, 1)) |  | (ram, 0x3bb8c8, 1) | inferred |
| 431 | 0x3bb8c0 | (unique, 0x78c00, 4) = copy((const, 0x80000004, 4)) | (unique, 0x78c00, 4) | (const, 0x80000004, 4) | inferred |
| 432 | 0x3bb8c4 | (unique, 0x1000077f, 8) = int_left((unique, 0x10000159, 8), (const, 0x20, 4)) | (unique, 0x1000077f, 8) | (unique, 0x10000159, 8), (const, 0x20, 4) | inferred |
| 433 | 0x3bb8c4 | (unique, 0x10000159, 8) = int_zext((unique, 0x1000077b, 4)) | (unique, 0x10000159, 8) | (unique, 0x1000077b, 4) | inferred |
| 434 | 0x3bb8c4 | (unique, 0x1000077b, 4) = cast((stack, 0xffffffffffffffac, 4)) | (unique, 0x1000077b, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 435 | 0x3bb8c4 | (stack, 0xffffffffffffffa8, 8) = cast((unique, 0x1000077f, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x1000077f, 8) | inferred |
| 436 | 0x3bb8c8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 437 | 0x3bb8c8 | (register, 0x4000, 4) = phi((unique, 0x78c00, 4), (unique, 0x53700, 4)) | (register, 0x4000, 4) | (unique, 0x78c00, 4), (unique, 0x53700, 4) | inferred |
| 438 | 0x3bb8c8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x229, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x229, 4) | inferred |
| 439 | 0x3bb8c8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x229, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x229, 4) | inferred |
| 440 | 0x3bb8c8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x229, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x229, 4) | inferred |
| 441 | 0x3bb8c8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x229, 4) | inferred |
| 442 | 0x3bb8c8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x229, 4) | inferred |
| 443 | 0x3bb8c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x229, 4) | inferred |
| 444 | 0x3bb8c8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x229, 4) | inferred |
| 445 | 0x3bb8c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x229, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x229, 4) | inferred |
| 446 | 0x3bb8cc | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 447 | 0x3bb8cc | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 448 | 0x3bb8cc | (stack, 0xffffffffffffffac, 4) = copy((register, 0x4000, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x4000, 4) | inferred |
| 449 | 0x3bb8d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 450 | 0x3bb8d4 | branch((ram, 0x3bb9d8, 1)) |  | (ram, 0x3bb9d8, 1) | inferred |
| 451 | 0x3bb8dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 452 | 0x3bb8e8 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xf, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const,... | inferred |
| 453 | 0x3bb8e8 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x1c3, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x1c3, 4) | inferred |
| 454 | 0x3bb8e8 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x1c3, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x1c3, 4) | inferred |
| 455 | 0x3bb8e8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1c3, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1c3, 4) | inferred |
| 456 | 0x3bb8e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c3, 4) | inferred |
| 457 | 0x3bb8e8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1c3, 4) | inferred |
| 458 | 0x3bb8e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4) | inferred |
| 459 | 0x3bb8e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c3, 4) | inferred |
| 460 | 0x3bb8ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 461 | 0x3bb8ec | if ((unique, 0x31500, 1)) goto (ram, 0x3bb9b8, 1) |  | (ram, 0x3bb9b8, 1), (unique, 0x31500, 1) | inferred |
| 462 | 0x3bb8fc | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffb8, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | exact |
| 463 | 0x3bb900 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 464 | 0x3bb908 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 465 | 0x3bb908 | if ((unique, 0x1d00, 1)) goto (ram, 0x3bb9fc, 1) |  | (ram, 0x3bb9fc, 1), (unique, 0x1d00, 1) | inferred |
| 466 | 0x3bb910 | (register, 0x4000, 8) = (ram, 0x326970, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326970, 8), (register, 0x4000, 8) | inferred |
| 467 | 0x3bb910 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x1e5, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x1e5, 4) | inferred |
| 468 | 0x3bb910 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x1e5, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x1e5, 4) | inferred |
| 469 | 0x3bb910 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1e5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1e5, 4) | inferred |
| 470 | 0x3bb910 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1e5, 4) | inferred |
| 471 | 0x3bb910 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1e5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1e5, 4) | inferred |
| 472 | 0x3bb910 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e5, 4) | inferred |
| 473 | 0x3bb918 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x3bb918 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb9b8, 1) |  | (ram, 0x3bb9b8, 1), (unique, 0x31600, 1) | inferred |
| 475 | 0x3bb91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 476 | 0x3bb920 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 477 | 0x3bb924 | if ((register, 0x108, 1)) goto (ram, 0x3bb968, 1) |  | (ram, 0x3bb968, 1), (register, 0x108, 1) | inferred |
| 478 | 0x3bb92c | (ram, 0x3300d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3300d0, 8), (register, 0x4000, 8) | inferred |
| 479 | 0x3bb92c | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x1f7, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x1f7, 4) | inferred |
| 480 | 0x3bb92c | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x1f7, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x1f7, 4) | inferred |
| 481 | 0x3bb92c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1f7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1f7, 4) | inferred |
| 482 | 0x3bb92c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4) | inferred |
| 483 | 0x3bb92c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1f7, 4) | inferred |
| 484 | 0x3bb92c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f7, 4) | inferred |
| 485 | 0x3bb930 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 486 | 0x3bb934 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x3bb934 | if ((unique, 0x31600, 1)) goto (ram, 0x3bb93c, 1) |  | (ram, 0x3bb93c, 1), (unique, 0x31600, 1) | inferred |
| 488 | 0x3bb938 | (ram, 0x3191f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3191f0, 8), (register, 0x4000, 8) | inferred |
| 489 | 0x3bb938 | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x1fd, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x1fd, 4) | inferred |
| 490 | 0x3bb938 | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x1fd, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x1fd, 4) | inferred |
| 491 | 0x3bb938 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x1fd, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x1fd, 4) | inferred |
| 492 | 0x3bb938 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1fd, 4) | inferred |
| 493 | 0x3bb938 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1fd, 4) | inferred |
| 494 | 0x3bb938 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fd, 4) | inferred |
| 495 | 0x3bb93c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 496 | 0x3bb93c | (ram, 0x99b098, 4) = indirect((ram, 0x99b098, 4), (const, 0x1ff, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (const, 0x1ff, 4) | inferred |
| 497 | 0x3bb93c | (ram, 0x99b098, 4) = phi((ram, 0x99b098, 4), (ram, 0x99b098, 4)) | (ram, 0x99b098, 4) | (ram, 0x99b098, 4), (ram, 0x99b098, 4) | inferred |
| 498 | 0x3bb93c | (ram, 0x99b09c, 4) = indirect((ram, 0x99b09c, 4), (const, 0x1ff, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (const, 0x1ff, 4) | inferred |
| 499 | 0x3bb93c | (ram, 0x99b09c, 4) = phi((ram, 0x99b09c, 4), (ram, 0x99b09c, 4)) | (ram, 0x99b09c, 4) | (ram, 0x99b09c, 4), (ram, 0x99b09c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb6e8\n0x3bb724"]
    BB1["Block 1\n0x3bb8b0\n0x3bb8bc"]
    BB2["Block 2\n0x3bb728\n0x3bb738"]
    BB3["Block 3\n0x3bb8c0\n0x3bb8c4"]
    BB4["Block 4\n0x3bb8c8\n0x3bb8d4"]
    BB5["Block 5\n0x3bb73c\n0x3bb758"]
    BB6["Block 6\n0x3bb75c\n0x3bb78c"]
    BB7["Block 7\n0x3bb9e0\n0x3bb9f8"]
    BB8["Block 8\n0x3bb790\n0x3bb820"]
    BB9["Block 9\n0x3bb824\n0x3bb840"]
    BB10["Block 10\n0x3bb844\n0x3bb848"]
    BB11["Block 11\n0x3bb84c\n0x3bb860"]
    BB12["Block 12\n0x3bb864\n0x3bb864"]
    BB13["Block 13\n0x3bb868\n0x3bb870"]
    BB14["Block 14\n0x3bb874\n0x3bb874"]
    BB15["Block 15\n0x3bb878\n0x3bb878"]
    BB16["Block 16\n0x3bb87c\n0x3bb880"]
    BB17["Block 17\n0x3bb884\n0x3bb88c"]
    BB18["Block 18\n0x3bb890\n0x3bb894"]
    BB19["Block 19\n0x3bb898\n0x3bb8a0"]
    BB20["Block 20\n0x3bb8a4\n0x3bb8ac"]
    BB21["Block 21\n0x3bb8d8\n0x3bb8ec"]
    BB22["Block 22\n0x3bb8f0\n0x3bb908"]
    BB23["Block 23\n0x3bb90c\n0x3bb918"]
    BB24["Block 24\n0x3bb91c\n0x3bb924"]
    BB25["Block 25\n0x3bb928\n0x3bb934"]
    BB26["Block 26\n0x3bb938\n0x3bb938"]
    BB27["Block 27\n0x3bb93c\n0x3bb950"]
    BB28["Block 28\n0x3bb954\n0x3bb95c"]
    BB29["Block 29\n0x3bb960\n0x3bb964"]
    BB30["Block 30\n0x3bb968\n0x3bb96c"]
    BB31["Block 31\n0x3bb970\n0x3bb994"]
    BB32["Block 32\n0x3bb998\n0x3bb99c"]
    BB33["Block 33\n0x3bb9a0\n0x3bb9f8"]
    BB34["Block 34\n0x3bb9e0\n0x3bb9f8"]
    BB35["Block 35\n0x3bb9b8\n0x3bb9bc"]
    BB36["Block 36\n0x3bb9c0\n0x3bb9c8"]
    BB37["Block 37\n0x3bb9fc\n0x3bba0c"]
    BB38["Block 38\n0x3bb9cc\n0x3bb9d4"]
    BB39["Block 39\n0x3bb9d8\n0x3bb9f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB39
    BB5 -->|"branch false"| BB36
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB34
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB31
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB31
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB35
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bb6e8 | 0x3bb724 | 0 | 2 |
| 1 | 0x3bb8b0 | 0x3bb8bc | 1 | 1 |
| 2 | 0x3bb728 | 0x3bb738 | 1 | 2 |
| 3 | 0x3bb8c0 | 0x3bb8c4 | 1 | 1 |
| 4 | 0x3bb8c8 | 0x3bb8d4 | 2 | 1 |
| 5 | 0x3bb73c | 0x3bb758 | 1 | 2 |
| 6 | 0x3bb75c | 0x3bb78c | 1 | 2 |
| 7 | 0x3bb9e0 | 0x3bb9f8 | 1 | 0 |
| 8 | 0x3bb790 | 0x3bb820 | 1 | 2 |
| 9 | 0x3bb824 | 0x3bb840 | 1 | 1 |
| 10 | 0x3bb844 | 0x3bb848 | 2 | 2 |
| 11 | 0x3bb84c | 0x3bb860 | 1 | 2 |
| 12 | 0x3bb864 | 0x3bb864 | 1 | 2 |
| 13 | 0x3bb868 | 0x3bb870 | 1 | 1 |
| 14 | 0x3bb874 | 0x3bb874 | 2 | 2 |
| 15 | 0x3bb878 | 0x3bb878 | 1 | 1 |
| 16 | 0x3bb87c | 0x3bb880 | 2 | 2 |
| 17 | 0x3bb884 | 0x3bb88c | 1 | 1 |
| 18 | 0x3bb890 | 0x3bb894 | 2 | 2 |
| 19 | 0x3bb898 | 0x3bb8a0 | 1 | 2 |
| 20 | 0x3bb8a4 | 0x3bb8ac | 1 | 1 |
| 21 | 0x3bb8d8 | 0x3bb8ec | 1 | 2 |
| 22 | 0x3bb8f0 | 0x3bb908 | 1 | 2 |
| 23 | 0x3bb90c | 0x3bb918 | 1 | 2 |
| 24 | 0x3bb91c | 0x3bb924 | 1 | 2 |
| 25 | 0x3bb928 | 0x3bb934 | 1 | 2 |
| 26 | 0x3bb938 | 0x3bb938 | 1 | 1 |
| 27 | 0x3bb93c | 0x3bb950 | 2 | 2 |
| 28 | 0x3bb954 | 0x3bb95c | 1 | 2 |
| 29 | 0x3bb960 | 0x3bb964 | 1 | 1 |
| 30 | 0x3bb968 | 0x3bb96c | 4 | 1 |
| 31 | 0x3bb970 | 0x3bb994 | 5 | 2 |
| 32 | 0x3bb998 | 0x3bb99c | 1 | 2 |
| 33 | 0x3bb9a0 | 0x3bb9f8 | 1 | 0 |
| 34 | 0x3bb9e0 | 0x3bb9f8 | 1 | 0 |
| 35 | 0x3bb9b8 | 0x3bb9bc | 2 | 1 |
| 36 | 0x3bb9c0 | 0x3bb9c8 | 3 | 1 |
| 37 | 0x3bb9fc | 0x3bba0c | 1 | 1 |
| 38 | 0x3bb9cc | 0x3bb9d4 | 2 | 1 |
| 39 | 0x3bb9d8 | 0x3bb9f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb6e8\n0x3bb727"]
    BB1["Block 1\n0x3bb728\n0x3bb73b"]
    BB2["Block 2\n0x3bb73c\n0x3bb75b"]
    BB3["Block 3\n0x3bb75c\n0x3bb78f"]
    BB4["Block 4\n0x3bb790\n0x3bb823"]
    BB5["Block 5\n0x3bb824\n0x3bb843"]
    BB6["Block 6\n0x3bb844\n0x3bb84b"]
    BB7["Block 7\n0x3bb84c\n0x3bb863"]
    BB8["Block 8\n0x3bb864\n0x3bb867"]
    BB9["Block 9\n0x3bb868\n0x3bb873"]
    BB10["Block 10\n0x3bb874\n0x3bb877"]
    BB11["Block 11\n0x3bb878\n0x3bb87b"]
    BB12["Block 12\n0x3bb87c\n0x3bb883"]
    BB13["Block 13\n0x3bb884\n0x3bb88f"]
    BB14["Block 14\n0x3bb890\n0x3bb897"]
    BB15["Block 15\n0x3bb898\n0x3bb8a3"]
    BB16["Block 16\n0x3bb8a4\n0x3bb8af"]
    BB17["Block 17\n0x3bb8b0\n0x3bb8bf"]
    BB18["Block 18\n0x3bb8c0\n0x3bb8c7"]
    BB19["Block 19\n0x3bb8c8\n0x3bb8d7"]
    BB20["Block 20\n0x3bb8d8\n0x3bb8ef"]
    BB21["Block 21\n0x3bb8f0\n0x3bb90b"]
    BB22["Block 22\n0x3bb90c\n0x3bb91b"]
    BB23["Block 23\n0x3bb91c\n0x3bb927"]
    BB24["Block 24\n0x3bb928\n0x3bb937"]
    BB25["Block 25\n0x3bb938\n0x3bb93b"]
    BB26["Block 26\n0x3bb93c\n0x3bb953"]
    BB27["Block 27\n0x3bb954\n0x3bb95f"]
    BB28["Block 28\n0x3bb960\n0x3bb967"]
    BB29["Block 29\n0x3bb968\n0x3bb96f"]
    BB30["Block 30\n0x3bb970\n0x3bb997"]
    BB31["Block 31\n0x3bb998\n0x3bb99f"]
    BB32["Block 32\n0x3bb9a0\n0x3bb9b7"]
    BB33["Block 33\n0x3bb9b8\n0x3bb9bf"]
    BB34["Block 34\n0x3bb9c0\n0x3bb9cb"]
    BB35["Block 35\n0x3bb9cc\n0x3bb9d7"]
    BB36["Block 36\n0x3bb9d8\n0x3bb9df"]
    BB37["Block 37\n0x3bb9e0\n0x3bb9fb"]
    BB38["Block 38\n0x3bb9fc\n0x3bba0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB34
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB37
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB30
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB36
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bb6e8 | 0x3bb727 | 16 |
| 1 | 0x3bb728 | 0x3bb73b | 5 |
| 2 | 0x3bb73c | 0x3bb75b | 8 |
| 3 | 0x3bb75c | 0x3bb78f | 13 |
| 4 | 0x3bb790 | 0x3bb823 | 37 |
| 5 | 0x3bb824 | 0x3bb843 | 8 |
| 6 | 0x3bb844 | 0x3bb84b | 2 |
| 7 | 0x3bb84c | 0x3bb863 | 6 |
| 8 | 0x3bb864 | 0x3bb867 | 1 |
| 9 | 0x3bb868 | 0x3bb873 | 3 |
| 10 | 0x3bb874 | 0x3bb877 | 1 |
| 11 | 0x3bb878 | 0x3bb87b | 1 |
| 12 | 0x3bb87c | 0x3bb883 | 2 |
| 13 | 0x3bb884 | 0x3bb88f | 3 |
| 14 | 0x3bb890 | 0x3bb897 | 2 |
| 15 | 0x3bb898 | 0x3bb8a3 | 3 |
| 16 | 0x3bb8a4 | 0x3bb8af | 3 |
| 17 | 0x3bb8b0 | 0x3bb8bf | 4 |
| 18 | 0x3bb8c0 | 0x3bb8c7 | 2 |
| 19 | 0x3bb8c8 | 0x3bb8d7 | 4 |
| 20 | 0x3bb8d8 | 0x3bb8ef | 6 |
| 21 | 0x3bb8f0 | 0x3bb90b | 7 |
| 22 | 0x3bb90c | 0x3bb91b | 4 |
| 23 | 0x3bb91c | 0x3bb927 | 3 |
| 24 | 0x3bb928 | 0x3bb937 | 4 |
| 25 | 0x3bb938 | 0x3bb93b | 1 |
| 26 | 0x3bb93c | 0x3bb953 | 6 |
| 27 | 0x3bb954 | 0x3bb95f | 3 |
| 28 | 0x3bb960 | 0x3bb967 | 2 |
| 29 | 0x3bb968 | 0x3bb96f | 2 |
| 30 | 0x3bb970 | 0x3bb997 | 10 |
| 31 | 0x3bb998 | 0x3bb99f | 2 |
| 32 | 0x3bb9a0 | 0x3bb9b7 | 6 |
| 33 | 0x3bb9b8 | 0x3bb9bf | 2 |
| 34 | 0x3bb9c0 | 0x3bb9cb | 3 |
| 35 | 0x3bb9cc | 0x3bb9d7 | 3 |
| 36 | 0x3bb9d8 | 0x3bb9df | 2 |
| 37 | 0x3bb9e0 | 0x3bb9fb | 7 |
| 38 | 0x3bb9fc | 0x3bba0f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 10 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 24 | 30 |
| 10 | 31 |
| 31 | 32 |
| 32 | 33 |
| 6 | 34 |
| 21 | 35 |
| 5 | 36 |
| 22 | 37 |
| 5 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | fl | rwFrameList * |
| parameter | gl | rpGeometryList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100005ab, 8) |
| global_write | addr: (unique, 0x100005c3, 8) |
| global_write | addr: (unique, 0x100005db, 8) |
| global_write | addr: (unique, 0x100005f3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000060b, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0x10000623, 8) |
| global_write | addr: (unique, 0x10000633, 8) |
| global_write | addr: (unique, 0x10000643, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000653, 8) |
| global_write | addr: (unique, 0x10000663, 8) |
| global_write | addr: (unique, 0x10000673, 8) |
| global_write | addr: (unique, 0x1000068b, 8) |
| global_write | addr: (unique, 0x100007af, 8) |
| global_write | addr: (unique, 0x100006a3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000299, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    ClumpAtomicStreamRead["ClumpAtomicStreamRead"]
    RpAtomicStreamRead_caller["RpAtomicStreamRead"]
    RpAtomicStreamRead_caller --> ClumpAtomicStreamRead
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> ClumpAtomicStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    ClumpAtomicStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    ClumpAtomicStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    ClumpAtomicStreamRead -->|"call"| RwMemNative32_callee
    None_callee[""]
    ClumpAtomicStreamRead --->|"indirect"| None_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    ClumpAtomicStreamRead -->|"call"| _rwObjectHasFrameSetFrame_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    ClumpAtomicStreamRead -->|"call"| _rwPluginRegistryInitObject_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    ClumpAtomicStreamRead -->|"call"| _rwObjectHasFrameSetFrame_callee
    _rpGeometryAddRef_callee["_rpGeometryAddRef"]
    ClumpAtomicStreamRead -->|"call"| _rpGeometryAddRef_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    ClumpAtomicStreamRead -->|"call"| RpGeometryDestroy_callee
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    ClumpAtomicStreamRead -->|"call"| RpAtomicGetWorld_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    ClumpAtomicStreamRead -->|"call"| RwFrameUpdateObjects_callee
    _rwerror_callee["_rwerror"]
    ClumpAtomicStreamRead -->|"call"| _rwerror_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    ClumpAtomicStreamRead -->|"call"| RwStreamFindChunk_callee
    RpGeometryStreamRead_callee["RpGeometryStreamRead"]
    ClumpAtomicStreamRead -->|"call"| RpGeometryStreamRead_callee
    _rpGeometryAddRef_callee["_rpGeometryAddRef"]
    ClumpAtomicStreamRead -->|"call"| _rpGeometryAddRef_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    ClumpAtomicStreamRead -->|"call"| RpGeometryDestroy_callee
    RpAtomicGetWorld_callee["RpAtomicGetWorld"]
    ClumpAtomicStreamRead -->|"call"| RpAtomicGetWorld_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    ClumpAtomicStreamRead -->|"call"| RwFrameUpdateObjects_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    ClumpAtomicStreamRead -->|"call"| RpGeometryDestroy_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    ClumpAtomicStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    _rwPluginRegistryInvokeRights_callee["_rwPluginRegistryInvokeRights"]
    ClumpAtomicStreamRead -->|"call"| _rwPluginRegistryInvokeRights_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    ClumpAtomicStreamRead -->|"call"| RpAtomicDestroy_callee
    _rwerror_callee["_rwerror"]
    ClumpAtomicStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    ClumpAtomicStreamRead -->|"call"| RwErrorSet_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    ClumpAtomicStreamRead -->|"call"| RpAtomicDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicStreamRead` | `—` | `0x3bb6bc` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bb720` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bb750` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3bb764` | No | Yes | RwMemNative32 |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3bb784` | Yes | No |  |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3bb7b4` | No | Yes | _rwObjectHasFrameSetFrame |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3bb810` | No | Yes | _rwPluginRegistryInitObject |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3bb834` | No | Yes | _rwObjectHasFrameSetFrame |
| `_rpGeometryAddRef` | `—` | `0x3300d0` | `0x3bb86c` | No | Yes | _rpGeometryAddRef |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bb878` | No | Yes | RpGeometryDestroy |
| `RpAtomicGetWorld` | `—` | `0x323b90` | `0x3bb89c` | No | Yes | RpAtomicGetWorld |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3bb8a8` | No | Yes | RwFrameUpdateObjects |
| `_rwerror` | `—` | `0x32c620` | `0x3bb8c8` | No | Yes | _rwerror |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bb8e8` | No | Yes | RwStreamFindChunk |
| `RpGeometryStreamRead` | `—` | `0x326970` | `0x3bb910` | No | Yes | RpGeometryStreamRead |
| `_rpGeometryAddRef` | `—` | `0x3300d0` | `0x3bb92c` | No | Yes | _rpGeometryAddRef |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bb938` | No | Yes | RpGeometryDestroy |
| `RpAtomicGetWorld` | `—` | `0x323b90` | `0x3bb958` | No | Yes | RpAtomicGetWorld |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3bb964` | No | Yes | RwFrameUpdateObjects |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bb96c` | No | Yes | RpGeometryDestroy |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x3bb990` | No | Yes | _rwPluginRegistryReadDataChunks |
| `_rwPluginRegistryInvokeRights` | `—` | `0x326960` | `0x3bb9b0` | No | Yes | _rwPluginRegistryInvokeRights |
| `RpAtomicDestroy` | `—` | `0x3ba534` | `0x3bb9bc` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bb9cc` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bb9d8` | No | Yes | RwErrorSet |
| `RpAtomicDestroy` | `—` | `0x3ba534` | `0x3bba00` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ae68` | — | — | INDIRECTION | No | Yes |
| `0x898480` | — | — | DATA | No | Yes |
| `0x3bb6d8` | RpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbcf0` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
