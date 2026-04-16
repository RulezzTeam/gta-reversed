# Function: `RpClumpStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bba10` |
| **Signature** | `RpClump * RpClumpStreamRead(RwStream * stream)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 386 |
| **Body Range** | `0x3bba10` .. `0x3bc017` |

## Function Metadata

**Comment:**

baclump.cpp:4497
DWARF DIE: 1ad282
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bba10
 * Signature: RpClump * RpClumpStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: _rwFrameListStreamRead @ 0x32c430 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RpGeometryStreamRead @ 0x326970 | (global)
 * CALLEE: RpClumpDestroy @ 0x3baab0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ClumpAtomicStreamRead @ 0x3bb6e8 | (global)
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: RpLightStreamRead @ 0x323a50 | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwCameraStreamRead @ 0x323910 | (global)
 * CALLEE: RpGeometryDestroy @ 0x3191f0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwFrameListDeinitialize @ 0x31c3b0 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpLight * | RpLight
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: RpClump * | RpClump
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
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
 */

/* baclump.cpp:4497
   DWARF DIE: 1ad282
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * RpClumpStreamRead(RwStream *stream)

{
  RwLinkList *pRVar1;
  RwLinkList *pRVar2;
  RwLinkList *pRVar3;
  RwUInt8 *pRVar4;
  RwBool RVar5;
  RwUInt32 RVar6;
  RwInt32 RVar7;
  uint uVar8;
  RpClump *clump;
  rwFrameList *prVar9;
  RwFrame *pRVar10;
  RpAtomic *pRVar11;
  RwLLLink *pRVar12;
  RwStream *pRVar13;
  RpLight *object;
  RwCamera *object_00;
  RwPluginRegistry *pRVar14;
  int iVar15;
  long lVar16;
  RwUInt32 RStack_a4;
  rwFrameList local_a0;
  rwFrameList local_90;
  int local_80;
  int local_7c;
  int local_78;
  RwUInt32 local_70;
  RwUInt32 RStack_6c;
  rwFrameList local_68;
  RwUInt32 RStack_58;
  int local_54;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwBool status@[???] */
  RVar5 = RwStreamFindChunk(stream,1,&RStack_6c,&local_70);
  if (RVar5 == 0) goto LAB_003bbc2c;
  if (local_70 - 0x34000 >> 2 < 0x801) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 chunkversion@[???]
                       Unresolved local var: rwFrameList fl@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: rpGeometryList gl@[???]
                       Unresolved local var: RpAtomic * atom@[???]
                       Unresolved local var: RpClump * clump@[???]
                       Unresolved local var: _rpClump cl@[???] */
    RVar6 = RwStreamRead(stream,&local_80,0xc);
    if (RVar6 == 0xc) {
      RwMemNative32(&local_80,0xc);
                    /* Begin: inline RpClump * RpClumpCreate(void) */
      clump = (RpClump *)
              (**(code **)((long)RwEngineInstance + 0x268))
                        (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11clumpModule_0 + 8));
      if (clump == (RpClump *)0x0) {
        return (RpClump *)0x0;
      }
      (clump->object).type = '\x02';
      (clump->object).subType = '\0';
      (clump->object).flags = '\0';
      (clump->object).privateFlags = '\0';
      pRVar1 = &clump->atomicList;
      pRVar2 = &clump->lightList;
      pRVar3 = &clump->cameraList;
      (clump->object).parent = (void *)0x0;
      (clump->atomicList).link.next = &pRVar1->link;
      (clump->atomicList).link.prev = &pRVar1->link;
      (clump->lightList).link.next = &pRVar2->link;
      (clump->lightList).link.prev = &pRVar2->link;
      (clump->cameraList).link.next = &pRVar3->link;
      (clump->cameraList).link.prev = &pRVar3->link;
      (clump->inWorldLink).next = (RwLLLink *)0x0;
      (clump->inWorldLink).prev = (RwLLLink *)0x0;
      clump->callback = ClumpCallBack;
      _rwPluginRegistryInitObject(&clumpTKList,clump);
      RVar5 = RwStreamFindChunk(stream,0xe,(RwUInt32 *)0x0,&RStack_a4);
      if (RVar5 != 0) {
        prVar9 = _rwFrameListStreamRead(stream,&local_90);
        if (prVar9 == (rwFrameList *)0x0) {
          RpClumpDestroy(clump);
        }
        else {
          RVar5 = RwStreamFindChunk(stream,0x1a,(RwUInt32 *)0x0,&RStack_a4);
          if (RVar5 != 0) {
                    /* Begin: inline rpGeometryList * GeometryListStreamRead(RwStream * stream,
                       rpGeometryList * geomList)
                       Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwInt32 gl@[???]
                       Unresolved local var: RwInt32 i@[???] */
            RVar5 = RwStreamFindChunk(stream,1,&RStack_58,(RwUInt32 *)&local_68.field_0xc);
            if (RVar5 == 0) {
LAB_003bbca8:
              prVar9 = (rwFrameList *)0x0;
LAB_003bbcac:
              if (prVar9 == (rwFrameList *)0x0) goto LAB_003bbfb0;
LAB_003bbcb0:
              (clump->object).parent =
                   *(void **)CONCAT44(local_90.frames._4_4_,local_90.frames._0_4_);
              if (0 < local_80) {
                iVar15 = 0;
                do {
                  RVar5 = RwStreamFindChunk(stream,0x14,(RwUInt32 *)0x0,&local_70);
                  if ((RVar5 == 0) ||
                     (pRVar11 = ClumpAtomicStreamRead(stream,&local_90,(rpGeometryList *)&local_a0),
                     pRVar11 == (RpAtomic *)0x0)) {
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
                    if (local_a0.numFrames == 0) goto LAB_003bbfb0;
                    /* Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: RwInt32 i@[???] */
                    if (0 < local_a0.numFrames) {
                      lVar16 = 0;
                      do {
                        RpGeometryDestroy((RpGeometry *)local_a0.frames[lVar16]);
                        lVar16 = lVar16 + 1;
                      } while (lVar16 < local_a0.numFrames);
                    }
                    goto LAB_003bbfa0;
                  }
                    /* Begin: inline RpClump * RpClumpAddAtomic(RpClump * clump, RpAtomic * atomic)
                        */
                  iVar15 = iVar15 + 1;
                  pRVar12 = &pRVar11->inClumpLink;
                  pRVar12->next = (clump->atomicList).link.next;
                  (pRVar11->inClumpLink).prev = &pRVar1->link;
                  ((clump->atomicList).link.next)->prev = pRVar12;
                  (clump->atomicList).link.next = pRVar12;
                  pRVar11->clump = clump;
                } while (iVar15 < local_80);
              }
              if (0 < local_7c) {
                iVar15 = 0;
                do {
                    /* Begin: lexical_block_0_4 - Disjoint
                       Unresolved local var: RwInt32 frameIndex@[???]
                       Unresolved local var: RpLight * light@[???] */
                  RVar5 = RwStreamFindChunk(stream,1,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
                  if (RVar5 == 0) {
LAB_003bbf3c:
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
                    if (local_a0.numFrames == 0) goto LAB_003bbfb0;
                    /* Begin: lexical_block_0_4_1_0
                       Unresolved local var: RwInt32 i@[???] */
                    if (0 < local_a0.numFrames) {
                      lVar16 = 0;
                      do {
                        RpGeometryDestroy((RpGeometry *)local_a0.frames[lVar16]);
                        lVar16 = lVar16 + 1;
                      } while (lVar16 < local_a0.numFrames);
                    }
                    goto LAB_003bbfa0;
                  }
                  pRVar13 = RwStreamReadInt32(stream,&local_54,4);
                  uVar8 = (uint)(pRVar13 != (RwStream *)0x0);
                  if (pRVar13 != (RwStream *)0x0) {
                    uVar8 = RwStreamFindChunk(stream,0x12,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
                  }
                  if ((uVar8 == 0) || (object = RpLightStreamRead(stream), object == (RpLight *)0x0)
                     ) goto LAB_003bbf3c;
                  _rwObjectHasFrameSetFrame
                            (object,*(RwFrame **)
                                     (CONCAT44(local_90.frames._4_4_,local_90.frames._0_4_) +
                                     (long)local_54 * 8));
                    /* Begin: inline RpClump * RpClumpAddLight(RpClump * clump, RpLight * light)
                       Unresolved local var: RpClumpLightExt * lightExt@[???] */
                  iVar15 = iVar15 + 1;
                  pRVar4 = &(object->object).object.type + _rpClumpLightExtOffset;
                  pRVar12 = (RwLLLink *)(pRVar4 + 8);
                  pRVar12->next = (clump->lightList).link.next;
                  *(RwLinkList **)(pRVar4 + 0x10) = pRVar2;
                  ((clump->lightList).link.next)->prev = pRVar12;
                  (clump->lightList).link.next = pRVar12;
                  *(RpClump **)pRVar4 = clump;
                } while (iVar15 < local_7c);
              }
              if (0 < local_78) {
                iVar15 = 0;
                do {
                    /* Begin: lexical_block_0_5 - Disjoint
                       Unresolved local var: RwInt32 frameIndex@[???]
                       Unresolved local var: RwCamera * camera@[???] */
                  RVar5 = RwStreamFindChunk(stream,1,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
                  if (RVar5 == 0) {
LAB_003bbf70:
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
                    if (local_a0.numFrames != 0) {
                    /* Begin: lexical_block_0_5_1_0
                       Unresolved local var: RwInt32 i@[???] */
                      if (0 < local_a0.numFrames) {
                        lVar16 = 0;
                        do {
                          RpGeometryDestroy((RpGeometry *)local_a0.frames[lVar16]);
                          lVar16 = lVar16 + 1;
                        } while (lVar16 < local_a0.numFrames);
                      }
LAB_003bbfa0:
                      (**(code **)((long)RwEngineInstance + 0x250))(local_a0.frames);
                    }
                    goto LAB_003bbfb0;
                  }
                  pRVar13 = RwStreamReadInt32(stream,&local_54,4);
                  uVar8 = (uint)(pRVar13 != (RwStream *)0x0);
                  if (pRVar13 != (RwStream *)0x0) {
                    uVar8 = RwStreamFindChunk(stream,5,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
                  }
                  if ((uVar8 == 0) ||
                     (object_00 = RwCameraStreamRead(stream), object_00 == (RwCamera *)0x0))
                  goto LAB_003bbf70;
                  _rwObjectHasFrameSetFrame
                            (object_00,
                             *(RwFrame **)
                              (CONCAT44(local_90.frames._4_4_,local_90.frames._0_4_) +
                              (long)local_54 * 8));
                    /* Begin: inline RpClump * RpClumpAddCamera(RpClump * clump, RwCamera * camera)
                       Unresolved local var: RpClumpCameraExt * cameraExt@[???] */
                  iVar15 = iVar15 + 1;
                  pRVar4 = &(object_00->object).object.type + _rpClumpCameraExtOffset;
                  pRVar12 = (RwLLLink *)(pRVar4 + 8);
                  pRVar12->next = (clump->cameraList).link.next;
                  *(RwLinkList **)(pRVar4 + 0x10) = pRVar3;
                  ((clump->cameraList).link.next)->prev = pRVar12;
                  (clump->cameraList).link.next = pRVar12;
                  *(RpClump **)pRVar4 = clump;
                } while (iVar15 < local_78);
              }
                    /* Begin: inline rpGeometryList * GeometryListDeinitialize(rpGeometryList *
                       geomList) */
              if (local_a0.numFrames != 0) {
                    /* Begin: lexical_block_0_6_0
                       Unresolved local var: RwInt32 i@[???] */
                if (0 < local_a0.numFrames) {
                  lVar16 = 0;
                  do {
                    RpGeometryDestroy((RpGeometry *)local_a0.frames[lVar16]);
                    lVar16 = lVar16 + 1;
                  } while (lVar16 < local_a0.numFrames);
                }
                (**(code **)((long)RwEngineInstance + 0x250))(local_a0.frames);
              }
              _rwFrameListDeinitialize(&local_90);
              pRVar14 = _rwPluginRegistryReadDataChunks(&clumpTKList,stream,clump);
              if (pRVar14 != (RwPluginRegistry *)0x0) {
                return clump;
              }
            }
            else {
              if (0x800 < local_68._12_4_ - 0x34000 >> 2) {
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
                local_a0.frames = (RwFrame **)((ulong)local_a0.frames & 0xffffffff00000000);
                RVar7 = _rwerror(-0x7ffffffc);
                local_a0.frames = (RwFrame **)CONCAT44(RVar7,local_a0.frames._0_4_);
                prVar9 = &local_a0;
LAB_003bbca4:
                RwErrorSet((RwError *)prVar9);
                goto LAB_003bbca8;
              }
              RVar6 = RwStreamRead(stream,&local_54,4);
              if (RVar6 != 4) goto LAB_003bbca8;
              RwMemNative32(&local_54,4);
              local_a0.numFrames = local_54;
              if (0 < local_54) {
                local_a0.frames =
                     (RwFrame **)(**(code **)((long)RwEngineInstance + 0x248))((long)local_54 << 3);
                if (local_a0.frames == (RwFrame **)0x0) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
                  local_68.frames._0_4_ = 0;
                  local_68.frames._4_4_ = _rwerror(-0x7fffffed,(long)local_54 << 3);
                  prVar9 = &local_68;
                  goto LAB_003bbca4;
                }
                if (local_54 < 1) goto joined_r0x003bc010;
                lVar16 = 0;
                do {
                  RVar5 = RwStreamFindChunk(stream,0xf,(RwUInt32 *)0x0,
                                            (RwUInt32 *)&local_68.field_0xc);
                  if ((RVar5 == 0) || (0x800 < local_68._12_4_ - 0x34000 >> 2)) goto LAB_003bbca8;
                  pRVar10 = (RwFrame *)RpGeometryStreamRead(stream);
                  local_a0.frames[lVar16] = pRVar10;
                  if (pRVar10 == (RwFrame *)0x0) goto LAB_003bbca8;
                  lVar16 = lVar16 + 1;
                  prVar9 = &local_a0;
                } while (lVar16 < local_54);
                goto LAB_003bbcac;
              }
              local_a0.frames = (RwFrame **)0x0;
joined_r0x003bc010:
              if (&stack0x00000000 != (undefined1 *)0xa0) goto LAB_003bbcb0;
LAB_003bbfb0:
              _rwFrameListDeinitialize(&local_90);
            }
            RpClumpDestroy(clump);
            local_68.frames._0_4_ = 0;
            local_68.frames._4_4_ = _rwerror(-0x7fffffe6);
            prVar9 = &local_68;
            goto LAB_003bbc44;
          }
        }
        local_a0.frames = (RwFrame **)((ulong)local_a0.frames & 0xffffffff00000000);
        RVar7 = _rwerror(-0x7fffffe6);
        local_a0.frames = (RwFrame **)CONCAT44(RVar7,local_a0.frames._0_4_);
        prVar9 = &local_a0;
        goto LAB_003bbc44;
      }
      RpClumpDestroy(clump);
    }
LAB_003bbc2c:
    RVar7 = -0x7fffffe6;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    RVar7 = -0x7ffffffc;
  }
  local_90.frames._0_4_ = 0;
  local_90.frames._4_4_ = _rwerror(RVar7);
  prVar9 = &local_90;
LAB_003bbc44:
  RwErrorSet((RwError *)prVar9);
  return (RpClump *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bba34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bba38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bba44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 3 | `0x3bba44` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3bba44` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3bba44` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3bba44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3bba44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3bba48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3bba48` | **CBRANCH** | `` | `(ram, 0x3bbc2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3bba50` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34000, 4)` | Integer subtraction |
| 22 | `0x3bba54` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x3bba5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 24 | `0x3bba5c` | **CBRANCH** | `` | `(ram, 0x3bbc18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3bba60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3bba6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 27 | `0x3bba6c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bba6c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3bba6c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bba6c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3bba6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3bba70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 43 | `0x3bba74` | **CBRANCH** | `` | `(ram, 0x3bbc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3bba78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3bba80` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 46 | `0x3bba80` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3bba80` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3bba80` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3bba80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3bba80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3bba90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b118, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x3bba9c` | **INT_ADD** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000775, 8), (const, 0x268, 8)` | Integer addition |
| 63 | `0x3bba9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3bba9c` | **CAST** | `(unique, 0x10000775, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 65 | `0x3bba9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000077d, 8)` | Type cast without changing bit representation |
| 66 | `0x3bbaa0` | **INT_ADD** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000785, 8), (unique, 0x100002ed, 8)` | Integer addition |
| 67 | `0x3bbaa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x3bbaa0` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 69 | `0x3bbaa0` | **CAST** | `(unique, 0x10000785, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 70 | `0x3bbaa0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000078d, 8)` | Type cast without changing bit representation |
| 71 | `0x3bbaa4` | **CALLIND** | `(unique, 0x10000795, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x3bbaa4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3bbaa4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3bbaa4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3bbaa4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3bbaa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3bbaa4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000795, 8)` | Type cast without changing bit representation |
| 88 | `0x3bbaac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x3bbaac` | **CBRANCH** | `` | `(ram, 0x3bbc4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3bbab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000739, 8), (const, 0x2, 1)` | Store value to memory address |
| 91 | `0x3bbab4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3bbab4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3bbab4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3bbab4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3bbab4` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3bbab4` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3bbab4` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3bbab4` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000741, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3bbab4` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3bbab4` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3bbab4` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3bbab4` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000761, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3bbab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000749, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x3bbab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000759, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x3bbab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000769, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x3bbac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3bbac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3bbac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3bbad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x3bbad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8), (unique, 0x1000079d, 8)` | Store value to memory address |
| 111 | `0x3bbad8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3bbad8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3bbad8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3bbad8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3bbad8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3bbad8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3bbad8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3bbad8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3bbad8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3bbad8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3bbad8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3bbad8` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3bbad8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3bbad8` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x3bbadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007a5, 8)` | Store value to memory address |
| 126 | `0x3bbadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8), (unique, 0x100007ad, 8)` | Store value to memory address |
| 127 | `0x3bbadc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3bbadc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3bbadc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3bbadc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3bbadc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3bbadc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3bbadc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3bbadc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3bbadc` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3bbadc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3bbadc` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3bbadc` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3bbadc` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3bbadc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3bbadc` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x3bbadc` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x3bbae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007b5, 8)` | Store value to memory address |
| 144 | `0x3bbae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ce, 8), (unique, 0x100007bd, 8)` | Store value to memory address |
| 145 | `0x3bbae0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3bbae0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3bbae0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3bbae0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3bbae0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3bbae0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3bbae0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3bbae0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3bbae0` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3bbae0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3bbae0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3bbae0` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3bbae0` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3bbae0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3bbae0` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x3bbae0` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x3bbae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007c5, 8)` | Store value to memory address |
| 162 | `0x3bbae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 8)` | Store value to memory address |
| 163 | `0x3bbae4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3bbae4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3bbae4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3bbae4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3bbae4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3bbae4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3bbae4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3bbae4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3bbae4` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3bbae4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3bbae4` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3bbae4` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3bbae4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3bbae4` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x3bbae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x3bbae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002b5, 8)` | Store value to memory address |
| 179 | `0x3bbae8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3bbae8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3bbae8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3bbae8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3bbae8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3bbae8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3bbae8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3bbae8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3bbae8` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(const, 0x0, 8), (const, 0x3bac78, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3bbae8` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3bbae8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3bbae8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000395, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3bbaec` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x100002bd, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x3bbaec` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3bbaec` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3bbaec` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3bbaec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3bbaec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3bbaec` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3bbaf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3bbb00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xe, 4), (const, 0...` | Direct function call |
| 210 | `0x3bbb00` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3bbb00` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3bbb00` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3bbb00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3bbb00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3bbb04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x3bbb04` | **CBRANCH** | `` | `(ram, 0x3bbc24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3bbb08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3bbb10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c430, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 229 | `0x3bbb10` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3bbb10` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3bbb10` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3bbb10` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3bbb10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3bbb14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 245 | `0x3bbb14` | **CBRANCH** | `` | `(ram, 0x3bbc6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3bbb1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3bbb28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1a, 4), (const, ...` | Direct function call |
| 248 | `0x3bbb28` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3bbb28` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3bbb28` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3bbb28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3bbb28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3bbb2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x3bbb2c` | **CBRANCH** | `` | `(ram, 0x3bbc74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 265 | `0x3bbb34` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3bbb38` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3bbb38` | **PTRSUB** | `(register, 0x4018, 8)` | `(unique, 0x100006b6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3bbb40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 269 | `0x3bbb40` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3bbb40` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3bbb40` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3bbb40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3bbb40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3bbb40` | **CAST** | `(unique, 0x100007e5, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 285 | `0x3bbb44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 286 | `0x3bbb44` | **CBRANCH** | `` | `(ram, 0x3bbca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 287 | `0x3bbb54` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4)` | Integer subtraction |
| 288 | `0x3bbb58` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 289 | `0x3bbb60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 290 | `0x3bbb60` | **CBRANCH** | `` | `(ram, 0x3bbc90, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3bbb64` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3bbb70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 293 | `0x3bbb70` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3bbb70` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3bbb70` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3bbb70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3bbb70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3bbb74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 309 | `0x3bbb78` | **CBRANCH** | `` | `(ram, 0x3bbca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x3bbb7c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3bbb84` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 312 | `0x3bbb84` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3bbb84` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3bbb84` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3bbb84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3bbb84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3bbb84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3bbb84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3bbb84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3bbb84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3bbb84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3bbb84` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3bbb84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3bbb84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3bbb88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffac, 4)` | Sign-extend integer to a larger bit-width |
| 326 | `0x3bbb90` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 327 | `0x3bbb94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | Signed integer less-than (<) |
| 328 | `0x3bbb94` | **CBRANCH** | `` | `(ram, 0x3bbfdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 329 | `0x3bbb9c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 330 | `0x3bbba0` | **INT_ADD** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000805, 8), (const, 0x248, 8)` | Integer addition |
| 331 | `0x3bbba0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x3bbba0` | **CAST** | `(unique, 0x10000805, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 333 | `0x3bbba0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000080d, 8)` | Type cast without changing bit representation |
| 334 | `0x3bbba4` | **CALLIND** | `(unique, 0x10000815, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 335 | `0x3bbba4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3bbba4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3bbba4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3bbba4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3bbba4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3bbba4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 350 | `0x3bbbac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 351 | `0x3bbbac` | **CBRANCH** | `` | `(ram, 0x3bbfec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3bbbb8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 353 | `0x3bbbb8` | **CBRANCH** | `` | `(ram, 0x3bc00c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 354 | `0x3bbbbc` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 355 | `0x3bbbc0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3bbbc0` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3bbbc0` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3bbbc0` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3bbbc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3bbbc0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3bbbc4` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3bbbc4` | **PTRSUB** | `(register, 0x4018, 8)` | `(unique, 0x100006c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3bbbd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const, 0...` | Direct function call |
| 374 | `0x3bbbd0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3bbbd0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3bbbd0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3bbbd0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3bbbd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3bbbd0` | **CAST** | `(unique, 0x10000825, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 390 | `0x3bbbd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 391 | `0x3bbbd4` | **CBRANCH** | `` | `(ram, 0x3bbca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 392 | `0x3bbbdc` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4)` | Integer subtraction |
| 393 | `0x3bbbe0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 394 | `0x3bbbe8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 395 | `0x3bbbe8` | **CBRANCH** | `` | `(ram, 0x3bbca8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 396 | `0x3bbbf0` | **CALL** | `(unique, 0x1000082d, 8)` | `(ram, 0x326970, 8), (register, 0x4000, 8)` | Direct function call |
| 397 | `0x3bbbf0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3bbbf0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3bbbf0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3bbbf0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3bbbf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3bbbf0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000082d, 8)` | Type cast without changing bit representation |
| 413 | `0x3bbbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 414 | `0x3bbbf8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3bbbf8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3bbbf8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3bbbf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3bbbf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x3bbbfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 420 | `0x3bbbfc` | **CBRANCH** | `` | `(ram, 0x3bbca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x3bbc00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffac, 4)` | Sign-extend integer to a larger bit-width |
| 422 | `0x3bbc04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 423 | `0x3bbc0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3bbc10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 425 | `0x3bbc10` | **CBRANCH** | `` | `(ram, 0x3bbbc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 426 | `0x3bbc18` | **COPY** | `(unique, 0x78c00, 4)` | `(const, 0x80000004, 4)` | Direct copy/assignment of a value |
| 427 | `0x3bbc20` | **BRANCH** | `` | `(ram, 0x3bbc38, 1)` | Unconditional jump to target address |
| 428 | `0x3bbc28` | **CALL** | `` | `(ram, 0x3baab0, 8), (register, 0x4000, 8)` | Direct function call |
| 429 | `0x3bbc28` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3bbc28` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3bbc28` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3bbc28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3bbc28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3bbc28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3bbc28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3bbc28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3bbc2c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3bbc2c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3bbc2c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x3bbc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3bbc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3bbc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3bbc2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3bbc2c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3bbc34` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x8000001a, 4)` | Direct copy/assignment of a value |
| 446 | `0x3bbc38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 447 | `0x3bbc38` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x53700, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3bbc38` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3bbc38` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3bbc38` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3bbc38` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3bbc38` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3bbc38` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x3bbc38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3bbc38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3bbc38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3bbc38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3bbc38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3bbc38` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 460 | `0x3bbc38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3bbc38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3bbc38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3bbc38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3bbc38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3bbc38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3bbc40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3bbc44` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x100008cd, 8)` | Direct function call |
| 468 | `0x3bbc44` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3bbc44` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3bbc44` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3bbc44` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3bbc44` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3bbc44` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3bbc44` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3bbc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3bbc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3bbc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3bbc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3bbc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3bbc44` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3bbc44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3bbc44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3bbc44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3bbc44` | **CAST** | `(unique, 0x100008cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 490 | `0x3bbc4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 491 | `0x3bbc4c` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 492 | `0x3bbc4c` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 493 | `0x3bbc4c` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 494 | `0x3bbc4c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 495 | `0x3bbc4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 496 | `0x3bbc4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 497 | `0x3bbc68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 498 | `0x3bbc68` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 499 | `0x3bbc68` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 500 | `0x3bbc68` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 501 | `0x3bbc68` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 502 | `0x3bbc68` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 503 | `0x3bbc68` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 504 | `0x3bbc68` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 505 | `0x3bbc68` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 506 | `0x3bbc68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 507 | `0x3bbc68` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |
| 508 | `0x3bbc68` | **COPY** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4)` | Direct copy/assignment of a value |
| 509 | `0x3bbc68` | **COPY** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4)` | Direct copy/assignment of a value |
| 510 | `0x3bbc68` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 511 | `0x3bbc68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 512 | `0x3bbc70` | **CALL** | `` | `(ram, 0x3baab0, 8), (register, 0x4000, 8)` | Direct function call |
| 513 | `0x3bbc70` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x3bbc70` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x3bbc70` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3bbc70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3bbc70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3bbc70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3bbc70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3bbc70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3bbc70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3bbc70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3bbc74` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3bbc74` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3bbc74` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3bbc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3bbc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3bbc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3bbc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3bbc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3bbc74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3bbc74` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3bbc7c` | **INT_AND** | `(unique, 0x100007d5, 8)` | `(unique, 0x100007cd, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 534 | `0x3bbc7c` | **CAST** | `(unique, 0x100007cd, 8)` | `(stack, 0xffffffffffffff60, 8)` | Type cast without changing bit representation |
| 535 | `0x3bbc7c` | **CAST** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100007d5, 8)` | Type cast without changing bit representation |
| 536 | `0x3bbc80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001a, 4)` | Direct function call |
| 537 | `0x3bbc80` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3bbc80` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3bbc80` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3bbc80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3bbc80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3bbc80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3bbc80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3bbc80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3bbc80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3bbc80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3bbc84` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 548 | `0x3bbc84` | **PIECE** | `(unique, 0x100007dd, 8)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 549 | `0x3bbc84` | **CAST** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100007dd, 8)` | Type cast without changing bit representation |
| 550 | `0x3bbc88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x3bbc8c` | **BRANCH** | `` | `(ram, 0x3bbc44, 1)` | Unconditional jump to target address |
| 552 | `0x3bbc94` | **INT_AND** | `(unique, 0x100007f5, 8)` | `(unique, 0x100007ed, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 553 | `0x3bbc94` | **CAST** | `(unique, 0x100007ed, 8)` | `(stack, 0xffffffffffffff60, 8)` | Type cast without changing bit representation |
| 554 | `0x3bbc94` | **CAST** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100007f5, 8)` | Type cast without changing bit representation |
| 555 | `0x3bbc98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 556 | `0x3bbc98` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3bbc98` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3bbc98` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3bbc98` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3bbc98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3bbc9c` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 571 | `0x3bbc9c` | **PIECE** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 572 | `0x3bbc9c` | **CAST** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100007fd, 8)` | Type cast without changing bit representation |
| 573 | `0x3bbca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x3bbca4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x1000081d, 8)` | Direct function call |
| 575 | `0x3bbca4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x3bbca4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3bbca4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x3bbca4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3bbca4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x3bbca4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3bbca4` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3bbca4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3bbca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3bbca4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x3bbca4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3bbca4` | **CAST** | `(unique, 0x1000081d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 605 | `0x3bbca8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 606 | `0x3bbca8` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3bbca8` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3bbca8` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3bbca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3bbca8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3bbcac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 621 | `0x3bbcac` | **CBRANCH** | `` | `(ram, 0x3bbfb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 622 | `0x3bbcac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x3bbcac` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x3bbcac` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x3bbcac` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x3bbcac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x3bbcac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x3bbcb0` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (unique, 0x10000566, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x3bbcb0` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (unique, 0x1000056a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x3bbcb0` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (unique, 0x1000056e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x1000055e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000572, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x3bbcb0` | **PIECE** | `(unique, 0x10000835, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 643 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000576, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x1000057a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x1000057e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000582, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x10000586, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000058a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x1000058e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x3bbcb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000592, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3bbcb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000596, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3bbcb0` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x10000835, 8)` | Type cast without changing bit representation |
| 653 | `0x3bbcb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 654 | `0x3bbcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 655 | `0x3bbcb8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x3bbcb8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3bbcb8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3bbcb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3bbcb8` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x3bbcb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x3bbcc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | Signed integer less-than (<) |
| 662 | `0x3bbcc4` | **CBRANCH** | `` | `(ram, 0x3bbd24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 663 | `0x3bbcc8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 664 | `0x3bbccc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x3bbccc` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x3bbccc` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x3bbccc` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x3bbccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x3bbccc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x3bbcd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x3bbcdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x14, 4), (const, ...` | Direct function call |
| 681 | `0x3bbcdc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x3bbcdc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3bbcdc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3bbcdc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3bbcdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x3bbce0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 696 | `0x3bbce0` | **CBRANCH** | `` | `(ram, 0x3bbf08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 697 | `0x3bbce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x3bbce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x3bbcf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bb6e8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 700 | `0x3bbcf0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x3bbcf0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x3bbcf0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x3bbcf0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x3bbcf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x3bbcf0` | **CAST** | `(unique, 0x1000083d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 715 | `0x3bbcf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 716 | `0x3bbcf4` | **CBRANCH** | `` | `(ram, 0x3bbf08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 717 | `0x3bbcf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060e, 8)` | Load value from memory address |
| 718 | `0x3bbcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x3bbcf8` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x3bbcf8` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x1000043d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x3bbcfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 722 | `0x3bbd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 723 | `0x3bbd00` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x3bbd00` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x3bbd00` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x3bbd00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x3bbd00` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x3bbd00` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x3bbd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000084d, 8)` | Store value to memory address |
| 730 | `0x3bbd04` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x3bbd04` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x3bbd04` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x3bbd04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x3bbd04` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x3bbd04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x3bbd04` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 737 | `0x3bbd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 738 | `0x3bbd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x3bbd08` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x3bbd08` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x3bbd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 742 | `0x3bbd0c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x3bbd0c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3bbd0c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3bbd0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3bbd0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x3bbd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000626, 8), (register, 0x4000, 8)` | Store value to memory address |
| 748 | `0x3bbd10` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x3bbd10` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3bbd10` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3bbd10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3bbd10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x3bbd10` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x3bbd10` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x1000047d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x3bbd14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 756 | `0x3bbd14` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x3bbd14` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x3bbd14` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x3bbd14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x3bbd14` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x3bbd20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff80, 4)` | Signed integer less-than (<) |
| 762 | `0x3bbd20` | **CBRANCH** | `` | `(ram, 0x3bbccc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 763 | `0x3bbd24` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3bbd24` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x3bbd24` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x3bbd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x3bbd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x3bbd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x3bbd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x3bbd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x3bbd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x3bbd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x3bbd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x3bbd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x3bbd24` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x3bbd2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff84, 4)` | Signed integer less-than (<) |
| 777 | `0x3bbd2c` | **CBRANCH** | `` | `(ram, 0x3bbde4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 778 | `0x3bbd30` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 779 | `0x3bbd38` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x3bbd38` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x3bbd38` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x3bbd38` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x3bbd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x3bbd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x3bbd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x3bbd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x3bbd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x3bbd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x3bbd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x3bbd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x3bbd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x3bbd38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x3bbd48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 794 | `0x3bbd48` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x3bbd48` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x3bbd48` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3bbd48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x3bbd48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3bbd48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3bbd48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3bbd48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x3bbd48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3bbd48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x3bbd48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x3bbd48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x3bbd48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x3bbd4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 808 | `0x3bbd4c` | **CBRANCH** | `` | `(ram, 0x3bbf3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 809 | `0x3bbd50` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x3bbd5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 811 | `0x3bbd5c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x3bbd5c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x3bbd5c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3bbd5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x3bbd5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3bbd5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3bbd5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x3bbd5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x3bbd5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x3bbd5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x3bbd5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x3bbd5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x3bbd5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3bbd64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 825 | `0x3bbd68` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 826 | `0x3bbd6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 827 | `0x3bbd6c` | **CBRANCH** | `` | `(ram, 0x3bbd84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 828 | `0x3bbd80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x12, 4), (const, ...` | Direct function call |
| 829 | `0x3bbd80` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x3bbd80` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3bbd80` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x3bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x3bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3bbd80` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x3bbd80` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3bbd80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3bbd84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 843 | `0x3bbd84` | **CBRANCH** | `` | `(ram, 0x3bbf3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 844 | `0x3bbd84` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x3bbd84` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x3bbd84` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x3bbd84` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x3bbd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x3bbd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x3bbd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x3bbd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x3bbd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x3bbd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x3bbd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x3bbd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x3bbd84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x3bbd84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x3bbd8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323a50, 8), (register, 0x4000, 8)` | Direct function call |
| 859 | `0x3bbd8c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3bbd8c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3bbd8c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3bbd8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3bbd8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3bbd8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3bbd8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3bbd8c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3bbd8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x3bbd8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x3bbd8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x3bbd8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x3bbd8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3bbd94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 873 | `0x3bbd94` | **CBRANCH** | `` | `(ram, 0x3bbf3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 874 | `0x3bbd98` | **PIECE** | `(unique, 0x10000269, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 875 | `0x3bbd9c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffac, 4)` | Sign-extend integer to a larger bit-width |
| 876 | `0x3bbda4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 877 | `0x3bbda4` | **INT_ADD** | `(unique, 0x1000085d, 8)` | `(unique, 0x10000269, 8), (unique, 0xda00, 8)` | Integer addition |
| 878 | `0x3bbda4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 879 | `0x3bbda4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000085d, 8)` | Type cast without changing bit representation |
| 880 | `0x3bbda8` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 881 | `0x3bbda8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3bbda8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3bbda8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3bbda8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3bbda8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x3bbda8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3bbda8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3bbda8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3bbda8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3bbda8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3bbda8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x3bbda8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x3bbda8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x3bbdac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b114, 4)` | Sign-extend integer to a larger bit-width |
| 895 | `0x3bbdb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 896 | `0x3bbdb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x3bbdb0` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x3bbdb0` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x3bbdb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 900 | `0x3bbdb8` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x3bbdb8` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x3bbdb8` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x3bbdb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006de, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 904 | `0x3bbdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8), (register, 0x4048, 8)` | Store value to memory address |
| 905 | `0x3bbdc0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x3bbdc0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x3bbdc0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x3bbdc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x3bbdc0` | **PTRADD** | `(unique, 0x10000865, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x3bbdc0` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x3bbdc0` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000865, 8)` | Type cast without changing bit representation |
| 912 | `0x3bbdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086d, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 913 | `0x3bbdc4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x3bbdc4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3bbdc4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3bbdc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3bbdc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x3bbdc4` | **CAST** | `(unique, 0x1000086d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 919 | `0x3bbdc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000646, 8)` | Load value from memory address |
| 920 | `0x3bbdc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x3bbdc8` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x3bbdc8` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x3bbdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 924 | `0x3bbdcc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x3bbdcc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3bbdcc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x3bbdcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x3bbdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x3bbdd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8), (register, 0x4050, 8)` | Store value to memory address |
| 930 | `0x3bbdd0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x3bbdd0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x3bbdd0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x3bbdd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3bbdd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x3bbdd0` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x3bbdd0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x3bbdd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000875, 8), (register, 0x4000, 8)` | Store value to memory address |
| 938 | `0x3bbdd4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x3bbdd4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x3bbdd4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x3bbdd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x3bbdd4` | **CAST** | `(unique, 0x10000875, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 943 | `0x3bbde0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff84, 4)` | Signed integer less-than (<) |
| 944 | `0x3bbde0` | **CBRANCH** | `` | `(ram, 0x3bbd38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 945 | `0x3bbde4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x3bbde4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x3bbde4` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x3bbde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x3bbde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x3bbde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x3bbde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x3bbde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3bbde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x3bbde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x3bbde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x3bbde4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x3bbdec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff88, 4)` | Signed integer less-than (<) |
| 958 | `0x3bbdec` | **CBRANCH** | `` | `(ram, 0x3bbea4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 959 | `0x3bbdf0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 960 | `0x3bbdf8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x3bbdf8` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x3bbdf8` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x3bbdf8` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x3bbdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x3bbdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x3bbdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x3bbdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x3bbdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x3bbdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x3bbdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x3bbdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x3bbdf8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x3bbe08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 974 | `0x3bbe08` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x3bbe08` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x3bbe08` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x3bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x3bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x3bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x3bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x3bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x3bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x3bbe08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x3bbe0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 987 | `0x3bbe0c` | **CBRANCH** | `` | `(ram, 0x3bbf70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 988 | `0x3bbe10` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x3bbe1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 990 | `0x3bbe1c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x3bbe1c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x3bbe1c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x3bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x3bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x3bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x3bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x3bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x3bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x3bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x3bbe1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x3bbe1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x3bbe24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1003 | `0x3bbe28` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1004 | `0x3bbe2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1005 | `0x3bbe2c` | **CBRANCH** | `` | `(ram, 0x3bbe44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x3bbe40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0...` | Direct function call |
| 1007 | `0x3bbe40` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x3bbe40` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x3bbe40` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x3bbe40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x3bbe40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x3bbe40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x3bbe40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x3bbe40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3bbe40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x3bbe40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x3bbe40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x3bbe40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x3bbe44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1020 | `0x3bbe44` | **CBRANCH** | `` | `(ram, 0x3bbf70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x3bbe44` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x3bbe44` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x3bbe44` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x3bbe44` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x3bbe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3bbe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x3bbe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x3bbe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x3bbe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x3bbe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x3bbe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x3bbe44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x3bbe44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x3bbe4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323910, 8), (register, 0x4000, 8)` | Direct function call |
| 1035 | `0x3bbe4c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x3bbe4c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x3bbe4c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x3bbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x3bbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x3bbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x3bbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x3bbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x3bbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x3bbe4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x3bbe4c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x3bbe4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x3bbe54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1048 | `0x3bbe54` | **CBRANCH** | `` | `(ram, 0x3bbf70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x3bbe58` | **PIECE** | `(unique, 0x10000271, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 1050 | `0x3bbe5c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffac, 4)` | Sign-extend integer to a larger bit-width |
| 1051 | `0x3bbe64` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 1052 | `0x3bbe64` | **INT_ADD** | `(unique, 0x10000895, 8)` | `(unique, 0x10000271, 8), (unique, 0xda00, 8)` | Integer addition |
| 1053 | `0x3bbe64` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1054 | `0x3bbe64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000895, 8)` | Type cast without changing bit representation |
| 1055 | `0x3bbe68` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1056 | `0x3bbe68` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x3bbe68` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x3bbe68` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x3bbe68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x3bbe68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x3bbe68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x3bbe68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x3bbe68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x3bbe68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x3bbe68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x3bbe68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x3bbe68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3bbe6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 1069 | `0x3bbe70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000656, 8)` | Load value from memory address |
| 1070 | `0x3bbe70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x3bbe70` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x3bbe70` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x3bbe74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 1074 | `0x3bbe78` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x3bbe78` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x3bbe78` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x3bbe78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006fe, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x3bbe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1079 | `0x3bbe80` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x3bbe80` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x3bbe80` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x3bbe80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x3bbe80` | **PTRADD** | `(unique, 0x1000089d, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1084 | `0x3bbe80` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x3bbe80` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000089d, 8)` | Type cast without changing bit representation |
| 1086 | `0x3bbe84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1087 | `0x3bbe84` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x3bbe84` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x3bbe84` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x3bbe84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x3bbe84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1092 | `0x3bbe84` | **CAST** | `(unique, 0x100008a5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1093 | `0x3bbe88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8)` | Load value from memory address |
| 1094 | `0x3bbe88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x3bbe88` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x3bbe88` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x3bbe8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1098 | `0x3bbe8c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x3bbe8c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x3bbe8c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x3bbe8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x3bbe8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x3bbe90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1104 | `0x3bbe90` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x3bbe90` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x3bbe90` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x3bbe90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x3bbe90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x3bbe90` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x3bbe90` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x3bbe94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1112 | `0x3bbe94` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x3bbe94` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x3bbe94` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x3bbe94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x3bbe94` | **CAST** | `(unique, 0x100008ad, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1117 | `0x3bbea0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (stack, 0xffffffffffffff88, 4)` | Signed integer less-than (<) |
| 1118 | `0x3bbea0` | **CBRANCH** | `` | `(ram, 0x3bbdf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x3bbea4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x3bbea4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x3bbea4` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x3bbea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x3bbea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x3bbea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x3bbea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x3bbea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x3bbea4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x3bbea4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x3bbea8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1130 | `0x3bbea8` | **CBRANCH** | `` | `(ram, 0x3bbee4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1131 | `0x3bbeb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff68, 4)` | Signed integer less-than (<) |
| 1132 | `0x3bbeb0` | **CBRANCH** | `` | `(ram, 0x3bbed4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x3bbeb4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1134 | `0x3bbeb8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x3bbeb8` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x3bbeb8` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x3bbeb8` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x3bbeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x3bbeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x3bbeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x3bbeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x3bbeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x3bbeb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x3bbeb8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x3bbebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1146 | `0x3bbebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x3bbec0` | **CALL** | `` | `(ram, 0x3191f0, 8), (unique, 0x100008b5, 8)` | Direct function call |
| 1148 | `0x3bbec0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3bbec0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x3bbec0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x3bbec0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3bbec0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3bbec0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x3bbec0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x3bbec0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x3bbec0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x3bbec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x3bbec0` | **CAST** | `(unique, 0x100008b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1159 | `0x3bbec4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff68, 4)` | Sign-extend integer to a larger bit-width |
| 1160 | `0x3bbec8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1161 | `0x3bbed0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1162 | `0x3bbed0` | **CBRANCH** | `` | `(ram, 0x3bbeb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x3bbed4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x3bbed4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x3bbed4` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x3bbed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x3bbed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x3bbed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x3bbed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x3bbed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x3bbed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x3bbed4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x3bbedc` | **INT_ADD** | `(unique, 0x100008c5, 8)` | `(unique, 0x100008bd, 8), (const, 0x250, 8)` | Integer addition |
| 1174 | `0x3bbedc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1175 | `0x3bbedc` | **CAST** | `(unique, 0x100008bd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1176 | `0x3bbedc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008c5, 8)` | Type cast without changing bit representation |
| 1177 | `0x3bbee0` | **CALLIND** | `` | `(register, 0x4040, 8), (stack, 0xffffffffffffff60, 8)` | Indirect (virtual/computed) function call |
| 1178 | `0x3bbee0` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3bbee0` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3bbee0` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x3bbee0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x3bbee0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x3bbee0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x3bbee0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x3bbee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3bbee0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x3bbee0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x3bbee4` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x3bbee4` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x3bbee4` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x3bbee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x3bbee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x3bbee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x3bbee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x3bbee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x3bbee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x3bbee4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x3bbee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x3bbee8` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1200 | `0x3bbee8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x3bbee8` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x3bbee8` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x3bbee8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x3bbee8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x3bbee8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x3bbee8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3bbee8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3bbee8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3bbee8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x3bbefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x100002c5, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1211 | `0x3bbefc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x3bbefc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x3bbefc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x3bbefc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x3bbefc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x3bbefc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x3bbefc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x3bbefc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x3bbefc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x3bbefc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x3bbefc` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(const, 0x0, 8), (const, 0x95bea0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x3bbf00` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1223 | `0x3bbf00` | **CBRANCH** | `` | `(ram, 0x3bbc4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1224 | `0x3bbf08` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x3bbf08` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x3bbf08` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x3bbf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x3bbf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x3bbf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x3bbf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x3bbf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x3bbf08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x3bbf08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x3bbf0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1235 | `0x3bbf0c` | **CBRANCH** | `` | `(ram, 0x3bbfb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1236 | `0x3bbf14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff68, 4)` | Signed integer less-than (<) |
| 1237 | `0x3bbf14` | **CBRANCH** | `` | `(ram, 0x3bbfa0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x3bbf18` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1239 | `0x3bbf1c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x3bbf1c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x3bbf1c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x3bbf1c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x3bbf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x3bbf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x3bbf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x3bbf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x3bbf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x3bbf1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x3bbf1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x3bbf20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1251 | `0x3bbf20` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x3bbf24` | **CALL** | `` | `(ram, 0x3191f0, 8), (unique, 0x10000845, 8)` | Direct function call |
| 1253 | `0x3bbf24` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x3bbf24` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x3bbf24` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x3bbf24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x3bbf24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x3bbf24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x3bbf24` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x3bbf24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x3bbf24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x3bbf24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x3bbf24` | **CAST** | `(unique, 0x10000845, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1264 | `0x3bbf28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff68, 4)` | Sign-extend integer to a larger bit-width |
| 1265 | `0x3bbf2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1266 | `0x3bbf34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1267 | `0x3bbf34` | **CBRANCH** | `` | `(ram, 0x3bbf1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x3bbf3c` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x3bbf3c` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x3bbf3c` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x3bbf3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x3bbf3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x3bbf3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x3bbf3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x3bbf3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x3bbf3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x3bbf3c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x3bbf40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1279 | `0x3bbf40` | **CBRANCH** | `` | `(ram, 0x3bbfb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1280 | `0x3bbf48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff68, 4)` | Signed integer less-than (<) |
| 1281 | `0x3bbf48` | **CBRANCH** | `` | `(ram, 0x3bbfa0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x3bbf4c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1283 | `0x3bbf50` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x3bbf50` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x3bbf50` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x3bbf50` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x3bbf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x3bbf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x3bbf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x3bbf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x3bbf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x3bbf50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x3bbf50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x3bbf54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1295 | `0x3bbf54` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x3bbf58` | **CALL** | `` | `(ram, 0x3191f0, 8), (unique, 0x10000855, 8)` | Direct function call |
| 1297 | `0x3bbf58` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x3bbf58` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x3bbf58` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x3bbf58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x3bbf58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x3bbf58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x3bbf58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x3bbf58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x3bbf58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x3bbf58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x3bbf58` | **CAST** | `(unique, 0x10000855, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1308 | `0x3bbf5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff68, 4)` | Sign-extend integer to a larger bit-width |
| 1309 | `0x3bbf60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1310 | `0x3bbf68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1311 | `0x3bbf68` | **CBRANCH** | `` | `(ram, 0x3bbf50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1312 | `0x3bbf70` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x3bbf70` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x3bbf70` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x3bbf70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x3bbf70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x3bbf70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x3bbf70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x3bbf70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x3bbf70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x3bbf70` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x3bbf74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1323 | `0x3bbf74` | **CBRANCH** | `` | `(ram, 0x3bbfb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1324 | `0x3bbf7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff68, 4)` | Signed integer less-than (<) |
| 1325 | `0x3bbf7c` | **CBRANCH** | `` | `(ram, 0x3bbfa0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1326 | `0x3bbf80` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1327 | `0x3bbf84` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x3bbf84` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x3bbf84` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x3bbf84` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x3bbf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x3bbf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x3bbf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x3bbf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x3bbf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x3bbf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x3bbf84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x3bbf88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1339 | `0x3bbf88` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1340 | `0x3bbf8c` | **CALL** | `` | `(ram, 0x3191f0, 8), (unique, 0x1000087d, 8)` | Direct function call |
| 1341 | `0x3bbf8c` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3bbf8c` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3bbf8c` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3bbf8c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3bbf8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x3bbf8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3bbf8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3bbf8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x3bbf8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x3bbf8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x3bbf8c` | **CAST** | `(unique, 0x1000087d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1352 | `0x3bbf90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff68, 4)` | Sign-extend integer to a larger bit-width |
| 1353 | `0x3bbf94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1354 | `0x3bbf9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1355 | `0x3bbf9c` | **CBRANCH** | `` | `(ram, 0x3bbf84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x3bbfa0` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x3bbfa0` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x3bbfa0` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x3bbfa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x3bbfa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x3bbfa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x3bbfa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x3bbfa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x3bbfa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x3bbfa0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x3bbfa8` | **INT_ADD** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000885, 8), (const, 0x250, 8)` | Integer addition |
| 1367 | `0x3bbfa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1368 | `0x3bbfa8` | **CAST** | `(unique, 0x10000885, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1369 | `0x3bbfa8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000088d, 8)` | Type cast without changing bit representation |
| 1370 | `0x3bbfac` | **CALLIND** | `` | `(register, 0x4040, 8), (stack, 0xffffffffffffff60, 8)` | Indirect (virtual/computed) function call |
| 1371 | `0x3bbfac` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x3bbfac` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x3bbfac` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x3bbfac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x3bbfac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x3bbfac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x3bbfac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x3bbfac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x3bbfac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x3bbfac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x3bbfb0` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x3bbfb0` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x3bbfb0` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x3bbfb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x3bbfb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x3bbfb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x3bbfb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x3bbfb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x3bbfb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x3bbfb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x3bbfb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x3bbfb4` | **CALL** | `` | `(ram, 0x31c3b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1393 | `0x3bbfb4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x3bbfb4` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x3bbfb4` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x3bbfb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x3bbfb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x3bbfb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x3bbfb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x3bbfb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x3bbfb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x3bbfb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x3bbfb8` | **MULTIEQUAL** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x3bbfb8` | **MULTIEQUAL** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x3bbfb8` | **MULTIEQUAL** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x3bbfb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x3bbfb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x3bbfb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x3bbfb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x3bbfb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x3bbfb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x3bbfb8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x3bbfbc` | **CALL** | `` | `(ram, 0x3baab0, 8), (register, 0x4000, 8)` | Direct function call |
| 1414 | `0x3bbfbc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x3bbfbc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x3bbfbc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x3bbfbc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x3bbfbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x3bbfbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x3bbfbc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x3bbfbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x3bbfbc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x3bbfbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x3bbfc8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1425 | `0x3bbfcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001a, 4)` | Direct function call |
| 1426 | `0x3bbfcc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x3bbfcc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x3bbfcc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x3bbfcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x3bbfcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x3bbfcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x3bbfcc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x3bbfcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x3bbfcc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x3bbfcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x3bbfd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x3bbfd8` | **BRANCH** | `` | `(ram, 0x3bbc44, 1)` | Unconditional jump to target address |
| 1438 | `0x3bbfdc` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1439 | `0x3bbfe4` | **COPY** | `(unique, 0x10000771, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 1440 | `0x3bbfec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffac, 4)` | Sign-extend integer to a larger bit-width |
| 1441 | `0x3bbff4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1442 | `0x3bbff8` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 1443 | `0x3bbffc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 1444 | `0x3bbffc` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x3bbffc` | **INDIRECT** | `(ram, 0x99b114, 4)` | `(ram, 0x99b114, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x3bbffc` | **INDIRECT** | `(ram, 0x99b118, 4)` | `(ram, 0x99b118, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x3bbffc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4000, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x3bbffc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x3bbffc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x3bbffc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x3bbffc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x3bbffc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x3bbffc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x3bbffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x3bbffc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x3bbffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x3bc004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x3bc008` | **BRANCH** | `` | `(ram, 0x3bbca4, 1)` | Unconditional jump to target address |
| 1459 | `0x3bc010` | **INT_NOTEQUAL** | `(unique, 0x1000055d, 1)` | `(unique, 0x1000059e, 8), (const, 0xa0, 8)` | Integer inequality comparison (!=) |
| 1460 | `0x3bc010` | **CBRANCH** | `` | `(ram, 0x3bbcb0, 1), (unique, 0x1000055d, 1)` | Conditional branch based on boolean condition |
| 1461 | `0x3bc010` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(register, 0x8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x1000055e, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x10000566, 4)` | `(ram, 0x99b110, 4), (ram, 0x99b110, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x1000056a, 4)` | `(ram, 0x99b114, 4), (ram, 0x99b114, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x1000056e, 4)` | `(ram, 0x99b118, 4), (ram, 0x99b118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x10000572, 4)` | `(unique, 0x10000771, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x10000576, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x1000057a, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x1000057e, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x10000582, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x10000586, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x1000058a, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x1000058e, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x10000592, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x3bc010` | **MULTIEQUAL** | `(unique, 0x10000596, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 59 | 856 | 797 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 569 | 583 | 14 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 689 | 703 | 14 |
| object | (register, 0x4000, 8) | ? | — | 595 | 5674 | 5079 |
| object_00 | (register, 0x4000, 8) | ? | — | 715 | 5685 | 4970 |
| pRVar14 | (register, 0x4000, 8) | ? | — | 856 | 857 | 1 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 507 | 3464 | 2957 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 620 | 3473 | 2853 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 740 | 3488 | 2748 |
| iVar15 | (register, 0x40c0, 4) | ? | — | 740 | 3488 | 2748 |
| iVar15 | (register, 0x40c0, 4) | ? | — | 3487 | 3488 | 1 |
| iVar15 | (register, 0x40c8, 4) | ? | — | 507 | 3464 | 2957 |
| iVar15 | (register, 0x40c8, 4) | ? | — | 3463 | 3464 | 1 |
| iVar15 | (register, 0x40c8, 4) | ? | — | 620 | 3473 | 2853 |
| iVar15 | (register, 0x40c8, 4) | ? | — | 3472 | 3473 | 1 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 421 | 3349 | 2928 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 1073 | 3289 | 2216 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 1024 | 3288 | 2264 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 958 | 3287 | 2329 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 812 | 3298 | 2486 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 1073 | 5741 | 4668 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 1057 | 3289 | 2232 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 1024 | 5742 | 4718 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 1008 | 3288 | 2280 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 958 | 5743 | 4785 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 942 | 3287 | 2345 |
| lVar16 | (register, 0x40a8, 8) | ? | — | 812 | 5740 | 4928 |
| lVar16 | (register, 0x40a8, 8) | ? | — | 796 | 3298 | 2502 |
| lVar16 | (register, 0x40c8, 8) | ? | — | 421 | 5724 | 5303 |
| lVar16 | (register, 0x40c8, 8) | ? | — | 366 | 3349 | 2983 |
| RVar6 | (register, 0x4000, 4) | ? | — | 95 | 101 | 6 |
| RVar6 | (register, 0x4000, 4) | ? | — | 305 | 311 | 6 |
| RVar7 | (unique, 0x53700, 4) | ? | — | 1182 | 3450 | 2268 |
| RVar7 | (unique, 0x78c00, 4) | ? | — | 1195 | 3450 | 2255 |
| RVar7 | (register, 0x4000, 4) | ? | — | 1185 | 3450 | 2265 |
| RVar7 | (register, 0x4000, 4) | ? | — | 1160 | 3836 | 2676 |
| RVar7 | (register, 0x4000, 4) | ? | — | 1142 | 3838 | 2696 |
| uVar8 | (register, 0x4000, 4) | ? | — | 591 | 3482 | 2891 |
| uVar8 | (register, 0x4000, 4) | ? | — | 582 | 3482 | 2900 |
| uVar8 | (register, 0x4000, 4) | ? | — | 590 | 3482 | 2892 |
| uVar8 | (register, 0x4000, 4) | ? | — | 711 | 3497 | 2786 |
| uVar8 | (register, 0x4000, 4) | ? | — | 702 | 3497 | 2795 |
| uVar8 | (register, 0x4000, 4) | ? | — | 710 | 3497 | 2787 |
| clump | (register, 0x4000, 8) | ? | — | 144 | 5803 | 5659 |
| prVar9 | (unique, 0x23700, 8) | ? | — | 2751 | 5695 | 2944 |
| prVar9 | (unique, 0x23700, 8) | ? | — | 2751 | 5653 | 2902 |
| prVar9 | (unique, 0x23700, 8) | ? | — | 2751 | 5652 | 2901 |
| prVar9 | (unique, 0x23700, 8) | ? | — | 2748 | 5696 | 2948 |
| prVar9 | (unique, 0x23700, 8) | ? | — | 2748 | 5654 | 2906 |
| prVar9 | (unique, 0x23700, 8) | ? | — | 3103 | 5651 | 2548 |
| prVar9 | (register, 0x4000, 8) | ? | — | 2751 | 5842 | 3091 |
| prVar9 | (register, 0x4000, 8) | ? | — | 247 | 248 | 1 |
| prVar9 | (register, 0x4000, 8) | ? | — | 2748 | 5820 | 3072 |
| prVar9 | (register, 0x4040, 8) | ? | — | 444 | 3103 | 2659 |
| prVar9 | (register, 0x4040, 8) | ? | — | 1089 | 3103 | 2014 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 412 | 5822 | 5410 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 499 | 5670 | 5171 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 519 | 5663 | 5144 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 640 | 5829 | 5189 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 760 | 5836 | 5076 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 5621 | 5826 | 205 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 636 | 5807 | 5171 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 756 | 5809 | 5053 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 5676 | 5831 | 155 |
| pRVar4 | (unique, 0x24100, 8) | ? | — | 5687 | 5838 | 151 |
| RVar5 | (register, 0x4000, 4) | ? | — | 59 | 60 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 235 | 236 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 261 | 262 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 269 | 270 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 374 | 375 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 480 | 481 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 562 | 563 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 682 | 683 | 1 |
| local_90 | (unique, 0x10000576, 4) | ? | — | 4053 | 5703 | 1650 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3992 | 3992 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3992 | 3993 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3993 | 3994 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3994 | 3995 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3995 | 3996 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3996 | 3997 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3997 | 4000 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4000 | 4002 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4002 | 4064 | 62 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4004 | 4041 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4006 | 4041 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4007 | 5703 | 1696 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4008 | 5703 | 1695 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4011 | 4042 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4011 | 4041 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4012 | 4043 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3999 | 4063 | 64 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3999 | 4066 | 67 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4036 | 4036 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4036 | 4063 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4001 | 4064 | 63 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4003 | 4064 | 61 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4003 | 4063 | 60 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4005 | 4058 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4010 | 4041 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4010 | 4058 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4041 | 4043 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4043 | 4062 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3989 | 4062 | 73 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4013 | 4061 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4013 | 4059 | 46 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4014 | 4061 | 47 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4045 | 4060 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4016 | 4046 | 30 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4016 | 4051 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4017 | 4055 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4018 | 4055 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4019 | 4055 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3990 | 4051 | 61 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4021 | 4046 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4037 | 4045 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4022 | 4038 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4022 | 4044 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4023 | 4050 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4024 | 4050 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4025 | 4050 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3991 | 4044 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4029 | 4038 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4037 | 4054 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4030 | 4049 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4030 | 4049 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4031 | 4048 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4031 | 4054 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4032 | 4054 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4032 | 4033 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4033 | 4057 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4039 | 4059 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4015 | 4052 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4015 | 4052 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4039 | 4053 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4020 | 4047 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4020 | 4047 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4039 | 4053 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4026 | 4040 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4026 | 4040 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4027 | 4039 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4027 | 4053 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4028 | 4053 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4028 | 4057 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4034 | 4057 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4034 | 4035 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4035 | 4063 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4009 | 4058 | 49 |
| local_a0 | (unique, 0x1000055e, 8) | ? | — | 3900 | 5698 | 1798 |
| local_a0 | (register, 0x4000, 8) | ? | — | 349 | 5819 | 5470 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3839 | 3839 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3839 | 3913 | 74 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3840 | 3912 | 72 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3841 | 3842 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3842 | 3843 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3843 | 3844 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3844 | 3847 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3847 | 3849 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3849 | 3911 | 62 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3851 | 5814 | 1963 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3853 | 3888 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3858 | 3889 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3858 | 3888 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3859 | 5724 | 1865 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3845 | 3912 | 67 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3912 | 3913 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3846 | 3910 | 64 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3846 | 3913 | 67 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3883 | 3883 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3883 | 3910 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3848 | 3911 | 63 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3911 | 5810 | 1899 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3850 | 5811 | 1961 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3835 | 3850 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3910 | 5812 | 1902 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3852 | 5815 | 1963 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3837 | 3852 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3905 | 5816 | 1911 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3857 | 3888 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3857 | 3905 | 48 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3888 | 3890 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3890 | 3909 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3907 | 3909 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3860 | 3908 | 48 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3860 | 3906 | 46 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3861 | 3908 | 47 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3892 | 3907 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3863 | 3893 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3863 | 3898 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3864 | 3902 | 38 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3865 | 3902 | 37 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3866 | 3902 | 36 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3866 | 3898 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3868 | 3893 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3884 | 3892 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3869 | 3885 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3869 | 3891 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3870 | 3897 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3871 | 3897 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3872 | 3897 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3872 | 3891 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3876 | 3885 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3884 | 3901 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3877 | 5740 | 1863 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3877 | 3896 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 835 | 3895 | 3060 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3878 | 3901 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3879 | 3901 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3879 | 3880 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3880 | 3904 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3886 | 3906 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3862 | 5741 | 1879 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3862 | 3899 | 37 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3886 | 3900 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3867 | 5742 | 1875 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3867 | 3894 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3886 | 3900 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3873 | 5743 | 1870 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3873 | 3887 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 981 | 3886 | 2905 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3874 | 3900 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3875 | 3900 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3875 | 3904 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3881 | 3904 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3881 | 3882 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3882 | 3910 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1125 | 5698 | 4573 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3856 | 3905 | 49 |
| local_78 | (unique, 0x10000586, 4) | ? | — | 4362 | 5707 | 1345 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4292 | 4292 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4292 | 4293 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4293 | 4294 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4294 | 4295 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4295 | 4296 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4296 | 4297 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4297 | 4300 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4300 | 4302 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4302 | 4304 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4304 | 4341 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4306 | 4341 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4307 | 5707 | 1400 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4308 | 5707 | 1399 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4311 | 4342 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4311 | 4341 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4312 | 4343 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4305 | 4358 | 53 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4310 | 4341 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4310 | 4358 | 48 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4341 | 4343 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4343 | 4362 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4360 | 4362 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4313 | 4361 | 48 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4313 | 4314 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4314 | 4361 | 47 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4345 | 4360 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4316 | 4346 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4316 | 4317 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4317 | 4355 | 38 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4318 | 4355 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4319 | 4355 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4319 | 4321 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4321 | 4346 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 672 | 4345 | 3673 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4322 | 4338 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4322 | 4323 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4323 | 4350 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4324 | 4350 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4325 | 4350 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4325 | 4329 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 777 | 4338 | 3561 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 4309 | 4358 | 49 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 4367 | 4367 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 66 | 4367 | 4301 |
| local_80 | (unique, 0x1000057e, 4) | ? | — | 4212 | 5705 | 1493 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4142 | 4142 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4142 | 4143 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4143 | 4144 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4144 | 4145 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4145 | 4146 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4146 | 4147 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4147 | 4150 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4150 | 4152 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4152 | 4154 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4154 | 4191 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4156 | 4191 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4157 | 5705 | 1548 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4158 | 5705 | 1547 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4161 | 4192 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4161 | 4191 | 30 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4162 | 4193 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4155 | 4208 | 53 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4160 | 4191 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4160 | 4208 | 48 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4191 | 4193 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4193 | 4212 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 465 | 4212 | 3747 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4163 | 4211 | 48 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4163 | 4164 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 537 | 4211 | 3674 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4159 | 4208 | 49 |
| local_7c | (unique, 0x10000582, 4) | ? | — | 4287 | 5706 | 1419 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4217 | 4217 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4217 | 4218 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4218 | 4219 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4219 | 4220 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4220 | 4221 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4221 | 4222 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4222 | 4225 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4225 | 4227 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4227 | 4229 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4229 | 4266 | 37 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4231 | 4266 | 35 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4232 | 5706 | 1474 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4233 | 5706 | 1473 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4236 | 4267 | 31 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4236 | 4266 | 30 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4237 | 4268 | 31 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4230 | 4283 | 53 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4235 | 4266 | 31 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4235 | 4283 | 48 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4266 | 4268 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4268 | 4287 | 19 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4285 | 4287 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4238 | 4286 | 48 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4238 | 4239 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4239 | 4286 | 47 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 552 | 4285 | 3733 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4241 | 4271 | 30 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4241 | 4242 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4242 | 4280 | 38 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4243 | 4280 | 37 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4244 | 4280 | 36 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4244 | 4246 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 657 | 4271 | 3614 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 4234 | 4283 | 49 |
| local_54 | (unique, 0x10000592, 4) | ? | — | 4737 | 5710 | 973 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4667 | 4667 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4667 | 4668 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4668 | 4669 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4669 | 4670 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4670 | 4671 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4671 | 4672 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4672 | 4675 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4675 | 4677 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4677 | 4679 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4679 | 4716 | 37 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4681 | 4716 | 35 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 324 | 5798 | 5474 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 364 | 5710 | 5346 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4686 | 4717 | 31 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4686 | 4716 | 30 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 417 | 4718 | 4301 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4680 | 4733 | 53 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4685 | 4716 | 31 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4685 | 4733 | 48 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4716 | 4718 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4718 | 4737 | 19 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4735 | 4737 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4688 | 4736 | 48 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4688 | 4689 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4689 | 4736 | 47 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4720 | 4735 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4691 | 4721 | 30 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4691 | 4692 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4692 | 4730 | 38 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4693 | 4730 | 37 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4694 | 4730 | 36 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 603 | 4696 | 4093 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4696 | 4721 | 25 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4713 | 4720 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4697 | 4713 | 16 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4697 | 4698 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4698 | 4725 | 27 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4699 | 4725 | 26 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4700 | 4725 | 25 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 723 | 4704 | 3981 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4704 | 4713 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4684 | 4733 | 49 |
| local_68 | (unique, 0x1000058a, 4) | ? | — | 4503 | 5708 | 1205 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4442 | 4442 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4442 | 4516 | 74 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4443 | 4515 | 72 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4444 | 4445 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4445 | 4446 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4446 | 4447 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4447 | 4450 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4450 | 4452 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4452 | 4514 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4454 | 4491 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4456 | 4491 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4457 | 5708 | 1251 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4458 | 5708 | 1250 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4461 | 4492 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4461 | 4491 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4462 | 4493 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4448 | 4515 | 67 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4515 | 4516 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4449 | 4513 | 64 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4449 | 4516 | 67 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4486 | 4486 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4486 | 4513 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4451 | 4514 | 63 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4453 | 4514 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4453 | 4513 | 60 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4455 | 4508 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4460 | 4491 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4460 | 4508 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4491 | 4493 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4493 | 4512 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4510 | 4512 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4463 | 4511 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4463 | 4509 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4464 | 4511 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4495 | 4510 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4466 | 4496 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4466 | 4501 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4467 | 4505 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4468 | 4505 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4469 | 4505 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4469 | 4501 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4471 | 4496 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4487 | 4495 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4472 | 4488 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4472 | 4494 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4473 | 4500 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4474 | 4500 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4475 | 4500 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4475 | 4494 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4479 | 4488 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4487 | 4504 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4480 | 4499 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4480 | 4499 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4481 | 4498 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4481 | 4504 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4482 | 4504 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4482 | 4483 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4483 | 4507 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4489 | 4509 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4465 | 4502 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4465 | 4502 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4489 | 4503 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4470 | 4497 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4470 | 4497 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4489 | 4503 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4476 | 4490 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4476 | 4490 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4477 | 4489 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4477 | 4503 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4478 | 4503 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4478 | 4507 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4484 | 4507 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4484 | 4484 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 869 | 4485 | 3616 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4485 | 4513 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1107 | 4459 | 3352 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 4459 | 4508 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar13 | RwStream * | (register, 0x4000, 8) |
| pRVar13 | RwStream * | (register, 0x4000, 8) |
| object | RpLight * | (register, 0x4000, 8) |
| object_00 | RwCamera * | (register, 0x4000, 8) |
| pRVar14 | RwPluginRegistry * | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |
| prVar9 | rwFrameList * | (register, 0x4000, 8) |
| prVar9 | rwFrameList * | (register, 0x4000, 8) |
| prVar9 | rwFrameList * | (register, 0x4000, 8) |
| pRVar10 | RwFrame * | (register, 0x4000, 8) |
| pRVar11 | RpAtomic * | (register, 0x4000, 8) |
| pRVar12 | RwLLLink * | (register, 0x4000, 8) |
| local_a0 | /DWARF/babinfrm.h/rwFrameList pack() Structure rwFrameList {    0   RwFrame * *   8   frames   ""    8   RwInt32   4   numFrames   "" } Length: 16 Alignment: 8  | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar15 | (register, 0x40c0, 4) | 0x3bbdf8 | INT_ADD@0x3bbe74 |
| iVar15 | (register, 0x40c8, 4) | 0x3bbccc | INT_ADD@0x3bbcfc |
| iVar15 | (register, 0x40c8, 4) | 0x3bbd38 | INT_ADD@0x3bbdb4 |
| lVar16 | (register, 0x40a0, 8) | 0x3bbf1c | PTRADD@0x3bbf20, INT_ADD@0x3bbf2c |
| lVar16 | (register, 0x40a0, 8) | 0x3bbf50 | PTRADD@0x3bbf54, INT_ADD@0x3bbf60 |
| lVar16 | (register, 0x40a0, 8) | 0x3bbf84 | PTRADD@0x3bbf88, INT_ADD@0x3bbf94 |
| lVar16 | (register, 0x40a8, 8) | 0x3bbeb8 | PTRADD@0x3bbebc, INT_ADD@0x3bbec8 |
| lVar16 | (register, 0x40c8, 8) | 0x3bbbc0 | PTRADD@0x3bbbf8, INT_ADD@0x3bbc04 |
| RVar7 | (register, 0x4000, 4) | 0x3bbc38 | CALL@0x3bbc38 |
| uVar8 | (register, 0x4000, 4) | 0x3bbd84 | INT_EQUAL@0x3bbd84 |
| uVar8 | (register, 0x4000, 4) | 0x3bbe44 | INT_EQUAL@0x3bbe44 |
| prVar9 | (register, 0x4000, 8) | 0x3bbc44 | CAST@0x3bbc44 |
| prVar9 | (register, 0x4000, 8) | 0x3bbca4 | CAST@0x3bbca4 |
| prVar9 | (register, 0x4040, 8) | 0x3bbcac | INT_EQUAL@0x3bbcac |
| local_90 | (unique, 0x10000576, 4) | 0x3bc010 | MULTIEQUAL@0x3bbcb0, MULTIEQUAL@0x3bbfb0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbbc0 | INDIRECT@0x3bbbd0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbc44 | INDIRECT@0x3bbc44 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbc74 | INDIRECT@0x3bbc80 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbca4 | INDIRECT@0x3bbca4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbca8 | MULTIEQUAL@0x3bbcac |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbcac | MULTIEQUAL@0x3bbcb0, MULTIEQUAL@0x3bbfb0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbcb0 | PIECE@0x3bbcb0, MULTIEQUAL@0x3bbccc, MULTIEQUAL@0x3bbd24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbccc | INDIRECT@0x3bbcdc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbd24 | MULTIEQUAL@0x3bbd38, MULTIEQUAL@0x3bbde4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbd38 | INDIRECT@0x3bbd48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbd84 | INDIRECT@0x3bbd8c, MULTIEQUAL@0x3bbf3c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbde4 | MULTIEQUAL@0x3bbdf8, MULTIEQUAL@0x3bbea4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbdf8 | INDIRECT@0x3bbe08 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbe44 | INDIRECT@0x3bbe4c, MULTIEQUAL@0x3bbf70 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbea4 | MULTIEQUAL@0x3bbeb8, MULTIEQUAL@0x3bbed4, MULTIEQUAL@0x3bbee4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbeb8 | INDIRECT@0x3bbec0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbed4 | INDIRECT@0x3bbee0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbee4 | INDIRECT@0x3bbee8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbf08 | MULTIEQUAL@0x3bbf1c, MULTIEQUAL@0x3bbfa0, MULTIEQUAL@0x3bbfb0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbf1c | INDIRECT@0x3bbf24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbf3c | MULTIEQUAL@0x3bbf50, MULTIEQUAL@0x3bbfa0, MULTIEQUAL@0x3bbfb0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbf50 | INDIRECT@0x3bbf58 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbf70 | MULTIEQUAL@0x3bbf84, MULTIEQUAL@0x3bbfa0, MULTIEQUAL@0x3bbfb0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbf84 | INDIRECT@0x3bbf8c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbfa0 | INDIRECT@0x3bbfac |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbfb0 | INDIRECT@0x3bbfb4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x3bbfb8 | INDIRECT@0x3bbfbc |
| local_a0 | (unique, 0x1000055e, 8) | 0x3bc010 | MULTIEQUAL@0x3bbcb0, MULTIEQUAL@0x3bbfb0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbbc0 | INDIRECT@0x3bbbd0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbc2c | MULTIEQUAL@0x3bbc38 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbc38 | INDIRECT@0x3bbc38 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbc44 | INDIRECT@0x3bbc44 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbc74 | CAST@0x3bbc7c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbca4 | INDIRECT@0x3bbca4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbca8 | MULTIEQUAL@0x3bbcac |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbcac | MULTIEQUAL@0x3bbcb0, MULTIEQUAL@0x3bbfb0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbcb0 | MULTIEQUAL@0x3bbccc, MULTIEQUAL@0x3bbd24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbccc | INDIRECT@0x3bbcdc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbd24 | MULTIEQUAL@0x3bbd38, MULTIEQUAL@0x3bbde4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbd38 | INDIRECT@0x3bbd48 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbd84 | INDIRECT@0x3bbd8c, MULTIEQUAL@0x3bbf3c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbde4 | MULTIEQUAL@0x3bbdf8, MULTIEQUAL@0x3bbea4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbdf8 | INDIRECT@0x3bbe08 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbe44 | INDIRECT@0x3bbe4c, MULTIEQUAL@0x3bbf70 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbea4 | MULTIEQUAL@0x3bbeb8, MULTIEQUAL@0x3bbed4, MULTIEQUAL@0x3bbee4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbeb8 | PTRADD@0x3bbebc, INDIRECT@0x3bbec0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbed4 | INDIRECT@0x3bbee0, CALLIND@0x3bbee0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbee4 | INDIRECT@0x3bbee8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbf08 | MULTIEQUAL@0x3bbf1c, MULTIEQUAL@0x3bbfa0, MULTIEQUAL@0x3bbfb0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbf1c | PTRADD@0x3bbf20, INDIRECT@0x3bbf24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbf3c | MULTIEQUAL@0x3bbf50, MULTIEQUAL@0x3bbfa0, MULTIEQUAL@0x3bbfb0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbf50 | PTRADD@0x3bbf54, INDIRECT@0x3bbf58 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbf70 | MULTIEQUAL@0x3bbf84, MULTIEQUAL@0x3bbfa0, MULTIEQUAL@0x3bbfb0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbf84 | PTRADD@0x3bbf88, INDIRECT@0x3bbf8c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbfa0 | INDIRECT@0x3bbfac, CALLIND@0x3bbfac |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbfb0 | INDIRECT@0x3bbfb4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x3bbfb8 | INDIRECT@0x3bbfbc |
| local_78 | (unique, 0x10000586, 4) | 0x3bc010 | MULTIEQUAL@0x3bbcb0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbbc0 | INDIRECT@0x3bbbd0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbca4 | INDIRECT@0x3bbca4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbca8 | MULTIEQUAL@0x3bbcac |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbcac | MULTIEQUAL@0x3bbcb0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbcb0 | MULTIEQUAL@0x3bbccc, MULTIEQUAL@0x3bbd24 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbccc | INDIRECT@0x3bbcdc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbd24 | MULTIEQUAL@0x3bbd38, MULTIEQUAL@0x3bbde4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbd38 | INDIRECT@0x3bbd48 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbd84 | INDIRECT@0x3bbd8c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbde4 | INT_SLESS@0x3bbdec, MULTIEQUAL@0x3bbdf8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbdf8 | INDIRECT@0x3bbe08 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3bbe44 | INDIRECT@0x3bbe4c |
| local_80 | (unique, 0x1000057e, 4) | 0x3bc010 | MULTIEQUAL@0x3bbcb0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3bbbc0 | INDIRECT@0x3bbbd0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3bbca4 | INDIRECT@0x3bbca4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3bbca8 | MULTIEQUAL@0x3bbcac |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3bbcac | MULTIEQUAL@0x3bbcb0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3bbcb0 | INT_SLESS@0x3bbcc4, MULTIEQUAL@0x3bbccc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x3bbccc | INDIRECT@0x3bbcdc |
| local_7c | (unique, 0x10000582, 4) | 0x3bc010 | MULTIEQUAL@0x3bbcb0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3bbbc0 | INDIRECT@0x3bbbd0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3bbca4 | INDIRECT@0x3bbca4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3bbca8 | MULTIEQUAL@0x3bbcac |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3bbcac | MULTIEQUAL@0x3bbcb0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3bbcb0 | MULTIEQUAL@0x3bbccc, MULTIEQUAL@0x3bbd24 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3bbccc | INDIRECT@0x3bbcdc |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3bbd24 | INT_SLESS@0x3bbd2c, MULTIEQUAL@0x3bbd38 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3bbd38 | INDIRECT@0x3bbd48 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x3bbd84 | INDIRECT@0x3bbd8c |
| local_54 | (unique, 0x10000592, 4) | 0x3bc010 | MULTIEQUAL@0x3bbcb0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbbc0 | INDIRECT@0x3bbbd0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbca4 | INDIRECT@0x3bbca4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbca8 | MULTIEQUAL@0x3bbcac |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbcac | MULTIEQUAL@0x3bbcb0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbcb0 | MULTIEQUAL@0x3bbccc, MULTIEQUAL@0x3bbd24 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbccc | INDIRECT@0x3bbcdc |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbd24 | MULTIEQUAL@0x3bbd38, MULTIEQUAL@0x3bbde4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbd38 | INDIRECT@0x3bbd48 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbd84 | INDIRECT@0x3bbd8c |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbde4 | MULTIEQUAL@0x3bbdf8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbdf8 | INDIRECT@0x3bbe08 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3bbe44 | INDIRECT@0x3bbe4c |
| local_68 | (unique, 0x1000058a, 4) | 0x3bc010 | MULTIEQUAL@0x3bbcb0, MULTIEQUAL@0x3bbfb0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbbc0 | INDIRECT@0x3bbbd0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbc2c | MULTIEQUAL@0x3bbc38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbc38 | INDIRECT@0x3bbc38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbc44 | INDIRECT@0x3bbc44 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbc74 | INDIRECT@0x3bbc80 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbca4 | INDIRECT@0x3bbca4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbca8 | MULTIEQUAL@0x3bbcac |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbcac | MULTIEQUAL@0x3bbcb0, MULTIEQUAL@0x3bbfb0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbcb0 | MULTIEQUAL@0x3bbccc, MULTIEQUAL@0x3bbd24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbccc | INDIRECT@0x3bbcdc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbd24 | MULTIEQUAL@0x3bbd38, MULTIEQUAL@0x3bbde4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbd38 | INDIRECT@0x3bbd48 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbd84 | INDIRECT@0x3bbd8c, MULTIEQUAL@0x3bbf3c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbde4 | MULTIEQUAL@0x3bbdf8, MULTIEQUAL@0x3bbea4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbdf8 | INDIRECT@0x3bbe08 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbe44 | INDIRECT@0x3bbe4c, MULTIEQUAL@0x3bbf70 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbea4 | MULTIEQUAL@0x3bbeb8, MULTIEQUAL@0x3bbed4, MULTIEQUAL@0x3bbee4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbeb8 | INDIRECT@0x3bbec0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbed4 | INDIRECT@0x3bbee0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbee4 | INDIRECT@0x3bbee8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbf08 | MULTIEQUAL@0x3bbf1c, MULTIEQUAL@0x3bbfa0, MULTIEQUAL@0x3bbfb0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbf1c | INDIRECT@0x3bbf24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbf3c | MULTIEQUAL@0x3bbf50, MULTIEQUAL@0x3bbfa0, MULTIEQUAL@0x3bbfb0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbf50 | INDIRECT@0x3bbf58 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbf70 | MULTIEQUAL@0x3bbf84, MULTIEQUAL@0x3bbfa0, MULTIEQUAL@0x3bbfb0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbf84 | INDIRECT@0x3bbf8c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbfa0 | INDIRECT@0x3bbfac |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbfb0 | INDIRECT@0x3bbfb4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x3bbfb8 | INDIRECT@0x3bbfbc |

### SSA Def-Use Graph

Nodes: 455 | Edges: 1203

## Decompiler AST

Nodes: 3029 | Edges: 3028

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bba10 | — |
| block_1 | BlockNode | B1 | 0x3bba4c | — |
| block_2 | BlockNode | B2 | 0x3bbc18 | — |
| block_3 | BlockNode | B3 | 0x3bba60 | — |
| block_4 | BlockNode | B4 | 0x3bba78 | — |
| block_5 | BlockNode | B5 | 0x3bbc4c | — |
| block_6 | BlockNode | B6 | 0x3bbab0 | — |
| block_7 | BlockNode | B7 | 0x3bbc24 | — |
| block_8 | BlockNode | B8 | 0x3bbc2c | — |
| block_9 | BlockNode | B9 | 0x3bbc38 | — |
| block_10 | BlockNode | B10 | 0x3bbb08 | — |
| block_11 | BlockNode | B11 | 0x3bbc6c | — |
| block_12 | BlockNode | B12 | 0x3bbb18 | — |
| block_13 | BlockNode | B13 | 0x3bbc74 | — |
| block_14 | BlockNode | B14 | 0x3bbb30 | — |
| block_15 | BlockNode | B15 | 0x3bbb48 | — |
| block_16 | BlockNode | B16 | 0x3bbc90 | — |
| block_17 | BlockNode | B17 | 0x3bbb64 | — |
| block_18 | BlockNode | B18 | 0x3bbb7c | — |
| block_19 | BlockNode | B19 | 0x3bbb98 | — |
| block_20 | BlockNode | B20 | 0x3bbfec | — |
| block_21 | BlockNode | B21 | 0x3bbca4 | — |
| block_22 | BlockNode | B22 | 0x3bbbb0 | — |
| block_23 | BlockNode | B23 | 0x3bbbbc | — |
| block_24 | BlockNode | B24 | 0x3bbbc0 | — |
| block_25 | BlockNode | B25 | 0x3bbbd8 | — |
| block_26 | BlockNode | B26 | 0x3bbbec | — |
| block_27 | BlockNode | B27 | 0x3bbca8 | — |
| block_28 | BlockNode | B28 | 0x3bbc00 | — |
| block_29 | BlockNode | B29 | 0x3bbcac | — |
| block_30 | BlockNode | B30 | 0x3bbfdc | — |
| block_31 | BlockNode | B31 | 0x3bc010 | — |
| block_32 | BlockNode | B32 | 0x3bbcb0 | — |
| block_33 | BlockNode | B33 | 0x3bbcc8 | — |
| block_34 | BlockNode | B34 | 0x3bbccc | — |
| block_35 | BlockNode | B35 | 0x3bbce4 | — |
| block_36 | BlockNode | B36 | 0x3bbf08 | — |
| block_37 | BlockNode | B37 | 0x3bbf10 | — |
| block_38 | BlockNode | B38 | 0x3bbf18 | — |
| block_39 | BlockNode | B39 | 0x3bbf1c | — |
| block_40 | BlockNode | B40 | 0x3bbcf8 | — |
| block_41 | BlockNode | B41 | 0x3bbd24 | — |
| block_42 | BlockNode | B42 | 0x3bbd30 | — |
| block_43 | BlockNode | B43 | 0x3bbd38 | — |
| block_44 | BlockNode | B44 | 0x3bbd50 | — |
| block_45 | BlockNode | B45 | 0x3bbd70 | — |
| block_46 | BlockNode | B46 | 0x3bbd84 | — |
| block_47 | BlockNode | B47 | 0x3bbd88 | — |
| block_48 | BlockNode | B48 | 0x3bbf3c | — |
| block_49 | BlockNode | B49 | 0x3bbf44 | — |
| block_50 | BlockNode | B50 | 0x3bbf4c | — |
| block_51 | BlockNode | B51 | 0x3bbf50 | — |
| block_52 | BlockNode | B52 | 0x3bbd98 | — |
| block_53 | BlockNode | B53 | 0x3bbde4 | — |
| block_54 | BlockNode | B54 | 0x3bbdf0 | — |
| block_55 | BlockNode | B55 | 0x3bbdf8 | — |
| block_56 | BlockNode | B56 | 0x3bbe10 | — |
| block_57 | BlockNode | B57 | 0x3bbe30 | — |
| block_58 | BlockNode | B58 | 0x3bbe44 | — |
| block_59 | BlockNode | B59 | 0x3bbe48 | — |
| block_60 | BlockNode | B60 | 0x3bbf70 | — |
| block_61 | BlockNode | B61 | 0x3bbf78 | — |
| block_62 | BlockNode | B62 | 0x3bbf80 | — |
| block_63 | BlockNode | B63 | 0x3bbf84 | — |
| block_64 | BlockNode | B64 | 0x3bbfa0 | — |
| block_65 | BlockNode | B65 | 0x3bbe58 | — |
| block_66 | BlockNode | B66 | 0x3bbea4 | — |
| block_67 | BlockNode | B67 | 0x3bbeac | — |
| block_68 | BlockNode | B68 | 0x3bbeb4 | — |
| block_69 | BlockNode | B69 | 0x3bbeb8 | — |
| block_70 | BlockNode | B70 | 0x3bbed4 | — |
| block_71 | BlockNode | B71 | 0x3bbee4 | — |
| block_72 | BlockNode | B72 | 0x3bbc4c | — |
| block_73 | BlockNode | B73 | 0x3bbfb0 | — |
| block_74 | BlockNode | B74 | 0x3bbfb8 | — |
| block_75 | BlockNode | B75 | 0x3bbc44 | — |
| stmt_0 | StmtNode | assignment | 0x3bba34 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bba38 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3bba44 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x3bba44 | 3 |
| expr_7 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x3b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bba44 | 4 |
| expr_9 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x3b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bba44 | 5 |
| expr_11 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bba44 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bba44 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bba44 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bba44 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bba44 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bba44 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bba44 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bba44 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bba44 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bba44 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3bba44 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bba44 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bba44 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bba48 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3bba48 | 20 |
| expr_41 | ExprNode | None (ram, 0x3bbc2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bba50 | 21 |
| expr_43 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffff90, 4), (const, 0x34000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bba54 | 22 |
| expr_45 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bba5c | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3bba5c | 24 |
| expr_49 | ExprNode | None (ram, 0x3bbc18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bba60 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3bba6c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x3bba6c | 27 |
| expr_55 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x5f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bba6c | 28 |
| expr_57 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x5f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bba6c | 29 |
| expr_59 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bba6c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bba6c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bba6c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bba6c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bba6c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bba6c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bba6c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bba6c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bba6c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bba6c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bba6c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bba6c | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bba70 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3bba74 | 43 |
| expr_87 | ExprNode | None (ram, 0x3bbc2c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bba78 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3bba80 | 45 |
| expr_91 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3bba80 | 46 |
| expr_93 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bba80 | 47 |
| expr_95 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bba80 | 48 |
| expr_97 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bba80 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bba80 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bba80 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bba80 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bba80 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bba80 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bba80 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3bba80 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bba80 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bba80 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x77, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bba80 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x77, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bba80 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bba90 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (ram, 0x99b118, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bba9c | 62 |
| expr_125 | ExprNode | (unique, 0x1000077d, 8) (unique, 0x10000775, 8), (const, 0x268, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3bba9c | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bba9c | 64 |
| expr_129 | ExprNode | (unique, 0x10000775, 8) (ram, 0x99a358, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bba9c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000077d, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bbaa0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000078d, 8) (unique, 0x10000785, 8), (unique, 0x100002ed, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3bbaa0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bbaa0 | 68 |
| expr_137 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bbaa0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000785, 8) (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bbaa0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000078d, 8) | — | — |
| stmt_142 | StmtNode | call | 0x3bbaa4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000795, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bbaa4 | 72 |
| expr_145 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x8e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bbaa4 | 73 |
| expr_147 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x8e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bbaa4 | 74 |
| expr_149 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x8e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bbaa4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bbaa4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bbaa4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x8e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bbaa4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x8e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bbaa4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x8e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bbaa4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x8e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bbaa4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bbaa4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bbaa4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bbaa4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bbaa4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3bbaa4 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bbaa4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x10000795, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bbaac | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3bbaac | 89 |
| expr_179 | ExprNode | None (ram, 0x3bbc4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | store | 0x3bbab4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000739, 8), (const, 0x2, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bbab4 | 91 |
| expr_183 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x94, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bbab4 | 92 |
| expr_185 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0x94, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bbab4 | 93 |
| expr_187 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0x94, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bbab4 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bbab4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000731, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3bbab4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000731, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bbab4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000741, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bbab4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000741, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bbab4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000751, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bbab4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000759, 8) (unique, 0x10000751, 8), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bbab4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000761, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bbab4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000769, 8) (unique, 0x10000761, 8), (const, 0x3, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3bbab4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000749, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x3bbab4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000759, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x3bbab4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000769, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3bbac0 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bbac4 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bbac8 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3bbad8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | store | 0x3bbad8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a6, 8), (unique, 0x1000079d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bbad8 | 111 |
| expr_223 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xbf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bbad8 | 112 |
| expr_225 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xc1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bbad8 | 113 |
| expr_227 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xbf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bbad8 | 114 |
| expr_229 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xc1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bbad8 | 115 |
| expr_231 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xbf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3bbad8 | 116 |
| expr_233 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bbad8 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bbad8 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bbad8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bbad8 | 120 |
| expr_241 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bbad8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bbad8 | 122 |
| expr_245 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bbad8 | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000315, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bbad8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000079d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | store | 0x3bbadc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007a5, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3bbadc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b6, 8), (unique, 0x100007ad, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bbadc | 127 |
| expr_255 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xc5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bbadc | 128 |
| expr_257 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xc7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bbadc | 129 |
| expr_259 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xc5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bbadc | 130 |
| expr_261 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xc7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bbadc | 131 |
| expr_263 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bbadc | 132 |
| expr_265 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xc7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bbadc | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bbadc | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bbadc | 135 |
| expr_271 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3bbadc | 136 |
| expr_273 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bbadc | 137 |
| expr_275 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bbadc | 138 |
| expr_277 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bbadc | 139 |
| expr_279 | ExprNode | (unique, 0x100005be, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bbadc | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005be, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bbadc | 141 |
| expr_283 | ExprNode | (unique, 0x100007a5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bbadc | 142 |
| expr_285 | ExprNode | (unique, 0x100007ad, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | store | 0x3bbae0 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007b5, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3bbae0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ce, 8), (unique, 0x100007bd, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bbae0 | 145 |
| expr_291 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xcb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bbae0 | 146 |
| expr_293 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xcd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bbae0 | 147 |
| expr_295 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xcb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3bbae0 | 148 |
| expr_297 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xcd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bbae0 | 149 |
| expr_299 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xcb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3bbae0 | 150 |
| expr_301 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xcd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3bbae0 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bbae0 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3bbae0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3bbae0 | 154 |
| expr_309 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bbae0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3bbae0 | 156 |
| expr_313 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3bbae0 | 157 |
| expr_315 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3bbae0 | 158 |
| expr_317 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005d6, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3bbae0 | 159 |
| expr_319 | ExprNode | (unique, 0x100007b5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3bbae0 | 160 |
| expr_321 | ExprNode | (unique, 0x100007bd, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | store | 0x3bbae4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007c5, 8) | — | — |
| stmt_324 | StmtNode | store | 0x3bbae4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3bbae4 | 163 |
| expr_327 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xd2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3bbae4 | 164 |
| expr_329 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xd4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3bbae4 | 165 |
| expr_331 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xd2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3bbae4 | 166 |
| expr_333 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xd4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3bbae4 | 167 |
| expr_335 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xd2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3bbae4 | 168 |
| expr_337 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xd4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3bbae4 | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3bbae4 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3bbae4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3bbae4 | 172 |
| expr_345 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3bbae4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3bbae4 | 174 |
| expr_349 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3bbae4 | 175 |
| expr_351 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005e6, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3bbae4 | 176 |
| expr_353 | ExprNode | (unique, 0x100007c5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | store | 0x3bbae8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | store | 0x3bbae8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002b5, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3bbae8 | 179 |
| expr_359 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xd9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3bbae8 | 180 |
| expr_361 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xdb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3bbae8 | 181 |
| expr_363 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xd9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3bbae8 | 182 |
| expr_365 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xdb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3bbae8 | 183 |
| expr_367 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xd9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3bbae8 | 184 |
| expr_369 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xdb, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3bbae8 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3bbae8 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdb, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3bbae8 | 187 |
| expr_375 | ExprNode | (unique, 0x100002b5, 8) (const, 0x0, 8), (const, 0x3bac78, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3bbae8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3bbae8 | 189 |
| expr_379 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3bbae8 | 190 |
| expr_381 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000395, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x3bbaec | 191 |
| expr_383 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x100002bd, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3bbaec | 192 |
| expr_385 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xdd, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3bbaec | 193 |
| expr_387 | ExprNode | (ram, 0x99b114, 4) (ram, 0x99b114, 4), (const, 0xdd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3bbaec | 194 |
| expr_389 | ExprNode | (ram, 0x99b118, 4) (ram, 0x99b118, 4), (const, 0xdd, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3bbaec | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3bbaec | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xdd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3bbaec | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xdd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3bbaec | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xdd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3bbaec | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xdd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3bbaec | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xdd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3bbaec | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3bbaec | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3bbaec | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3bbaec | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3bbaec | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xdd, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3bbaec | 206 |
| expr_413 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdd, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3bbaec | 207 |
| expr_415 | ExprNode | (unique, 0x100002bd, 8) (const, 0x0, 8), (const, 0x95bea0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3bbaf4 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_418 | StmtNode | call | 0x3bbb00 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xe,... | — | — |
| stmt_420 | StmtNode | assignment | 0x3bbb00 | 210 |
| expr_421 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0xeb, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3bbb00 | 211 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bba34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 1 | 0x3bba38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3bba44 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 3 | 0x3bba44 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x3b, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x3b, 4) | inferred |
| 4 | 0x3bba44 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x3b, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x3b, 4) | inferred |
| 5 | 0x3bba44 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x3b, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x3b, 4) | inferred |
| 6 | 0x3bba44 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3b, 4) | inferred |
| 7 | 0x3bba44 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3b, 4) | inferred |
| 8 | 0x3bba44 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x3bba44 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x3bba44 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x3bba44 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x3bba44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x3bba44 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x3bba44 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x3bba44 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x3bba44 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3b, 4) | inferred |
| 17 | 0x3bba44 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x3b, 4) | inferred |
| 18 | 0x3bba44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x3bba48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3bba48 | if ((unique, 0x31500, 1)) goto (ram, 0x3bbc2c, 1) |  | (ram, 0x3bbc2c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3bba50 | (unique, 0x79000, 4) = (stack, 0xffffffffffffff90, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x34000, 4) | exact |
| 22 | 0x3bba54 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 23 | 0x3bba5c | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 24 | 0x3bba5c | if ((unique, 0x1d00, 1)) goto (ram, 0x3bbc18, 1) |  | (ram, 0x3bbc18, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x3bba60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 26 | 0x3bba6c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0xc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 27 | 0x3bba6c | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x5f, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x5f, 4) | inferred |
| 28 | 0x3bba6c | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x5f, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x5f, 4) | inferred |
| 29 | 0x3bba6c | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x5f, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x5f, 4) | inferred |
| 30 | 0x3bba6c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x5f, 4) | inferred |
| 31 | 0x3bba6c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5f, 4) | inferred |
| 32 | 0x3bba6c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5f, 4) | inferred |
| 33 | 0x3bba6c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x5f, 4) | inferred |
| 34 | 0x3bba6c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x5f, 4) | inferred |
| 35 | 0x3bba6c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x5f, 4) | inferred |
| 36 | 0x3bba6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5f, 4) | inferred |
| 37 | 0x3bba6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | inferred |
| 38 | 0x3bba6c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x5f, 4) | inferred |
| 39 | 0x3bba6c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x5f, 4) | inferred |
| 40 | 0x3bba6c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x5f, 4) | inferred |
| 41 | 0x3bba6c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x3bba70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 43 | 0x3bba74 | if ((register, 0x108, 1)) goto (ram, 0x3bbc2c, 1) |  | (ram, 0x3bbc2c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3bba78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 45 | 0x3bba80 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 46 | 0x3bba80 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x77, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x77, 4) | inferred |
| 47 | 0x3bba80 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x77, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x77, 4) | inferred |
| 48 | 0x3bba80 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x77, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x77, 4) | inferred |
| 49 | 0x3bba80 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x77, 4) | inferred |
| 50 | 0x3bba80 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x77, 4) | inferred |
| 51 | 0x3bba80 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | inferred |
| 52 | 0x3bba80 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | inferred |
| 53 | 0x3bba80 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x77, 4) | inferred |
| 54 | 0x3bba80 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x77, 4) | inferred |
| 55 | 0x3bba80 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x77, 4) | inferred |
| 56 | 0x3bba80 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x77, 4) | inferred |
| 57 | 0x3bba80 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x77, 4) | inferred |
| 58 | 0x3bba80 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x77, 4) | inferred |
| 59 | 0x3bba80 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x77, 4) | inferred |
| 60 | 0x3bba80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 61 | 0x3bba90 | (register, 0x4040, 8) = int_sext((ram, 0x99b118, 4)) | (register, 0x4040, 8) | (ram, 0x99b118, 4) | inferred |
| 62 | 0x3bba9c | (unique, 0x1000077d, 8) = (unique, 0x10000775, 8) + (const, 0x268, 8) | (unique, 0x1000077d, 8) | (unique, 0x10000775, 8), (const, 0x268, 8) | exact |
| 63 | 0x3bba9c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3bba9c | (unique, 0x10000775, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000775, 8) | (ram, 0x99a358, 8) | inferred |
| 65 | 0x3bba9c | (unique, 0xc200, 8) = cast((unique, 0x1000077d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077d, 8) | inferred |
| 66 | 0x3bbaa0 | (unique, 0x1000078d, 8) = (unique, 0x10000785, 8) + (unique, 0x100002ed, 8) | (unique, 0x1000078d, 8) | (unique, 0x10000785, 8), (unique, 0x100002ed, 8) | exact |
| 67 | 0x3bbaa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x3bbaa0 | (unique, 0x100002ed, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100002ed, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 69 | 0x3bbaa0 | (unique, 0x10000785, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000785, 8) | (ram, 0x99a358, 8) | inferred |
| 70 | 0x3bbaa0 | (unique, 0xc200, 8) = cast((unique, 0x1000078d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078d, 8) | inferred |
| 71 | 0x3bbaa4 | (unique, 0x10000795, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x10000795, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x3bbaa4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x8e, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x8e, 4) | inferred |
| 73 | 0x3bbaa4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x8e, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x8e, 4) | inferred |
| 74 | 0x3bbaa4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x8e, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x8e, 4) | inferred |
| 75 | 0x3bbaa4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8e, 4) | inferred |
| 76 | 0x3bbaa4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | inferred |
| 77 | 0x3bbaa4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8e, 4) | inferred |
| 78 | 0x3bbaa4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8e, 4) | inferred |
| 79 | 0x3bbaa4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x8e, 4) | inferred |
| 80 | 0x3bbaa4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x8e, 4) | inferred |
| 81 | 0x3bbaa4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8e, 4) | inferred |
| 82 | 0x3bbaa4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8e, 4) | inferred |
| 83 | 0x3bbaa4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8e, 4) | inferred |
| 84 | 0x3bbaa4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8e, 4) | inferred |
| 85 | 0x3bbaa4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x8e, 4) | inferred |
| 86 | 0x3bbaa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 87 | 0x3bbaa4 | (register, 0x4000, 8) = cast((unique, 0x10000795, 8)) | (register, 0x4000, 8) | (unique, 0x10000795, 8) | inferred |
| 88 | 0x3bbaac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3bbaac | if ((unique, 0x31600, 1)) goto (ram, 0x3bbc4c, 1) |  | (ram, 0x3bbc4c, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x3bbab4 | *((unique, 0x10000739, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x10000739, 8), (const, 0x2, 1) | exact |
| 91 | 0x3bbab4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x94, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x94, 4) | inferred |
| 92 | 0x3bbab4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x94, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x94, 4) | inferred |
| 93 | 0x3bbab4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x94, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x94, 4) | inferred |
| 94 | 0x3bbab4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 95 | 0x3bbab4 | (unique, 0x10000731, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3bbab4 | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000731, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3bbab4 | (unique, 0x10000741, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3bbab4 | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x1, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000741, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3bbab4 | (unique, 0x10000751, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x3bbab4 | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x2, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000751, 8), (const, 0x2, 8) | inferred |
| 101 | 0x3bbab4 | (unique, 0x10000761, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000761, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3bbab4 | (unique, 0x10000769, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x3, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000761, 8), (const, 0x3, 8) | inferred |
| 103 | 0x3bbab4 | *((unique, 0x10000749, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000749, 8), (const, 0x0, 1) | exact |
| 104 | 0x3bbab4 | *((unique, 0x10000759, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000759, 8), (const, 0x0, 1) | exact |
| 105 | 0x3bbab4 | *((unique, 0x10000769, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000769, 8), (const, 0x0, 1) | exact |
| 106 | 0x3bbac0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 107 | 0x3bbac4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 108 | 0x3bbac8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 109 | 0x3bbad8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 110 | 0x3bbad8 | *((unique, 0x100005a6, 8)) = (unique, 0x1000079d, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a6, 8), (unique, 0x1000079d, 8) | exact |
| 111 | 0x3bbad8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xbf, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xbf, 4) | inferred |
| 112 | 0x3bbad8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xc1, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xc1, 4) | inferred |
| 113 | 0x3bbad8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xbf, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xbf, 4) | inferred |
| 114 | 0x3bbad8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xc1, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xc1, 4) | inferred |
| 115 | 0x3bbad8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xbf, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xbf, 4) | inferred |
| 116 | 0x3bbad8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc1, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc1, 4) | inferred |
| 117 | 0x3bbad8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbf, 4) | inferred |
| 118 | 0x3bbad8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 119 | 0x3bbad8 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3bbad8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 121 | 0x3bbad8 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3bbad8 | (unique, 0x100005a6, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3bbad8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000315, 8), (const, 0x8, 8) | inferred |
| 124 | 0x3bbad8 | (unique, 0x1000079d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000079d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 125 | 0x3bbadc | *((unique, 0xef00, 8)) = (unique, 0x100007a5, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007a5, 8) | exact |
| 126 | 0x3bbadc | *((unique, 0x100005b6, 8)) = (unique, 0x100007ad, 8) |  | (const, 0x1b1, 4), (unique, 0x100005b6, 8), (unique, 0x100007ad, 8) | exact |
| 127 | 0x3bbadc | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xc5, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xc5, 4) | inferred |
| 128 | 0x3bbadc | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xc7, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xc7, 4) | inferred |
| 129 | 0x3bbadc | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xc5, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xc5, 4) | inferred |
| 130 | 0x3bbadc | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xc7, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xc7, 4) | inferred |
| 131 | 0x3bbadc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc5, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc5, 4) | inferred |
| 132 | 0x3bbadc | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xc7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xc7, 4) | inferred |
| 133 | 0x3bbadc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 134 | 0x3bbadc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 135 | 0x3bbadc | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 136 | 0x3bbadc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x3bbadc | (unique, 0x1000034d, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3bbadc | (unique, 0x100005b6, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3bbadc | (unique, 0x100005be, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 140 | 0x3bbadc | (unique, 0xef00, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005be, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3bbadc | (unique, 0x100007a5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007a5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 142 | 0x3bbadc | (unique, 0x100007ad, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007ad, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 143 | 0x3bbae0 | *((unique, 0xef00, 8)) = (unique, 0x100007b5, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007b5, 8) | exact |
| 144 | 0x3bbae0 | *((unique, 0x100005ce, 8)) = (unique, 0x100007bd, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ce, 8), (unique, 0x100007bd, 8) | exact |
| 145 | 0x3bbae0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xcb, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xcb, 4) | inferred |
| 146 | 0x3bbae0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xcd, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xcd, 4) | inferred |
| 147 | 0x3bbae0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xcb, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xcb, 4) | inferred |
| 148 | 0x3bbae0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xcd, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xcd, 4) | inferred |
| 149 | 0x3bbae0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xcb, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xcb, 4) | inferred |
| 150 | 0x3bbae0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xcd, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xcd, 4) | inferred |
| 151 | 0x3bbae0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 152 | 0x3bbae0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 153 | 0x3bbae0 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 154 | 0x3bbae0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 155 | 0x3bbae0 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3bbae0 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3bbae0 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3bbae0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005d6, 8), (const, 0x8, 8) | inferred |
| 159 | 0x3bbae0 | (unique, 0x100007b5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007b5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 160 | 0x3bbae0 | (unique, 0x100007bd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007bd, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 161 | 0x3bbae4 | *((unique, 0xef00, 8)) = (unique, 0x100007c5, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100007c5, 8) | exact |
| 162 | 0x3bbae4 | *((unique, 0x1000038d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 8) | exact |
| 163 | 0x3bbae4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xd2, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xd2, 4) | inferred |
| 164 | 0x3bbae4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xd4, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xd4, 4) | inferred |
| 165 | 0x3bbae4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xd2, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xd2, 4) | inferred |
| 166 | 0x3bbae4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xd4, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xd4, 4) | inferred |
| 167 | 0x3bbae4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xd2, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xd2, 4) | inferred |
| 168 | 0x3bbae4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xd4, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xd4, 4) | inferred |
| 169 | 0x3bbae4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd2, 4) | inferred |
| 170 | 0x3bbae4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 171 | 0x3bbae4 | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 172 | 0x3bbae4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 173 | 0x3bbae4 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 174 | 0x3bbae4 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3bbae4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e6, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3bbae4 | (unique, 0x100007c5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100007c5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 177 | 0x3bbae8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 178 | 0x3bbae8 | *((unique, 0x74100, 8)) = (unique, 0x100002b5, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100002b5, 8) | exact |
| 179 | 0x3bbae8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xd9, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xd9, 4) | inferred |
| 180 | 0x3bbae8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xdb, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xdb, 4) | inferred |
| 181 | 0x3bbae8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xd9, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xd9, 4) | inferred |
| 182 | 0x3bbae8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xdb, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xdb, 4) | inferred |
| 183 | 0x3bbae8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xd9, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xd9, 4) | inferred |
| 184 | 0x3bbae8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xdb, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xdb, 4) | inferred |
| 185 | 0x3bbae8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 186 | 0x3bbae8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdb, 4) | inferred |
| 187 | 0x3bbae8 | (unique, 0x100002b5, 8) = ptrsub((const, 0x0, 8), (const, 0x3bac78, 8)) | (unique, 0x100002b5, 8) | (const, 0x0, 8), (const, 0x3bac78, 8) | inferred |
| 188 | 0x3bbae8 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 189 | 0x3bbae8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 190 | 0x3bbae8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000395, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3bbaec | (ram, 0x32ece0, 8)((unique, 0x100002bd, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x100002bd, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x3bbaec | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xdd, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xdd, 4) | inferred |
| 193 | 0x3bbaec | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xdd, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xdd, 4) | inferred |
| 194 | 0x3bbaec | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xdd, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xdd, 4) | inferred |
| 195 | 0x3bbaec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | inferred |
| 196 | 0x3bbaec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xdd, 4) | inferred |
| 197 | 0x3bbaec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xdd, 4) | inferred |
| 198 | 0x3bbaec | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xdd, 4) | inferred |
| 199 | 0x3bbaec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xdd, 4) | inferred |
| 200 | 0x3bbaec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xdd, 4) | inferred |
| 201 | 0x3bbaec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | inferred |
| 202 | 0x3bbaec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | inferred |
| 203 | 0x3bbaec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4) | inferred |
| 204 | 0x3bbaec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4) | inferred |
| 205 | 0x3bbaec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xdd, 4) | inferred |
| 206 | 0x3bbaec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdd, 4) | inferred |
| 207 | 0x3bbaec | (unique, 0x100002bd, 8) = ptrsub((const, 0x0, 8), (const, 0x95bea0, 8)) | (unique, 0x100002bd, 8) | (const, 0x0, 8), (const, 0x95bea0, 8) | inferred |
| 208 | 0x3bbaf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 209 | 0x3bbb00 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xe, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xe, 4), (const,... | inferred |
| 210 | 0x3bbb00 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xeb, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xeb, 4) | inferred |
| 211 | 0x3bbb00 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xeb, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xeb, 4) | inferred |
| 212 | 0x3bbb00 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xeb, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xeb, 4) | inferred |
| 213 | 0x3bbb00 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xeb, 4) | inferred |
| 214 | 0x3bbb00 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xeb, 4) | inferred |
| 215 | 0x3bbb00 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xeb, 4) | inferred |
| 216 | 0x3bbb00 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xeb, 4) | inferred |
| 217 | 0x3bbb00 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xeb, 4) | inferred |
| 218 | 0x3bbb00 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xeb, 4) | inferred |
| 219 | 0x3bbb00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xeb, 4) | inferred |
| 220 | 0x3bbb00 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xeb, 4) | inferred |
| 221 | 0x3bbb00 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4) | inferred |
| 222 | 0x3bbb00 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4) | inferred |
| 223 | 0x3bbb00 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xeb, 4) | inferred |
| 224 | 0x3bbb00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 225 | 0x3bbb04 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 226 | 0x3bbb04 | if ((unique, 0x31500, 1)) goto (ram, 0x3bbc24, 1) |  | (ram, 0x3bbc24, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x3bbb08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 228 | 0x3bbb10 | (register, 0x4000, 8) = (ram, 0x32c430, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32c430, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 229 | 0x3bbb10 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0xf7, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0xf7, 4) | inferred |
| 230 | 0x3bbb10 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0xf7, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0xf7, 4) | inferred |
| 231 | 0x3bbb10 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0xf7, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0xf7, 4) | inferred |
| 232 | 0x3bbb10 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xf7, 4) | inferred |
| 233 | 0x3bbb10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf7, 4) | inferred |
| 234 | 0x3bbb10 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf7, 4) | inferred |
| 235 | 0x3bbb10 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf7, 4) | inferred |
| 236 | 0x3bbb10 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf7, 4) | inferred |
| 237 | 0x3bbb10 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf7, 4) | inferred |
| 238 | 0x3bbb10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf7, 4) | inferred |
| 239 | 0x3bbb10 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf7, 4) | inferred |
| 240 | 0x3bbb10 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf7, 4) | inferred |
| 241 | 0x3bbb10 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4) | inferred |
| 242 | 0x3bbb10 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf7, 4) | inferred |
| 243 | 0x3bbb10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 244 | 0x3bbb14 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3bbb14 | if ((unique, 0x31600, 1)) goto (ram, 0x3bbc6c, 1) |  | (ram, 0x3bbc6c, 1), (unique, 0x31600, 1) | inferred |
| 246 | 0x3bbb1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 247 | 0x3bbb28 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1a, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1a, 4), (const... | inferred |
| 248 | 0x3bbb28 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x105, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x105, 4) | inferred |
| 249 | 0x3bbb28 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x105, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x105, 4) | inferred |
| 250 | 0x3bbb28 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x105, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x105, 4) | inferred |
| 251 | 0x3bbb28 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x105, 4) | inferred |
| 252 | 0x3bbb28 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x105, 4) | inferred |
| 253 | 0x3bbb28 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x105, 4) | inferred |
| 254 | 0x3bbb28 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x105, 4) | inferred |
| 255 | 0x3bbb28 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x105, 4) | inferred |
| 256 | 0x3bbb28 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x105, 4) | inferred |
| 257 | 0x3bbb28 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x105, 4) | inferred |
| 258 | 0x3bbb28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x105, 4) | inferred |
| 259 | 0x3bbb28 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x105, 4) | inferred |
| 260 | 0x3bbb28 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x105, 4) | inferred |
| 261 | 0x3bbb28 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x105, 4) | inferred |
| 262 | 0x3bbb28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x105, 4) | inferred |
| 263 | 0x3bbb2c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 264 | 0x3bbb2c | if ((unique, 0x31500, 1)) goto (ram, 0x3bbc74, 1) |  | (ram, 0x3bbc74, 1), (unique, 0x31500, 1) | inferred |
| 265 | 0x3bbb34 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 266 | 0x3bbb38 | (unique, 0x100006b6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x100006b6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 267 | 0x3bbb38 | (register, 0x4018, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0xc, 8)) | (register, 0x4018, 8) | (unique, 0x100006b6, 8), (const, 0xc, 8) | inferred |
| 268 | 0x3bbb40 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (unique, 0x100007e5, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 269 | 0x3bbb40 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x10d, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x10d, 4) | inferred |
| 270 | 0x3bbb40 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x10d, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x10d, 4) | inferred |
| 271 | 0x3bbb40 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x10d, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x10d, 4) | inferred |
| 272 | 0x3bbb40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x10d, 4) | inferred |
| 273 | 0x3bbb40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10d, 4) | inferred |
| 274 | 0x3bbb40 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10d, 4) | inferred |
| 275 | 0x3bbb40 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10d, 4) | inferred |
| 276 | 0x3bbb40 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x10d, 4) | inferred |
| 277 | 0x3bbb40 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x10d, 4) | inferred |
| 278 | 0x3bbb40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10d, 4) | inferred |
| 279 | 0x3bbb40 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10d, 4) | inferred |
| 280 | 0x3bbb40 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x10d, 4) | inferred |
| 281 | 0x3bbb40 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x10d, 4) | inferred |
| 282 | 0x3bbb40 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x10d, 4) | inferred |
| 283 | 0x3bbb40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 284 | 0x3bbb40 | (unique, 0x100007e5, 8) = cast((register, 0x4018, 8)) | (unique, 0x100007e5, 8) | (register, 0x4018, 8) | inferred |
| 285 | 0x3bbb44 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 286 | 0x3bbb44 | if ((unique, 0x31500, 1)) goto (ram, 0x3bbca8, 1) |  | (ram, 0x3bbca8, 1), (unique, 0x31500, 1) | inferred |
| 287 | 0x3bbb54 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffa4, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4) | exact |
| 288 | 0x3bbb58 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 289 | 0x3bbb60 | (unique, 0x1d00, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (unique, 0x1d00, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 290 | 0x3bbb60 | if ((unique, 0x1d00, 1)) goto (ram, 0x3bbc90, 1) |  | (ram, 0x3bbc90, 1), (unique, 0x1d00, 1) | inferred |
| 291 | 0x3bbb64 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 292 | 0x3bbb70 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 293 | 0x3bbb70 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x131, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x131, 4) | inferred |
| 294 | 0x3bbb70 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x131, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x131, 4) | inferred |
| 295 | 0x3bbb70 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x131, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x131, 4) | inferred |
| 296 | 0x3bbb70 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x131, 4) | inferred |
| 297 | 0x3bbb70 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x131, 4) | inferred |
| 298 | 0x3bbb70 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x131, 4) | inferred |
| 299 | 0x3bbb70 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x131, 4) | inferred |
| 300 | 0x3bbb70 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x131, 4) | inferred |
| 301 | 0x3bbb70 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x131, 4) | inferred |
| 302 | 0x3bbb70 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x131, 4) | inferred |
| 303 | 0x3bbb70 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x131, 4) | inferred |
| 304 | 0x3bbb70 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x131, 4) | inferred |
| 305 | 0x3bbb70 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x131, 4) | inferred |
| 306 | 0x3bbb70 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x131, 4) | inferred |
| 307 | 0x3bbb70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x131, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x131, 4) | inferred |
| 308 | 0x3bbb74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 309 | 0x3bbb78 | if ((register, 0x108, 1)) goto (ram, 0x3bbca8, 1) |  | (ram, 0x3bbca8, 1), (register, 0x108, 1) | inferred |
| 310 | 0x3bbb7c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 311 | 0x3bbb84 | (ram, 0x324250, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x324250, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 312 | 0x3bbb84 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x141, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x141, 4) | inferred |
| 313 | 0x3bbb84 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x141, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x141, 4) | inferred |
| 314 | 0x3bbb84 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x141, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x141, 4) | inferred |
| 315 | 0x3bbb84 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x141, 4) | inferred |
| 316 | 0x3bbb84 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x141, 4) | inferred |
| 317 | 0x3bbb84 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x141, 4) | inferred |
| 318 | 0x3bbb84 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x141, 4) | inferred |
| 319 | 0x3bbb84 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x141, 4) | inferred |
| 320 | 0x3bbb84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x141, 4) | inferred |
| 321 | 0x3bbb84 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x141, 4) | inferred |
| 322 | 0x3bbb84 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x141, 4) | inferred |
| 323 | 0x3bbb84 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x141, 4) | inferred |
| 324 | 0x3bbb84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x141, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x141, 4) | inferred |
| 325 | 0x3bbb88 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffac, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffac, 4) | inferred |
| 326 | 0x3bbb90 | (stack, 0xffffffffffffff68, 4) = copy((stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 327 | 0x3bbb94 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 328 | 0x3bbb94 | if ((unique, 0x2400, 1)) goto (ram, 0x3bbfdc, 1) |  | (ram, 0x3bbfdc, 1), (unique, 0x2400, 1) | inferred |
| 329 | 0x3bbb9c | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 330 | 0x3bbba0 | (unique, 0x1000080d, 8) = (unique, 0x10000805, 8) + (const, 0x248, 8) | (unique, 0x1000080d, 8) | (unique, 0x10000805, 8), (const, 0x248, 8) | exact |
| 331 | 0x3bbba0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x3bbba0 | (unique, 0x10000805, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000805, 8) | (ram, 0x99a358, 8) | inferred |
| 333 | 0x3bbba0 | (unique, 0xc200, 8) = cast((unique, 0x1000080d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000080d, 8) | inferred |
| 334 | 0x3bbba4 | (unique, 0x10000815, 8) = (register, 0x4048, 8)((register, 0x4000, 8)) | (unique, 0x10000815, 8) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x3bbba4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x15a, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x15a, 4) | inferred |
| 336 | 0x3bbba4 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x15a, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x15a, 4) | inferred |
| 337 | 0x3bbba4 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x15a, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x15a, 4) | inferred |
| 338 | 0x3bbba4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15a, 4) | inferred |
| 339 | 0x3bbba4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x15a, 4) | inferred |
| 340 | 0x3bbba4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x15a, 4) | inferred |
| 341 | 0x3bbba4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x15a, 4) | inferred |
| 342 | 0x3bbba4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x15a, 4) | inferred |
| 343 | 0x3bbba4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x15a, 4) | inferred |
| 344 | 0x3bbba4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15a, 4) | inferred |
| 345 | 0x3bbba4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x15a, 4) | inferred |
| 346 | 0x3bbba4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15a, 4) | inferred |
| 347 | 0x3bbba4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x15a, 4) | inferred |
| 348 | 0x3bbba4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15a, 4) | inferred |
| 349 | 0x3bbba4 | (register, 0x4000, 8) = cast((unique, 0x10000815, 8)) | (register, 0x4000, 8) | (unique, 0x10000815, 8) | inferred |
| 350 | 0x3bbbac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x3bbbac | if ((unique, 0x31600, 1)) goto (ram, 0x3bbfec, 1) |  | (ram, 0x3bbfec, 1), (unique, 0x31600, 1) | inferred |
| 352 | 0x3bbbb8 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffffac, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffffac, 4), (const, 0x1, 4) | inferred |
| 353 | 0x3bbbb8 | if ((unique, 0x2400, 1)) goto (ram, 0x3bc00c, 1) |  | (ram, 0x3bc00c, 1), (unique, 0x2400, 1) | inferred |
| 354 | 0x3bbbbc | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 355 | 0x3bbbc0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 356 | 0x3bbbc0 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 357 | 0x3bbbc0 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 358 | 0x3bbbc0 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 359 | 0x3bbbc0 | (stack, 0xffffffffffffff60, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 360 | 0x3bbbc0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 361 | 0x3bbbc0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 362 | 0x3bbbc0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 363 | 0x3bbbc0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 364 | 0x3bbbc0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 365 | 0x3bbbc0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 366 | 0x3bbbc0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 367 | 0x3bbbc0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 368 | 0x3bbbc0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 369 | 0x3bbbc0 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 370 | 0x3bbbc0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 371 | 0x3bbbc4 | (unique, 0x100006c6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x100006c6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 372 | 0x3bbbc4 | (register, 0x4018, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0xc, 8)) | (register, 0x4018, 8) | (unique, 0x100006c6, 8), (const, 0xc, 8) | inferred |
| 373 | 0x3bbbd0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xf, 4), (const, 0x0, 8), (unique, 0x10000825, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xf, 4), (const,... | inferred |
| 374 | 0x3bbbd0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x176, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x176, 4) | inferred |
| 375 | 0x3bbbd0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x176, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x176, 4) | inferred |
| 376 | 0x3bbbd0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x176, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x176, 4) | inferred |
| 377 | 0x3bbbd0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x176, 4) | inferred |
| 378 | 0x3bbbd0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x176, 4) | inferred |
| 379 | 0x3bbbd0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x176, 4) | inferred |
| 380 | 0x3bbbd0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x176, 4) | inferred |
| 381 | 0x3bbbd0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x176, 4) | inferred |
| 382 | 0x3bbbd0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x176, 4) | inferred |
| 383 | 0x3bbbd0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x176, 4) | inferred |
| 384 | 0x3bbbd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x176, 4) | inferred |
| 385 | 0x3bbbd0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x176, 4) | inferred |
| 386 | 0x3bbbd0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x176, 4) | inferred |
| 387 | 0x3bbbd0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x176, 4) | inferred |
| 388 | 0x3bbbd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x176, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x176, 4) | inferred |
| 389 | 0x3bbbd0 | (unique, 0x10000825, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000825, 8) | (register, 0x4018, 8) | inferred |
| 390 | 0x3bbbd4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 391 | 0x3bbbd4 | if ((unique, 0x31500, 1)) goto (ram, 0x3bbca8, 1) |  | (ram, 0x3bbca8, 1), (unique, 0x31500, 1) | inferred |
| 392 | 0x3bbbdc | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffa4, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x34000, 4) | exact |
| 393 | 0x3bbbe0 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 394 | 0x3bbbe8 | (unique, 0x1d00, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (unique, 0x1d00, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 395 | 0x3bbbe8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3bbca8, 1) |  | (ram, 0x3bbca8, 1), (unique, 0x1d00, 1) | inferred |
| 396 | 0x3bbbf0 | (unique, 0x1000082d, 8) = (ram, 0x326970, 8)((register, 0x4000, 8)) | (unique, 0x1000082d, 8) | (ram, 0x326970, 8), (register, 0x4000, 8) | inferred |
| 397 | 0x3bbbf0 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x194, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x194, 4) | inferred |
| 398 | 0x3bbbf0 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x194, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x194, 4) | inferred |
| 399 | 0x3bbbf0 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x194, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x194, 4) | inferred |
| 400 | 0x3bbbf0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x194, 4) | inferred |
| 401 | 0x3bbbf0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x194, 4) | inferred |
| 402 | 0x3bbbf0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x194, 4) | inferred |
| 403 | 0x3bbbf0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x194, 4) | inferred |
| 404 | 0x3bbbf0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x194, 4) | inferred |
| 405 | 0x3bbbf0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x194, 4) | inferred |
| 406 | 0x3bbbf0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x194, 4) | inferred |
| 407 | 0x3bbbf0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x194, 4) | inferred |
| 408 | 0x3bbbf0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x194, 4) | inferred |
| 409 | 0x3bbbf0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x194, 4) | inferred |
| 410 | 0x3bbbf0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x194, 4) | inferred |
| 411 | 0x3bbbf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x194, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x194, 4) | inferred |
| 412 | 0x3bbbf0 | (register, 0x4000, 8) = cast((unique, 0x1000082d, 8)) | (register, 0x4000, 8) | (unique, 0x1000082d, 8) | inferred |
| 413 | 0x3bbbf8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 414 | 0x3bbbf8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x19c, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x19c, 4) | inferred |
| 415 | 0x3bbbf8 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x19c, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x19c, 4) | inferred |
| 416 | 0x3bbbf8 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x19c, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x19c, 4) | inferred |
| 417 | 0x3bbbf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19c, 4) | inferred |
| 418 | 0x3bbbf8 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffff60, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffff60, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 419 | 0x3bbbfc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3bbbfc | if ((unique, 0x31600, 1)) goto (ram, 0x3bbca8, 1) |  | (ram, 0x3bbca8, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x3bbc00 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffffac, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffac, 4) | inferred |
| 422 | 0x3bbc04 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 423 | 0x3bbc0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 424 | 0x3bbc10 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 425 | 0x3bbc10 | if ((unique, 0x2400, 1)) goto (ram, 0x3bbbc0, 1) |  | (ram, 0x3bbbc0, 1), (unique, 0x2400, 1) | inferred |
| 426 | 0x3bbc18 | (unique, 0x78c00, 4) = copy((const, 0x80000004, 4)) | (unique, 0x78c00, 4) | (const, 0x80000004, 4) | inferred |
| 427 | 0x3bbc20 | branch((ram, 0x3bbc38, 1)) |  | (ram, 0x3bbc38, 1) | inferred |
| 428 | 0x3bbc28 | (ram, 0x3baab0, 8)((register, 0x4000, 8)) |  | (ram, 0x3baab0, 8), (register, 0x4000, 8) | inferred |
| 429 | 0x3bbc28 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x498, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x498, 4) | inferred |
| 430 | 0x3bbc28 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x498, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x498, 4) | inferred |
| 431 | 0x3bbc28 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x498, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x498, 4) | inferred |
| 432 | 0x3bbc28 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x498, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x498, 4) | inferred |
| 433 | 0x3bbc28 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x498, 4) | inferred |
| 434 | 0x3bbc28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x498, 4) | inferred |
| 435 | 0x3bbc28 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x498, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x498, 4) | inferred |
| 436 | 0x3bbc28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x498, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x498, 4) | inferred |
| 437 | 0x3bbc2c | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 438 | 0x3bbc2c | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 439 | 0x3bbc2c | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 440 | 0x3bbc2c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 441 | 0x3bbc2c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 442 | 0x3bbc2c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 443 | 0x3bbc2c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 444 | 0x3bbc2c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 445 | 0x3bbc34 | (unique, 0x53700, 4) = copy((const, 0x8000001a, 4)) | (unique, 0x53700, 4) | (const, 0x8000001a, 4) | inferred |
| 446 | 0x3bbc38 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 447 | 0x3bbc38 | (register, 0x4000, 4) = phi((unique, 0x53700, 4), (unique, 0x78c00, 4)) | (register, 0x4000, 4) | (unique, 0x53700, 4), (unique, 0x78c00, 4) | inferred |
| 448 | 0x3bbc38 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x4a1, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x4a1, 4) | inferred |
| 449 | 0x3bbc38 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 450 | 0x3bbc38 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x4a1, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x4a1, 4) | inferred |
| 451 | 0x3bbc38 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 452 | 0x3bbc38 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x4a1, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x4a1, 4) | inferred |
| 453 | 0x3bbc38 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 454 | 0x3bbc38 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x4a1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x4a1, 4) | inferred |
| 455 | 0x3bbc38 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 456 | 0x3bbc38 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4a1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4a1, 4) | inferred |
| 457 | 0x3bbc38 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 458 | 0x3bbc38 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4a1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4a1, 4) | inferred |
| 459 | 0x3bbc38 | (stack, 0xffffffffffffff70, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x0, 4) | inferred |
| 460 | 0x3bbc38 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4a1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4a1, 4) | inferred |
| 461 | 0x3bbc38 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 462 | 0x3bbc38 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4a1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4a1, 4) | inferred |
| 463 | 0x3bbc38 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 464 | 0x3bbc38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a1, 4) | inferred |
| 465 | 0x3bbc38 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 466 | 0x3bbc40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 467 | 0x3bbc44 | (ram, 0x31c910, 8)((unique, 0x100008cd, 8)) |  | (ram, 0x31c910, 8), (unique, 0x100008cd, 8) | inferred |
| 468 | 0x3bbc44 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 469 | 0x3bbc44 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x373, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x373, 4) | inferred |
| 470 | 0x3bbc44 | (ram, 0x99b110, 4) = phi((ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (ram, 0x99b110, 4), (ram, 0x99b110, 4) | inferred |
| 471 | 0x3bbc44 | (ram, 0x99b114, 4) = indirect((ram, 0x99b114, 4), (const, 0x373, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (const, 0x373, 4) | inferred |
| 472 | 0x3bbc44 | (ram, 0x99b114, 4) = phi((ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4), (ram, 0x99b114, 4), (ram, 0x99b114, 4) | inferred |
| 473 | 0x3bbc44 | (ram, 0x99b118, 4) = indirect((ram, 0x99b118, 4), (const, 0x373, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (const, 0x373, 4) | inferred |
| 474 | 0x3bbc44 | (ram, 0x99b118, 4) = phi((ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4), (ram, 0x99b118, 4), (ram, 0x99b118, 4) | inferred |
| 475 | 0x3bbc44 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x373, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x373, 4) | inferred |
| 476 | 0x3bbc44 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 477 | 0x3bbc44 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x373, 4) | inferred |
| 478 | 0x3bbc44 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 479 | 0x3bbc44 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x373, 4) | inferred |
| 480 | 0x3bbc44 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 481 | 0x3bbc44 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x373, 4) | inferred |
| 482 | 0x3bbc44 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (register, 0x4000, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (re... | inferred |
| 483 | 0x3bbc44 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x373, 4) | inferred |
| 484 | 0x3bbc44 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 485 | 0x3bbc44 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x373, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x373, 4) | inferred |
| 486 | 0x3bbc44 | (stack, 0xffffffffffffff9c, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xff... | inferred |
| 487 | 0x3bbc44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x373, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x373, 4) | inferred |
| 488 | 0x3bbc44 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 489 | 0x3bbc44 | (unique, 0x100008cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008cd, 8) | (register, 0x4000, 8) | inferred |
| 490 | 0x3bbc4c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 491 | 0x3bbc4c | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 492 | 0x3bbc4c | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |
| 493 | 0x3bbc4c | (ram, 0x99b118, 4) = copy((ram, 0x99b118, 4)) | (ram, 0x99b118, 4) | (ram, 0x99b118, 4) | inferred |
| 494 | 0x3bbc4c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 495 | 0x3bbc4c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 496 | 0x3bbc4c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 497 | 0x3bbc68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 498 | 0x3bbc68 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |
| 499 | 0x3bbc68 | (ram, 0x99b114, 4) = copy((ram, 0x99b114, 4)) | (ram, 0x99b114, 4) | (ram, 0x99b114, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x3bba10\n0x3bba48"]
    BB1["Block 1\n0x3bba4c\n0x3bba5c"]
    BB2["Block 2\n0x3bbc18\n0x3bbc20"]
    BB3["Block 3\n0x3bba60\n0x3bba74"]
    BB4["Block 4\n0x3bba78\n0x3bbaac"]
    BB5["Block 5\n0x3bbc4c\n0x3bbc68"]
    BB6["Block 6\n0x3bbab0\n0x3bbb04"]
    BB7["Block 7\n0x3bbc24\n0x3bbc28"]
    BB8["Block 8\n0x3bbc2c\n0x3bbc34"]
    BB9["Block 9\n0x3bbc38\n0x3bbc40"]
    BB10["Block 10\n0x3bbb08\n0x3bbb14"]
    BB11["Block 11\n0x3bbc6c\n0x3bbc70"]
    BB12["Block 12\n0x3bbb18\n0x3bbb2c"]
    BB13["Block 13\n0x3bbc74\n0x3bbc8c"]
    BB14["Block 14\n0x3bbb30\n0x3bbb44"]
    BB15["Block 15\n0x3bbb48\n0x3bbb60"]
    BB16["Block 16\n0x3bbc90\n0x3bbca0"]
    BB17["Block 17\n0x3bbb64\n0x3bbb78"]
    BB18["Block 18\n0x3bbb7c\n0x3bbb94"]
    BB19["Block 19\n0x3bbb98\n0x3bbbac"]
    BB20["Block 20\n0x3bbfec\n0x3bc008"]
    BB21["Block 21\n0x3bbca4\n0x3bbca4"]
    BB22["Block 22\n0x3bbbb0\n0x3bbbb8"]
    BB23["Block 23\n0x3bbbbc\n0x3bbbbc"]
    BB24["Block 24\n0x3bbbc0\n0x3bbbd4"]
    BB25["Block 25\n0x3bbbd8\n0x3bbbe8"]
    BB26["Block 26\n0x3bbbec\n0x3bbbfc"]
    BB27["Block 27\n0x3bbca8\n0x3bbca8"]
    BB28["Block 28\n0x3bbc00\n0x3bbc10"]
    BB29["Block 29\n0x3bbcac\n0x3bbcac"]
    BB30["Block 30\n0x3bbfdc\n0x3bbfe4"]
    BB31["Block 31\n0x3bc010\n0x3bc010"]
    BB32["Block 32\n0x3bbcb0\n0x3bbcc4"]
    BB33["Block 33\n0x3bbcc8\n0x3bbcc8"]
    BB34["Block 34\n0x3bbccc\n0x3bbce0"]
    BB35["Block 35\n0x3bbce4\n0x3bbcf4"]
    BB36["Block 36\n0x3bbf08\n0x3bbf0c"]
    BB37["Block 37\n0x3bbf10\n0x3bbf14"]
    BB38["Block 38\n0x3bbf18\n0x3bbf18"]
    BB39["Block 39\n0x3bbf1c\n0x3bbf34"]
    BB40["Block 40\n0x3bbcf8\n0x3bbd20"]
    BB41["Block 41\n0x3bbd24\n0x3bbd2c"]
    BB42["Block 42\n0x3bbd30\n0x3bbd34"]
    BB43["Block 43\n0x3bbd38\n0x3bbd4c"]
    BB44["Block 44\n0x3bbd50\n0x3bbd6c"]
    BB45["Block 45\n0x3bbd70\n0x3bbd80"]
    BB46["Block 46\n0x3bbd84\n0x3bbd84"]
    BB47["Block 47\n0x3bbd88\n0x3bbd94"]
    BB48["Block 48\n0x3bbf3c\n0x3bbf40"]
    BB49["Block 49\n0x3bbf44\n0x3bbf48"]
    BB50["Block 50\n0x3bbf4c\n0x3bbf4c"]
    BB51["Block 51\n0x3bbf50\n0x3bbf68"]
    BB52["Block 52\n0x3bbd98\n0x3bbde0"]
    BB53["Block 53\n0x3bbde4\n0x3bbdec"]
    BB54["Block 54\n0x3bbdf0\n0x3bbdf4"]
    BB55["Block 55\n0x3bbdf8\n0x3bbe0c"]
    BB56["Block 56\n0x3bbe10\n0x3bbe2c"]
    BB57["Block 57\n0x3bbe30\n0x3bbe40"]
    BB58["Block 58\n0x3bbe44\n0x3bbe44"]
    BB59["Block 59\n0x3bbe48\n0x3bbe54"]
    BB60["Block 60\n0x3bbf70\n0x3bbf74"]
    BB61["Block 61\n0x3bbf78\n0x3bbf7c"]
    BB62["Block 62\n0x3bbf80\n0x3bbf80"]
    BB63["Block 63\n0x3bbf84\n0x3bbf9c"]
    BB64["Block 64\n0x3bbfa0\n0x3bbfac"]
    BB65["Block 65\n0x3bbe58\n0x3bbea0"]
    BB66["Block 66\n0x3bbea4\n0x3bbea8"]
    BB67["Block 67\n0x3bbeac\n0x3bbeb0"]
    BB68["Block 68\n0x3bbeb4\n0x3bbeb4"]
    BB69["Block 69\n0x3bbeb8\n0x3bbed0"]
    BB70["Block 70\n0x3bbed4\n0x3bbee0"]
    BB71["Block 71\n0x3bbee4\n0x3bbf00"]
    BB72["Block 72\n0x3bbc4c\n0x3bbc68"]
    BB73["Block 73\n0x3bbfb0\n0x3bbfb4"]
    BB74["Block 74\n0x3bbfb8\n0x3bbfd8"]
    BB75["Block 75\n0x3bbc44\n0x3bbc68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB72
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB75
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB75
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB73
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB73
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB73
    BB37 -->|"branch false"| BB64
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB64
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB34
    BB41 -->|"branch false"| BB53
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB73
    BB49 -->|"branch false"| BB64
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB64
    BB51 -->|"branch true"| BB51
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB43
    BB53 -->|"branch false"| BB66
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB60
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB65
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB73
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB63
    BB64 -->|"fallthrough"| BB73
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB55
    BB66 -->|"branch false"| BB71
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB69
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bba10 | 0x3bba48 | 0 | 2 |
| 1 | 0x3bba4c | 0x3bba5c | 1 | 2 |
| 2 | 0x3bbc18 | 0x3bbc20 | 1 | 1 |
| 3 | 0x3bba60 | 0x3bba74 | 1 | 2 |
| 4 | 0x3bba78 | 0x3bbaac | 1 | 2 |
| 5 | 0x3bbc4c | 0x3bbc68 | 1 | 0 |
| 6 | 0x3bbab0 | 0x3bbb04 | 1 | 2 |
| 7 | 0x3bbc24 | 0x3bbc28 | 1 | 1 |
| 8 | 0x3bbc2c | 0x3bbc34 | 3 | 1 |
| 9 | 0x3bbc38 | 0x3bbc40 | 2 | 1 |
| 10 | 0x3bbb08 | 0x3bbb14 | 1 | 2 |
| 11 | 0x3bbc6c | 0x3bbc70 | 1 | 1 |
| 12 | 0x3bbb18 | 0x3bbb2c | 1 | 2 |
| 13 | 0x3bbc74 | 0x3bbc8c | 2 | 1 |
| 14 | 0x3bbb30 | 0x3bbb44 | 1 | 2 |
| 15 | 0x3bbb48 | 0x3bbb60 | 1 | 2 |
| 16 | 0x3bbc90 | 0x3bbca0 | 1 | 1 |
| 17 | 0x3bbb64 | 0x3bbb78 | 1 | 2 |
| 18 | 0x3bbb7c | 0x3bbb94 | 1 | 2 |
| 19 | 0x3bbb98 | 0x3bbbac | 1 | 2 |
| 20 | 0x3bbfec | 0x3bc008 | 1 | 1 |
| 21 | 0x3bbca4 | 0x3bbca4 | 2 | 1 |
| 22 | 0x3bbbb0 | 0x3bbbb8 | 1 | 2 |
| 23 | 0x3bbbbc | 0x3bbbbc | 1 | 1 |
| 24 | 0x3bbbc0 | 0x3bbbd4 | 2 | 2 |
| 25 | 0x3bbbd8 | 0x3bbbe8 | 1 | 2 |
| 26 | 0x3bbbec | 0x3bbbfc | 1 | 2 |
| 27 | 0x3bbca8 | 0x3bbca8 | 6 | 1 |
| 28 | 0x3bbc00 | 0x3bbc10 | 1 | 2 |
| 29 | 0x3bbcac | 0x3bbcac | 2 | 2 |
| 30 | 0x3bbfdc | 0x3bbfe4 | 1 | 1 |
| 31 | 0x3bc010 | 0x3bc010 | 2 | 2 |
| 32 | 0x3bbcb0 | 0x3bbcc4 | 2 | 2 |
| 33 | 0x3bbcc8 | 0x3bbcc8 | 1 | 1 |
| 34 | 0x3bbccc | 0x3bbce0 | 2 | 2 |
| 35 | 0x3bbce4 | 0x3bbcf4 | 1 | 2 |
| 36 | 0x3bbf08 | 0x3bbf0c | 2 | 2 |
| 37 | 0x3bbf10 | 0x3bbf14 | 1 | 2 |
| 38 | 0x3bbf18 | 0x3bbf18 | 1 | 1 |
| 39 | 0x3bbf1c | 0x3bbf34 | 2 | 2 |
| 40 | 0x3bbcf8 | 0x3bbd20 | 1 | 2 |
| 41 | 0x3bbd24 | 0x3bbd2c | 2 | 2 |
| 42 | 0x3bbd30 | 0x3bbd34 | 1 | 1 |
| 43 | 0x3bbd38 | 0x3bbd4c | 2 | 2 |
| 44 | 0x3bbd50 | 0x3bbd6c | 1 | 2 |
| 45 | 0x3bbd70 | 0x3bbd80 | 1 | 1 |
| 46 | 0x3bbd84 | 0x3bbd84 | 2 | 2 |
| 47 | 0x3bbd88 | 0x3bbd94 | 1 | 2 |
| 48 | 0x3bbf3c | 0x3bbf40 | 3 | 2 |
| 49 | 0x3bbf44 | 0x3bbf48 | 1 | 2 |
| 50 | 0x3bbf4c | 0x3bbf4c | 1 | 1 |
| 51 | 0x3bbf50 | 0x3bbf68 | 2 | 2 |
| 52 | 0x3bbd98 | 0x3bbde0 | 1 | 2 |
| 53 | 0x3bbde4 | 0x3bbdec | 2 | 2 |
| 54 | 0x3bbdf0 | 0x3bbdf4 | 1 | 1 |
| 55 | 0x3bbdf8 | 0x3bbe0c | 2 | 2 |
| 56 | 0x3bbe10 | 0x3bbe2c | 1 | 2 |
| 57 | 0x3bbe30 | 0x3bbe40 | 1 | 1 |
| 58 | 0x3bbe44 | 0x3bbe44 | 2 | 2 |
| 59 | 0x3bbe48 | 0x3bbe54 | 1 | 2 |
| 60 | 0x3bbf70 | 0x3bbf74 | 3 | 2 |
| 61 | 0x3bbf78 | 0x3bbf7c | 1 | 2 |
| 62 | 0x3bbf80 | 0x3bbf80 | 1 | 1 |
| 63 | 0x3bbf84 | 0x3bbf9c | 2 | 2 |
| 64 | 0x3bbfa0 | 0x3bbfac | 6 | 1 |
| 65 | 0x3bbe58 | 0x3bbea0 | 1 | 2 |
| 66 | 0x3bbea4 | 0x3bbea8 | 2 | 2 |
| 67 | 0x3bbeac | 0x3bbeb0 | 1 | 2 |
| 68 | 0x3bbeb4 | 0x3bbeb4 | 1 | 1 |
| 69 | 0x3bbeb8 | 0x3bbed0 | 2 | 2 |
| 70 | 0x3bbed4 | 0x3bbee0 | 2 | 1 |
| 71 | 0x3bbee4 | 0x3bbf00 | 2 | 2 |
| 72 | 0x3bbc4c | 0x3bbc68 | 1 | 0 |
| 73 | 0x3bbfb0 | 0x3bbfb4 | 6 | 1 |
| 74 | 0x3bbfb8 | 0x3bbfd8 | 2 | 1 |
| 75 | 0x3bbc44 | 0x3bbc68 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 81 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x3bba10\n0x3bba4b"]
    BB1["Block 1\n0x3bba4c\n0x3bba5f"]
    BB2["Block 2\n0x3bba60\n0x3bba77"]
    BB3["Block 3\n0x3bba78\n0x3bbaaf"]
    BB4["Block 4\n0x3bbab0\n0x3bbb07"]
    BB5["Block 5\n0x3bbb08\n0x3bbb17"]
    BB6["Block 6\n0x3bbb18\n0x3bbb2f"]
    BB7["Block 7\n0x3bbb30\n0x3bbb47"]
    BB8["Block 8\n0x3bbb48\n0x3bbb63"]
    BB9["Block 9\n0x3bbb64\n0x3bbb7b"]
    BB10["Block 10\n0x3bbb7c\n0x3bbb97"]
    BB11["Block 11\n0x3bbb98\n0x3bbbaf"]
    BB12["Block 12\n0x3bbbb0\n0x3bbbbb"]
    BB13["Block 13\n0x3bbbbc\n0x3bbbbf"]
    BB14["Block 14\n0x3bbbc0\n0x3bbbd7"]
    BB15["Block 15\n0x3bbbd8\n0x3bbbeb"]
    BB16["Block 16\n0x3bbbec\n0x3bbbff"]
    BB17["Block 17\n0x3bbc00\n0x3bbc13"]
    BB18["Block 18\n0x3bbc14\n0x3bbc17"]
    BB19["Block 19\n0x3bbc18\n0x3bbc23"]
    BB20["Block 20\n0x3bbc24\n0x3bbc2b"]
    BB21["Block 21\n0x3bbc2c\n0x3bbc37"]
    BB22["Block 22\n0x3bbc38\n0x3bbc43"]
    BB23["Block 23\n0x3bbc44\n0x3bbc4b"]
    BB24["Block 24\n0x3bbc4c\n0x3bbc6b"]
    BB25["Block 25\n0x3bbc6c\n0x3bbc73"]
    BB26["Block 26\n0x3bbc74\n0x3bbc8f"]
    BB27["Block 27\n0x3bbc90\n0x3bbca3"]
    BB28["Block 28\n0x3bbca4\n0x3bbca7"]
    BB29["Block 29\n0x3bbca8\n0x3bbcab"]
    BB30["Block 30\n0x3bbcac\n0x3bbcaf"]
    BB31["Block 31\n0x3bbcb0\n0x3bbcc7"]
    BB32["Block 32\n0x3bbcc8\n0x3bbccb"]
    BB33["Block 33\n0x3bbccc\n0x3bbce3"]
    BB34["Block 34\n0x3bbce4\n0x3bbcf7"]
    BB35["Block 35\n0x3bbcf8\n0x3bbd23"]
    BB36["Block 36\n0x3bbd24\n0x3bbd2f"]
    BB37["Block 37\n0x3bbd30\n0x3bbd37"]
    BB38["Block 38\n0x3bbd38\n0x3bbd4f"]
    BB39["Block 39\n0x3bbd50\n0x3bbd6f"]
    BB40["Block 40\n0x3bbd70\n0x3bbd83"]
    BB41["Block 41\n0x3bbd84\n0x3bbd87"]
    BB42["Block 42\n0x3bbd88\n0x3bbd97"]
    BB43["Block 43\n0x3bbd98\n0x3bbde3"]
    BB44["Block 44\n0x3bbde4\n0x3bbdef"]
    BB45["Block 45\n0x3bbdf0\n0x3bbdf7"]
    BB46["Block 46\n0x3bbdf8\n0x3bbe0f"]
    BB47["Block 47\n0x3bbe10\n0x3bbe2f"]
    BB48["Block 48\n0x3bbe30\n0x3bbe43"]
    BB49["Block 49\n0x3bbe44\n0x3bbe47"]
    BB50["Block 50\n0x3bbe48\n0x3bbe57"]
    BB51["Block 51\n0x3bbe58\n0x3bbea3"]
    BB52["Block 52\n0x3bbea4\n0x3bbeab"]
    BB53["Block 53\n0x3bbeac\n0x3bbeb3"]
    BB54["Block 54\n0x3bbeb4\n0x3bbeb7"]
    BB55["Block 55\n0x3bbeb8\n0x3bbed3"]
    BB56["Block 56\n0x3bbed4\n0x3bbee3"]
    BB57["Block 57\n0x3bbee4\n0x3bbf03"]
    BB58["Block 58\n0x3bbf04\n0x3bbf07"]
    BB59["Block 59\n0x3bbf08\n0x3bbf0f"]
    BB60["Block 60\n0x3bbf10\n0x3bbf17"]
    BB61["Block 61\n0x3bbf18\n0x3bbf1b"]
    BB62["Block 62\n0x3bbf1c\n0x3bbf37"]
    BB63["Block 63\n0x3bbf38\n0x3bbf3b"]
    BB64["Block 64\n0x3bbf3c\n0x3bbf43"]
    BB65["Block 65\n0x3bbf44\n0x3bbf4b"]
    BB66["Block 66\n0x3bbf4c\n0x3bbf4f"]
    BB67["Block 67\n0x3bbf50\n0x3bbf6b"]
    BB68["Block 68\n0x3bbf6c\n0x3bbf6f"]
    BB69["Block 69\n0x3bbf70\n0x3bbf77"]
    BB70["Block 70\n0x3bbf78\n0x3bbf7f"]
    BB71["Block 71\n0x3bbf80\n0x3bbf83"]
    BB72["Block 72\n0x3bbf84\n0x3bbf9f"]
    BB73["Block 73\n0x3bbfa0\n0x3bbfaf"]
    BB74["Block 74\n0x3bbfb0\n0x3bbfb7"]
    BB75["Block 75\n0x3bbfb8\n0x3bbfdb"]
    BB76["Block 76\n0x3bbfdc\n0x3bbfe7"]
    BB77["Block 77\n0x3bbfe8\n0x3bbfeb"]
    BB78["Block 78\n0x3bbfec\n0x3bc00b"]
    BB79["Block 79\n0x3bc00c\n0x3bc013"]
    BB80["Block 80\n0x3bc014\n0x3bc017"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB25
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB29
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB76
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB78
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB79
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB23
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB74
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB59
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB59
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB33
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB64
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB64
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB64
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB38
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB52
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB69
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB69
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB69
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB46
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB24
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB75
    BB59 -->|"CONDITIONAL JUMP"| BB74
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB73
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB73
    BB64 -->|"CONDITIONAL JUMP"| BB74
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB73
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB73
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB23
    BB76 -->|"CONDITIONAL JUMP"| BB31
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB74
    BB78 -->|"UNCONDITIONAL JUMP"| BB28
    BB79 -->|"CONDITIONAL JUMP"| BB31
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB74
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bba10 | 0x3bba4b | 15 |
| 1 | 0x3bba4c | 0x3bba5f | 5 |
| 2 | 0x3bba60 | 0x3bba77 | 6 |
| 3 | 0x3bba78 | 0x3bbaaf | 14 |
| 4 | 0x3bbab0 | 0x3bbb07 | 22 |
| 5 | 0x3bbb08 | 0x3bbb17 | 4 |
| 6 | 0x3bbb18 | 0x3bbb2f | 6 |
| 7 | 0x3bbb30 | 0x3bbb47 | 6 |
| 8 | 0x3bbb48 | 0x3bbb63 | 7 |
| 9 | 0x3bbb64 | 0x3bbb7b | 6 |
| 10 | 0x3bbb7c | 0x3bbb97 | 7 |
| 11 | 0x3bbb98 | 0x3bbbaf | 6 |
| 12 | 0x3bbbb0 | 0x3bbbbb | 3 |
| 13 | 0x3bbbbc | 0x3bbbbf | 1 |
| 14 | 0x3bbbc0 | 0x3bbbd7 | 6 |
| 15 | 0x3bbbd8 | 0x3bbbeb | 5 |
| 16 | 0x3bbbec | 0x3bbbff | 5 |
| 17 | 0x3bbc00 | 0x3bbc13 | 5 |
| 18 | 0x3bbc14 | 0x3bbc17 | 1 |
| 19 | 0x3bbc18 | 0x3bbc23 | 3 |
| 20 | 0x3bbc24 | 0x3bbc2b | 2 |
| 21 | 0x3bbc2c | 0x3bbc37 | 3 |
| 22 | 0x3bbc38 | 0x3bbc43 | 3 |
| 23 | 0x3bbc44 | 0x3bbc4b | 2 |
| 24 | 0x3bbc4c | 0x3bbc6b | 8 |
| 25 | 0x3bbc6c | 0x3bbc73 | 2 |
| 26 | 0x3bbc74 | 0x3bbc8f | 7 |
| 27 | 0x3bbc90 | 0x3bbca3 | 5 |
| 28 | 0x3bbca4 | 0x3bbca7 | 1 |
| 29 | 0x3bbca8 | 0x3bbcab | 1 |
| 30 | 0x3bbcac | 0x3bbcaf | 1 |
| 31 | 0x3bbcb0 | 0x3bbcc7 | 6 |
| 32 | 0x3bbcc8 | 0x3bbccb | 1 |
| 33 | 0x3bbccc | 0x3bbce3 | 6 |
| 34 | 0x3bbce4 | 0x3bbcf7 | 5 |
| 35 | 0x3bbcf8 | 0x3bbd23 | 11 |
| 36 | 0x3bbd24 | 0x3bbd2f | 3 |
| 37 | 0x3bbd30 | 0x3bbd37 | 2 |
| 38 | 0x3bbd38 | 0x3bbd4f | 6 |
| 39 | 0x3bbd50 | 0x3bbd6f | 8 |
| 40 | 0x3bbd70 | 0x3bbd83 | 5 |
| 41 | 0x3bbd84 | 0x3bbd87 | 1 |
| 42 | 0x3bbd88 | 0x3bbd97 | 4 |
| 43 | 0x3bbd98 | 0x3bbde3 | 19 |
| 44 | 0x3bbde4 | 0x3bbdef | 3 |
| 45 | 0x3bbdf0 | 0x3bbdf7 | 2 |
| 46 | 0x3bbdf8 | 0x3bbe0f | 6 |
| 47 | 0x3bbe10 | 0x3bbe2f | 8 |
| 48 | 0x3bbe30 | 0x3bbe43 | 5 |
| 49 | 0x3bbe44 | 0x3bbe47 | 1 |
| 50 | 0x3bbe48 | 0x3bbe57 | 4 |
| 51 | 0x3bbe58 | 0x3bbea3 | 19 |
| 52 | 0x3bbea4 | 0x3bbeab | 2 |
| 53 | 0x3bbeac | 0x3bbeb3 | 2 |
| 54 | 0x3bbeb4 | 0x3bbeb7 | 1 |
| 55 | 0x3bbeb8 | 0x3bbed3 | 7 |
| 56 | 0x3bbed4 | 0x3bbee3 | 4 |
| 57 | 0x3bbee4 | 0x3bbf03 | 8 |
| 58 | 0x3bbf04 | 0x3bbf07 | 1 |
| 59 | 0x3bbf08 | 0x3bbf0f | 2 |
| 60 | 0x3bbf10 | 0x3bbf17 | 2 |
| 61 | 0x3bbf18 | 0x3bbf1b | 1 |
| 62 | 0x3bbf1c | 0x3bbf37 | 7 |
| 63 | 0x3bbf38 | 0x3bbf3b | 1 |
| 64 | 0x3bbf3c | 0x3bbf43 | 2 |
| 65 | 0x3bbf44 | 0x3bbf4b | 2 |
| 66 | 0x3bbf4c | 0x3bbf4f | 1 |
| 67 | 0x3bbf50 | 0x3bbf6b | 7 |
| 68 | 0x3bbf6c | 0x3bbf6f | 1 |
| 69 | 0x3bbf70 | 0x3bbf77 | 2 |
| 70 | 0x3bbf78 | 0x3bbf7f | 2 |
| 71 | 0x3bbf80 | 0x3bbf83 | 1 |
| 72 | 0x3bbf84 | 0x3bbf9f | 7 |
| 73 | 0x3bbfa0 | 0x3bbfaf | 4 |
| 74 | 0x3bbfb0 | 0x3bbfb7 | 2 |
| 75 | 0x3bbfb8 | 0x3bbfdb | 9 |
| 76 | 0x3bbfdc | 0x3bbfe7 | 3 |
| 77 | 0x3bbfe8 | 0x3bbfeb | 1 |
| 78 | 0x3bbfec | 0x3bc00b | 8 |
| 79 | 0x3bc00c | 0x3bc013 | 2 |
| 80 | 0x3bc014 | 0x3bc017 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 0 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 15 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 14 | 27 |
| 26 | 28 |
| 14 | 29 |
| 18 | 30 |
| 18 | 31 |
| 14 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 35 | 40 |
| 32 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 43 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 47 | 52 |
| 41 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 55 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 32 | 64 |
| 59 | 65 |
| 53 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 66 | 71 |
| 4 | 72 |
| 14 | 73 |
| 14 | 74 |
| 0 | 75 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x10000739, 8) |
| global_write | addr: (unique, 0x10000749, 8) |
| global_write | addr: (unique, 0x10000759, 8) |
| global_write | addr: (unique, 0x10000769, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100005a6, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100005b6, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100005ce, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000038d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32c430, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x326970, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3baab0, 8) |

## Call Graph

```mermaid
flowchart LR
    RpClumpStreamRead["RpClumpStreamRead"]
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RpClumpStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpClumpStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpClumpStreamRead -->|"call"| RwMemNative32_callee
    None_callee[""]
    RpClumpStreamRead --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpClumpStreamRead -->|"call"| _rwPluginRegistryInitObject_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    _rwFrameListStreamRead_callee["_rwFrameListStreamRead"]
    RpClumpStreamRead -->|"call"| _rwFrameListStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpClumpStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpClumpStreamRead -->|"call"| RwMemNative32_callee
    None_callee[""]
    RpClumpStreamRead --->|"indirect"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    RpGeometryStreamRead_callee["RpGeometryStreamRead"]
    RpClumpStreamRead -->|"call"| RpGeometryStreamRead_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    RpClumpStreamRead -->|"call"| RpClumpDestroy_callee
    _rwerror_callee["_rwerror"]
    RpClumpStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpClumpStreamRead -->|"call"| RwErrorSet_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    RpClumpStreamRead -->|"call"| RpClumpDestroy_callee
    _rwerror_callee["_rwerror"]
    RpClumpStreamRead -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RpClumpStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpClumpStreamRead -->|"call"| RwErrorSet_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    ClumpAtomicStreamRead_callee["ClumpAtomicStreamRead"]
    RpClumpStreamRead -->|"call"| ClumpAtomicStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RpClumpStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    RpLightStreamRead_callee["RpLightStreamRead"]
    RpClumpStreamRead -->|"call"| RpLightStreamRead_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RpClumpStreamRead -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RpClumpStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpClumpStreamRead -->|"call"| RwStreamFindChunk_callee
    RwCameraStreamRead_callee["RwCameraStreamRead"]
    RpClumpStreamRead -->|"call"| RwCameraStreamRead_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RpClumpStreamRead -->|"call"| _rwObjectHasFrameSetFrame_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpStreamRead -->|"call"| RpGeometryDestroy_callee
    None_callee[""]
    RpClumpStreamRead --->|"indirect"| None_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpStreamRead -->|"call"| _rwFrameListDeinitialize_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    RpClumpStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpStreamRead -->|"call"| RpGeometryDestroy_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpStreamRead -->|"call"| RpGeometryDestroy_callee
    RpGeometryDestroy_callee["RpGeometryDestroy"]
    RpClumpStreamRead -->|"call"| RpGeometryDestroy_callee
    None_callee[""]
    RpClumpStreamRead --->|"indirect"| None_callee
    _rwFrameListDeinitialize_callee["_rwFrameListDeinitialize"]
    RpClumpStreamRead -->|"call"| _rwFrameListDeinitialize_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    RpClumpStreamRead -->|"call"| RpClumpDestroy_callee
    _rwerror_callee["_rwerror"]
    RpClumpStreamRead -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RpClumpStreamRead -->|"call"| _rwerror_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpClumpStreamRead` | `—` | `0x326e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bba44` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bba6c` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3bba80` | No | Yes | RwMemNative32 |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3bbaa4` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3bbaec` | No | Yes | _rwPluginRegistryInitObject |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bbb00` | No | Yes | RwStreamFindChunk |
| `_rwFrameListStreamRead` | `—` | `0x32c430` | `0x3bbb10` | No | Yes | _rwFrameListStreamRead |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bbb28` | No | Yes | RwStreamFindChunk |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bbb40` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3bbb70` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3bbb84` | No | Yes | RwMemNative32 |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3bbba4` | Yes | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bbbd0` | No | Yes | RwStreamFindChunk |
| `RpGeometryStreamRead` | `—` | `0x326970` | `0x3bbbf0` | No | Yes | RpGeometryStreamRead |
| `RpClumpDestroy` | `—` | `0x3baab0` | `0x3bbc28` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bbc38` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bbc44` | No | Yes | RwErrorSet |
| `RpClumpDestroy` | `—` | `0x3baab0` | `0x3bbc70` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bbc80` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x3bbc98` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3bbca4` | No | Yes | RwErrorSet |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bbcdc` | No | Yes | RwStreamFindChunk |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` | `0x3bbcf0` | No | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bbd48` | No | Yes | RwStreamFindChunk |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3bbd5c` | No | Yes | RwStreamReadInt32 |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bbd80` | No | Yes | RwStreamFindChunk |
| `RpLightStreamRead` | `—` | `0x323a50` | `0x3bbd8c` | No | Yes | RpLightStreamRead |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3bbda8` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bbe08` | No | Yes | RwStreamFindChunk |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x3bbe1c` | No | Yes | RwStreamReadInt32 |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3bbe40` | No | Yes | RwStreamFindChunk |
| `RwCameraStreamRead` | `—` | `0x323910` | `0x3bbe4c` | No | Yes | RwCameraStreamRead |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3bbe68` | No | Yes | _rwObjectHasFrameSetFrame |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bbec0` | No | Yes | RpGeometryDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bbee0` | Yes | No |  |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x3bbee8` | No | Yes | _rwFrameListDeinitialize |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x3bbefc` | No | Yes | _rwPluginRegistryReadDataChunks |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bbf24` | No | Yes | RpGeometryDestroy |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bbf58` | No | Yes | RpGeometryDestroy |
| `RpGeometryDestroy` | `—` | `0x3191f0` | `0x3bbf8c` | No | Yes | RpGeometryDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bbfac` | Yes | No |  |
| `_rwFrameListDeinitialize` | `—` | `0x31c3b0` | `0x3bbfb4` | No | Yes | _rwFrameListDeinitialize |
| `RpClumpDestroy` | `—` | `0x3baab0` | `0x3bbfbc` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3bbfcc` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x3bbffc` | No | Yes | _rwerror |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447f0` | — | — | DATA | No | Yes |
| `0x326e8c` | RpClumpStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86ae70` | — | — | INDIRECTION | No | Yes |
| `0x8984a8` | — | — | DATA | No | Yes |
