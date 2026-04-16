# Function: `_rwOpenGLSetRenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3406fc` |
| **Signature** | `RwBool _rwOpenGLSetRenderState(RwRenderState state, void * param)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 475 |
| **Body Range** | `0x3406fc` .. `0x340e67` |

## Function Metadata

**Comment:**

barstate.cpp:474
DWARF DIE: 1a793
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3406fc
 * Signature: RwBool _rwOpenGLSetRenderState(RwRenderState state, void * param)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: _rwGLHandleBlend @ 0x3404c0 | (global)
 * CALLEE: emu_ArraysGetShareResource @ 0x3301d0 | (global)
 * CALLEE: RenderingTextureEntry @ 0x327c10 | TextureDatabaseRuntime
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: HandleTextureEnhancements @ 0x326c60 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: AllowDistanceFog @ 0x321900 | (global)
 * CALLEE: emu_DistanceFogSetEnabled @ 0x31a080 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: emu_DistanceFogSetup @ 0x32aa60 | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glColor4f @ 0x3220f0 | (global)
 * CALLEE: _rwOpenGLIm2DSetVertexFuncs @ 0x320630 | (global)
 * TYPE: RwRenderState | RwRenderState
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: bool | bool
 * TYPE: RwTextureAddressMode | RwTextureAddressMode
 */

/* barstate.cpp:474
   DWARF DIE: 1a793
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLSetRenderState(RwRenderState state,void *param)

{
  char **ppcVar1;
  long *plVar2;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar3;
  RwTextureAddressMode RVar4;
  char cVar5;
  GLboolean GVar6;
  bool bVar7;
  RwBool RVar8;
  long *plVar9;
  TextureDatabaseEntry *entry;
  RwRaster *pRVar10;
  char *pcVar11;
  ulong uVar12;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar13;
  RenderQueue *pRVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  pRVar14 = renderQueue;
  RVar8 = 0;
  aVar13 = SUB84(param,0);
  switch(state) {
  case rwRENDERSTATETEXTURERASTER:
    uVar12 = (ulong)RenderState.activeTexUnit;
    pRVar10 = RenderState.texRaster[uVar12];
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRaster * texRaster@[???] */
    if (param == (void *)0x0) {
      if (pRVar10 != (RwRaster *)0x0) {
        emu_glDisable(0xde1);
        emu_glDisable(0xbc0);
        if ((RenderState.lastTextureHadAlpha != 0) &&
           (RenderState.lastTextureHadAlpha = 0, RenderState.alphaBlendingOn == 0)) {
          emu_glDisable(0xbe2);
        }
        RenderState.texRaster[RenderState.activeTexUnit] = (RwRaster *)0x0;
        HandleTextureEnhancements((RwRaster *)0x0);
      }
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: _rwGlRasterExt * rasExt@[???] */
      if (pRVar10 == (RwRaster *)0x0) {
        emu_glEnable(0xde1);
        uVar12 = (ulong)RenderState.activeTexUnit;
        pRVar10 = RenderState.texRaster[uVar12];
      }
      if (pRVar10 != param) {
        lVar15 = (long)RasterExtOffset;
        RenderState.texRaster[uVar12] = param;
        _rwGLHandleBlend(param);
        if (*(long *)((long)param + lVar15) != 0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RQWrapMode mode@[???] */
          if ((*(long *)((long)param + 0x38) != 0) &&
             (GVar6 = emu_ArraysGetShareResource(), GVar6 == '\0')) {
            TextureDatabaseRuntime::RenderingTextureEntry
                      (*(TextureDatabaseRuntime **)((long)param + 0x38),entry);
          }
          RVar4 = RenderState.texAddressModeU[RenderState.activeTexUnit];
          (**(code **)(**(long **)((long)param + lVar15) + 0x30))
                    (*(long **)((long)param + lVar15),0);
          (**(code **)(**(long **)((long)param + lVar15) + 0x18))
                    (*(long **)((long)param + lVar15),RVar4 == rwTEXTUREADDRESSCLAMP,
                     RVar4 == rwTEXTUREADDRESSCLAMP);
        }
        HandleTextureEnhancements(param);
      }
    }
    break;
  case rwRENDERSTATETEXTUREADDRESS:
                    /* Begin: lexical_block_1
                       Unresolved local var: RwTextureAddressMode addressMode@[???] */
    uVar12 = (ulong)RenderState.activeTexUnit;
                    /* WARNING: Store size is inaccurate */
    *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
     ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(RenderState.texAddressModeU + uVar12))->col =
         aVar13;
                    /* WARNING: Store size is inaccurate */
    *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
     ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(RenderState.texAddressModeV + uVar12))->col =
         aVar13;
    break;
  default:
    goto switchD_00340730_caseD_3;
  case rwRENDERSTATETEXTUREPERSPECTIVE:
    return (uint)(param != (void *)0x0);
  case rwRENDERSTATEZTESTENABLE:
    if ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.depthTestOn != aVar13) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar11 = renderQueue->mainWorkPointer;
      RenderState.depthTestOn = (RwBool)aVar13;
      renderQueue->curQueueingCommand = rqDepthFunc;
      pcVar11[0] = '$';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar11 = renderQueue->mainWorkPointer;
      if (param == (void *)0x0) {
        pcVar11[0] = '\a';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
        pRVar14 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
        if (renderQueue->useMutex != false) {
          OS_MutexObtain(renderQueue->commandMutex);
        }
        pcVar11 = pRVar14->mainPointer;
        ppcVar1 = &pRVar14->mainPointer;
        do {
          cVar5 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
          if (bVar7) {
            *ppcVar1 = *ppcVar1 + ((long)pRVar14->mainWorkPointer - (long)pcVar11);
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      else {
                    /* Begin: lexical_block_3
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
        pcVar11[0] = '\x03';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
        pRVar14 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
        if (renderQueue->useMutex != false) {
          OS_MutexObtain(renderQueue->commandMutex);
        }
        pcVar11 = pRVar14->mainPointer;
        ppcVar1 = &pRVar14->mainPointer;
        do {
          cVar5 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
          if (bVar7) {
            *ppcVar1 = *ppcVar1 + ((long)pRVar14->mainWorkPointer - (long)pcVar11);
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
LAB_00340dc4:
      if (pRVar14->useMutex != false) {
        OS_MutexRelease(pRVar14->commandMutex);
      }
      if (pRVar14->multiThread == false) {
        RenderQueue::Process(pRVar14);
      }
      RVar8 = RenderState.alphaBlendingOn;
      if (pRVar14->queueEnd < pRVar14->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar14);
        RVar8 = RenderState.alphaBlendingOn;
      }
LAB_00340e08:
      _rwOpenGLIm2DSetVertexFuncs(RenderState.depthTestOn,RenderState.depthWriteOn,RVar8);
    }
    break;
  case rwRENDERSTATESHADEMODE:
  case rwRENDERSTATEALPHATESTFUNCTION:
  case rwRENDERSTATEALPHATESTFUNCTIONREF:
    break;
  case rwRENDERSTATEZWRITEENABLE:
    if ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.depthWriteOn != aVar13) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar11 = renderQueue->mainWorkPointer;
      RenderState.depthWriteOn = (RwBool)aVar13;
      renderQueue->curQueueingCommand = rqEnableDepthWrite;
      pcVar11[0] = '!';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: lexical_block_8
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
                    /* WARNING: Store size is inaccurate */
      *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
       ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)renderQueue->mainWorkPointer)->col = aVar13;
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar11 = pRVar14->mainPointer;
      ppcVar1 = &pRVar14->mainPointer;
      do {
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar7) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar14->mainWorkPointer - (long)pcVar11);
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      goto LAB_00340dc4;
    }
    break;
  case rwRENDERSTATETEXTUREFILTER:
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: RwTextureFilterMode filter@[???] */
    pRVar10 = RenderState.texRaster[RenderState.activeTexUnit];
    if (pRVar10 != (RwRaster *)0x0) {
                    /* Begin: lexical_block_10_0 - Disjoint
                       Unresolved local var: _rwGlRasterExt * rasExt@[???] */
      plVar2 = (long *)((long)&pRVar10->parent + (long)RasterExtOffset);
      plVar9 = (long *)*plVar2;
      if (((char)plVar9[2] != '\0') &&
         (*(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(plVar2 + 2) != aVar13)) {
                    /* Begin: lexical_block_10_0_1 - Disjoint
                       Unresolved local var: RwRasterFormat format@[???] */
        if ((char)pRVar10->cFormat < '\0') {
LAB_00340e30:
          if (5 < (int)param - 1U) {
            return 0;
          }
        }
        else {
          if (1 < (int)aVar13 - rwTEXTUREADDRESSCLAMP) {
            aVar3 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x2;
            if (1 < (int)aVar13 + ~rwTEXTUREADDRESSBORDER) {
              aVar3 = aVar13;
            }
            param = (void *)(ulong)(uint)aVar3;
            goto LAB_00340e30;
          }
          param = (void *)0x1;
        }
        (**(code **)(*plVar9 + 0x20))
                  (plVar9,_rwOpenGLSetRenderState::filters[(ulong)param & 0xffffffff]);
        *(RwTextureFilterMode *)(plVar2 + 2) = (RwTextureFilterMode)param;
        RenderState.texFilterMode[RenderState.activeTexUnit] = (RwTextureFilterMode)param;
      }
    }
    break;
  case rwRENDERSTATESRCBLEND:
                    /* Begin: lexical_block_11
                       Unresolved local var: RwBlendFunction blendFunc@[???] */
    if (10 < (int)aVar13 - rwTEXTUREADDRESSWRAP) {
      return 0;
    }
    if ((0x19UL >> ((ulong)param & 0x3f) & 1) != 0) {
      return 0;
    }
    if ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.srcBlend != aVar13) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar11 = renderQueue->mainWorkPointer;
      RenderState.srcBlend = (RwBlendFunction)aVar13;
      renderQueue->curQueueingCommand = rqBlendFunc;
      pcVar11[0] = '#';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: lexical_block_11_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      *(RQBlendFactor *)renderQueue->mainWorkPointer = SrcBlendModes[(ulong)param & 0xffffffff];
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: lexical_block_11_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      *(RQBlendFactor *)renderQueue->mainWorkPointer = DstBlendModes[RenderState.destBlend];
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar11 = pRVar14->mainPointer;
      ppcVar1 = &pRVar14->mainPointer;
      do {
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar7) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar14->mainWorkPointer - (long)pcVar11);
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
LAB_00340cb0:
      if (pRVar14->useMutex != false) {
        OS_MutexRelease(pRVar14->commandMutex);
      }
      if (pRVar14->multiThread == false) {
        RenderQueue::Process(pRVar14);
      }
      if (pRVar14->queueEnd < pRVar14->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar14);
      }
    }
    break;
  case rwRENDERSTATEDESTBLEND:
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: RwBlendFunction blendFunc@[???] */
    if (7 < (int)aVar13 - rwTEXTUREADDRESSWRAP) {
      return 0;
    }
    if ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.destBlend != aVar13) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar11 = renderQueue->mainWorkPointer;
      RenderState.destBlend = (RwBlendFunction)aVar13;
      renderQueue->curQueueingCommand = rqBlendFunc;
      pcVar11[0] = '#';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: lexical_block_12_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      *(RQBlendFactor *)renderQueue->mainWorkPointer = SrcBlendModes[RenderState.srcBlend];
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: lexical_block_12_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      *(RQBlendFactor *)renderQueue->mainWorkPointer = DstBlendModes[(ulong)param & 0xffffffff];
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar11 = pRVar14->mainPointer;
      ppcVar1 = &pRVar14->mainPointer;
      do {
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar7) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar14->mainWorkPointer - (long)pcVar11);
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      goto LAB_00340cb0;
    }
    break;
  case rwRENDERSTATEVERTEXALPHAENABLE:
    if (aVar13 == (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0) {
      if (RenderState.alphaBlendingOn != 0) {
        emu_glColor4f(0.0,0.0,0.0,1.0);
        RenderState.alphaBlendingOn = 0;
        if (RenderState.lastTextureHadAlpha == 0) {
          emu_glDisable(0xbe2);
        }
        RVar8 = 0;
        goto LAB_00340e08;
      }
    }
    else if (RenderState.alphaBlendingOn == 0) {
      RenderState.alphaBlendingOn = 1;
      if (RenderState.lastTextureHadAlpha == 0) {
        emu_glEnable(0xbe2);
      }
      RVar8 = 1;
      goto LAB_00340e08;
    }
    break;
  case rwRENDERSTATEFOGENABLE:
    if ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.fogOn != aVar13) {
      RenderState.fogOn = (RwBool)aVar13;
      if ((aVar13 == (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0) ||
         (bVar7 = AllowDistanceFog(), !bVar7)) {
        emu_DistanceFogSetEnabled('\0');
      }
      else {
        emu_DistanceFogSetEnabled('\x01');
        fVar16 = (float)NEON_ucvtf((uint)RenderState.fogColor.super_RwRGBA_Base.field_0 >> 0x10 &
                                   0xff);
        fVar17 = (float)NEON_ucvtf((uint)RenderState.fogColor.super_RwRGBA_Base.field_0 >> 8 & 0xff)
        ;
        fVar18 = (float)NEON_ucvtf((uint)RenderState.fogColor.super_RwRGBA_Base.field_0 & 0xff);
        emu_DistanceFogSetup
                  ((dgGGlobals.curCamera)->fogPlane,(dgGGlobals.curCamera)->farPlane,fVar16 / 255.0,
                   fVar17 / 255.0,fVar18 / 255.0);
      }
    }
    break;
  case rwRENDERSTATEFOGCOLOR:
    RenderState.fogColor.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(RwRGBA_Base)aVar13;
    break;
  case rwRENDERSTATECULLMODE:
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: RwCullMode cParam@[???] */
    if ((anon_union_4_2_77b2c258_for_RwRGBA_Base_0)RenderState.cullMode != aVar13) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar11 = renderQueue->mainWorkPointer;
      RenderState.cullMode = (RwCullMode)aVar13;
      renderQueue->curQueueingCommand = rqSetCull;
      pcVar11[0] = '%';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: lexical_block_13_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      *(RQCullMode *)renderQueue->mainWorkPointer = cModes[(ulong)param & 0xffffffff];
      pRVar14->mainWorkPointer = pRVar14->mainWorkPointer + 4;
      pRVar14 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar11 = pRVar14->mainPointer;
      ppcVar1 = &pRVar14->mainPointer;
      do {
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar7) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar14->mainWorkPointer - (long)pcVar11);
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      goto LAB_00340cb0;
    }
  }
  RVar8 = 1;
switchD_00340730_caseD_3:
  return RVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3406fc` | **COPY** | `(unique, 0x10000672, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x340718` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x340730` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x340730` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x340730` | **COPY** | `(unique, 0x10000712, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 5 | `0x340740` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x340744` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x340744` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x340748` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x340748` | **CBRANCH** | `` | `(ram, 0x340cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x34074c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x34074c` | **CBRANCH** | `` | `(ram, 0x340764, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x340754` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xde1, 4)` | Direct function call |
| 13 | `0x340754` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x340754` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x340754` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x340754` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x340754` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x340754` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x340754` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x340754` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x340754` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x340754` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x340754` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x340754` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x340754` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x340754` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x340754` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x340754` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x340754` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34075c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x340760` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x340760` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x340764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 34 | `0x340764` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x340764` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x340764` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x340764` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x340764` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x340764` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x340764` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x340764` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x340768` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x340778` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x34077c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 56 | `0x34077c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34077c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34077c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34077c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34077c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34077c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x34077c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x34077c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x34077c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x34077c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x34077c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34077c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34077c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34077c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34077c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34077c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34077c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34077c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x340780` | **CALL** | `` | `(ram, 0x3404c0, 8), (register, 0x4008, 8)` | Direct function call |
| 75 | `0x340780` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x340780` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x340780` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x340780` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x340780` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x340780` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x340780` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x340780` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x340780` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x340780` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x340780` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x340780` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x340780` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x340780` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x340780` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x340780` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x340780` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x340784` | **INT_ADD** | `(unique, 0x100008cd, 8)` | `(unique, 0x100008c5, 8), (register, 0x40a8, 8)` | Integer addition |
| 93 | `0x340784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x340784` | **CAST** | `(unique, 0x100008c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x340784` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100008cd, 8)` | Type cast without changing bit representation |
| 96 | `0x340788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x340788` | **CBRANCH** | `` | `(ram, 0x3407e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x34078c` | **INT_ADD** | `(unique, 0x100008dd, 8)` | `(unique, 0x100008d5, 8), (const, 0x38, 8)` | Integer addition |
| 99 | `0x34078c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x34078c` | **CAST** | `(unique, 0x100008d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 101 | `0x34078c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008dd, 8)` | Type cast without changing bit representation |
| 102 | `0x340790` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x340790` | **CBRANCH** | `` | `(ram, 0x3407a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x340794` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3301d0, 8)` | Direct function call |
| 105 | `0x340794` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x340794` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x340794` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x340794` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x340794` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x340794` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x340794` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x340794` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x340794` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x340794` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x340794` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x340794` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x340794` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x340794` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x340794` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x340794` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x340794` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x340794` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x34079c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x34079c` | **CBRANCH** | `` | `(ram, 0x3407a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3407a0` | **INT_ADD** | `(unique, 0x100008ed, 8)` | `(unique, 0x100008e5, 8), (const, 0x38, 8)` | Integer addition |
| 126 | `0x3407a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x3407a0` | **CAST** | `(unique, 0x100008e5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 128 | `0x3407a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008ed, 8)` | Type cast without changing bit representation |
| 129 | `0x3407a4` | **CALL** | `` | `(ram, 0x327c10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 130 | `0x3407a4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3407a4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3407a4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3407a4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3407a4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3407a4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3407a4` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3407a4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3407a4` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3407a4` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3407a4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3407a4` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3407a4` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3407a4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3407a4` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3407a4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3407a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3407a8` | **INT_ADD** | `(unique, 0x100008fd, 8)` | `(unique, 0x100008f5, 8), (register, 0x40a8, 8)` | Integer addition |
| 148 | `0x3407a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 149 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3407a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3407a8` | **CAST** | `(unique, 0x100008f5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 167 | `0x3407a8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100008fd, 8)` | Type cast without changing bit representation |
| 168 | `0x3407b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x3407b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 170 | `0x3407bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 171 | `0x3407bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3407c0` | **INT_ADD** | `(unique, 0x10000905, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 173 | `0x3407c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x3407c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000905, 8)` | Type cast without changing bit representation |
| 175 | `0x3407c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 176 | `0x3407cc` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x3407cc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3407cc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3407cc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3407cc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3407cc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3407cc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3407cc` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3407cc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3407cc` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3407cc` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3407cc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3407cc` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3407cc` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3407cc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3407cc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3407cc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3407cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3407d0` | **INT_ADD** | `(unique, 0x10000915, 8)` | `(unique, 0x1000090d, 8), (register, 0x40a8, 8)` | Integer addition |
| 195 | `0x3407d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 196 | `0x3407d0` | **CAST** | `(unique, 0x1000090d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 197 | `0x3407d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000915, 8)` | Type cast without changing bit representation |
| 198 | `0x3407dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 199 | `0x3407e0` | **INT_ADD** | `(unique, 0x1000091d, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 200 | `0x3407e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x3407e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000091d, 8)` | Type cast without changing bit representation |
| 202 | `0x3407e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x108, 1), (...` | Indirect (virtual/computed) function call |
| 203 | `0x3407e4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3407e4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3407e4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3407e4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3407e4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3407e4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3407e4` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3407e4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3407e4` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3407e4` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3407e4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3407e4` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3407e4` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3407e4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3407e4` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3407e4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3407e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3407e8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3407ec` | **CALL** | `` | `(ram, 0x326c60, 8), (register, 0x4008, 8)` | Direct function call |
| 238 | `0x3407ec` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3407ec` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3407ec` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3407ec` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3407ec` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3407ec` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3407ec` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3407ec` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3407ec` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3407ec` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3407ec` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3407ec` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3407ec` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3407ec` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3407ec` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3407ec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3407ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3407f0` | **BRANCH** | `` | `(ram, 0x340e0c, 1)` | Unconditional jump to target address |
| 256 | `0x3407fc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 257 | `0x340808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8), (register, 0x4098, 4)` | Store value to memory address |
| 258 | `0x340808` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x340808` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x340808` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x340808` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x340808` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x340808` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x340808` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x340808` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x340808` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x340808` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x340808` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x340808` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x340808` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x340808` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x340808` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x340808` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x340808` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x340808` | **PTRADD** | `(unique, 0x10000895, 8)` | `(ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x340808` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000895, 8)` | Type cast without changing bit representation |
| 277 | `0x340808` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x340808` | **CAST** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8)` | Type cast without changing bit representation |
| 279 | `0x340810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bd, 8), (register, 0x4098, 4)` | Store value to memory address |
| 280 | `0x340810` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x340810` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x340810` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x340810` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x340810` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x340810` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x340810` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x340810` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x340810` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x340810` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x340810` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x340810` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x340810` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x340810` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x340810` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x340810` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x340810` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x340810` | **PTRADD** | `(unique, 0x100008ad, 8)` | `(ram, 0x990140, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x340810` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100008ad, 8)` | Type cast without changing bit representation |
| 299 | `0x340810` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0xe300, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x340810` | **CAST** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8)` | Type cast without changing bit representation |
| 301 | `0x340814` | **BRANCH** | `` | `(ram, 0x340e0c, 1)` | Unconditional jump to target address |
| 302 | `0x340818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 303 | `0x34081c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x340830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000086b, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 305 | `0x340830` | **CAST** | `(unique, 0x1000086b, 4)` | `(ram, 0x99014c, 4)` | Type cast without changing bit representation |
| 306 | `0x340834` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x34084c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x34084c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x340850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x24, 4)` | Store value to memory address |
| 310 | `0x340850` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x340850` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x340850` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x340850` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x340850` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x340850` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x340850` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(unique, 0x100006fa, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x340850` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x340850` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x340850` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x340850` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x340850` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x340850` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x340850` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x340850` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x340850` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x340850` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x340850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x340850` | **COPY** | `(unique, 0x100006fa, 4)` | `(unique, 0x1000086f, 4)` | Direct copy/assignment of a value |
| 329 | `0x340850` | **CAST** | `(unique, 0x1000086f, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 330 | `0x340854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (const, 0x24, 1)` | Store value to memory address |
| 331 | `0x340854` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x340854` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x340854` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x340854` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x340854` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x340854` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x340854` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x340854` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x340854` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x340854` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x340854` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x340854` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x340854` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x340854` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x340854` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x340854` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x340854` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x340854` | **PTRADD** | `(unique, 0x1000058a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x340854` | **PTRADD** | `(unique, 0x10000592, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x340854` | **PTRADD** | `(unique, 0x1000059a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x340854` | **PTRADD** | `(unique, 0x100005a2, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x340854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 1)` | Store value to memory address |
| 353 | `0x340854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 1)` | Store value to memory address |
| 354 | `0x340854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 355 | `0x340858` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x340858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x34085c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x340860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 359 | `0x340860` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x340860` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x340860` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x340860` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x340860` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x340860` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x340860` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x340860` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x340860` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x340860` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x340860` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x340860` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x340860` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x340860` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x340860` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x340860` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x340860` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x340860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x340860` | **COPY** | `(unique, 0x1000067a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 378 | `0x340868` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x340868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x34086c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 381 | `0x34086c` | **CBRANCH** | `` | `(ram, 0x340d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 382 | `0x340874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8), (const, 0x3, 1)` | Store value to memory address |
| 383 | `0x340874` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x340874` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x340874` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x340874` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x340874` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x340874` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x340874` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x340874` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x340874` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x340874` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x340874` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x340874` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x340874` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x340874` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x340874` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x340874` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x340874` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x340874` | **PTRADD** | `(unique, 0x100005aa, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x340874` | **PTRADD** | `(unique, 0x100005b2, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x340874` | **PTRADD** | `(unique, 0x100005ba, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x340874` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x340874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 405 | `0x340874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 406 | `0x340874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 407 | `0x340878` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x340878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x34087c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x340880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 411 | `0x340880` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x340880` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x340880` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x340880` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x340880` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x340880` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x340880` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x340880` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x340880` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x340880` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x340880` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x340880` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x340880` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x340880` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x340880` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x340880` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x340880` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x340880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x340880` | **COPY** | `(unique, 0x10000682, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 430 | `0x340888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 431 | `0x340888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x34088c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 433 | `0x34088c` | **CBRANCH** | `` | `(ram, 0x340898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 434 | `0x340890` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x340890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x340894` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 437 | `0x340894` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x340894` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x340894` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x340894` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x340894` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x340894` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x340894` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x340894` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x340894` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x340894` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x340894` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x340894` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x340894` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x340894` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x340894` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x340894` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x340894` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x340898` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x340898` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x340898` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x340898` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x340898` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x340898` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x340898` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x340898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000682, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x34089c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x34089c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000682, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x3408a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000682, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x3408a4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000884, 8), (unique, 0x1000088c, 8)` | Integer subtraction |
| 477 | `0x3408a4` | **CAST** | `(unique, 0x10000884, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 478 | `0x3408a4` | **CAST** | `(unique, 0x1000088c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 479 | `0x3408a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 480 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3408a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3408ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x3408b0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 499 | `0x3408b0` | **CALLOTHER** | `(unique, 0x10000894, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 500 | `0x3408b0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x3408b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 502 | `0x3408b0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 503 | `0x3408b0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3408b0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3408b0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3408b0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3408b0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3408b0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3408b0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3408b0` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3408b0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3408b0` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3408b0` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3408b0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3408b0` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3408b0` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3408b0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3408b0` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x3408b0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x3408b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3408b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x3408b0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000894, 1)` | Type cast without changing bit representation |
| 539 | `0x3408b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 540 | `0x3408b4` | **CBRANCH** | `` | `(ram, 0x3408a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 541 | `0x3408c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000083a, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 542 | `0x3408c8` | **CAST** | `(unique, 0x1000083a, 4)` | `(ram, 0x990150, 4)` | Type cast without changing bit representation |
| 543 | `0x3408cc` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 544 | `0x3408e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x3408e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3408e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 547 | `0x3408e8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3408e8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3408e8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3408e8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3408e8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3408e8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3408e8` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3408e8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(unique, 0x100006fe, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3408e8` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3408e8` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3408e8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3408e8` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3408e8` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3408e8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3408e8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3408e8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3408e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3408e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x3408e8` | **COPY** | `(unique, 0x100006fe, 4)` | `(unique, 0x1000083e, 4)` | Direct copy/assignment of a value |
| 566 | `0x3408e8` | **CAST** | `(unique, 0x1000083e, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 567 | `0x3408ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x21, 1)` | Store value to memory address |
| 568 | `0x3408ec` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3408ec` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3408ec` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3408ec` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3408ec` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3408ec` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3408ec` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3408ec` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3408ec` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3408ec` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3408ec` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3408ec` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3408ec` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3408ec` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3408ec` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3408ec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3408ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3408ec` | **PTRADD** | `(unique, 0x100005ca, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x3408ec` | **PTRADD** | `(unique, 0x100005d2, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x3408ec` | **PTRADD** | `(unique, 0x100005da, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x3408ec` | **PTRADD** | `(unique, 0x100005e2, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x3408ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 590 | `0x3408ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0x0, 1)` | Store value to memory address |
| 591 | `0x3408ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 592 | `0x3408f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 593 | `0x3408f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x3408f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x3408f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 596 | `0x3408f8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3408f8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3408f8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3408f8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3408f8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3408f8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x3408f8` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x3408f8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x3408f8` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x3408f8` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3408f8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x3408f8` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3408f8` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3408f8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3408f8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x3408f8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3408f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3408f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3408f8` | **COPY** | `(unique, 0x1000068a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 615 | `0x340900` | **LOAD** | `(unique, 0x10000842, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x340900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x340900` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000842, 8)` | Type cast without changing bit representation |
| 618 | `0x340904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000852, 8), (register, 0x4098, 4)` | Store value to memory address |
| 619 | `0x340904` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x340904` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x340904` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x340904` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x340904` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x340904` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x340904` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x340904` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x340904` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x340904` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x340904` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x340904` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x340904` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x340904` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x340904` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x340904` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x340904` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x340904` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 637 | `0x340904` | **CAST** | `(unique, 0x10000852, 8)` | `(unique, 0x1000084a, 8)` | Type cast without changing bit representation |
| 638 | `0x340908` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 639 | `0x340908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x34090c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x340910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 642 | `0x340910` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x340910` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x340910` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x340910` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x340910` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x340910` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x340910` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x340910` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x340910` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x340910` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x340910` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x340910` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x340910` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x340910` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x340910` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x340910` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x340910` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x340910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x340910` | **COPY** | `(unique, 0x10000692, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 661 | `0x340918` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 662 | `0x340918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x34091c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 664 | `0x34091c` | **CBRANCH** | `` | `(ram, 0x340928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 665 | `0x340920` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x340920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x340924` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 668 | `0x340924` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x340924` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x340924` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x340924` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x340924` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x340924` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x340924` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x340924` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x340924` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x340924` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x340924` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x340924` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x340924` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x340924` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x340924` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x340924` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x340924` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x340928` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 686 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x340928` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x340928` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x340928` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x340928` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x340928` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x340928` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x340928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000692, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x34092c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 705 | `0x34092c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000692, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x340930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000692, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x340934` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000085a, 8), (unique, 0x10000862, 8)` | Integer subtraction |
| 708 | `0x340934` | **CAST** | `(unique, 0x1000085a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 709 | `0x340934` | **CAST** | `(unique, 0x10000862, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 710 | `0x340938` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 711 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x340938` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x340938` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x340938` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x340938` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x340938` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x340938` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x34093c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x340940` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 730 | `0x340940` | **CALLOTHER** | `(unique, 0x1000086a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 731 | `0x340940` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 732 | `0x340940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 733 | `0x340940` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 734 | `0x340940` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x340940` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x340940` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x340940` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x340940` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x340940` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x340940` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x340940` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x340940` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x340940` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x340940` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x340940` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x340940` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x340940` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x340940` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x340940` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x340940` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x340940` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x340940` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x340940` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x340940` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x340940` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x340940` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x340940` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x340940` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000086a, 1)` | Type cast without changing bit representation |
| 770 | `0x340944` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 771 | `0x340944` | **CBRANCH** | `` | `(ram, 0x340938, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 772 | `0x340958` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 773 | `0x34095c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 774 | `0x34095c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x340960` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 776 | `0x340960` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 777 | `0x34096c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 778 | `0x340970` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x340970` | **INT_ADD** | `(unique, 0x100007f5, 8)` | `(unique, 0x100007ed, 8), (register, 0x4048, 8)` | Integer addition |
| 780 | `0x340970` | **CAST** | `(unique, 0x100007ed, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 781 | `0x340970` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007f5, 8)` | Type cast without changing bit representation |
| 782 | `0x340974` | **LOAD** | `(unique, 0x100007fd, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 783 | `0x340974` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007fd, 8)` | Type cast without changing bit representation |
| 784 | `0x340978` | **LOAD** | `(unique, 0x100005ea, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 785 | `0x340978` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x340978` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 787 | `0x34097c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 788 | `0x34097c` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 789 | `0x340980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 790 | `0x340980` | **PTRADD** | `(unique, 0x10000805, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x340980` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000805, 8)` | Type cast without changing bit representation |
| 792 | `0x340984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 793 | `0x340988` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 794 | `0x34098c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 795 | `0x34098c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x340990` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000080d, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 797 | `0x340990` | **CBRANCH** | `` | `(ram, 0x340e30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 798 | `0x340990` | **CAST** | `(unique, 0x1000080d, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 799 | `0x340994` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000080e, 4), (const, 0x3, 4)` | Integer subtraction |
| 800 | `0x340994` | **CAST** | `(unique, 0x1000080e, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 801 | `0x340998` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 802 | `0x34099c` | **CBRANCH** | `` | `(ram, 0x340e20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 803 | `0x3409a0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 804 | `0x3409a4` | **BRANCH** | `` | `(ram, 0x340e3c, 1)` | Unconditional jump to target address |
| 805 | `0x3409a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100007b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 806 | `0x3409a8` | **CAST** | `(unique, 0x100007b0, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 807 | `0x3409b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 808 | `0x3409b0` | **CBRANCH** | `` | `(ram, 0x340a94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 809 | `0x3409b4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100007b4, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 810 | `0x3409b4` | **CAST** | `(unique, 0x100007b4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 811 | `0x3409bc` | **INT_AND** | `(unique, 0x50700, 8)` | `(unique, 0x100007bc, 8), (const, 0x3f, 8)` | Bitwise AND |
| 812 | `0x3409bc` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(const, 0x19, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 813 | `0x3409bc` | **CAST** | `(unique, 0x100007bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 814 | `0x3409c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 815 | `0x3409c0` | **CBRANCH** | `` | `(ram, 0x340a94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 816 | `0x3409c0` | **INT_AND** | `(unique, 0x10000179, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 817 | `0x3409d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100007c4, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 818 | `0x3409d0` | **CAST** | `(unique, 0x100007c4, 4)` | `(ram, 0x990154, 4)` | Type cast without changing bit representation |
| 819 | `0x3409d4` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 820 | `0x3409ec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 821 | `0x3409ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x3409f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4)` | Store value to memory address |
| 823 | `0x3409f0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3409f0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3409f0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x3409f0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x3409f0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x3409f0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x3409f0` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x3409f0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3409f0` | **INDIRECT** | `(ram, 0x990154, 4)` | `(unique, 0x10000702, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3409f0` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3409f0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x3409f0` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3409f0` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x3409f0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3409f0` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3409f0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3409f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x3409f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x3409f0` | **COPY** | `(unique, 0x10000702, 4)` | `(unique, 0x100007c8, 4)` | Direct copy/assignment of a value |
| 842 | `0x3409f0` | **CAST** | `(unique, 0x100007c8, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 843 | `0x3409f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f2, 8), (const, 0x23, 1)` | Store value to memory address |
| 844 | `0x3409f4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3409f4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3409f4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3409f4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3409f4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3409f4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x3409f4` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3409f4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3409f4` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3409f4` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3409f4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3409f4` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x3409f4` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3409f4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x3409f4` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3409f4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3409f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3409f4` | **PTRADD** | `(unique, 0x100005f2, 8)` | `(register, 0x4060, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x3409f4` | **PTRADD** | `(unique, 0x100005fa, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x3409f4` | **PTRADD** | `(unique, 0x10000602, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x3409f4` | **PTRADD** | `(unique, 0x1000060a, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 865 | `0x3409f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 866 | `0x3409f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000602, 8), (const, 0x0, 1)` | Store value to memory address |
| 867 | `0x3409f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060a, 8), (const, 0x0, 1)` | Store value to memory address |
| 868 | `0x3409f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x3409f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x3409fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x340a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 872 | `0x340a00` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x340a00` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x340a00` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x340a00` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x340a00` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x340a00` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x340a00` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x340a00` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x340a00` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x340a00` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x340a00` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x340a00` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x340a00` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x340a00` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x340a00` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x340a00` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x340a00` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x340a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x340a00` | **COPY** | `(unique, 0x1000069a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 891 | `0x340a10` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 892 | `0x340a10` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0x80bf24, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x340a10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x340a14` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 895 | `0x340a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x340a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 897 | `0x340a18` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x340a18` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x340a18` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x340a18` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x340a18` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x340a18` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x340a18` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x340a18` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x340a18` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x340a18` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x340a18` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x340a18` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x340a18` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x340a18` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x340a18` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x340a18` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x340a18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x340a18` | **CAST** | `(unique, 0x100007cc, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 915 | `0x340a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 916 | `0x340a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000069a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x340a20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x340a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 919 | `0x340a24` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x340a24` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x340a24` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x340a24` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x340a24` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x340a24` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x340a24` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x340a24` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x340a24` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x340a24` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x340a24` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x340a24` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x340a24` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x340a24` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x340a24` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x340a24` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x340a24` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x340a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000069a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x340a24` | **COPY** | `(unique, 0x100006a2, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 938 | `0x340a28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x990158, 4)` | Zero-extend integer to a larger bit-width |
| 939 | `0x340a38` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 940 | `0x340a38` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0x80bf54, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x340a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000021a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x340a3c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 943 | `0x340a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x340a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d4, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 945 | `0x340a40` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x340a40` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x340a40` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x340a40` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x340a40` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x340a40` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x340a40` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x340a40` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x340a40` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x340a40` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x340a40` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x340a40` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x340a40` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x340a40` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x340a40` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x340a40` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x340a40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x340a40` | **CAST** | `(unique, 0x100007d4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 963 | `0x340a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 964 | `0x340a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a2, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x340a48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x340a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 967 | `0x340a4c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x340a4c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x340a4c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x340a4c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x340a4c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x340a4c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x340a4c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x340a4c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x340a4c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x340a4c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x340a4c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x340a4c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x340a4c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x340a4c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x340a4c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x340a4c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x340a4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x340a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a2, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x340a4c` | **COPY** | `(unique, 0x100006aa, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 986 | `0x340a54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 987 | `0x340a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x340a58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 989 | `0x340a58` | **CBRANCH** | `` | `(ram, 0x340a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 990 | `0x340a5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x340a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x340a60` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 993 | `0x340a60` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x340a60` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x340a60` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x340a60` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x340a60` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x340a60` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x340a60` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x340a60` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x340a60` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x340a60` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x340a60` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x340a60` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x340a60` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x340a60` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x340a60` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x340a60` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x340a60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x340a64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1011 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x340a64` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x340a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006aa, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x340a68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1030 | `0x340a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006aa, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x340a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006aa, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x340a70` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100007dc, 8), (unique, 0x100007e4, 8)` | Integer subtraction |
| 1033 | `0x340a70` | **CAST** | `(unique, 0x100007dc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1034 | `0x340a70` | **CAST** | `(unique, 0x100007e4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1035 | `0x340a74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1036 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x340a74` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x340a78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x340a7c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1055 | `0x340a7c` | **CALLOTHER** | `(unique, 0x100007ec, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1056 | `0x340a7c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x340a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1058 | `0x340a7c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1059 | `0x340a7c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x340a7c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x340a7c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x340a7c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x340a7c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x340a7c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x340a7c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x340a7c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x340a7c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x340a7c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x340a7c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x340a7c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x340a7c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x340a7c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x340a7c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x340a7c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x340a7c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x340a7c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x340a7c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x340a7c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100007ec, 1)` | Type cast without changing bit representation |
| 1095 | `0x340a80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1096 | `0x340a80` | **CBRANCH** | `` | `(ram, 0x340a74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1097 | `0x340a88` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000077b, 4), (const, 0x1, 4)` | Integer subtraction |
| 1098 | `0x340a88` | **CAST** | `(unique, 0x1000077b, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1099 | `0x340a90` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1100 | `0x340a90` | **CBRANCH** | `` | `(ram, 0x340bf0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x340aa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1102 | `0x340aa8` | **CBRANCH** | `` | `(ram, 0x340d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x340aac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99015c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1104 | `0x340aac` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1105 | `0x340ab8` | **COPY** | `(ram, 0x99015c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1106 | `0x340abc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x990148, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1107 | `0x340abc` | **CBRANCH** | `` | `(ram, 0x340ac8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x340ac4` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xbe2, 4)` | Direct function call |
| 1109 | `0x340ac4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x340ac4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x340ac4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x340ac4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x340ac4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x340ac4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x340ac4` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x340ac4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x340ac4` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x340ac4` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x340ac4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x340ac4` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x340ac4` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x340ac4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x340ac4` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x340ac4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x340ac4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x340ac8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x340acc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1144 | `0x340ad0` | **BRANCH** | `` | `(ram, 0x340e08, 1)` | Unconditional jump to target address |
| 1145 | `0x340ad0` | **COPY** | `(unique, 0x100006ea, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 1146 | `0x340ae0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000075b, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 1147 | `0x340ae0` | **CAST** | `(unique, 0x1000075b, 4)` | `(ram, 0x990160, 4)` | Type cast without changing bit representation |
| 1148 | `0x340ae4` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x340aec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1150 | `0x340aec` | **CBRANCH** | `` | `(ram, 0x340d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x340aec` | **COPY** | `(unique, 0x1000070e, 4)` | `(unique, 0x1000075f, 4)` | Direct copy/assignment of a value |
| 1152 | `0x340aec` | **CAST** | `(unique, 0x1000075f, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1153 | `0x340af0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321900, 8)` | Direct function call |
| 1154 | `0x340af0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x340af0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x340af0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x340af0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x340af0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x340af0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x340af0` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x340af0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x340af0` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x340af0` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x340af0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x340af0` | **INDIRECT** | `(ram, 0x990160, 4)` | `(unique, 0x1000070e, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x340af0` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x340af0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x340af0` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x340af0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x340af0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x340af4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1172 | `0x340af4` | **CBRANCH** | `` | `(ram, 0x340d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x340afc` | **CALL** | `` | `(ram, 0x31a080, 8), (const, 0x1, 1)` | Direct function call |
| 1174 | `0x340afc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x340afc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x340afc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x340afc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x340afc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x340afc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x340afc` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x340afc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x340afc` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x340afc` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x340afc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x340afc` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x340afc` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x340afc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x340afc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x340afc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x340afc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x340b08` | **INT_AND** | `(register, 0x5000, 4)` | `(unique, 0x10000202, 4), (const, 0xff, 4)` | Bitwise AND |
| 1192 | `0x340b08` | **INT_RIGHT** | `(unique, 0x10000202, 4)` | `(unique, 0x10000763, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1193 | `0x340b08` | **CAST** | `(unique, 0x10000763, 4)` | `(ram, 0x990164, 4)` | Type cast without changing bit representation |
| 1194 | `0x340b10` | **INT_AND** | `(register, 0x5060, 4)` | `(unique, 0x10000206, 4), (const, 0xff, 4)` | Bitwise AND |
| 1195 | `0x340b10` | **INT_RIGHT** | `(unique, 0x10000206, 4)` | `(unique, 0x10000767, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 1196 | `0x340b10` | **CAST** | `(unique, 0x10000767, 4)` | `(ram, 0x990164, 4)` | Type cast without changing bit representation |
| 1197 | `0x340b18` | **INT_AND** | `(register, 0x5080, 4)` | `(unique, 0x1000076b, 4), (const, 0xff, 4)` | Bitwise AND |
| 1198 | `0x340b18` | **CAST** | `(unique, 0x1000076b, 4)` | `(ram, 0x990164, 4)` | Type cast without changing bit representation |
| 1199 | `0x340b20` | **CALLOTHER** | `(unique, 0x1000076f, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1200 | `0x340b20` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| 1201 | `0x340b24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1202 | `0x340b24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1203 | `0x340b24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9900f8, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x340b24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0x9900f8, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x340b28` | **CALLOTHER** | `(unique, 0x10000773, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1206 | `0x340b28` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| 1207 | `0x340b2c` | **CALLOTHER** | `(unique, 0x10000777, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1208 | `0x340b2c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| 1209 | `0x340b30` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1210 | `0x340b34` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1211 | `0x340b38` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1212 | `0x340b3c` | **CALL** | `` | `(ram, 0x32aa60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1213 | `0x340b3c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x340b3c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x340b3c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x340b3c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x340b3c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x340b3c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x340b3c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x340b3c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x340b3c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x340b3c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x340b3c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x340b3c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x340b3c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x340b3c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x340b3c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x340b3c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x340b3c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x340b40` | **BRANCH** | `` | `(ram, 0x340e0c, 1)` | Unconditional jump to target address |
| 1231 | `0x340b50` | **BRANCH** | `` | `(ram, 0x340e0c, 1)` | Unconditional jump to target address |
| 1232 | `0x340b50` | **COPY** | `(unique, 0x10000757, 4)` | `(unique, 0x10000753, 4)` | Direct copy/assignment of a value |
| 1233 | `0x340b50` | **CAST** | `(unique, 0x10000753, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1234 | `0x340b50` | **CAST** | `(unique, 0x10000722, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| 1235 | `0x340b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000072a, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 1236 | `0x340b60` | **CAST** | `(unique, 0x1000072a, 4)` | `(ram, 0x99019c, 4)` | Type cast without changing bit representation |
| 1237 | `0x340b64` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x340b64` | **COPY** | `(unique, 0x10000716, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 1239 | `0x340b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1240 | `0x340b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x340b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4)` | Store value to memory address |
| 1242 | `0x340b80` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x340b80` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x340b80` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x340b80` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x340b80` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x340b80` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x340b80` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x340b80` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x340b80` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x340b80` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x340b80` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x340b80` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x340b80` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x340b80` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(unique, 0x10000726, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x340b80` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x340b80` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x340b80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x340b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x340b80` | **COPY** | `(unique, 0x10000726, 4)` | `(unique, 0x1000072e, 4)` | Direct copy/assignment of a value |
| 1261 | `0x340b80` | **CAST** | `(unique, 0x1000072e, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1262 | `0x340b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0x25, 1)` | Store value to memory address |
| 1263 | `0x340b84` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x340b84` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x340b84` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x340b84` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x340b84` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x340b84` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x340b84` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x340b84` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x340b84` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x340b84` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x340b84` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x340b84` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x340b84` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x340b84` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x340b84` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x340b84` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x340b84` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x340b84` | **PTRADD** | `(unique, 0x10000612, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x340b84` | **PTRADD** | `(unique, 0x1000061a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1282 | `0x340b84` | **PTRADD** | `(unique, 0x10000622, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x340b84` | **PTRADD** | `(unique, 0x1000062a, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x340b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1285 | `0x340b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000622, 8), (const, 0x0, 1)` | Store value to memory address |
| 1286 | `0x340b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1287 | `0x340b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1288 | `0x340b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x340b8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x340b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1291 | `0x340b90` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x340b90` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x340b90` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x340b90` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x340b90` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x340b90` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x340b90` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x340b90` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x340b90` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x340b90` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x340b90` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x340b90` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x340b90` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x340b90` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x340b90` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x340b90` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x340b90` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x340b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x340b90` | **COPY** | `(unique, 0x100006b2, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1310 | `0x340ba0` | **INT_AND** | `(unique, 0xab00, 8)` | `(unique, 0x10000732, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1311 | `0x340ba0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1312 | `0x340ba0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0x80bfc0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x340ba0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000232, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1314 | `0x340ba0` | **CAST** | `(unique, 0x10000732, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1315 | `0x340ba4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1316 | `0x340ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x340ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1318 | `0x340ba8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x340ba8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x340ba8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x340ba8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x340ba8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x340ba8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x340ba8` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x340ba8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x340ba8` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x340ba8` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x340ba8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x340ba8` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x340ba8` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x340ba8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x340ba8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x340ba8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x340ba8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x340ba8` | **CAST** | `(unique, 0x1000073a, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1336 | `0x340bac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1337 | `0x340bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b2, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x340bb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1339 | `0x340bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1340 | `0x340bb4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x340bb4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x340bb4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x340bb4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x340bb4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x340bb4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x340bb4` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x340bb4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x340bb4` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x340bb4` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x340bb4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x340bb4` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x340bb4` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x340bb4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x340bb4` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x340bb4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x340bb4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x340bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b2, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x340bb4` | **COPY** | `(unique, 0x100006ba, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1359 | `0x340bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1360 | `0x340bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x340bc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1362 | `0x340bc0` | **CBRANCH** | `` | `(ram, 0x340bcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x340bc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1364 | `0x340bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x340bc8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1366 | `0x340bc8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x340bc8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x340bc8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x340bc8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x340bc8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x340bc8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x340bc8` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x340bc8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x340bc8` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x340bc8` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x340bc8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x340bc8` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x340bc8` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x340bc8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x340bc8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x340bc8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x340bc8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x340bcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1384 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x340bcc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x340bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ba, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x340bd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1403 | `0x340bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ba, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x340bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ba, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x340bd8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000742, 8), (unique, 0x1000074a, 8)` | Integer subtraction |
| 1406 | `0x340bd8` | **CAST** | `(unique, 0x10000742, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1407 | `0x340bd8` | **CAST** | `(unique, 0x1000074a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1408 | `0x340bdc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1409 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x340bdc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x340be0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1427 | `0x340be4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1428 | `0x340be4` | **CALLOTHER** | `(unique, 0x10000752, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1429 | `0x340be4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x340be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1431 | `0x340be4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1432 | `0x340be4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x340be4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x340be4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x340be4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x340be4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x340be4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x340be4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x340be4` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x340be4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x340be4` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x340be4` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x340be4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x340be4` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x340be4` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x340be4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x340be4` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x340be4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x340be4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x340be4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x340be4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000752, 1)` | Type cast without changing bit representation |
| 1468 | `0x340be8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1469 | `0x340be8` | **CBRANCH** | `` | `(ram, 0x340bdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x340bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000077f, 4), (register, 0x4098, 4)` | Integer inequality comparison (!=) |
| 1471 | `0x340bfc` | **CAST** | `(unique, 0x1000077f, 4)` | `(ram, 0x990158, 4)` | Type cast without changing bit representation |
| 1472 | `0x340c00` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1473 | `0x340c18` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1474 | `0x340c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x340c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4)` | Store value to memory address |
| 1476 | `0x340c1c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x340c1c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x340c1c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x340c1c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x340c1c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x340c1c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x340c1c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x340c1c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x340c1c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x340c1c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(unique, 0x10000706, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x340c1c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x340c1c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x340c1c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x340c1c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x340c1c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x340c1c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x340c1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x340c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x340c1c` | **COPY** | `(unique, 0x10000706, 4)` | `(unique, 0x10000783, 4)` | Direct copy/assignment of a value |
| 1495 | `0x340c1c` | **CAST** | `(unique, 0x10000783, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1496 | `0x340c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x23, 1)` | Store value to memory address |
| 1497 | `0x340c20` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x340c20` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x340c20` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x340c20` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x340c20` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x340c20` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x340c20` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x340c20` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x340c20` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x340c20` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x340c20` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x340c20` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x340c20` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x340c20` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x340c20` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x340c20` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x340c20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x340c20` | **PTRADD** | `(unique, 0x10000632, 8)` | `(register, 0x4058, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1515 | `0x340c20` | **PTRADD** | `(unique, 0x1000063a, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1516 | `0x340c20` | **PTRADD** | `(unique, 0x10000642, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1517 | `0x340c20` | **PTRADD** | `(unique, 0x1000064a, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1518 | `0x340c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1519 | `0x340c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 1)` | Store value to memory address |
| 1520 | `0x340c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1521 | `0x340c24` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1522 | `0x340c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x340c28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1524 | `0x340c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1525 | `0x340c2c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x340c2c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x340c2c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x340c2c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x340c2c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x340c2c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x340c2c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x340c2c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x340c2c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x340c2c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x340c2c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x340c2c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x340c2c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x340c2c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x340c2c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x340c2c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x340c2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x340c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000672, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x340c2c` | **COPY** | `(unique, 0x100006c2, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1544 | `0x340c30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x990154, 4)` | Zero-extend integer to a larger bit-width |
| 1545 | `0x340c40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1546 | `0x340c40` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0x80bf24, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x340c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1548 | `0x340c44` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1549 | `0x340c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x340c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000787, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1551 | `0x340c48` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x340c48` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x340c48` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x340c48` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x340c48` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x340c48` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x340c48` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x340c48` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x340c48` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x340c48` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x340c48` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x340c48` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x340c48` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x340c48` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x340c48` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x340c48` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x340c48` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x340c48` | **CAST** | `(unique, 0x10000787, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1569 | `0x340c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1570 | `0x340c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c2, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x340c50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1572 | `0x340c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1573 | `0x340c54` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x340c54` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x340c54` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x340c54` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x340c54` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x340c54` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x340c54` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x340c54` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x340c54` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x340c54` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x340c54` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x340c54` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x340c54` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x340c54` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x340c54` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x340c54` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x340c54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x340c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c2, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x340c54` | **COPY** | `(unique, 0x100006ca, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1592 | `0x340c64` | **INT_AND** | `(unique, 0xab00, 8)` | `(unique, 0x1000078f, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1593 | `0x340c64` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1594 | `0x340c64` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0x80bf54, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x340c64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000222, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1596 | `0x340c64` | **CAST** | `(unique, 0x1000078f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1597 | `0x340c68` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1598 | `0x340c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x340c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000797, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1600 | `0x340c6c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x340c6c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x340c6c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x340c6c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x340c6c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x340c6c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x340c6c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x340c6c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x340c6c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x340c6c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x340c6c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x340c6c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x340c6c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x340c6c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x340c6c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x340c6c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x340c6c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x340c6c` | **CAST** | `(unique, 0x10000797, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1618 | `0x340c70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1619 | `0x340c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ca, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x340c74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1621 | `0x340c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1622 | `0x340c78` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x340c78` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x340c78` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x340c78` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x340c78` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x340c78` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x340c78` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x340c78` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x340c78` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x340c78` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x340c78` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x340c78` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x340c78` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x340c78` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x340c78` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x340c78` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x340c78` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x340c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ca, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x340c78` | **COPY** | `(unique, 0x100006d2, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1641 | `0x340c80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1642 | `0x340c80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x340c84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1644 | `0x340c84` | **CBRANCH** | `` | `(ram, 0x340c90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1645 | `0x340c88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1646 | `0x340c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x340c8c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1648 | `0x340c8c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x340c8c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x340c8c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x340c8c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x340c8c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x340c8c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x340c8c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x340c8c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x340c8c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x340c8c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x340c8c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x340c8c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x340c8c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x340c8c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x340c8c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x340c8c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x340c8c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x340c90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1666 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x340c90` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x340c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d2, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x340c94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1685 | `0x340c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d2, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x340c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006d2, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x340c9c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000079f, 8), (unique, 0x100007a7, 8)` | Integer subtraction |
| 1688 | `0x340c9c` | **CAST** | `(unique, 0x1000079f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1689 | `0x340c9c` | **CAST** | `(unique, 0x100007a7, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1690 | `0x340ca0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1691 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x340ca0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x340ca4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1709 | `0x340ca8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1710 | `0x340ca8` | **CALLOTHER** | `(unique, 0x100007af, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1711 | `0x340ca8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1712 | `0x340ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1713 | `0x340ca8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1714 | `0x340ca8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x340ca8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x340ca8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x340ca8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x340ca8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x340ca8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x340ca8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x340ca8` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x340ca8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x340ca8` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x340ca8` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x340ca8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x340ca8` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x340ca8` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x340ca8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x340ca8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x340ca8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x340ca8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x340ca8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x340ca8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100007af, 1)` | Type cast without changing bit representation |
| 1750 | `0x340cac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1751 | `0x340cac` | **CBRANCH** | `` | `(ram, 0x340ca0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1752 | `0x340cb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1753 | `0x340cb0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100006d2, 8), (unique, 0x100006ba, 8), (unique, 0x100006aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x340cb0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x340cb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x340cb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1773 | `0x340cb4` | **CBRANCH** | `` | `(ram, 0x340cc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1774 | `0x340cb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1775 | `0x340cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x340cbc` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1777 | `0x340cbc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x340cbc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x340cbc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x340cbc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x340cbc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x340cbc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x340cbc` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x340cbc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x340cbc` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x340cbc` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x340cbc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x340cbc` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x340cbc` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x340cbc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x340cbc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x340cbc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x340cbc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x340cc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1795 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x340cc0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x340cc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x340cc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1814 | `0x340cc4` | **CBRANCH** | `` | `(ram, 0x340cd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1815 | `0x340ccc` | **CALL** | `` | `(ram, 0x32a5a0, 8), (register, 0x4098, 8)` | Direct function call |
| 1816 | `0x340ccc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x340ccc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x340ccc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x340ccc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x340ccc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x340ccc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x340ccc` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x340ccc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x340ccc` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x340ccc` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x340ccc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x340ccc` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x340ccc` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x340ccc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x340ccc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x340ccc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x340ccc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x340cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1834 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x340cd0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x340cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x340cd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1853 | `0x340cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x340cd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1855 | `0x340ce0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1856 | `0x340ce0` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1857 | `0x340ce0` | **COPY** | `(unique, 0x1000071a, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 1858 | `0x340ce8` | **CALL** | `` | `(ram, 0x331790, 8), (register, 0x4098, 8)` | Direct function call |
| 1859 | `0x340ce8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x340ce8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x340ce8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x340ce8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x340ce8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x340ce8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x340ce8` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x340ce8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x340ce8` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x340ce8` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x340ce8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x340ce8` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x340ce8` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x340ce8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x340ce8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x340ce8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x340ce8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x340cec` | **BRANCH** | `` | `(ram, 0x340e0c, 1)` | Unconditional jump to target address |
| 1877 | `0x340cec` | **COPY** | `(unique, 0x1000071e, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 1878 | `0x340cf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1879 | `0x340cf0` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1880 | `0x340cf8` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xde1, 4)` | Direct function call |
| 1881 | `0x340cf8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x340cf8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x340cf8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x340cf8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x340cf8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x340cf8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x340cf8` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x340cf8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x340cf8` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x340cf8` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x340cf8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x340cf8` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x340cf8` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x340cf8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x340cf8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x340cf8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x340cf8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x340d00` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbc0, 4)` | Direct function call |
| 1899 | `0x340d00` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x340d00` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x340d00` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x340d00` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x340d00` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x340d00` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x340d00` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x340d00` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x340d00` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x340d00` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x340d00` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x340d00` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x340d00` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x340d00` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x340d00` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x340d00` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x340d00` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x340d08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x990148, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1917 | `0x340d08` | **CBRANCH** | `` | `(ram, 0x340d20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1918 | `0x340d10` | **COPY** | `(ram, 0x990148, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1919 | `0x340d14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99015c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1920 | `0x340d14` | **CBRANCH** | `` | `(ram, 0x340d20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1921 | `0x340d1c` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbe2, 4)` | Direct function call |
| 1922 | `0x340d1c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x340d1c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x340d1c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x340d1c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x340d1c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x340d1c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x340d1c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x340d1c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x340d1c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x340d1c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x340d1c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x340d1c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x340d1c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x340d1c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x340d1c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x340d1c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x340d1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x340d20` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x340d24` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 1957 | `0x340d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 1958 | `0x340d2c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x340d2c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x340d2c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x340d2c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x340d2c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x340d2c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x340d2c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x340d2c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x340d2c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x340d2c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x340d2c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x340d2c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x340d2c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x340d2c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x340d2c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x340d2c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x340d2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x340d2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x340d30` | **CALL** | `` | `(ram, 0x326c60, 8), (const, 0x0, 8)` | Direct function call |
| 1977 | `0x340d30` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x340d30` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x340d30` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x340d30` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x340d30` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x340d30` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x340d30` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x340d30` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x340d30` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x340d30` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x340d30` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x340d30` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x340d30` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x340d30` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x340d30` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x340d30` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x340d30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x340d34` | **BRANCH** | `` | `(ram, 0x340e0c, 1)` | Unconditional jump to target address |
| 1995 | `0x340d38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99015c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1996 | `0x340d38` | **CBRANCH** | `` | `(ram, 0x340e0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1997 | `0x340d4c` | **CALL** | `` | `(ram, 0x3220f0, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Direct function call |
| 1998 | `0x340d4c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x340d4c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x340d4c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x340d4c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x340d4c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x340d4c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x340d4c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x340d4c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x340d4c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x340d4c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x340d4c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x340d4c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x340d4c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x340d4c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x340d4c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x340d4c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x340d4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x340d54` | **COPY** | `(ram, 0x99015c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2016 | `0x340d58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x990148, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2017 | `0x340d58` | **CBRANCH** | `` | `(ram, 0x340d64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2018 | `0x340d60` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbe2, 4)` | Direct function call |
| 2019 | `0x340d60` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x340d60` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x340d60` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x340d60` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x340d60` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x340d60` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x340d60` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x340d60` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x340d60` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x340d60` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x340d60` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x340d60` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x340d60` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x340d60` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x340d60` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x340d60` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x340d60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x340d64` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x340d68` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2054 | `0x340d6c` | **BRANCH** | `` | `(ram, 0x340e08, 1)` | Unconditional jump to target address |
| 2055 | `0x340d6c` | **COPY** | `(unique, 0x100006ee, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 2056 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(unique, 0x1000070e, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x340d70` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x340d74` | **CALL** | `` | `(ram, 0x31a080, 8), (const, 0x0, 1)` | Direct function call |
| 2074 | `0x340d74` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x340d74` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x340d74` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x340d74` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x340d74` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x340d74` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x340d74` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x340d74` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x340d74` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x340d74` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x340d74` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x340d74` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x340d74` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x340d74` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x340d74` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x340d74` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x340d74` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x340d78` | **BRANCH** | `` | `(ram, 0x340e0c, 1)` | Unconditional jump to target address |
| 2092 | `0x340d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x7, 1)` | Store value to memory address |
| 2093 | `0x340d80` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x340d80` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x340d80` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x340d80` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x340d80` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x340d80` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x340d80` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x340d80` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x340d80` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x340d80` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x340d80` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x340d80` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x340d80` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x340d80` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x340d80` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x340d80` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x340d80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x340d80` | **PTRADD** | `(unique, 0x10000652, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2111 | `0x340d80` | **PTRADD** | `(unique, 0x1000065a, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2112 | `0x340d80` | **PTRADD** | `(unique, 0x10000662, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2113 | `0x340d80` | **PTRADD** | `(unique, 0x1000066a, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x340d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2115 | `0x340d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000662, 8), (const, 0x0, 1)` | Store value to memory address |
| 2116 | `0x340d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 1)` | Store value to memory address |
| 2117 | `0x340d84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2118 | `0x340d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x340d88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2120 | `0x340d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2121 | `0x340d8c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x340d8c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x340d8c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x340d8c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x340d8c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x340d8c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x340d8c` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x340d8c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x340d8c` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x340d8c` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x340d8c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x340d8c` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x340d8c` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x340d8c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x340d8c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x340d8c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x340d8c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x340d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x340d8c` | **COPY** | `(unique, 0x100006da, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2140 | `0x340d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2141 | `0x340d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x340d98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2143 | `0x340d98` | **CBRANCH** | `` | `(ram, 0x340da4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2144 | `0x340d9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2145 | `0x340d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x340da0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 2147 | `0x340da0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x340da0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x340da0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x340da0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x340da0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x340da0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x340da0` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x340da0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x340da0` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x340da0` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x340da0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x340da0` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x340da0` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x340da0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x340da0` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x340da0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x340da0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x340da4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2165 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2166 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x340da4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x340da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006da, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x340da8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2184 | `0x340da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006da, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2185 | `0x340dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006da, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x340db0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000873, 8), (unique, 0x1000087b, 8)` | Integer subtraction |
| 2187 | `0x340db0` | **CAST** | `(unique, 0x10000873, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2188 | `0x340db0` | **CAST** | `(unique, 0x1000087b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2189 | `0x340db4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2190 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x340db4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x340db8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2208 | `0x340dbc` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2209 | `0x340dbc` | **CALLOTHER** | `(unique, 0x10000883, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2210 | `0x340dbc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 2211 | `0x340dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2212 | `0x340dbc` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2213 | `0x340dbc` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x340dbc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x340dbc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x340dbc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x340dbc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x340dbc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x340dbc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x340dbc` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x340dbc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x340dbc` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x340dbc` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x340dbc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x340dbc` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x340dbc` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x340dbc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x340dbc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x340dbc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x340dbc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x340dbc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x340dbc` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000883, 1)` | Type cast without changing bit representation |
| 2249 | `0x340dc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2250 | `0x340dc0` | **CBRANCH** | `` | `(ram, 0x340db4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2251 | `0x340dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2252 | `0x340dc4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100006da, 8), (unique, 0x10000692, 8), (unique, 0x10000682...` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x340dc4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x340dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x340dc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2272 | `0x340dc8` | **CBRANCH** | `` | `(ram, 0x340dd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2273 | `0x340dcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2274 | `0x340dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x340dd0` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 2276 | `0x340dd0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x340dd0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x340dd0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x340dd0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x340dd0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x340dd0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x340dd0` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x340dd0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x340dd0` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x340dd0` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x340dd0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x340dd0` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x340dd0` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x340dd0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x340dd0` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x340dd0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x340dd0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x340dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2294 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x340dd4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x340dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 2312 | `0x340dd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2313 | `0x340dd8` | **CBRANCH** | `` | `(ram, 0x340de4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2314 | `0x340de0` | **CALL** | `` | `(ram, 0x32a5a0, 8), (register, 0x4098, 8)` | Direct function call |
| 2315 | `0x340de0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x340de0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x340de0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x340de0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x340de0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x340de0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x340de0` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x340de0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x340de0` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x340de0` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x340de0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x340de0` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x340de0` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x340de0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x340de0` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x340de0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x340de0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x340de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2333 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x340de4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x340de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x340de8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2352 | `0x340de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x340dec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2354 | `0x340df4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 2355 | `0x340df4` | **CBRANCH** | `` | `(ram, 0x340e00, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2356 | `0x340df4` | **COPY** | `(unique, 0x100006f2, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 2357 | `0x340dfc` | **CALL** | `` | `(ram, 0x331790, 8), (register, 0x4098, 8)` | Direct function call |
| 2358 | `0x340dfc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x340dfc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x340dfc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x340dfc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x340dfc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x340dfc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x340dfc` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x340dfc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x340dfc` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x340dfc` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x340dfc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x340dfc` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x340dfc` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x340dfc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x340dfc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x340dfc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x340dfc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x340dfc` | **COPY** | `(unique, 0x100006f6, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 2376 | `0x340e08` | **CALL** | `` | `(ram, 0x320630, 8), (ram, 0x99014c, 4), (ram, 0x990150, 4), (register...` | Direct function call |
| 2377 | `0x340e08` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x100006ea, 4), (unique, 0x100006ee, 4), (unique, 0x100006f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x340e08` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x340e08` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x340e08` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x340e08` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x340e08` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x340e08` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x340e08` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x340e08` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x340e08` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x340e08` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x340e08` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x340e08` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x340e08` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4), (ram, 0x990164, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x340e08` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x340e08` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x340e08` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x340e08` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x340e08` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x340e0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2413 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(unique, 0x10000712, 4), (unique, 0x10000716, 4), (unique, 0x1000071a...` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x340e0c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x340e10` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (ram, 0x99014c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (ram, 0x990154, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (ram, 0x990158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (ram, 0x990160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (ram, 0x990164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x340e10` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x340e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2449 | `0x340e1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 2450 | `0x340e1c` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 2451 | `0x340e1c` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 2452 | `0x340e1c` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 2453 | `0x340e1c` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 2454 | `0x340e1c` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 2455 | `0x340e1c` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 2456 | `0x340e1c` | **COPY** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4)` | Direct copy/assignment of a value |
| 2457 | `0x340e1c` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 2458 | `0x340e1c` | **COPY** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4)` | Direct copy/assignment of a value |
| 2459 | `0x340e1c` | **COPY** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4)` | Direct copy/assignment of a value |
| 2460 | `0x340e1c` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 2461 | `0x340e1c` | **COPY** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4)` | Direct copy/assignment of a value |
| 2462 | `0x340e1c` | **COPY** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 2463 | `0x340e1c` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 2464 | `0x340e1c` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 2465 | `0x340e1c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 2466 | `0x340e1c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2467 | `0x340e1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 2468 | `0x340e1c` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 2469 | `0x340e1c` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 2470 | `0x340e1c` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 2471 | `0x340e1c` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 2472 | `0x340e1c` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 2473 | `0x340e1c` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 2474 | `0x340e1c` | **COPY** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4)` | Direct copy/assignment of a value |
| 2475 | `0x340e1c` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 2476 | `0x340e1c` | **COPY** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4)` | Direct copy/assignment of a value |
| 2477 | `0x340e1c` | **COPY** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4)` | Direct copy/assignment of a value |
| 2478 | `0x340e1c` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 2479 | `0x340e1c` | **COPY** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4)` | Direct copy/assignment of a value |
| 2480 | `0x340e1c` | **COPY** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 2481 | `0x340e1c` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 2482 | `0x340e1c` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 2483 | `0x340e1c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 2484 | `0x340e1c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2485 | `0x340e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2486 | `0x340e1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2487 | `0x340e1c` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 2488 | `0x340e1c` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 2489 | `0x340e1c` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 2490 | `0x340e1c` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 2491 | `0x340e1c` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 2492 | `0x340e1c` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 2493 | `0x340e1c` | **COPY** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4)` | Direct copy/assignment of a value |
| 2494 | `0x340e1c` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 2495 | `0x340e1c` | **COPY** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4)` | Direct copy/assignment of a value |
| 2496 | `0x340e1c` | **COPY** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4)` | Direct copy/assignment of a value |
| 2497 | `0x340e1c` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 2498 | `0x340e1c` | **COPY** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4)` | Direct copy/assignment of a value |
| 2499 | `0x340e1c` | **COPY** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 2500 | `0x340e1c` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 2501 | `0x340e1c` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 2502 | `0x340e1c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 2503 | `0x340e1c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2504 | `0x340e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2505 | `0x340e1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2506 | `0x340e1c` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 2507 | `0x340e1c` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 2508 | `0x340e1c` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 2509 | `0x340e1c` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 2510 | `0x340e1c` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 2511 | `0x340e1c` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 2512 | `0x340e1c` | **COPY** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4)` | Direct copy/assignment of a value |
| 2513 | `0x340e1c` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 2514 | `0x340e1c` | **COPY** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4)` | Direct copy/assignment of a value |
| 2515 | `0x340e1c` | **COPY** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4)` | Direct copy/assignment of a value |
| 2516 | `0x340e1c` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 2517 | `0x340e1c` | **COPY** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4)` | Direct copy/assignment of a value |
| 2518 | `0x340e1c` | **COPY** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 2519 | `0x340e1c` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 2520 | `0x340e1c` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 2521 | `0x340e1c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 2522 | `0x340e1c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2523 | `0x340e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2524 | `0x340e1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2525 | `0x340e1c` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 2526 | `0x340e1c` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 2527 | `0x340e1c` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 2528 | `0x340e1c` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 2529 | `0x340e1c` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 2530 | `0x340e1c` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 2531 | `0x340e1c` | **COPY** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4)` | Direct copy/assignment of a value |
| 2532 | `0x340e1c` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 2533 | `0x340e1c` | **COPY** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4)` | Direct copy/assignment of a value |
| 2534 | `0x340e1c` | **COPY** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4)` | Direct copy/assignment of a value |
| 2535 | `0x340e1c` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 2536 | `0x340e1c` | **COPY** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4)` | Direct copy/assignment of a value |
| 2537 | `0x340e1c` | **COPY** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 2538 | `0x340e1c` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 2539 | `0x340e1c` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 2540 | `0x340e1c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 2541 | `0x340e1c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2542 | `0x340e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2543 | `0x340e1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2544 | `0x340e1c` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 2545 | `0x340e1c` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 2546 | `0x340e1c` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 2547 | `0x340e1c` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 2548 | `0x340e1c` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 2549 | `0x340e1c` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 2550 | `0x340e1c` | **COPY** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4)` | Direct copy/assignment of a value |
| 2551 | `0x340e1c` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 2552 | `0x340e1c` | **COPY** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4)` | Direct copy/assignment of a value |
| 2553 | `0x340e1c` | **COPY** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4)` | Direct copy/assignment of a value |
| 2554 | `0x340e1c` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 2555 | `0x340e1c` | **COPY** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4)` | Direct copy/assignment of a value |
| 2556 | `0x340e1c` | **COPY** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4)` | Direct copy/assignment of a value |
| 2557 | `0x340e1c` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 2558 | `0x340e1c` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 2559 | `0x340e1c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 2560 | `0x340e1c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2561 | `0x340e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2562 | `0x340e20` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000812, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 2563 | `0x340e20` | **CAST** | `(unique, 0x10000812, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 2564 | `0x340e24` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2565 | `0x340e2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2566 | `0x340e2c` | **INT_ZEXT** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000816, 4)` | Zero-extend integer to a larger bit-width |
| 2567 | `0x340e2c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006e2, 4), (unique, 0x100006e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x340e2c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2569 | `0x340e2c` | **COPY** | `(unique, 0x100006e2, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2570 | `0x340e2c` | **COPY** | `(unique, 0x100006e6, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 2571 | `0x340e2c` | **CAST** | `(unique, 0x10000816, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 2572 | `0x340e2c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000081a, 8)` | Type cast without changing bit representation |
| 2573 | `0x340e30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 2574 | `0x340e30` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2575 | `0x340e30` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x340e38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2577 | `0x340e38` | **CBRANCH** | `` | `(ram, 0x340a94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2578 | `0x340e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2579 | `0x340e3c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x340e48` | **INT_AND** | `(unique, 0xab00, 8)` | `(unique, 0x10000822, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 2581 | `0x340e48` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2582 | `0x340e48` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0x80bf84, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x340e48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022a, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2584 | `0x340e48` | **CAST** | `(unique, 0x10000822, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 2585 | `0x340e4c` | **INT_ADD** | `(unique, 0x1000082a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 2586 | `0x340e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2587 | `0x340e4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000082a, 8)` | Type cast without changing bit representation |
| 2588 | `0x340e50` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Indirect (virtual/computed) function call |
| 2589 | `0x340e50` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x340e50` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x340e50` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x340e50` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x340e50` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x340e50` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x340e50` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x340e50` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x340e50` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x340e50` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x340e50` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x340e50` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x340e50` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x340e50` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x340e50` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x340e50` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x340e50` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x340e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000832, 8), (register, 0x4098, 4)` | Store value to memory address |
| 2607 | `0x340e54` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2608 | `0x340e54` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x340e54` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x340e54` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x340e54` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x340e54` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x340e54` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x340e54` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x340e54` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x340e54` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x340e54` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x340e54` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x340e54` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x340e54` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x340e54` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x340e54` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x340e54` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x340e54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x340e54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2626 | `0x340e54` | **CAST** | `(unique, 0x10000832, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2627 | `0x340e5c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0x990124, 1)` | Zero-extend integer to a larger bit-width |
| 2628 | `0x340e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4098, 4)` | Store value to memory address |
| 2629 | `0x340e60` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x340e60` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x340e60` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x340e60` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x340e60` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x340e60` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x340e60` | **INDIRECT** | `(ram, 0x99014c, 4)` | `(ram, 0x99014c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x340e60` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x340e60` | **INDIRECT** | `(ram, 0x990154, 4)` | `(ram, 0x990154, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x340e60` | **INDIRECT** | `(ram, 0x990158, 4)` | `(ram, 0x990158, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x340e60` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x340e60` | **INDIRECT** | `(ram, 0x990160, 4)` | `(ram, 0x990160, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x340e60` | **INDIRECT** | `(ram, 0x990164, 4)` | `(ram, 0x990164, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x340e60` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x340e60` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x340e60` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x340e60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x340e60` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x990130, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2647 | `0x340e64` | **BRANCH** | `` | `(ram, 0x340e0c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| state | (register, 0x4000, 4) | ? | — | 62 | 62 | 0 |
| param | (register, 0x4008, 8) | ? | — | 1141 | 7501 | 6360 |
| param | (register, 0x4098, 8) | ? | — | 3072 | 7467 | 4395 |
| param | (register, 0x4098, 8) | ? | — | 863 | 3089 | 2226 |
| param | (register, 0x4098, 8) | ? | — | 3076 | 3089 | 13 |
| param | (register, 0x4098, 8) | ? | — | 3088 | 7466 | 4378 |
| fVar17 | (register, 0x5060, 4) | ? | — | 339 | 7437 | 7098 |
| fVar18 | (register, 0x5080, 4) | ? | — | 344 | 7438 | 7094 |
| lVar15 | (register, 0x40a8, 8) | ? | — | 1349 | 1418 | 69 |
| fVar16 | (register, 0x5040, 4) | ? | — | 334 | 7436 | 7102 |
| aVar13 | (register, 0x4098, 4) | ? | — | 96 | 7479 | 7383 |
| pRVar14 | (unique, 0x10000672, 8) | ? | — | 7111 | 7390 | 279 |
| pRVar14 | (unique, 0x1000067a, 8) | ? | — | 7114 | 7391 | 277 |
| pRVar14 | (unique, 0x10000682, 8) | ? | — | 3093 | 7392 | 4299 |
| pRVar14 | (unique, 0x1000068a, 8) | ? | — | 7126 | 7393 | 267 |
| pRVar14 | (unique, 0x10000692, 8) | ? | — | 3093 | 7394 | 4301 |
| pRVar14 | (unique, 0x1000069a, 8) | ? | — | 7145 | 7395 | 250 |
| pRVar14 | (unique, 0x100006a2, 8) | ? | — | 7149 | 7396 | 247 |
| pRVar14 | (unique, 0x100006aa, 8) | ? | — | 3092 | 7397 | 4305 |
| pRVar14 | (unique, 0x100006b2, 8) | ? | — | 7164 | 7398 | 234 |
| pRVar14 | (unique, 0x100006ba, 8) | ? | — | 3092 | 7399 | 4307 |
| pRVar14 | (unique, 0x100006c2, 8) | ? | — | 7177 | 7400 | 223 |
| pRVar14 | (unique, 0x100006ca, 8) | ? | — | 7181 | 7401 | 220 |
| pRVar14 | (unique, 0x100006d2, 8) | ? | — | 3092 | 7402 | 4310 |
| pRVar14 | (unique, 0x100006da, 8) | ? | — | 3093 | 7403 | 4310 |
| pRVar14 | (register, 0x4098, 8) | ? | — | 215 | 7192 | 6977 |
| pRVar14 | (register, 0x4098, 8) | ? | — | 1053 | 7205 | 6152 |
| pcVar11 | (register, 0x4040, 8) | ? | — | 111 | 7372 | 7261 |
| pcVar11 | (register, 0x4050, 8) | ? | — | 172 | 7427 | 7255 |
| pcVar11 | (register, 0x4050, 8) | ? | — | 587 | 7446 | 6859 |
| pcVar11 | (register, 0x4050, 8) | ? | — | 762 | 7456 | 6694 |
| pcVar11 | (register, 0x4050, 8) | ? | — | 963 | 7357 | 6394 |
| pcVar11 | (register, 0x4050, 8) | ? | — | 1010 | 7476 | 6466 |
| pcVar11 | (register, 0x4050, 8) | ? | — | 1121 | 7343 | 6222 |
| pcVar11 | (register, 0x4050, 8) | ? | — | 1140 | 7386 | 6246 |
| pcVar11 | (register, 0x4050, 8) | ? | — | 1230 | 7481 | 6251 |
| pcVar11 | (register, 0x4050, 8) | ? | — | 1173 | 7484 | 6311 |
| pcVar11 | (register, 0x4058, 8) | ? | — | 492 | 7379 | 6887 |
| pcVar11 | (register, 0x4060, 8) | ? | — | 667 | 7365 | 6698 |
| uVar12 | (register, 0x4048, 8) | ? | — | 1279 | 7108 | 5829 |
| uVar12 | (register, 0x4048, 8) | ? | — | 2785 | 7105 | 4320 |
| uVar12 | (register, 0x4048, 8) | ? | — | 1310 | 7103 | 5793 |
| uVar12 | (register, 0x4048, 8) | ? | — | 1327 | 7104 | 5777 |
| entry | (register, 0x4008, 8) | ? | — | 1378 | 2526 | 1148 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 806 | 7138 | 6332 |
| pRVar10 | (register, 0x4050, 8) | ? | — | 1337 | 2851 | 1514 |
| pRVar10 | (register, 0x4050, 8) | ? | — | 1315 | 2851 | 1536 |
| pRVar10 | (register, 0x4050, 8) | ? | — | 1332 | 2851 | 1519 |
| RVar8 | (unique, 0x100006ea, 4) | ? | — | 4874 | 7406 | 2532 |
| RVar8 | (unique, 0x100006ee, 4) | ? | — | 4874 | 7407 | 2533 |
| RVar8 | (unique, 0x100006f2, 4) | ? | — | 4874 | 7408 | 2534 |
| RVar8 | (unique, 0x100006f6, 4) | ? | — | 4874 | 7409 | 2535 |
| RVar8 | (register, 0x4000, 4) | ? | — | 2426 | 4803 | 2377 |
| RVar8 | (register, 0x4000, 4) | ? | — | 4802 | 4803 | 1 |
| RVar8 | (register, 0x4000, 4) | ? | — | 4803 | 4805 | 2 |
| RVar8 | (register, 0x4010, 4) | ? | — | 394 | 4874 | 4480 |
| plVar9 | (register, 0x4000, 8) | ? | — | 866 | 7460 | 6594 |
| GVar6 | (register, 0x4000, 1) | ? | — | 1370 | 1373 | 3 |
| bVar7 | (unique, 0x71b00, 1) | ? | — | 192 | 7428 | 7236 |
| bVar7 | (unique, 0x71b00, 1) | ? | — | 607 | 7447 | 6840 |
| bVar7 | (unique, 0x71b00, 1) | ? | — | 782 | 7457 | 6675 |
| bVar7 | (unique, 0x71b00, 1) | ? | — | 1030 | 7477 | 6447 |
| bVar7 | (unique, 0x71b00, 1) | ? | — | 1250 | 7482 | 6232 |
| bVar7 | (unique, 0x71b00, 1) | ? | — | 1193 | 7485 | 6292 |
| bVar7 | (register, 0x4000, 1) | ? | — | 280 | 283 | 3 |
| RVar4 | (unique, 0x49a00, 4) | ? | — | 1397 | 1406 | 9 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 196 | 1827 | 1631 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 189 | 1827 | 1638 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 194 | 1827 | 1633 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 611 | 1823 | 1212 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 604 | 1823 | 1219 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 609 | 1823 | 1214 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 786 | 1817 | 1031 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 779 | 1817 | 1038 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 784 | 1817 | 1033 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1034 | 1829 | 795 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1027 | 1829 | 802 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1032 | 1829 | 797 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1254 | 1820 | 566 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1247 | 1820 | 573 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1252 | 1820 | 568 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1197 | 1825 | 628 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1190 | 1825 | 635 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1195 | 1825 | 630 |
| plVar2 | (unique, 0x24100, 8) | ? | — | 823 | 7459 | 6636 |
| aVar3 | (unique, 0x3b200, 4) | ? | — | 1762 | 7465 | 5703 |
| aVar3 | (unique, 0x100006e2, 4) | ? | — | 1762 | 7404 | 5642 |
| aVar3 | (unique, 0x100006e6, 4) | ? | — | 1762 | 7405 | 5643 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 181 | 7170 | 6989 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 596 | 7187 | 6591 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 771 | 7155 | 6384 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1019 | 7132 | 6113 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1239 | 7200 | 5961 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1182 | 7120 | 5938 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RwRenderState | 1 |
| param | void * | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| state | RwRenderState | (register, 0x4000, 4) |
| RVar8 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar8 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar8 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| param | (register, 0x4098, 8) | 0x340e3c | CAST@0x340e48, SUBPIECE@0x340e54 |
| param | (register, 0x4098, 8) | 0x340e30 | SUBPIECE@0x340e30, MULTIEQUAL@0x340e3c |
| pRVar14 | (register, 0x4098, 8) | 0x340cb0 | PTRSUB@0x340cb0, PTRSUB@0x340cb8, PTRSUB@0x340cc0, CALL@0x340ccc, PTRSUB@0x340cd0, PTRS... |
| pRVar14 | (register, 0x4098, 8) | 0x340dc4 | PTRSUB@0x340dc4, PTRSUB@0x340dcc, PTRSUB@0x340dd4, CALL@0x340de0, PTRSUB@0x340de4, PTRS... |
| uVar12 | (register, 0x4048, 8) | 0x340764 | PTRADD@0x34077c |
| pRVar10 | (register, 0x4050, 8) | 0x340764 | INT_NOTEQUAL@0x340764 |
| RVar8 | (register, 0x4000, 4) | 0x340e10 | COPY@0x340e1c |
| RVar8 | (register, 0x4010, 4) | 0x340e08 | CALL@0x340e08 |
| cVar5 | (unique, 0x71800, 1) | 0x340be4 | INT_NOTEQUAL@0x340be8 |
| cVar5 | (unique, 0x71800, 1) | 0x340ca8 | INT_NOTEQUAL@0x340cac |
| cVar5 | (unique, 0x71800, 1) | 0x340a7c | INT_NOTEQUAL@0x340a80 |
| cVar5 | (unique, 0x71800, 1) | 0x340940 | INT_NOTEQUAL@0x340944 |
| cVar5 | (unique, 0x71800, 1) | 0x340dbc | INT_NOTEQUAL@0x340dc0 |
| cVar5 | (unique, 0x71800, 1) | 0x3408b0 | INT_NOTEQUAL@0x3408b4 |
| aVar3 | (unique, 0x3b200, 4) | 0x340e2c | CAST@0x340e2c |

### SSA Def-Use Graph

Nodes: 94 | Edges: 323

## Decompiler AST

Nodes: 5405 | Edges: 5404

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3406fc | — |
| block_1 | BlockNode | B1 | 0x340b54 | — |
| block_2 | BlockNode | B2 | 0x340b68 | — |
| block_3 | BlockNode | B3 | 0x340bc4 | — |
| block_4 | BlockNode | B4 | 0x340bcc | — |
| block_5 | BlockNode | B5 | 0x340bdc | — |
| block_6 | BlockNode | B6 | 0x340be4 | — |
| block_7 | BlockNode | B7 | 0x340be4 | — |
| block_8 | BlockNode | B8 | 0x340b44 | — |
| block_9 | BlockNode | B9 | 0x340ad4 | — |
| block_10 | BlockNode | B10 | 0x340ae8 | — |
| block_11 | BlockNode | B11 | 0x340af0 | — |
| block_12 | BlockNode | B12 | 0x340d70 | — |
| block_13 | BlockNode | B13 | 0x340af8 | — |
| block_14 | BlockNode | B14 | 0x340a9c | — |
| block_15 | BlockNode | B15 | 0x340d38 | — |
| block_16 | BlockNode | B16 | 0x340d3c | — |
| block_17 | BlockNode | B17 | 0x340d5c | — |
| block_18 | BlockNode | B18 | 0x340d64 | — |
| block_19 | BlockNode | B19 | 0x340aac | — |
| block_20 | BlockNode | B20 | 0x340ab0 | — |
| block_21 | BlockNode | B21 | 0x340ac0 | — |
| block_22 | BlockNode | B22 | 0x340ac8 | — |
| block_23 | BlockNode | B23 | 0x340a88 | — |
| block_24 | BlockNode | B24 | 0x340a94 | — |
| block_25 | BlockNode | B25 | 0x340bf0 | — |
| block_26 | BlockNode | B26 | 0x340c04 | — |
| block_27 | BlockNode | B27 | 0x340c88 | — |
| block_28 | BlockNode | B28 | 0x340c90 | — |
| block_29 | BlockNode | B29 | 0x340ca0 | — |
| block_30 | BlockNode | B30 | 0x340ca8 | — |
| block_31 | BlockNode | B31 | 0x340ca8 | — |
| block_32 | BlockNode | B32 | 0x3409a8 | — |
| block_33 | BlockNode | B33 | 0x340a94 | — |
| block_34 | BlockNode | B34 | 0x3409b4 | — |
| block_35 | BlockNode | B35 | 0x340a94 | — |
| block_36 | BlockNode | B36 | 0x3409c4 | — |
| block_37 | BlockNode | B37 | 0x3409d8 | — |
| block_38 | BlockNode | B38 | 0x340a5c | — |
| block_39 | BlockNode | B39 | 0x340a64 | — |
| block_40 | BlockNode | B40 | 0x340a74 | — |
| block_41 | BlockNode | B41 | 0x340a7c | — |
| block_42 | BlockNode | B42 | 0x340a7c | — |
| block_43 | BlockNode | B43 | 0x340cb0 | — |
| block_44 | BlockNode | B44 | 0x340cb8 | — |
| block_45 | BlockNode | B45 | 0x340cc0 | — |
| block_46 | BlockNode | B46 | 0x340cc8 | — |
| block_47 | BlockNode | B47 | 0x340cd0 | — |
| block_48 | BlockNode | B48 | 0x340ce4 | — |
| block_49 | BlockNode | B49 | 0x34094c | — |
| block_50 | BlockNode | B50 | 0x340964 | — |
| block_51 | BlockNode | B51 | 0x340980 | — |
| block_52 | BlockNode | B52 | 0x34098c | — |
| block_53 | BlockNode | B53 | 0x340994 | — |
| block_54 | BlockNode | B54 | 0x340e20 | — |
| block_55 | BlockNode | B55 | 0x340e2c | — |
| block_56 | BlockNode | B56 | 0x340e2c | — |
| block_57 | BlockNode | B57 | 0x340e30 | — |
| block_58 | BlockNode | B58 | 0x340a94 | — |
| block_59 | BlockNode | B59 | 0x3409a0 | — |
| block_60 | BlockNode | B60 | 0x340e3c | — |
| block_61 | BlockNode | B61 | 0x3408bc | — |
| block_62 | BlockNode | B62 | 0x3408d0 | — |
| block_63 | BlockNode | B63 | 0x340920 | — |
| block_64 | BlockNode | B64 | 0x340928 | — |
| block_65 | BlockNode | B65 | 0x340938 | — |
| block_66 | BlockNode | B66 | 0x340940 | — |
| block_67 | BlockNode | B67 | 0x340940 | — |
| block_68 | BlockNode | B68 | 0x340824 | — |
| block_69 | BlockNode | B69 | 0x340838 | — |
| block_70 | BlockNode | B70 | 0x340d7c | — |
| block_71 | BlockNode | B71 | 0x340d9c | — |
| block_72 | BlockNode | B72 | 0x340da4 | — |
| block_73 | BlockNode | B73 | 0x340db4 | — |
| block_74 | BlockNode | B74 | 0x340dbc | — |
| block_75 | BlockNode | B75 | 0x340dbc | — |
| block_76 | BlockNode | B76 | 0x340870 | — |
| block_77 | BlockNode | B77 | 0x340890 | — |
| block_78 | BlockNode | B78 | 0x340898 | — |
| block_79 | BlockNode | B79 | 0x3408a8 | — |
| block_80 | BlockNode | B80 | 0x3408b0 | — |
| block_81 | BlockNode | B81 | 0x3408b0 | — |
| block_82 | BlockNode | B82 | 0x340dc4 | — |
| block_83 | BlockNode | B83 | 0x340dcc | — |
| block_84 | BlockNode | B84 | 0x340dd4 | — |
| block_85 | BlockNode | B85 | 0x340ddc | — |
| block_86 | BlockNode | B86 | 0x340de4 | — |
| block_87 | BlockNode | B87 | 0x340df8 | — |
| block_88 | BlockNode | B88 | 0x340e08 | — |
| block_89 | BlockNode | B89 | 0x340818 | — |
| block_90 | BlockNode | B90 | 0x3407f4 | — |
| block_91 | BlockNode | B91 | 0x340734 | — |
| block_92 | BlockNode | B92 | 0x340cf0 | — |
| block_93 | BlockNode | B93 | 0x340cf4 | — |
| block_94 | BlockNode | B94 | 0x340d0c | — |
| block_95 | BlockNode | B95 | 0x340d18 | — |
| block_96 | BlockNode | B96 | 0x340d20 | — |
| block_97 | BlockNode | B97 | 0x34074c | — |
| block_98 | BlockNode | B98 | 0x340750 | — |
| block_99 | BlockNode | B99 | 0x340764 | — |
| block_100 | BlockNode | B100 | 0x34076c | — |
| block_101 | BlockNode | B101 | 0x34078c | — |
| block_102 | BlockNode | B102 | 0x340794 | — |
| block_103 | BlockNode | B103 | 0x3407a0 | — |
| block_104 | BlockNode | B104 | 0x3407a8 | — |
| block_105 | BlockNode | B105 | 0x3407e8 | — |
| block_106 | BlockNode | B106 | 0x340e0c | — |
| block_107 | BlockNode | B107 | 0x340e10 | — |
| stmt_0 | StmtNode | assignment | 0x3406fc | 0 |
| expr_1 | ExprNode | (unique, 0x10000672, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x340718 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x340730 | 2 |
| expr_5 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x340730 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x340730 | 4 |
| expr_9 | ExprNode | (unique, 0x10000712, 4) (ram, 0x990164, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x340740 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (ram, 0x990124, 1) | — | — |
| stmt_12 | StmtNode | load | 0x340744 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x340744 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x340748 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x340748 | 9 |
| expr_19 | ExprNode | None (ram, 0x340cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x34074c | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x34074c | 11 |
| expr_23 | ExprNode | None (ram, 0x340764, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | call | 0x340754 | 12 |
| expr_25 | ExprNode | None (ram, 0x331560, 8), (const, 0xde1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x340754 | 13 |
| expr_27 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x52a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x340754 | 14 |
| expr_29 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x52a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x340754 | 15 |
| expr_31 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x52a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x340754 | 16 |
| expr_33 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x52a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x340754 | 17 |
| expr_35 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x52a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x340754 | 18 |
| expr_37 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x52a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x340754 | 19 |
| expr_39 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (const, 0x52a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x340754 | 20 |
| expr_41 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x52a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x340754 | 21 |
| expr_43 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (const, 0x52a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x340754 | 22 |
| expr_45 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (const, 0x52a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x340754 | 23 |
| expr_47 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x52a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x340754 | 24 |
| expr_49 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (const, 0x52a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x340754 | 25 |
| expr_51 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (const, 0x52a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x340754 | 26 |
| expr_53 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x52a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x340754 | 27 |
| expr_55 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x52a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x340754 | 28 |
| expr_57 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x52a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x340754 | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x52a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34075c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (ram, 0x990124, 1) | — | — |
| stmt_62 | StmtNode | load | 0x340760 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x340760 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x340764 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x340764 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x340764 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x340764 | 36 |
| expr_73 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (ram, 0x990124, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x340764 | 37 |
| expr_75 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x340764 | 38 |
| expr_77 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (ram, 0x990130, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x340764 | 39 |
| expr_79 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x340764 | 40 |
| expr_81 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (ram, 0x990140, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x340764 | 41 |
| expr_83 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (ram, 0x990148, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x340764 | 42 |
| expr_85 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (ram, 0x99014c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x340764 | 43 |
| expr_87 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x340764 | 44 |
| expr_89 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (ram, 0x990154, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x340764 | 45 |
| expr_91 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (ram, 0x990158, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x340764 | 46 |
| expr_93 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x340764 | 47 |
| expr_95 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (ram, 0x990160, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x340764 | 48 |
| expr_97 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (ram, 0x990164, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x340764 | 49 |
| expr_99 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x340764 | 50 |
| expr_101 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x340764 | 51 |
| expr_103 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x340764 | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x340768 | 53 |
| expr_107 | ExprNode | None (ram, 0x340e0c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x340778 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (ram, 0x990108, 4) | — | — |
| stmt_110 | StmtNode | store | 0x34077c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34077c | 56 |
| expr_113 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x54b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34077c | 57 |
| expr_115 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x54b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34077c | 58 |
| expr_117 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x54b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34077c | 59 |
| expr_119 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x54b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34077c | 60 |
| expr_121 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x54b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34077c | 61 |
| expr_123 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x54b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34077c | 62 |
| expr_125 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (const, 0x54b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34077c | 63 |
| expr_127 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x54b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34077c | 64 |
| expr_129 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (const, 0x54b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34077c | 65 |
| expr_131 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (const, 0x54b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34077c | 66 |
| expr_133 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x54b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34077c | 67 |
| expr_135 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (const, 0x54b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34077c | 68 |
| expr_137 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (const, 0x54b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34077c | 69 |
| expr_139 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x54b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34077c | 70 |
| expr_141 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x54b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34077c | 71 |
| expr_143 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x54b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34077c | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x54b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34077c | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x340780 | 74 |
| expr_149 | ExprNode | None (ram, 0x3404c0, 8), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x340780 | 75 |
| expr_151 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x54d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x340780 | 76 |
| expr_153 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x54d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x340780 | 77 |
| expr_155 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x54d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x340780 | 78 |
| expr_157 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x54d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x340780 | 79 |
| expr_159 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x54d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x340780 | 80 |
| expr_161 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x54d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x340780 | 81 |
| expr_163 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (const, 0x54d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x340780 | 82 |
| expr_165 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x54d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x340780 | 83 |
| expr_167 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (const, 0x54d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x340780 | 84 |
| expr_169 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (const, 0x54d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x340780 | 85 |
| expr_171 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x54d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x340780 | 86 |
| expr_173 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (const, 0x54d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x340780 | 87 |
| expr_175 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (const, 0x54d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x340780 | 88 |
| expr_177 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x54d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x340780 | 89 |
| expr_179 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x54d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x340780 | 90 |
| expr_181 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x54d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x340780 | 91 |
| expr_183 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x54d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x340784 | 92 |
| expr_185 | ExprNode | (unique, 0x100008cd, 8) (unique, 0x100008c5, 8), (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x340784 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x340784 | 94 |
| expr_189 | ExprNode | (unique, 0x100008c5, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x340784 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008cd, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x340788 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x340788 | 97 |
| expr_195 | ExprNode | None (ram, 0x3407e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x34078c | 98 |
| expr_197 | ExprNode | (unique, 0x100008dd, 8) (unique, 0x100008d5, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | load | 0x34078c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34078c | 100 |
| expr_201 | ExprNode | (unique, 0x100008d5, 8) (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34078c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008dd, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x340790 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x340790 | 103 |
| expr_207 | ExprNode | None (ram, 0x3407a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | call | 0x340794 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (ram, 0x3301d0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x340794 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x55a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x340794 | 106 |
| expr_213 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x55a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x340794 | 107 |
| expr_215 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x55a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x340794 | 108 |
| expr_217 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x55a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x340794 | 109 |
| expr_219 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x55a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x340794 | 110 |
| expr_221 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x55a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x340794 | 111 |
| expr_223 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x55a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x340794 | 112 |
| expr_225 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (const, 0x55a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x340794 | 113 |
| expr_227 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x55a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x340794 | 114 |
| expr_229 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (const, 0x55a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x340794 | 115 |
| expr_231 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (const, 0x55a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x340794 | 116 |
| expr_233 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x55a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x340794 | 117 |
| expr_235 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (const, 0x55a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x340794 | 118 |
| expr_237 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (const, 0x55a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x340794 | 119 |
| expr_239 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x55a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x340794 | 120 |
| expr_241 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x55a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x340794 | 121 |
| expr_243 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x55a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x340794 | 122 |
| expr_245 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x55a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x34079c | 123 |
| expr_247 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x34079c | 124 |
| expr_249 | ExprNode | None (ram, 0x3407a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3407a0 | 125 |
| expr_251 | ExprNode | (unique, 0x100008ed, 8) (unique, 0x100008e5, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3407a0 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3407a0 | 127 |
| expr_255 | ExprNode | (unique, 0x100008e5, 8) (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3407a0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008ed, 8) | — | — |
| stmt_258 | StmtNode | call | 0x3407a4 | 129 |
| expr_259 | ExprNode | None (ram, 0x327c10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3407a4 | 130 |
| expr_261 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x562, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3407a4 | 131 |
| expr_263 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x562, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3407a4 | 132 |
| expr_265 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x562, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3407a4 | 133 |
| expr_267 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x562, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3407a4 | 134 |
| expr_269 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x562, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3407a4 | 135 |
| expr_271 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x562, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3407a4 | 136 |
| expr_273 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (const, 0x562, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3407a4 | 137 |
| expr_275 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x562, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3407a4 | 138 |
| expr_277 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (const, 0x562, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3407a4 | 139 |
| expr_279 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (const, 0x562, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3407a4 | 140 |
| expr_281 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x562, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3407a4 | 141 |
| expr_283 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (const, 0x562, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3407a4 | 142 |
| expr_285 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (const, 0x562, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3407a4 | 143 |
| expr_287 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x562, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3407a4 | 144 |
| expr_289 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x562, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3407a4 | 145 |
| expr_291 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x562, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3407a4 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x562, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3407a8 | 147 |
| expr_295 | ExprNode | (unique, 0x100008fd, 8) (unique, 0x100008f5, 8), (register, 0x40a8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3407a8 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3407a8 | 149 |
| expr_299 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3407a8 | 150 |
| expr_301 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3407a8 | 151 |
| expr_303 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x990130, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3407a8 | 152 |
| expr_305 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3407a8 | 153 |
| expr_307 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x990140, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3407a8 | 154 |
| expr_309 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3407a8 | 155 |
| expr_311 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x99014c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3407a8 | 156 |
| expr_313 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3407a8 | 157 |
| expr_315 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x990154, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3407a8 | 158 |
| expr_317 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x990158, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3407a8 | 159 |
| expr_319 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3407a8 | 160 |
| expr_321 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x990160, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3407a8 | 161 |
| expr_323 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (ram, 0x990164, 4), (ram, 0x990164, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3407a8 | 162 |
| expr_325 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3407a8 | 163 |
| expr_327 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3407a8 | 164 |
| expr_329 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3407a8 | 165 |
| expr_331 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3407a8 | 166 |
| expr_333 | ExprNode | (unique, 0x100008f5, 8) (register, 0x4008, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3407a8 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008fd, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3407b0 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (ram, 0x990124, 1) | — | — |
| stmt_338 | StmtNode | load | 0x3407b8 | 169 |
| expr_339 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3407bc | 170 |
| expr_341 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3407bc | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3407c0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000905, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3407c0 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3407c0 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000905, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3407c4 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_352 | StmtNode | call | 0x3407cc | 176 |
| expr_353 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3407cc | 177 |
| expr_355 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x586, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3407cc | 178 |
| expr_357 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x586, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3407cc | 179 |
| expr_359 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x586, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3407cc | 180 |
| expr_361 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x586, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3407cc | 181 |
| expr_363 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x586, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3407cc | 182 |
| expr_365 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x586, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3407cc | 183 |
| expr_367 | ExprNode | (ram, 0x99014c, 4) (ram, 0x99014c, 4), (const, 0x586, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3407cc | 184 |
| expr_369 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x586, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3407cc | 185 |
| expr_371 | ExprNode | (ram, 0x990154, 4) (ram, 0x990154, 4), (const, 0x586, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3407cc | 186 |
| expr_373 | ExprNode | (ram, 0x990158, 4) (ram, 0x990158, 4), (const, 0x586, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3407cc | 187 |
| expr_375 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x586, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3407cc | 188 |
| expr_377 | ExprNode | (ram, 0x990160, 4) (ram, 0x990160, 4), (const, 0x586, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3407cc | 189 |
| expr_379 | ExprNode | (ram, 0x990164, 4) (ram, 0x990164, 4), (const, 0x586, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3407cc | 190 |
| expr_381 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x586, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3407cc | 191 |
| expr_383 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x586, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3407cc | 192 |
| expr_385 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x586, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3407cc | 193 |
| expr_387 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x586, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3407d0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000915, 8) (unique, 0x1000090d, 8), (register, 0x40a8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x3407d0 | 195 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3406fc | (unique, 0x10000672, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000672, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x340718 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x340730 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 3 | 0x340730 | (register, 0x4098, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 4 | 0x340730 | (unique, 0x10000712, 4) = copy((ram, 0x990164, 4)) | (unique, 0x10000712, 4) | (ram, 0x990164, 4) | inferred |
| 5 | 0x340740 | (register, 0x4048, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4048, 8) | (ram, 0x990124, 1) | inferred |
| 6 | 0x340744 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x340744 | (unique, 0xe300, 8) = ptradd((ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 8 | 0x340748 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x340748 | if ((unique, 0x31600, 1)) goto (ram, 0x340cf0, 1) |  | (ram, 0x340cf0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x34074c | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x34074c | if ((unique, 0x31400, 1)) goto (ram, 0x340764, 1) |  | (ram, 0x340764, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x340754 | (ram, 0x331560, 8)((const, 0xde1, 4)) |  | (ram, 0x331560, 8), (const, 0xde1, 4) | inferred |
| 13 | 0x340754 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x52a, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x52a, 4) | inferred |
| 14 | 0x340754 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x52a, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x52a, 4) | inferred |
| 15 | 0x340754 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x52a, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x52a, 4) | inferred |
| 16 | 0x340754 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x52a, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x52a, 4) | inferred |
| 17 | 0x340754 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x52a, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x52a, 4) | inferred |
| 18 | 0x340754 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x52a, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x52a, 4) | inferred |
| 19 | 0x340754 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x52a, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x52a, 4) | inferred |
| 20 | 0x340754 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x52a, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x52a, 4) | inferred |
| 21 | 0x340754 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x52a, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x52a, 4) | inferred |
| 22 | 0x340754 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x52a, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x52a, 4) | inferred |
| 23 | 0x340754 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x52a, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x52a, 4) | inferred |
| 24 | 0x340754 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x52a, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x52a, 4) | inferred |
| 25 | 0x340754 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x52a, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x52a, 4) | inferred |
| 26 | 0x340754 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x52a, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x52a, 4) | inferred |
| 27 | 0x340754 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x52a, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x52a, 4) | inferred |
| 28 | 0x340754 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x52a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x52a, 4) | inferred |
| 29 | 0x340754 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x52a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x52a, 4) | inferred |
| 30 | 0x34075c | (register, 0x4048, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4048, 8) | (ram, 0x990124, 1) | inferred |
| 31 | 0x340760 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x340760 | (unique, 0xe300, 8) = ptradd((ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 33 | 0x340764 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x340764 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 35 | 0x340764 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 36 | 0x340764 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 37 | 0x340764 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 38 | 0x340764 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 39 | 0x340764 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 40 | 0x340764 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 41 | 0x340764 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 42 | 0x340764 | (ram, 0x99014c, 4) = phi((ram, 0x99014c, 4), (ram, 0x99014c, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (ram, 0x99014c, 4) | inferred |
| 43 | 0x340764 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 44 | 0x340764 | (ram, 0x990154, 4) = phi((ram, 0x990154, 4), (ram, 0x990154, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (ram, 0x990154, 4) | inferred |
| 45 | 0x340764 | (ram, 0x990158, 4) = phi((ram, 0x990158, 4), (ram, 0x990158, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (ram, 0x990158, 4) | inferred |
| 46 | 0x340764 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 47 | 0x340764 | (ram, 0x990160, 4) = phi((ram, 0x990160, 4), (ram, 0x990160, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (ram, 0x990160, 4) | inferred |
| 48 | 0x340764 | (ram, 0x990164, 4) = phi((ram, 0x990164, 4), (ram, 0x990164, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (ram, 0x990164, 4) | inferred |
| 49 | 0x340764 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 50 | 0x340764 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 51 | 0x340764 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 52 | 0x340764 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 53 | 0x340768 | if ((register, 0x108, 1)) goto (ram, 0x340e0c, 1) |  | (ram, 0x340e0c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x340778 | (register, 0x40a8, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x40a8, 8) | (ram, 0x990108, 4) | inferred |
| 55 | 0x34077c | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 56 | 0x34077c | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x54b, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x54b, 4) | inferred |
| 57 | 0x34077c | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x54b, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x54b, 4) | inferred |
| 58 | 0x34077c | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x54b, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x54b, 4) | inferred |
| 59 | 0x34077c | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x54b, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x54b, 4) | inferred |
| 60 | 0x34077c | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x54b, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x54b, 4) | inferred |
| 61 | 0x34077c | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x54b, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x54b, 4) | inferred |
| 62 | 0x34077c | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x54b, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x54b, 4) | inferred |
| 63 | 0x34077c | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x54b, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x54b, 4) | inferred |
| 64 | 0x34077c | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x54b, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x54b, 4) | inferred |
| 65 | 0x34077c | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x54b, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x54b, 4) | inferred |
| 66 | 0x34077c | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x54b, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x54b, 4) | inferred |
| 67 | 0x34077c | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x54b, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x54b, 4) | inferred |
| 68 | 0x34077c | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x54b, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x54b, 4) | inferred |
| 69 | 0x34077c | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x54b, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x54b, 4) | inferred |
| 70 | 0x34077c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x54b, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x54b, 4) | inferred |
| 71 | 0x34077c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x54b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x54b, 4) | inferred |
| 72 | 0x34077c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x54b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x54b, 4) | inferred |
| 73 | 0x34077c | (unique, 0xe300, 8) = ptradd((ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x990128, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 74 | 0x340780 | (ram, 0x3404c0, 8)((register, 0x4008, 8)) |  | (ram, 0x3404c0, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x340780 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x54d, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x54d, 4) | inferred |
| 76 | 0x340780 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x54d, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x54d, 4) | inferred |
| 77 | 0x340780 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x54d, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x54d, 4) | inferred |
| 78 | 0x340780 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x54d, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x54d, 4) | inferred |
| 79 | 0x340780 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x54d, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x54d, 4) | inferred |
| 80 | 0x340780 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x54d, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x54d, 4) | inferred |
| 81 | 0x340780 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x54d, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x54d, 4) | inferred |
| 82 | 0x340780 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x54d, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x54d, 4) | inferred |
| 83 | 0x340780 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x54d, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x54d, 4) | inferred |
| 84 | 0x340780 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x54d, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x54d, 4) | inferred |
| 85 | 0x340780 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x54d, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x54d, 4) | inferred |
| 86 | 0x340780 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x54d, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x54d, 4) | inferred |
| 87 | 0x340780 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x54d, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x54d, 4) | inferred |
| 88 | 0x340780 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x54d, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x54d, 4) | inferred |
| 89 | 0x340780 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x54d, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x54d, 4) | inferred |
| 90 | 0x340780 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x54d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x54d, 4) | inferred |
| 91 | 0x340780 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x54d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x54d, 4) | inferred |
| 92 | 0x340784 | (unique, 0x100008cd, 8) = (unique, 0x100008c5, 8) + (register, 0x40a8, 8) | (unique, 0x100008cd, 8) | (unique, 0x100008c5, 8), (register, 0x40a8, 8) | exact |
| 93 | 0x340784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x340784 | (unique, 0x100008c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008c5, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x340784 | (unique, 0xe300, 8) = cast((unique, 0x100008cd, 8)) | (unique, 0xe300, 8) | (unique, 0x100008cd, 8) | inferred |
| 96 | 0x340788 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x340788 | if ((unique, 0x31600, 1)) goto (ram, 0x3407e8, 1) |  | (ram, 0x3407e8, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x34078c | (unique, 0x100008dd, 8) = (unique, 0x100008d5, 8) + (const, 0x38, 8) | (unique, 0x100008dd, 8) | (unique, 0x100008d5, 8), (const, 0x38, 8) | exact |
| 99 | 0x34078c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x34078c | (unique, 0x100008d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008d5, 8) | (register, 0x4008, 8) | inferred |
| 101 | 0x34078c | (unique, 0xc200, 8) = cast((unique, 0x100008dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100008dd, 8) | inferred |
| 102 | 0x340790 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x340790 | if ((unique, 0x31600, 1)) goto (ram, 0x3407a8, 1) |  | (ram, 0x3407a8, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x340794 | (register, 0x4000, 1) = (ram, 0x3301d0, 8)() | (register, 0x4000, 1) | (ram, 0x3301d0, 8) | inferred |
| 105 | 0x340794 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x55a, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x55a, 4) | inferred |
| 106 | 0x340794 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x55a, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x55a, 4) | inferred |
| 107 | 0x340794 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x55a, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x55a, 4) | inferred |
| 108 | 0x340794 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x55a, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x55a, 4) | inferred |
| 109 | 0x340794 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x55a, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x55a, 4) | inferred |
| 110 | 0x340794 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x55a, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x55a, 4) | inferred |
| 111 | 0x340794 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x55a, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x55a, 4) | inferred |
| 112 | 0x340794 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x55a, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x55a, 4) | inferred |
| 113 | 0x340794 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x55a, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x55a, 4) | inferred |
| 114 | 0x340794 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x55a, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x55a, 4) | inferred |
| 115 | 0x340794 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x55a, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x55a, 4) | inferred |
| 116 | 0x340794 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x55a, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x55a, 4) | inferred |
| 117 | 0x340794 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x55a, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x55a, 4) | inferred |
| 118 | 0x340794 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x55a, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x55a, 4) | inferred |
| 119 | 0x340794 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x55a, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x55a, 4) | inferred |
| 120 | 0x340794 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x55a, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x55a, 4) | inferred |
| 121 | 0x340794 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x55a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x55a, 4) | inferred |
| 122 | 0x340794 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x55a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x55a, 4) | inferred |
| 123 | 0x34079c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 124 | 0x34079c | if ((unique, 0x31300, 1)) goto (ram, 0x3407a8, 1) |  | (ram, 0x3407a8, 1), (unique, 0x31300, 1) | inferred |
| 125 | 0x3407a0 | (unique, 0x100008ed, 8) = (unique, 0x100008e5, 8) + (const, 0x38, 8) | (unique, 0x100008ed, 8) | (unique, 0x100008e5, 8), (const, 0x38, 8) | exact |
| 126 | 0x3407a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x3407a0 | (unique, 0x100008e5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008e5, 8) | (register, 0x4008, 8) | inferred |
| 128 | 0x3407a0 | (unique, 0xc200, 8) = cast((unique, 0x100008ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ed, 8) | inferred |
| 129 | 0x3407a4 | (ram, 0x327c10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x327c10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 130 | 0x3407a4 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x562, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x562, 4) | inferred |
| 131 | 0x3407a4 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x562, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x562, 4) | inferred |
| 132 | 0x3407a4 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x562, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x562, 4) | inferred |
| 133 | 0x3407a4 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x562, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x562, 4) | inferred |
| 134 | 0x3407a4 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x562, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x562, 4) | inferred |
| 135 | 0x3407a4 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x562, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x562, 4) | inferred |
| 136 | 0x3407a4 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x562, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x562, 4) | inferred |
| 137 | 0x3407a4 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x562, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x562, 4) | inferred |
| 138 | 0x3407a4 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x562, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x562, 4) | inferred |
| 139 | 0x3407a4 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x562, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x562, 4) | inferred |
| 140 | 0x3407a4 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x562, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x562, 4) | inferred |
| 141 | 0x3407a4 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x562, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x562, 4) | inferred |
| 142 | 0x3407a4 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x562, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x562, 4) | inferred |
| 143 | 0x3407a4 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x562, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x562, 4) | inferred |
| 144 | 0x3407a4 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x562, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x562, 4) | inferred |
| 145 | 0x3407a4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x562, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x562, 4) | inferred |
| 146 | 0x3407a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x562, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x562, 4) | inferred |
| 147 | 0x3407a8 | (unique, 0x100008fd, 8) = (unique, 0x100008f5, 8) + (register, 0x40a8, 8) | (unique, 0x100008fd, 8) | (unique, 0x100008f5, 8), (register, 0x40a8, 8) | exact |
| 148 | 0x3407a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 149 | 0x3407a8 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 150 | 0x3407a8 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 151 | 0x3407a8 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 152 | 0x3407a8 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 153 | 0x3407a8 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 154 | 0x3407a8 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 155 | 0x3407a8 | (ram, 0x99014c, 4) = phi((ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x99014c, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (ram, 0x99014c, 4), (ram, 0x99014c, 4) | inferred |
| 156 | 0x3407a8 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 157 | 0x3407a8 | (ram, 0x990154, 4) = phi((ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x990154, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (ram, 0x990154, 4), (ram, 0x990154, 4) | inferred |
| 158 | 0x3407a8 | (ram, 0x990158, 4) = phi((ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x990158, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (ram, 0x990158, 4), (ram, 0x990158, 4) | inferred |
| 159 | 0x3407a8 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 160 | 0x3407a8 | (ram, 0x990160, 4) = phi((ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x990160, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (ram, 0x990160, 4), (ram, 0x990160, 4) | inferred |
| 161 | 0x3407a8 | (ram, 0x990164, 4) = phi((ram, 0x990164, 4), (ram, 0x990164, 4), (ram, 0x990164, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (ram, 0x990164, 4), (ram, 0x990164, 4) | inferred |
| 162 | 0x3407a8 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 163 | 0x3407a8 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 164 | 0x3407a8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 165 | 0x3407a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 166 | 0x3407a8 | (unique, 0x100008f5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008f5, 8) | (register, 0x4008, 8) | inferred |
| 167 | 0x3407a8 | (unique, 0xe300, 8) = cast((unique, 0x100008fd, 8)) | (unique, 0xe300, 8) | (unique, 0x100008fd, 8) | inferred |
| 168 | 0x3407b0 | (register, 0x4048, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4048, 8) | (ram, 0x990124, 1) | inferred |
| 169 | 0x3407b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 170 | 0x3407bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 171 | 0x3407bc | (unique, 0xe300, 8) = ptradd((ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 172 | 0x3407c0 | (unique, 0x10000905, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x10000905, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 173 | 0x3407c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x3407c0 | (unique, 0xc200, 8) = cast((unique, 0x10000905, 8)) | (unique, 0xc200, 8) | (unique, 0x10000905, 8) | inferred |
| 175 | 0x3407c4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 176 | 0x3407cc | (register, 0x4048, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3407cc | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x586, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x586, 4) | inferred |
| 178 | 0x3407cc | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x586, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x586, 4) | inferred |
| 179 | 0x3407cc | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x586, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x586, 4) | inferred |
| 180 | 0x3407cc | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x586, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x586, 4) | inferred |
| 181 | 0x3407cc | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x586, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x586, 4) | inferred |
| 182 | 0x3407cc | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x586, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x586, 4) | inferred |
| 183 | 0x3407cc | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x586, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x586, 4) | inferred |
| 184 | 0x3407cc | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x586, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x586, 4) | inferred |
| 185 | 0x3407cc | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x586, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x586, 4) | inferred |
| 186 | 0x3407cc | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x586, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x586, 4) | inferred |
| 187 | 0x3407cc | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x586, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x586, 4) | inferred |
| 188 | 0x3407cc | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x586, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x586, 4) | inferred |
| 189 | 0x3407cc | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x586, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x586, 4) | inferred |
| 190 | 0x3407cc | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x586, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x586, 4) | inferred |
| 191 | 0x3407cc | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x586, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x586, 4) | inferred |
| 192 | 0x3407cc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x586, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x586, 4) | inferred |
| 193 | 0x3407cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x586, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x586, 4) | inferred |
| 194 | 0x3407d0 | (unique, 0x10000915, 8) = (unique, 0x1000090d, 8) + (register, 0x40a8, 8) | (unique, 0x10000915, 8) | (unique, 0x1000090d, 8), (register, 0x40a8, 8) | exact |
| 195 | 0x3407d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 196 | 0x3407d0 | (unique, 0x1000090d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000090d, 8) | (register, 0x4008, 8) | inferred |
| 197 | 0x3407d0 | (unique, 0xe300, 8) = cast((unique, 0x10000915, 8)) | (unique, 0xe300, 8) | (unique, 0x10000915, 8) | inferred |
| 198 | 0x3407dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 199 | 0x3407e0 | (unique, 0x1000091d, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000091d, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 200 | 0x3407e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x3407e0 | (unique, 0xc200, 8) = cast((unique, 0x1000091d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091d, 8) | inferred |
| 202 | 0x3407e4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x108, 1), (register, 0x108, 1)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x108, 1),... | inferred |
| 203 | 0x3407e4 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x594, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x594, 4) | inferred |
| 204 | 0x3407e4 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x594, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x594, 4) | inferred |
| 205 | 0x3407e4 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x594, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x594, 4) | inferred |
| 206 | 0x3407e4 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x594, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x594, 4) | inferred |
| 207 | 0x3407e4 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x594, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x594, 4) | inferred |
| 208 | 0x3407e4 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x594, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x594, 4) | inferred |
| 209 | 0x3407e4 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x594, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x594, 4) | inferred |
| 210 | 0x3407e4 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x594, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x594, 4) | inferred |
| 211 | 0x3407e4 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x594, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x594, 4) | inferred |
| 212 | 0x3407e4 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x594, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x594, 4) | inferred |
| 213 | 0x3407e4 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x594, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x594, 4) | inferred |
| 214 | 0x3407e4 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x594, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x594, 4) | inferred |
| 215 | 0x3407e4 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x594, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x594, 4) | inferred |
| 216 | 0x3407e4 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x594, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x594, 4) | inferred |
| 217 | 0x3407e4 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x594, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x594, 4) | inferred |
| 218 | 0x3407e4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x594, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x594, 4) | inferred |
| 219 | 0x3407e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x594, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x594, 4) | inferred |
| 220 | 0x3407e8 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 221 | 0x3407e8 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 222 | 0x3407e8 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 223 | 0x3407e8 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 224 | 0x3407e8 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 225 | 0x3407e8 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 226 | 0x3407e8 | (ram, 0x99014c, 4) = phi((ram, 0x99014c, 4), (ram, 0x99014c, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (ram, 0x99014c, 4) | inferred |
| 227 | 0x3407e8 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 228 | 0x3407e8 | (ram, 0x990154, 4) = phi((ram, 0x990154, 4), (ram, 0x990154, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (ram, 0x990154, 4) | inferred |
| 229 | 0x3407e8 | (ram, 0x990158, 4) = phi((ram, 0x990158, 4), (ram, 0x990158, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (ram, 0x990158, 4) | inferred |
| 230 | 0x3407e8 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 231 | 0x3407e8 | (ram, 0x990160, 4) = phi((ram, 0x990160, 4), (ram, 0x990160, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (ram, 0x990160, 4) | inferred |
| 232 | 0x3407e8 | (ram, 0x990164, 4) = phi((ram, 0x990164, 4), (ram, 0x990164, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (ram, 0x990164, 4) | inferred |
| 233 | 0x3407e8 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 234 | 0x3407e8 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 235 | 0x3407e8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 236 | 0x3407e8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 237 | 0x3407ec | (ram, 0x326c60, 8)((register, 0x4008, 8)) |  | (ram, 0x326c60, 8), (register, 0x4008, 8) | inferred |
| 238 | 0x3407ec | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x597, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x597, 4) | inferred |
| 239 | 0x3407ec | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x597, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x597, 4) | inferred |
| 240 | 0x3407ec | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x597, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x597, 4) | inferred |
| 241 | 0x3407ec | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x597, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x597, 4) | inferred |
| 242 | 0x3407ec | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x597, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x597, 4) | inferred |
| 243 | 0x3407ec | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x597, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x597, 4) | inferred |
| 244 | 0x3407ec | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x597, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x597, 4) | inferred |
| 245 | 0x3407ec | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x597, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x597, 4) | inferred |
| 246 | 0x3407ec | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x597, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x597, 4) | inferred |
| 247 | 0x3407ec | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x597, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x597, 4) | inferred |
| 248 | 0x3407ec | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x597, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x597, 4) | inferred |
| 249 | 0x3407ec | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x597, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x597, 4) | inferred |
| 250 | 0x3407ec | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x597, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x597, 4) | inferred |
| 251 | 0x3407ec | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x597, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x597, 4) | inferred |
| 252 | 0x3407ec | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x597, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x597, 4) | inferred |
| 253 | 0x3407ec | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x597, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x597, 4) | inferred |
| 254 | 0x3407ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x597, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x597, 4) | inferred |
| 255 | 0x3407f0 | branch((ram, 0x340e0c, 1)) |  | (ram, 0x340e0c, 1) | inferred |
| 256 | 0x3407fc | (register, 0x4048, 8) = int_zext((ram, 0x990124, 1)) | (register, 0x4048, 8) | (ram, 0x990124, 1) | inferred |
| 257 | 0x340808 | *((unique, 0x100008a5, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a5, 8), (register, 0x4098, 4) | exact |
| 258 | 0x340808 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x508, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x508, 4) | inferred |
| 259 | 0x340808 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x508, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x508, 4) | inferred |
| 260 | 0x340808 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x508, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x508, 4) | inferred |
| 261 | 0x340808 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x508, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x508, 4) | inferred |
| 262 | 0x340808 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x508, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x508, 4) | inferred |
| 263 | 0x340808 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x508, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x508, 4) | inferred |
| 264 | 0x340808 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x508, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x508, 4) | inferred |
| 265 | 0x340808 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x508, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x508, 4) | inferred |
| 266 | 0x340808 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x508, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x508, 4) | inferred |
| 267 | 0x340808 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x508, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x508, 4) | inferred |
| 268 | 0x340808 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x508, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x508, 4) | inferred |
| 269 | 0x340808 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x508, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x508, 4) | inferred |
| 270 | 0x340808 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x508, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x508, 4) | inferred |
| 271 | 0x340808 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x508, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x508, 4) | inferred |
| 272 | 0x340808 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x508, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x508, 4) | inferred |
| 273 | 0x340808 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x508, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x508, 4) | inferred |
| 274 | 0x340808 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x508, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x508, 4) | inferred |
| 275 | 0x340808 | (unique, 0x10000895, 8) = ptradd((ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000895, 8) | (ram, 0x990138, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 276 | 0x340808 | (unique, 0xe300, 8) = cast((unique, 0x10000895, 8)) | (unique, 0xe300, 8) | (unique, 0x10000895, 8) | inferred |
| 277 | 0x340808 | (unique, 0x1000089d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 4)) | (unique, 0x1000089d, 8) | (unique, 0xe300, 8), (const, 0x0, 4) | inferred |
| 278 | 0x340808 | (unique, 0x100008a5, 8) = cast((unique, 0x1000089d, 8)) | (unique, 0x100008a5, 8) | (unique, 0x1000089d, 8) | inferred |
| 279 | 0x340810 | *((unique, 0x100008bd, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (unique, 0x100008bd, 8), (register, 0x4098, 4) | exact |
| 280 | 0x340810 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x510, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x510, 4) | inferred |
| 281 | 0x340810 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x510, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x510, 4) | inferred |
| 282 | 0x340810 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x510, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x510, 4) | inferred |
| 283 | 0x340810 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x510, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x510, 4) | inferred |
| 284 | 0x340810 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x510, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x510, 4) | inferred |
| 285 | 0x340810 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x510, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x510, 4) | inferred |
| 286 | 0x340810 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x510, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x510, 4) | inferred |
| 287 | 0x340810 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x510, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x510, 4) | inferred |
| 288 | 0x340810 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x510, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x510, 4) | inferred |
| 289 | 0x340810 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x510, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x510, 4) | inferred |
| 290 | 0x340810 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x510, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x510, 4) | inferred |
| 291 | 0x340810 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x510, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x510, 4) | inferred |
| 292 | 0x340810 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x510, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x510, 4) | inferred |
| 293 | 0x340810 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x510, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x510, 4) | inferred |
| 294 | 0x340810 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x510, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x510, 4) | inferred |
| 295 | 0x340810 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x510, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x510, 4) | inferred |
| 296 | 0x340810 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x510, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x510, 4) | inferred |
| 297 | 0x340810 | (unique, 0x100008ad, 8) = ptradd((ram, 0x990140, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100008ad, 8) | (ram, 0x990140, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 298 | 0x340810 | (unique, 0xe300, 8) = cast((unique, 0x100008ad, 8)) | (unique, 0xe300, 8) | (unique, 0x100008ad, 8) | inferred |
| 299 | 0x340810 | (unique, 0x100008b5, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 4)) | (unique, 0x100008b5, 8) | (unique, 0xe300, 8), (const, 0x0, 4) | inferred |
| 300 | 0x340810 | (unique, 0x100008bd, 8) = cast((unique, 0x100008b5, 8)) | (unique, 0x100008bd, 8) | (unique, 0x100008b5, 8) | inferred |
| 301 | 0x340814 | branch((ram, 0x340e0c, 1)) |  | (ram, 0x340e0c, 1) | inferred |
| 302 | 0x340818 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 303 | 0x34081c | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 304 | 0x340830 | (register, 0x108, 1) = int_notequal((unique, 0x1000086b, 4), (register, 0x4098, 4)) | (register, 0x108, 1) | (unique, 0x1000086b, 4), (register, 0x4098, 4) | inferred |
| 305 | 0x340830 | (unique, 0x1000086b, 4) = cast((ram, 0x99014c, 4)) | (unique, 0x1000086b, 4) | (ram, 0x99014c, 4) | inferred |
| 306 | 0x340834 | if ((register, 0x108, 1)) goto (ram, 0x340e0c, 1) |  | (ram, 0x340e0c, 1), (register, 0x108, 1) | inferred |
| 307 | 0x34084c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x34084c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 309 | 0x340850 | *((unique, 0xc000, 8)) = (const, 0x24, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x24, 4) | exact |
| 310 | 0x340850 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x463, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x463, 4) | inferred |
| 311 | 0x340850 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x463, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x463, 4) | inferred |
| 312 | 0x340850 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x463, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x463, 4) | inferred |
| 313 | 0x340850 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x463, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x463, 4) | inferred |
| 314 | 0x340850 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x463, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x463, 4) | inferred |
| 315 | 0x340850 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x463, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x463, 4) | inferred |
| 316 | 0x340850 | (ram, 0x99014c, 4) = indirect((unique, 0x100006fa, 4), (const, 0x463, 4)) | (ram, 0x99014c, 4) | (unique, 0x100006fa, 4), (const, 0x463, 4) | inferred |
| 317 | 0x340850 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x463, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x463, 4) | inferred |
| 318 | 0x340850 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x463, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x463, 4) | inferred |
| 319 | 0x340850 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x463, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x463, 4) | inferred |
| 320 | 0x340850 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x463, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x463, 4) | inferred |
| 321 | 0x340850 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x463, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x463, 4) | inferred |
| 322 | 0x340850 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x463, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x463, 4) | inferred |
| 323 | 0x340850 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x463, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x463, 4) | inferred |
| 324 | 0x340850 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x463, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x463, 4) | inferred |
| 325 | 0x340850 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x463, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x463, 4) | inferred |
| 326 | 0x340850 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x463, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x463, 4) | inferred |
| 327 | 0x340850 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 328 | 0x340850 | (unique, 0x100006fa, 4) = copy((unique, 0x1000086f, 4)) | (unique, 0x100006fa, 4) | (unique, 0x1000086f, 4) | inferred |
| 329 | 0x340850 | (unique, 0x1000086f, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000086f, 4) | (register, 0x4098, 4) | inferred |
| 330 | 0x340854 | *((unique, 0x1000058a, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x1000058a, 8), (const, 0x24, 1) | exact |
| 331 | 0x340854 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x465, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x465, 4) | inferred |
| 332 | 0x340854 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x465, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x465, 4) | inferred |
| 333 | 0x340854 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x465, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x465, 4) | inferred |
| 334 | 0x340854 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x465, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x465, 4) | inferred |
| 335 | 0x340854 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x465, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x465, 4) | inferred |
| 336 | 0x340854 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x465, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x465, 4) | inferred |
| 337 | 0x340854 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x465, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x465, 4) | inferred |
| 338 | 0x340854 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x465, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x465, 4) | inferred |
| 339 | 0x340854 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x465, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x465, 4) | inferred |
| 340 | 0x340854 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x465, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x465, 4) | inferred |
| 341 | 0x340854 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x465, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x465, 4) | inferred |
| 342 | 0x340854 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x465, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x465, 4) | inferred |
| 343 | 0x340854 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x465, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x465, 4) | inferred |
| 344 | 0x340854 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x465, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x465, 4) | inferred |
| 345 | 0x340854 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x465, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x465, 4) | inferred |
| 346 | 0x340854 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x465, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x465, 4) | inferred |
| 347 | 0x340854 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x465, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x465, 4) | inferred |
| 348 | 0x340854 | (unique, 0x1000058a, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000058a, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 349 | 0x340854 | (unique, 0x10000592, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000592, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 350 | 0x340854 | (unique, 0x1000059a, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000059a, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 351 | 0x340854 | (unique, 0x100005a2, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100005a2, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 352 | 0x340854 | *((unique, 0x10000592, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 1) | exact |
| 353 | 0x340854 | *((unique, 0x1000059a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 1) | exact |
| 354 | 0x340854 | *((unique, 0x100005a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a2, 8), (const, 0x0, 1) | exact |
| 355 | 0x340858 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x340858 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000672, 8), (const, 0x420, 8) | inferred |
| 357 | 0x34085c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 358 | 0x340860 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 359 | 0x340860 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x470, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x470, 4) | inferred |
| 360 | 0x340860 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x470, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x470, 4) | inferred |
| 361 | 0x340860 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x470, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x470, 4) | inferred |
| 362 | 0x340860 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x470, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x470, 4) | inferred |
| 363 | 0x340860 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x470, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x470, 4) | inferred |
| 364 | 0x340860 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x470, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x470, 4) | inferred |
| 365 | 0x340860 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x470, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x470, 4) | inferred |
| 366 | 0x340860 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x470, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x470, 4) | inferred |
| 367 | 0x340860 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x470, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x470, 4) | inferred |
| 368 | 0x340860 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x470, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x470, 4) | inferred |
| 369 | 0x340860 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x470, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x470, 4) | inferred |
| 370 | 0x340860 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x470, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x470, 4) | inferred |
| 371 | 0x340860 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x470, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x470, 4) | inferred |
| 372 | 0x340860 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x470, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x470, 4) | inferred |
| 373 | 0x340860 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x470, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x470, 4) | inferred |
| 374 | 0x340860 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x470, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x470, 4) | inferred |
| 375 | 0x340860 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x470, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x470, 4) | inferred |
| 376 | 0x340860 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000672, 8), (const, 0x420, 8) | inferred |
| 377 | 0x340860 | (unique, 0x1000067a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000067a, 8) | (ram, 0x99a238, 8) | inferred |
| 378 | 0x340868 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x340868 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 380 | 0x34086c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 381 | 0x34086c | if ((unique, 0x31600, 1)) goto (ram, 0x340d7c, 1) |  | (ram, 0x340d7c, 1), (unique, 0x31600, 1) | inferred |
| 382 | 0x340874 | *((unique, 0x100005aa, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x100005aa, 8), (const, 0x3, 1) | exact |
| 383 | 0x340874 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x47b, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x47b, 4) | inferred |
| 384 | 0x340874 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x47b, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x47b, 4) | inferred |
| 385 | 0x340874 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x47b, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x47b, 4) | inferred |
| 386 | 0x340874 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x47b, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x47b, 4) | inferred |
| 387 | 0x340874 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x47b, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x47b, 4) | inferred |
| 388 | 0x340874 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x47b, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x47b, 4) | inferred |
| 389 | 0x340874 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x47b, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x47b, 4) | inferred |
| 390 | 0x340874 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x47b, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x47b, 4) | inferred |
| 391 | 0x340874 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x47b, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x47b, 4) | inferred |
| 392 | 0x340874 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x47b, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x47b, 4) | inferred |
| 393 | 0x340874 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x47b, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x47b, 4) | inferred |
| 394 | 0x340874 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x47b, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x47b, 4) | inferred |
| 395 | 0x340874 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x47b, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x47b, 4) | inferred |
| 396 | 0x340874 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x47b, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x47b, 4) | inferred |
| 397 | 0x340874 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x47b, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x47b, 4) | inferred |
| 398 | 0x340874 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x47b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x47b, 4) | inferred |
| 399 | 0x340874 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x47b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x47b, 4) | inferred |
| 400 | 0x340874 | (unique, 0x100005aa, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100005aa, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 401 | 0x340874 | (unique, 0x100005b2, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100005b2, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 402 | 0x340874 | (unique, 0x100005ba, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100005ba, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 403 | 0x340874 | (unique, 0x100005c2, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100005c2, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 404 | 0x340874 | *((unique, 0x100005b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 1) | exact |
| 405 | 0x340874 | *((unique, 0x100005ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005ba, 8), (const, 0x0, 1) | exact |
| 406 | 0x340874 | *((unique, 0x100005c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c2, 8), (const, 0x0, 1) | exact |
| 407 | 0x340878 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x340878 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000067a, 8), (const, 0x420, 8) | inferred |
| 409 | 0x34087c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 410 | 0x340880 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 411 | 0x340880 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x486, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x486, 4) | inferred |
| 412 | 0x340880 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x486, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x486, 4) | inferred |
| 413 | 0x340880 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x486, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x486, 4) | inferred |
| 414 | 0x340880 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x486, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x486, 4) | inferred |
| 415 | 0x340880 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x486, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x486, 4) | inferred |
| 416 | 0x340880 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x486, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x486, 4) | inferred |
| 417 | 0x340880 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x486, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x486, 4) | inferred |
| 418 | 0x340880 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x486, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x486, 4) | inferred |
| 419 | 0x340880 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x486, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x486, 4) | inferred |
| 420 | 0x340880 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x486, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x486, 4) | inferred |
| 421 | 0x340880 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x486, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x486, 4) | inferred |
| 422 | 0x340880 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x486, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x486, 4) | inferred |
| 423 | 0x340880 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x486, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x486, 4) | inferred |
| 424 | 0x340880 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x486, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x486, 4) | inferred |
| 425 | 0x340880 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x486, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x486, 4) | inferred |
| 426 | 0x340880 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x486, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x486, 4) | inferred |
| 427 | 0x340880 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x486, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x486, 4) | inferred |
| 428 | 0x340880 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000067a, 8), (const, 0x420, 8) | inferred |
| 429 | 0x340880 | (unique, 0x10000682, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000682, 8) | (ram, 0x99a238, 8) | inferred |
| 430 | 0x340888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 431 | 0x340888 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 432 | 0x34088c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 433 | 0x34088c | if ((unique, 0x31500, 1)) goto (ram, 0x340898, 1) |  | (ram, 0x340898, 1), (unique, 0x31500, 1) | inferred |
| 434 | 0x340890 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x340890 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 436 | 0x340894 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 437 | 0x340894 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x491, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x491, 4) | inferred |
| 438 | 0x340894 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x491, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x491, 4) | inferred |
| 439 | 0x340894 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x491, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x491, 4) | inferred |
| 440 | 0x340894 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x491, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x491, 4) | inferred |
| 441 | 0x340894 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x491, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x491, 4) | inferred |
| 442 | 0x340894 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x491, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x491, 4) | inferred |
| 443 | 0x340894 | (ram, 0x99014c, 4) = indirect((ram, 0x99014c, 4), (const, 0x491, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (const, 0x491, 4) | inferred |
| 444 | 0x340894 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x491, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x491, 4) | inferred |
| 445 | 0x340894 | (ram, 0x990154, 4) = indirect((ram, 0x990154, 4), (const, 0x491, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (const, 0x491, 4) | inferred |
| 446 | 0x340894 | (ram, 0x990158, 4) = indirect((ram, 0x990158, 4), (const, 0x491, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (const, 0x491, 4) | inferred |
| 447 | 0x340894 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x491, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x491, 4) | inferred |
| 448 | 0x340894 | (ram, 0x990160, 4) = indirect((ram, 0x990160, 4), (const, 0x491, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (const, 0x491, 4) | inferred |
| 449 | 0x340894 | (ram, 0x990164, 4) = indirect((ram, 0x990164, 4), (const, 0x491, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (const, 0x491, 4) | inferred |
| 450 | 0x340894 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x491, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x491, 4) | inferred |
| 451 | 0x340894 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x491, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x491, 4) | inferred |
| 452 | 0x340894 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x491, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x491, 4) | inferred |
| 453 | 0x340894 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x491, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x491, 4) | inferred |
| 454 | 0x340898 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x340898 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 456 | 0x340898 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 457 | 0x340898 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 458 | 0x340898 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 459 | 0x340898 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 460 | 0x340898 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 461 | 0x340898 | (ram, 0x99014c, 4) = phi((ram, 0x99014c, 4), (ram, 0x99014c, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (ram, 0x99014c, 4) | inferred |
| 462 | 0x340898 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 463 | 0x340898 | (ram, 0x990154, 4) = phi((ram, 0x990154, 4), (ram, 0x990154, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (ram, 0x990154, 4) | inferred |
| 464 | 0x340898 | (ram, 0x990158, 4) = phi((ram, 0x990158, 4), (ram, 0x990158, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (ram, 0x990158, 4) | inferred |
| 465 | 0x340898 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 466 | 0x340898 | (ram, 0x990160, 4) = phi((ram, 0x990160, 4), (ram, 0x990160, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (ram, 0x990160, 4) | inferred |
| 467 | 0x340898 | (ram, 0x990164, 4) = phi((ram, 0x990164, 4), (ram, 0x990164, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (ram, 0x990164, 4) | inferred |
| 468 | 0x340898 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 469 | 0x340898 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 470 | 0x340898 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 471 | 0x340898 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 472 | 0x340898 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000682, 8), (const, 0x420, 8) | inferred |
| 473 | 0x34089c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 474 | 0x34089c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000682, 8), (const, 0x418, 8) | inferred |
| 475 | 0x3408a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000682, 8), (const, 0x418, 8) | inferred |
| 476 | 0x3408a4 | (register, 0x4048, 8) = (unique, 0x10000884, 8) - (unique, 0x1000088c, 8) | (register, 0x4048, 8) | (unique, 0x10000884, 8), (unique, 0x1000088c, 8) | exact |
| 477 | 0x3408a4 | (unique, 0x10000884, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000884, 8) | (register, 0x4048, 8) | inferred |
| 478 | 0x3408a4 | (unique, 0x1000088c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000088c, 8) | (register, 0x4050, 8) | inferred |
| 479 | 0x3408a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 480 | 0x3408a8 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 481 | 0x3408a8 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 482 | 0x3408a8 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 483 | 0x3408a8 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 484 | 0x3408a8 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 485 | 0x3408a8 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 486 | 0x3408a8 | (ram, 0x99014c, 4) = phi((ram, 0x99014c, 4), (ram, 0x99014c, 4)) | (ram, 0x99014c, 4) | (ram, 0x99014c, 4), (ram, 0x99014c, 4) | inferred |
| 487 | 0x3408a8 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 488 | 0x3408a8 | (ram, 0x990154, 4) = phi((ram, 0x990154, 4), (ram, 0x990154, 4)) | (ram, 0x990154, 4) | (ram, 0x990154, 4), (ram, 0x990154, 4) | inferred |
| 489 | 0x3408a8 | (ram, 0x990158, 4) = phi((ram, 0x990158, 4), (ram, 0x990158, 4)) | (ram, 0x990158, 4) | (ram, 0x990158, 4), (ram, 0x990158, 4) | inferred |
| 490 | 0x3408a8 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 491 | 0x3408a8 | (ram, 0x990160, 4) = phi((ram, 0x990160, 4), (ram, 0x990160, 4)) | (ram, 0x990160, 4) | (ram, 0x990160, 4), (ram, 0x990160, 4) | inferred |
| 492 | 0x3408a8 | (ram, 0x990164, 4) = phi((ram, 0x990164, 4), (ram, 0x990164, 4)) | (ram, 0x990164, 4) | (ram, 0x990164, 4), (ram, 0x990164, 4) | inferred |
| 493 | 0x3408a8 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 494 | 0x3408a8 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 495 | 0x3408a8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 496 | 0x3408a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 497 | 0x3408ac | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 498 | 0x3408b0 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 499 | 0x3408b0 | (unique, 0x10000894, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000894, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 108 | **Edges:** 172

```mermaid
flowchart TD
    BB0["Block 0\n0x3406fc\n0x340730"]
    BB1["Block 1\n0x340b54\n0x340b64"]
    BB2["Block 2\n0x340b68\n0x340bc0"]
    BB3["Block 3\n0x340bc4\n0x340bc8"]
    BB4["Block 4\n0x340bcc\n0x340bd8"]
    BB5["Block 5\n0x340bdc\n0x340be4"]
    BB6["Block 6\n0x340be4\n0x340be4"]
    BB7["Block 7\n0x340be4\n0x340be8"]
    BB8["Block 8\n0x340b44\n0x340b50"]
    BB9["Block 9\n0x340ad4\n0x340ae4"]
    BB10["Block 10\n0x340ae8\n0x340aec"]
    BB11["Block 11\n0x340af0\n0x340af4"]
    BB12["Block 12\n0x340d70\n0x340d78"]
    BB13["Block 13\n0x340af8\n0x340b40"]
    BB14["Block 14\n0x340a9c\n0x340aa8"]
    BB15["Block 15\n0x340d38\n0x340d38"]
    BB16["Block 16\n0x340d3c\n0x340d58"]
    BB17["Block 17\n0x340d5c\n0x340d60"]
    BB18["Block 18\n0x340d64\n0x340d6c"]
    BB19["Block 19\n0x340aac\n0x340aac"]
    BB20["Block 20\n0x340ab0\n0x340abc"]
    BB21["Block 21\n0x340ac0\n0x340ac4"]
    BB22["Block 22\n0x340ac8\n0x340ad0"]
    BB23["Block 23\n0x340a88\n0x340a90"]
    BB24["Block 24\n0x340a94\n0x340e1c"]
    BB25["Block 25\n0x340bf0\n0x340c00"]
    BB26["Block 26\n0x340c04\n0x340c84"]
    BB27["Block 27\n0x340c88\n0x340c8c"]
    BB28["Block 28\n0x340c90\n0x340c9c"]
    BB29["Block 29\n0x340ca0\n0x340ca8"]
    BB30["Block 30\n0x340ca8\n0x340ca8"]
    BB31["Block 31\n0x340ca8\n0x340cac"]
    BB32["Block 32\n0x3409a8\n0x3409b0"]
    BB33["Block 33\n0x340a94\n0x340e1c"]
    BB34["Block 34\n0x3409b4\n0x3409c0"]
    BB35["Block 35\n0x340a94\n0x340e1c"]
    BB36["Block 36\n0x3409c4\n0x3409d4"]
    BB37["Block 37\n0x3409d8\n0x340a58"]
    BB38["Block 38\n0x340a5c\n0x340a60"]
    BB39["Block 39\n0x340a64\n0x340a70"]
    BB40["Block 40\n0x340a74\n0x340a7c"]
    BB41["Block 41\n0x340a7c\n0x340a7c"]
    BB42["Block 42\n0x340a7c\n0x340a80"]
    BB43["Block 43\n0x340cb0\n0x340cb4"]
    BB44["Block 44\n0x340cb8\n0x340cbc"]
    BB45["Block 45\n0x340cc0\n0x340cc4"]
    BB46["Block 46\n0x340cc8\n0x340ccc"]
    BB47["Block 47\n0x340cd0\n0x340ce0"]
    BB48["Block 48\n0x340ce4\n0x340cec"]
    BB49["Block 49\n0x34094c\n0x340960"]
    BB50["Block 50\n0x340964\n0x34097c"]
    BB51["Block 51\n0x340980\n0x340988"]
    BB52["Block 52\n0x34098c\n0x340990"]
    BB53["Block 53\n0x340994\n0x34099c"]
    BB54["Block 54\n0x340e20\n0x340e2c"]
    BB55["Block 55\n0x340e2c\n0x340e2c"]
    BB56["Block 56\n0x340e2c\n0x340e2c"]
    BB57["Block 57\n0x340e30\n0x340e38"]
    BB58["Block 58\n0x340a94\n0x340e1c"]
    BB59["Block 59\n0x3409a0\n0x3409a4"]
    BB60["Block 60\n0x340e3c\n0x340e64"]
    BB61["Block 61\n0x3408bc\n0x3408cc"]
    BB62["Block 62\n0x3408d0\n0x34091c"]
    BB63["Block 63\n0x340920\n0x340924"]
    BB64["Block 64\n0x340928\n0x340934"]
    BB65["Block 65\n0x340938\n0x340940"]
    BB66["Block 66\n0x340940\n0x340940"]
    BB67["Block 67\n0x340940\n0x340944"]
    BB68["Block 68\n0x340824\n0x340834"]
    BB69["Block 69\n0x340838\n0x34086c"]
    BB70["Block 70\n0x340d7c\n0x340d98"]
    BB71["Block 71\n0x340d9c\n0x340da0"]
    BB72["Block 72\n0x340da4\n0x340db0"]
    BB73["Block 73\n0x340db4\n0x340dbc"]
    BB74["Block 74\n0x340dbc\n0x340dbc"]
    BB75["Block 75\n0x340dbc\n0x340dc0"]
    BB76["Block 76\n0x340870\n0x34088c"]
    BB77["Block 77\n0x340890\n0x340894"]
    BB78["Block 78\n0x340898\n0x3408a4"]
    BB79["Block 79\n0x3408a8\n0x3408b0"]
    BB80["Block 80\n0x3408b0\n0x3408b0"]
    BB81["Block 81\n0x3408b0\n0x3408b4"]
    BB82["Block 82\n0x340dc4\n0x340dc8"]
    BB83["Block 83\n0x340dcc\n0x340dd0"]
    BB84["Block 84\n0x340dd4\n0x340dd8"]
    BB85["Block 85\n0x340ddc\n0x340de0"]
    BB86["Block 86\n0x340de4\n0x340df4"]
    BB87["Block 87\n0x340df8\n0x340dfc"]
    BB88["Block 88\n0x340e08\n0x340e08"]
    BB89["Block 89\n0x340818\n0x340e1c"]
    BB90["Block 90\n0x3407f4\n0x340814"]
    BB91["Block 91\n0x340734\n0x340748"]
    BB92["Block 92\n0x340cf0\n0x340cf0"]
    BB93["Block 93\n0x340cf4\n0x340d08"]
    BB94["Block 94\n0x340d0c\n0x340d14"]
    BB95["Block 95\n0x340d18\n0x340d1c"]
    BB96["Block 96\n0x340d20\n0x340d34"]
    BB97["Block 97\n0x34074c\n0x34074c"]
    BB98["Block 98\n0x340750\n0x340760"]
    BB99["Block 99\n0x340764\n0x340768"]
    BB100["Block 100\n0x34076c\n0x340788"]
    BB101["Block 101\n0x34078c\n0x340790"]
    BB102["Block 102\n0x340794\n0x34079c"]
    BB103["Block 103\n0x3407a0\n0x3407a4"]
    BB104["Block 104\n0x3407a8\n0x3407e4"]
    BB105["Block 105\n0x3407e8\n0x3407f0"]
    BB106["Block 106\n0x340e0c\n0x340e0c"]
    BB107["Block 107\n0x340e10\n0x340e1c"]
    BB0 -->|"switch case"| BB91
    BB0 -->|"switch case"| BB90
    BB0 -->|"switch case"| BB107
    BB0 -->|"switch case"| BB89
    BB0 -->|"switch case"| BB68
    BB0 -->|"switch case"| BB106
    BB0 -->|"switch case"| BB61
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB106
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB43
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB106
    BB9 -->|"branch false"| BB106
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB106
    BB13 -->|"fallthrough"| BB106
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB106
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB88
    BB19 -->|"branch false"| BB106
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB88
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB58
    BB25 -->|"branch false"| BB106
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB29
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB58
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB58
    BB36 -->|"branch false"| BB106
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB106
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB106
    BB49 -->|"branch false"| BB106
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB106
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB106
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB57
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB106
    BB61 -->|"branch false"| BB106
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB82
    BB67 -->|"branch true"| BB65
    BB68 -->|"branch false"| BB106
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB76
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB82
    BB75 -->|"branch true"| BB73
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB79
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB106
    BB90 -->|"fallthrough"| BB106
    BB91 -->|"branch false"| BB97
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB106
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB96
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB106
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB106
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB105
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB104
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB107
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3406fc | 0x340730 | 0 | 14 |
| 1 | 0x340b54 | 0x340b64 | 1 | 2 |
| 2 | 0x340b68 | 0x340bc0 | 1 | 2 |
| 3 | 0x340bc4 | 0x340bc8 | 1 | 1 |
| 4 | 0x340bcc | 0x340bd8 | 2 | 1 |
| 5 | 0x340bdc | 0x340be4 | 2 | 2 |
| 6 | 0x340be4 | 0x340be4 | 1 | 1 |
| 7 | 0x340be4 | 0x340be8 | 2 | 2 |
| 8 | 0x340b44 | 0x340b50 | 1 | 1 |
| 9 | 0x340ad4 | 0x340ae4 | 1 | 2 |
| 10 | 0x340ae8 | 0x340aec | 1 | 2 |
| 11 | 0x340af0 | 0x340af4 | 1 | 2 |
| 12 | 0x340d70 | 0x340d78 | 2 | 1 |
| 13 | 0x340af8 | 0x340b40 | 1 | 1 |
| 14 | 0x340a9c | 0x340aa8 | 1 | 2 |
| 15 | 0x340d38 | 0x340d38 | 1 | 2 |
| 16 | 0x340d3c | 0x340d58 | 1 | 2 |
| 17 | 0x340d5c | 0x340d60 | 1 | 1 |
| 18 | 0x340d64 | 0x340d6c | 2 | 1 |
| 19 | 0x340aac | 0x340aac | 1 | 2 |
| 20 | 0x340ab0 | 0x340abc | 1 | 2 |
| 21 | 0x340ac0 | 0x340ac4 | 1 | 1 |
| 22 | 0x340ac8 | 0x340ad0 | 2 | 1 |
| 23 | 0x340a88 | 0x340a90 | 1 | 2 |
| 24 | 0x340a94 | 0x340e1c | 1 | 0 |
| 25 | 0x340bf0 | 0x340c00 | 1 | 2 |
| 26 | 0x340c04 | 0x340c84 | 1 | 2 |
| 27 | 0x340c88 | 0x340c8c | 1 | 1 |
| 28 | 0x340c90 | 0x340c9c | 2 | 1 |
| 29 | 0x340ca0 | 0x340ca8 | 2 | 2 |
| 30 | 0x340ca8 | 0x340ca8 | 1 | 1 |
| 31 | 0x340ca8 | 0x340cac | 2 | 2 |
| 32 | 0x3409a8 | 0x3409b0 | 1 | 2 |
| 33 | 0x340a94 | 0x340e1c | 1 | 0 |
| 34 | 0x3409b4 | 0x3409c0 | 1 | 2 |
| 35 | 0x340a94 | 0x340e1c | 1 | 0 |
| 36 | 0x3409c4 | 0x3409d4 | 1 | 2 |
| 37 | 0x3409d8 | 0x340a58 | 1 | 2 |
| 38 | 0x340a5c | 0x340a60 | 1 | 1 |
| 39 | 0x340a64 | 0x340a70 | 2 | 1 |
| 40 | 0x340a74 | 0x340a7c | 2 | 2 |
| 41 | 0x340a7c | 0x340a7c | 1 | 1 |
| 42 | 0x340a7c | 0x340a80 | 2 | 2 |
| 43 | 0x340cb0 | 0x340cb4 | 3 | 2 |
| 44 | 0x340cb8 | 0x340cbc | 1 | 1 |
| 45 | 0x340cc0 | 0x340cc4 | 2 | 2 |
| 46 | 0x340cc8 | 0x340ccc | 1 | 1 |
| 47 | 0x340cd0 | 0x340ce0 | 2 | 2 |
| 48 | 0x340ce4 | 0x340cec | 1 | 1 |
| 49 | 0x34094c | 0x340960 | 1 | 2 |
| 50 | 0x340964 | 0x34097c | 1 | 2 |
| 51 | 0x340980 | 0x340988 | 1 | 2 |
| 52 | 0x34098c | 0x340990 | 1 | 2 |
| 53 | 0x340994 | 0x34099c | 1 | 2 |
| 54 | 0x340e20 | 0x340e2c | 1 | 2 |
| 55 | 0x340e2c | 0x340e2c | 1 | 1 |
| 56 | 0x340e2c | 0x340e2c | 2 | 1 |
| 57 | 0x340e30 | 0x340e38 | 2 | 2 |
| 58 | 0x340a94 | 0x340e1c | 1 | 0 |
| 59 | 0x3409a0 | 0x3409a4 | 1 | 1 |
| 60 | 0x340e3c | 0x340e64 | 2 | 1 |
| 61 | 0x3408bc | 0x3408cc | 1 | 2 |
| 62 | 0x3408d0 | 0x34091c | 1 | 2 |
| 63 | 0x340920 | 0x340924 | 1 | 1 |
| 64 | 0x340928 | 0x340934 | 2 | 1 |
| 65 | 0x340938 | 0x340940 | 2 | 2 |
| 66 | 0x340940 | 0x340940 | 1 | 1 |
| 67 | 0x340940 | 0x340944 | 2 | 2 |
| 68 | 0x340824 | 0x340834 | 1 | 2 |
| 69 | 0x340838 | 0x34086c | 1 | 2 |
| 70 | 0x340d7c | 0x340d98 | 1 | 2 |
| 71 | 0x340d9c | 0x340da0 | 1 | 1 |
| 72 | 0x340da4 | 0x340db0 | 2 | 1 |
| 73 | 0x340db4 | 0x340dbc | 2 | 2 |
| 74 | 0x340dbc | 0x340dbc | 1 | 1 |
| 75 | 0x340dbc | 0x340dc0 | 2 | 2 |
| 76 | 0x340870 | 0x34088c | 1 | 2 |
| 77 | 0x340890 | 0x340894 | 1 | 1 |
| 78 | 0x340898 | 0x3408a4 | 2 | 1 |
| 79 | 0x3408a8 | 0x3408b0 | 2 | 2 |
| 80 | 0x3408b0 | 0x3408b0 | 1 | 1 |
| 81 | 0x3408b0 | 0x3408b4 | 2 | 2 |
| 82 | 0x340dc4 | 0x340dc8 | 3 | 2 |
| 83 | 0x340dcc | 0x340dd0 | 1 | 1 |
| 84 | 0x340dd4 | 0x340dd8 | 2 | 2 |
| 85 | 0x340ddc | 0x340de0 | 1 | 1 |
| 86 | 0x340de4 | 0x340df4 | 2 | 2 |
| 87 | 0x340df8 | 0x340dfc | 1 | 1 |
| 88 | 0x340e08 | 0x340e08 | 4 | 1 |
| 89 | 0x340818 | 0x340e1c | 1 | 0 |
| 90 | 0x3407f4 | 0x340814 | 1 | 1 |
| 91 | 0x340734 | 0x340748 | 1 | 2 |
| 92 | 0x340cf0 | 0x340cf0 | 1 | 2 |
| 93 | 0x340cf4 | 0x340d08 | 1 | 2 |
| 94 | 0x340d0c | 0x340d14 | 1 | 2 |
| 95 | 0x340d18 | 0x340d1c | 1 | 1 |
| 96 | 0x340d20 | 0x340d34 | 3 | 1 |
| 97 | 0x34074c | 0x34074c | 1 | 2 |
| 98 | 0x340750 | 0x340760 | 1 | 1 |
| 99 | 0x340764 | 0x340768 | 2 | 2 |
| 100 | 0x34076c | 0x340788 | 1 | 2 |
| 101 | 0x34078c | 0x340790 | 1 | 2 |
| 102 | 0x340794 | 0x34079c | 1 | 2 |
| 103 | 0x3407a0 | 0x3407a4 | 1 | 1 |
| 104 | 0x3407a8 | 0x3407e4 | 3 | 1 |
| 105 | 0x3407e8 | 0x3407f0 | 2 | 1 |
| 106 | 0x340e0c | 0x340e0c | 24 | 1 |
| 107 | 0x340e10 | 0x340e1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 98 | **Edges:** 161

```mermaid
flowchart TD
    BB0["Block 0\n0x3406fc\n0x34071f"]
    BB1["Block 1\n0x340720\n0x34072f"]
    BB2["Block 2\n0x340730\n0x340733"]
    BB3["Block 3\n0x340734\n0x34074b"]
    BB4["Block 4\n0x34074c\n0x34074f"]
    BB5["Block 5\n0x340750\n0x340763"]
    BB6["Block 6\n0x340764\n0x34076b"]
    BB7["Block 7\n0x34076c\n0x34078b"]
    BB8["Block 8\n0x34078c\n0x340793"]
    BB9["Block 9\n0x340794\n0x34079f"]
    BB10["Block 10\n0x3407a0\n0x3407a7"]
    BB11["Block 11\n0x3407a8\n0x3407e7"]
    BB12["Block 12\n0x3407e8\n0x3407f3"]
    BB13["Block 13\n0x3407f4\n0x340817"]
    BB14["Block 14\n0x340818\n0x340823"]
    BB15["Block 15\n0x340824\n0x340837"]
    BB16["Block 16\n0x340838\n0x34086f"]
    BB17["Block 17\n0x340870\n0x34088f"]
    BB18["Block 18\n0x340890\n0x340897"]
    BB19["Block 19\n0x340898\n0x3408a7"]
    BB20["Block 20\n0x3408a8\n0x3408b7"]
    BB21["Block 21\n0x3408b8\n0x3408bb"]
    BB22["Block 22\n0x3408bc\n0x3408cf"]
    BB23["Block 23\n0x3408d0\n0x34091f"]
    BB24["Block 24\n0x340920\n0x340927"]
    BB25["Block 25\n0x340928\n0x340937"]
    BB26["Block 26\n0x340938\n0x340947"]
    BB27["Block 27\n0x340948\n0x34094b"]
    BB28["Block 28\n0x34094c\n0x340963"]
    BB29["Block 29\n0x340964\n0x34097f"]
    BB30["Block 30\n0x340980\n0x34098b"]
    BB31["Block 31\n0x34098c\n0x340993"]
    BB32["Block 32\n0x340994\n0x34099f"]
    BB33["Block 33\n0x3409a0\n0x3409a7"]
    BB34["Block 34\n0x3409a8\n0x3409b3"]
    BB35["Block 35\n0x3409b4\n0x3409c3"]
    BB36["Block 36\n0x3409c4\n0x3409d7"]
    BB37["Block 37\n0x3409d8\n0x340a5b"]
    BB38["Block 38\n0x340a5c\n0x340a63"]
    BB39["Block 39\n0x340a64\n0x340a73"]
    BB40["Block 40\n0x340a74\n0x340a83"]
    BB41["Block 41\n0x340a84\n0x340a87"]
    BB42["Block 42\n0x340a88\n0x340a93"]
    BB43["Block 43\n0x340a94\n0x340a9b"]
    BB44["Block 44\n0x340a9c\n0x340aab"]
    BB45["Block 45\n0x340aac\n0x340aaf"]
    BB46["Block 46\n0x340ab0\n0x340abf"]
    BB47["Block 47\n0x340ac0\n0x340ac7"]
    BB48["Block 48\n0x340ac8\n0x340ad3"]
    BB49["Block 49\n0x340ad4\n0x340ae7"]
    BB50["Block 50\n0x340ae8\n0x340aef"]
    BB51["Block 51\n0x340af0\n0x340af7"]
    BB52["Block 52\n0x340af8\n0x340b43"]
    BB53["Block 53\n0x340b44\n0x340b53"]
    BB54["Block 54\n0x340b54\n0x340b67"]
    BB55["Block 55\n0x340b68\n0x340bc3"]
    BB56["Block 56\n0x340bc4\n0x340bcb"]
    BB57["Block 57\n0x340bcc\n0x340bdb"]
    BB58["Block 58\n0x340bdc\n0x340beb"]
    BB59["Block 59\n0x340bec\n0x340bef"]
    BB60["Block 60\n0x340bf0\n0x340c03"]
    BB61["Block 61\n0x340c04\n0x340c87"]
    BB62["Block 62\n0x340c88\n0x340c8f"]
    BB63["Block 63\n0x340c90\n0x340c9f"]
    BB64["Block 64\n0x340ca0\n0x340caf"]
    BB65["Block 65\n0x340cb0\n0x340cb7"]
    BB66["Block 66\n0x340cb8\n0x340cbf"]
    BB67["Block 67\n0x340cc0\n0x340cc7"]
    BB68["Block 68\n0x340cc8\n0x340ccf"]
    BB69["Block 69\n0x340cd0\n0x340ce3"]
    BB70["Block 70\n0x340ce4\n0x340cef"]
    BB71["Block 71\n0x340cf0\n0x340cf3"]
    BB72["Block 72\n0x340cf4\n0x340d0b"]
    BB73["Block 73\n0x340d0c\n0x340d17"]
    BB74["Block 74\n0x340d18\n0x340d1f"]
    BB75["Block 75\n0x340d20\n0x340d37"]
    BB76["Block 76\n0x340d38\n0x340d3b"]
    BB77["Block 77\n0x340d3c\n0x340d5b"]
    BB78["Block 78\n0x340d5c\n0x340d63"]
    BB79["Block 79\n0x340d64\n0x340d6f"]
    BB80["Block 80\n0x340d70\n0x340d7b"]
    BB81["Block 81\n0x340d7c\n0x340d9b"]
    BB82["Block 82\n0x340d9c\n0x340da3"]
    BB83["Block 83\n0x340da4\n0x340db3"]
    BB84["Block 84\n0x340db4\n0x340dc3"]
    BB85["Block 85\n0x340dc4\n0x340dcb"]
    BB86["Block 86\n0x340dcc\n0x340dd3"]
    BB87["Block 87\n0x340dd4\n0x340ddb"]
    BB88["Block 88\n0x340ddc\n0x340de3"]
    BB89["Block 89\n0x340de4\n0x340df7"]
    BB90["Block 90\n0x340df8\n0x340dff"]
    BB91["Block 91\n0x340e00\n0x340e07"]
    BB92["Block 92\n0x340e08\n0x340e0b"]
    BB93["Block 93\n0x340e0c\n0x340e0f"]
    BB94["Block 94\n0x340e10\n0x340e1f"]
    BB95["Block 95\n0x340e20\n0x340e2f"]
    BB96["Block 96\n0x340e30\n0x340e3b"]
    BB97["Block 97\n0x340e3c\n0x340e67"]
    BB0 -->|"CONDITIONAL JUMP"| BB94
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB94
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB93
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB28
    BB2 -->|"COMPUTED JUMP"| BB34
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB49
    BB2 -->|"COMPUTED JUMP"| BB53
    BB2 -->|"COMPUTED JUMP"| BB54
    BB3 -->|"CONDITIONAL JUMP"| BB71
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB93
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB93
    BB13 -->|"UNCONDITIONAL JUMP"| BB93
    BB14 -->|"UNCONDITIONAL JUMP"| BB94
    BB15 -->|"CONDITIONAL JUMP"| BB93
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB81
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB85
    BB22 -->|"CONDITIONAL JUMP"| BB93
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB85
    BB28 -->|"CONDITIONAL JUMP"| BB93
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB93
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB93
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB96
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB95
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB97
    BB34 -->|"CONDITIONAL JUMP"| BB43
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB43
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB93
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB65
    BB42 -->|"CONDITIONAL JUMP"| BB60
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB94
    BB44 -->|"CONDITIONAL JUMP"| BB76
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB93
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB92
    BB49 -->|"CONDITIONAL JUMP"| BB93
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB80
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB80
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB93
    BB53 -->|"UNCONDITIONAL JUMP"| BB93
    BB54 -->|"CONDITIONAL JUMP"| BB93
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB65
    BB60 -->|"CONDITIONAL JUMP"| BB93
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB93
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB93
    BB71 -->|"CONDITIONAL JUMP"| BB93
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB93
    BB76 -->|"CONDITIONAL JUMP"| BB93
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB92
    BB80 -->|"UNCONDITIONAL JUMP"| BB93
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB43
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB93
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3406fc | 0x34071f | 9 |
| 1 | 0x340720 | 0x34072f | 4 |
| 2 | 0x340730 | 0x340733 | 1 |
| 3 | 0x340734 | 0x34074b | 6 |
| 4 | 0x34074c | 0x34074f | 1 |
| 5 | 0x340750 | 0x340763 | 5 |
| 6 | 0x340764 | 0x34076b | 2 |
| 7 | 0x34076c | 0x34078b | 8 |
| 8 | 0x34078c | 0x340793 | 2 |
| 9 | 0x340794 | 0x34079f | 3 |
| 10 | 0x3407a0 | 0x3407a7 | 2 |
| 11 | 0x3407a8 | 0x3407e7 | 16 |
| 12 | 0x3407e8 | 0x3407f3 | 3 |
| 13 | 0x3407f4 | 0x340817 | 9 |
| 14 | 0x340818 | 0x340823 | 3 |
| 15 | 0x340824 | 0x340837 | 5 |
| 16 | 0x340838 | 0x34086f | 14 |
| 17 | 0x340870 | 0x34088f | 8 |
| 18 | 0x340890 | 0x340897 | 2 |
| 19 | 0x340898 | 0x3408a7 | 4 |
| 20 | 0x3408a8 | 0x3408b7 | 4 |
| 21 | 0x3408b8 | 0x3408bb | 1 |
| 22 | 0x3408bc | 0x3408cf | 5 |
| 23 | 0x3408d0 | 0x34091f | 20 |
| 24 | 0x340920 | 0x340927 | 2 |
| 25 | 0x340928 | 0x340937 | 4 |
| 26 | 0x340938 | 0x340947 | 4 |
| 27 | 0x340948 | 0x34094b | 1 |
| 28 | 0x34094c | 0x340963 | 6 |
| 29 | 0x340964 | 0x34097f | 7 |
| 30 | 0x340980 | 0x34098b | 3 |
| 31 | 0x34098c | 0x340993 | 2 |
| 32 | 0x340994 | 0x34099f | 3 |
| 33 | 0x3409a0 | 0x3409a7 | 2 |
| 34 | 0x3409a8 | 0x3409b3 | 3 |
| 35 | 0x3409b4 | 0x3409c3 | 4 |
| 36 | 0x3409c4 | 0x3409d7 | 5 |
| 37 | 0x3409d8 | 0x340a5b | 33 |
| 38 | 0x340a5c | 0x340a63 | 2 |
| 39 | 0x340a64 | 0x340a73 | 4 |
| 40 | 0x340a74 | 0x340a83 | 4 |
| 41 | 0x340a84 | 0x340a87 | 1 |
| 42 | 0x340a88 | 0x340a93 | 3 |
| 43 | 0x340a94 | 0x340a9b | 2 |
| 44 | 0x340a9c | 0x340aab | 4 |
| 45 | 0x340aac | 0x340aaf | 1 |
| 46 | 0x340ab0 | 0x340abf | 4 |
| 47 | 0x340ac0 | 0x340ac7 | 2 |
| 48 | 0x340ac8 | 0x340ad3 | 3 |
| 49 | 0x340ad4 | 0x340ae7 | 5 |
| 50 | 0x340ae8 | 0x340aef | 2 |
| 51 | 0x340af0 | 0x340af7 | 2 |
| 52 | 0x340af8 | 0x340b43 | 19 |
| 53 | 0x340b44 | 0x340b53 | 4 |
| 54 | 0x340b54 | 0x340b67 | 5 |
| 55 | 0x340b68 | 0x340bc3 | 23 |
| 56 | 0x340bc4 | 0x340bcb | 2 |
| 57 | 0x340bcc | 0x340bdb | 4 |
| 58 | 0x340bdc | 0x340beb | 4 |
| 59 | 0x340bec | 0x340bef | 1 |
| 60 | 0x340bf0 | 0x340c03 | 5 |
| 61 | 0x340c04 | 0x340c87 | 33 |
| 62 | 0x340c88 | 0x340c8f | 2 |
| 63 | 0x340c90 | 0x340c9f | 4 |
| 64 | 0x340ca0 | 0x340caf | 4 |
| 65 | 0x340cb0 | 0x340cb7 | 2 |
| 66 | 0x340cb8 | 0x340cbf | 2 |
| 67 | 0x340cc0 | 0x340cc7 | 2 |
| 68 | 0x340cc8 | 0x340ccf | 2 |
| 69 | 0x340cd0 | 0x340ce3 | 5 |
| 70 | 0x340ce4 | 0x340cef | 3 |
| 71 | 0x340cf0 | 0x340cf3 | 1 |
| 72 | 0x340cf4 | 0x340d0b | 6 |
| 73 | 0x340d0c | 0x340d17 | 3 |
| 74 | 0x340d18 | 0x340d1f | 2 |
| 75 | 0x340d20 | 0x340d37 | 6 |
| 76 | 0x340d38 | 0x340d3b | 1 |
| 77 | 0x340d3c | 0x340d5b | 8 |
| 78 | 0x340d5c | 0x340d63 | 2 |
| 79 | 0x340d64 | 0x340d6f | 3 |
| 80 | 0x340d70 | 0x340d7b | 3 |
| 81 | 0x340d7c | 0x340d9b | 8 |
| 82 | 0x340d9c | 0x340da3 | 2 |
| 83 | 0x340da4 | 0x340db3 | 4 |
| 84 | 0x340db4 | 0x340dc3 | 4 |
| 85 | 0x340dc4 | 0x340dcb | 2 |
| 86 | 0x340dcc | 0x340dd3 | 2 |
| 87 | 0x340dd4 | 0x340ddb | 2 |
| 88 | 0x340ddc | 0x340de3 | 2 |
| 89 | 0x340de4 | 0x340df7 | 5 |
| 90 | 0x340df8 | 0x340dff | 2 |
| 91 | 0x340e00 | 0x340e07 | 2 |
| 92 | 0x340e08 | 0x340e0b | 1 |
| 93 | 0x340e0c | 0x340e0f | 1 |
| 94 | 0x340e10 | 0x340e1f | 4 |
| 95 | 0x340e20 | 0x340e2f | 4 |
| 96 | 0x340e30 | 0x340e3b | 3 |
| 97 | 0x340e3c | 0x340e67 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 0 | 23 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 0 | 32 |
| 32 | 34 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 0 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 59 |
| 0 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 0 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 69 | 76 |
| 76 | 77 |
| 76 | 78 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 0 | 89 |
| 0 | 90 |
| 0 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 93 | 96 |
| 91 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 101 | 104 |
| 100 | 105 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 14 | 0..13 | 91, 90, 107, 89, 68, 106, 61, 49, 32, 23, 14, 9, 8, 1 | out_edges=14 |
| indirect_branch | 0 | 0x340730 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RwRenderState |
| parameter | param | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331560, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3404c0, 8) |
| call_arg | callee: (ram, 0x3301d0, 8) |
| call_arg | callee: (ram, 0x327c10, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326c60, 8) |
| global_write | addr: (unique, 0x100008a5, 8) |
| global_write | addr: (unique, 0x100008bd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000058a, 8) |
| global_write | addr: (unique, 0x10000592, 8) |
| global_write | addr: (unique, 0x1000059a, 8) |
| global_write | addr: (unique, 0x100005a2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100005aa, 8) |
| global_write | addr: (unique, 0x100005b2, 8) |
| global_write | addr: (unique, 0x100005ba, 8) |
| global_write | addr: (unique, 0x100005c2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005ca, 8) |
| global_write | addr: (unique, 0x100005d2, 8) |
| global_write | addr: (unique, 0x100005da, 8) |
| global_write | addr: (unique, 0x100005e2, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetRenderState["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller["_rwOpenGLSetRenderState"]
    _rwOpenGLSetRenderState_caller --> _rwOpenGLSetRenderState
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLSetRenderState -->|"call"| emu_glEnable_callee
    _rwGLHandleBlend_callee["_rwGLHandleBlend"]
    _rwOpenGLSetRenderState -->|"call"| _rwGLHandleBlend_callee
    emu_ArraysGetShareResource_callee["emu_ArraysGetShareResource"]
    _rwOpenGLSetRenderState -->|"call"| emu_ArraysGetShareResource_callee
    RenderingTextureEntry_callee["RenderingTextureEntry"]
    _rwOpenGLSetRenderState -->|"call"| RenderingTextureEntry_callee
    None_callee[""]
    _rwOpenGLSetRenderState --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderState --->|"indirect"| None_callee
    HandleTextureEnhancements_callee["HandleTextureEnhancements"]
    _rwOpenGLSetRenderState -->|"call"| HandleTextureEnhancements_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLSetRenderState -->|"call"| emu_glEnable_callee
    AllowDistanceFog_callee["AllowDistanceFog"]
    _rwOpenGLSetRenderState -->|"call"| AllowDistanceFog_callee
    emu_DistanceFogSetEnabled_callee["emu_DistanceFogSetEnabled"]
    _rwOpenGLSetRenderState -->|"call"| emu_DistanceFogSetEnabled_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    emu_DistanceFogSetup_callee["emu_DistanceFogSetup"]
    _rwOpenGLSetRenderState -->|"call"| emu_DistanceFogSetup_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLSetRenderState -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLSetRenderState -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLSetRenderState -->|"call"| Flush_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetRenderState -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetRenderState -->|"call"| emu_glDisable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetRenderState -->|"call"| emu_glDisable_callee
    HandleTextureEnhancements_callee["HandleTextureEnhancements"]
    _rwOpenGLSetRenderState -->|"call"| HandleTextureEnhancements_callee
    emu_glColor4f_callee["emu_glColor4f"]
    _rwOpenGLSetRenderState -->|"call"| emu_glColor4f_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetRenderState -->|"call"| emu_glDisable_callee
    emu_DistanceFogSetEnabled_callee["emu_DistanceFogSetEnabled"]
    _rwOpenGLSetRenderState -->|"call"| emu_DistanceFogSetEnabled_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetRenderState -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLSetRenderState -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLSetRenderState -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLSetRenderState -->|"call"| Flush_callee
    _rwOpenGLIm2DSetVertexFuncs_callee["_rwOpenGLIm2DSetVertexFuncs"]
    _rwOpenGLSetRenderState -->|"call"| _rwOpenGLIm2DSetVertexFuncs_callee
    None_callee[""]
    _rwOpenGLSetRenderState --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glEnable` | `—` | `0x331560` | `0x340754` | No | Yes | emu_glEnable |
| `_rwGLHandleBlend` | `—` | `0x3404c0` | `0x340780` | No | No |  |
| `emu_ArraysGetShareResource` | `—` | `0x3301d0` | `0x340794` | No | Yes | emu_ArraysGetShareResource |
| `RenderingTextureEntry` | `TextureDatabaseRuntime` | `0x327c10` | `0x3407a4` | No | Yes | RenderingTextureEntry |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3407cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3407e4` | Yes | No |  |
| `HandleTextureEnhancements` | `—` | `0x326c60` | `0x3407ec` | No | Yes | HandleTextureEnhancements |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x340894` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3408b0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3408b0` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x340924` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x340940` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x340940` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x340a60` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x340a7c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x340a7c` | No | No |  |
| `emu_glEnable` | `—` | `0x331560` | `0x340ac4` | No | Yes | emu_glEnable |
| `AllowDistanceFog` | `—` | `0x321900` | `0x340af0` | No | Yes | AllowDistanceFog |
| `emu_DistanceFogSetEnabled` | `—` | `0x31a080` | `0x340afc` | No | Yes | emu_DistanceFogSetEnabled |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x340b20` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x340b28` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x340b2c` | No | No |  |
| `emu_DistanceFogSetup` | `—` | `0x32aa60` | `0x340b3c` | No | Yes | emu_DistanceFogSetup |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x340bc8` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x340be4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x340be4` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x340c8c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x340ca8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x340ca8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x340cbc` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x340ccc` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x340ce8` | No | Yes | Flush |
| `emu_glDisable` | `—` | `0x3286d0` | `0x340cf8` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x340d00` | No | Yes | emu_glDisable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x340d1c` | No | Yes | emu_glDisable |
| `HandleTextureEnhancements` | `—` | `0x326c60` | `0x340d30` | No | Yes | HandleTextureEnhancements |
| `emu_glColor4f` | `—` | `0x3220f0` | `0x340d4c` | No | Yes | emu_glColor4f |
| `emu_glDisable` | `—` | `0x3286d0` | `0x340d60` | No | Yes | emu_glDisable |
| `emu_DistanceFogSetEnabled` | `—` | `0x31a080` | `0x340d74` | No | Yes | emu_DistanceFogSetEnabled |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x340da0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x340dbc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x340dbc` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x340dd0` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x340de0` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x340dfc` | No | Yes | Flush |
| `_rwOpenGLIm2DSetVertexFuncs` | `—` | `0x320630` | `0x340e08` | No | Yes | _rwOpenGLIm2DSetVertexFuncs |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x340e50` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f98` | — | — | DATA | No | Yes |
| `0x327ddc` | _rwOpenGLSetRenderState | — | COMPUTED_CALL | Yes | Yes |
| `0x952080` | — | — | DATA | No | Yes |
| `0x866fd8` | — | — | INDIRECTION | No | Yes |
| `0x888918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwOpenGLSetRenderState | — | WRITE | Yes | Yes |
