# Function: `AddFxInfo`

> **Qualified Name:** `FxInfoManager_c::AddFxInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539bac` |
| **Signature** | `FxInfo_c * AddFxInfo(FxInfoManager_c * this, int32 type)` |
| **Return Type** | `FxInfo_c *` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 633 |
| **Body Range** | `0x539bac` .. `0x53a58f` |

## Function Metadata

**Comment:**

fxInfo.cpp:92
DWARF DIE: 774e7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: FxInfo_c * AddFxInfo(FxInfoManager_c * this, int32 type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x539bac
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: FxInfo_c * AddFxInfo(FxInfoManager_c * this, int32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * CALLEE: FxInterpInfoFloat_c @ 0x3274c0 | FxInterpInfoFloat_c
 * CALLEE: FxInterpInfoU255_c @ 0x327b40 | FxInterpInfoU255_c
 * CALLEE: FxInterpInfo32_c @ 0x330d70 | FxInterpInfo32_c
 * CALLEE: FxInterpInfo255_c @ 0x31a730 | FxInterpInfo255_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined * | undefined
 * TYPE: FxInfo_c * | FxInfo_c
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: uint8 * | uint8
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 */

/* fxInfo.cpp:92
   DWARF DIE: 774e7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: FxInfo_c * AddFxInfo(FxInfoManager_c * this, int32 type) */

FxInfo_c * __thiscall FxInfoManager_c::AddFxInfo(FxInfoManager_c *this,int32 type)

{
  uint8 *puVar1;
  int32 numBytes;
  uint16 uVar2;
  undefined *puVar3;
  FxInfo_c *pFVar4;
  
  pFVar4 = (FxInfo_c *)0x0;
  if (0x207f < type) {
    if (type < 0x4080) {
      if (type < 0x2400) {
        uVar2 = 0x2080;
        if (type != 0x2080) {
          uVar2 = 0x2100;
          if (type == 0x2100) {
                    /* Begin: lexical_block_9
                       Unresolved local var: FxInfoRotSpeed_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
            pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoRotSpeed_c(FxInfoRotSpeed_c * this) */
            puVar3 = &FxInfoRotSpeed_c::vtable;
            goto LAB_0053a54c;
          }
          uVar2 = 0x2200;
          if (type != 0x2200) {
            return (FxInfo_c *)0x0;
          }
                    /* Begin: lexical_block_4
                       Unresolved local var: FxInfoFloat_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
          pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoFloat_c(FxInfoFloat_c * this) */
          pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoFloat_c_0092c768;
          FxInterpInfoFloat_c::FxInterpInfoFloat_c((FxInterpInfoFloat_c *)(pFVar4 + 1));
          goto LAB_0053a1b0;
        }
                    /* Begin: lexical_block_8
                       Unresolved local var: FxInfoJitter_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
        pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoJitter_c(FxInfoJitter_c * this) */
        puVar3 = &FxInfoJitter_c::vtable;
LAB_0053a148:
        pFVar4->_vptr_FxInfo_c = (_func_int **)(puVar3 + 0x10);
        FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
        pFVar4->m_type = uVar2;
        pFVar4[1].m_timeModeParticle = '\x01';
        numBytes = 8;
      }
      else {
        switch(type) {
        case 0x4001:
                    /* Begin: lexical_block_1
                       Unresolved local var: FxInfoColour_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
          pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoColour_c(FxInfoColour_c * this) */
          pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoColour_c_0092c7c8;
          FxInterpInfoU255_c::FxInterpInfoU255_c((FxInterpInfoU255_c *)(pFVar4 + 1));
          uVar2 = 0x4001;
          break;
        case 0x4002:
                    /* Begin: lexical_block_19
                       Unresolved local var: FxInfoSize_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
          pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoSize_c(FxInfoSize_c * this) */
          pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoSize_c_0092c7f8;
          FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
          uVar2 = 0x4002;
          break;
        case 0x4003:
        case 0x4005:
        case 0x4006:
        case 0x4007:
        case 0x4009:
        case 0x400a:
        case 0x400b:
        case 0x400c:
        case 0x400d:
        case 0x400e:
        case 0x400f:
        case 0x4011:
        case 0x4012:
        case 0x4013:
        case 0x4014:
        case 0x4015:
        case 0x4016:
        case 0x4017:
        case 0x4018:
        case 0x4019:
        case 0x401a:
        case 0x401b:
        case 0x401c:
        case 0x401d:
        case 0x401e:
        case 0x401f:
        case 0x4021:
        case 0x4022:
        case 0x4023:
        case 0x4024:
        case 0x4025:
        case 0x4026:
        case 0x4027:
        case 0x4028:
        case 0x4029:
        case 0x402a:
        case 0x402b:
        case 0x402c:
        case 0x402d:
        case 0x402e:
        case 0x402f:
        case 0x4030:
        case 0x4031:
        case 0x4032:
        case 0x4033:
        case 0x4034:
        case 0x4035:
        case 0x4036:
        case 0x4037:
        case 0x4038:
        case 0x4039:
        case 0x403a:
        case 0x403b:
        case 0x403c:
        case 0x403d:
        case 0x403e:
        case 0x403f:
          goto switchD_00539bf8_caseD_1002;
        case 0x4004:
                    /* Begin: lexical_block_20
                       Unresolved local var: FxInfoSpriteRect_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
          pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoSpriteRect_c(FxInfoSpriteRect_c * this) */
          pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoSpriteRect_c_0092c828;
          FxInterpInfo255_c::FxInterpInfo255_c((FxInterpInfo255_c *)(pFVar4 + 1));
          uVar2 = 0x4004;
          break;
        case 0x4008:
                    /* Begin: lexical_block_21
                       Unresolved local var: FxInfoHeatHaze_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
          pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoHeatHaze_c(FxInfoHeatHaze_c * this) */
          pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoHeatHaze_c_0092c858;
          FxInterpInfo255_c::FxInterpInfo255_c((FxInterpInfo255_c *)(pFVar4 + 1));
          pFVar4->m_type = 0x4008;
          pFVar4[1].m_timeModeParticle = '\0';
          return pFVar4;
        case 0x4010:
                    /* Begin: lexical_block_22
                       Unresolved local var: FxInfoTrail_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
          pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoTrail_c(FxInfoTrail_c * this) */
          pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoTrail_c_0092c888;
          FxInterpInfoU255_c::FxInterpInfoU255_c((FxInterpInfoU255_c *)(pFVar4 + 1));
          uVar2 = 0x4010;
          goto LAB_0053a2c4;
        case 0x4020:
                    /* Begin: lexical_block_23
                       Unresolved local var: FxInfoFlat_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
          pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoFlat_c(FxInfoFlat_c * this) */
          pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoFlat_c_0092c8b8;
          FxInterpInfoFloat_c::FxInterpInfoFloat_c((FxInterpInfoFloat_c *)(pFVar4 + 1));
          pFVar4->m_type = 0x4020;
          pFVar4[1].m_timeModeParticle = '\t';
          numBytes = 0x48;
          goto LAB_0053a56c;
        case 0x4040:
                    /* Begin: lexical_block_24
                       Unresolved local var: FxInfoDir_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
          pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoDir_c(FxInfoDir_c * this) */
          pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoDir_c_0092c8e8;
          FxInterpInfoFloat_c::FxInterpInfoFloat_c((FxInterpInfoFloat_c *)(pFVar4 + 1));
          uVar2 = 0x4040;
          goto LAB_0053a4c0;
        default:
          uVar2 = 0x2400;
          if (type != 0x2400) {
            return (FxInfo_c *)0x0;
          }
                    /* Begin: lexical_block_18
                       Unresolved local var: FxInfoUnderwater_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
          pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoUnderwater_c(FxInfoUnderwater_c * this) */
          puVar3 = &FxInfoUnderwater_c::vtable;
LAB_0053a19c:
          pFVar4->_vptr_FxInfo_c = (_func_int **)(puVar3 + 0x10);
          FxInterpInfoU255_c::FxInterpInfoU255_c((FxInterpInfoU255_c *)(pFVar4 + 1));
LAB_0053a1b0:
          pFVar4->m_type = uVar2;
          pFVar4[1].m_timeModeParticle = '\0';
          goto switchD_00539bf8_caseD_1002;
        }
LAB_0053a428:
        pFVar4->m_type = uVar2;
        pFVar4[1].m_timeModeParticle = '\x04';
LAB_0053a568:
        numBytes = 0x20;
      }
    }
    else if (type < 0x4200) {
      uVar2 = 0x4080;
      if (type == 0x4080) {
                    /* Begin: lexical_block_17
                       Unresolved local var: FxInfoAnimTexture_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
        pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoAnimTexture_c(FxInfoAnimTexture_c * this) */
        puVar3 = &FxInfoAnimTexture_c::vtable;
        goto LAB_0053a148;
      }
      if (type != 0x4100) {
        return (FxInfo_c *)0x0;
      }
                    /* Begin: lexical_block_6
                       Unresolved local var: FxInfoColourRange_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
      pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoColourRange_c(FxInfoColourRange_c * this) */
      pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoColourRange_c_0092c948;
      FxInterpInfoU255_c::FxInterpInfoU255_c((FxInterpInfoU255_c *)(pFVar4 + 1));
      pFVar4->m_type = 0x4100;
      pFVar4[1].m_timeModeParticle = '\a';
      numBytes = 0x38;
    }
    else {
      uVar2 = 0x4200;
      if (type == 0x4200) {
                    /* Begin: lexical_block_15
                       Unresolved local var: FxInfoSelfLit_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
        pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoSelfLit_c(FxInfoSelfLit_c * this) */
        puVar3 = &FxInfoSelfLit_c::vtable;
        goto LAB_0053a19c;
      }
      if (type == 0x4400) {
                    /* Begin: lexical_block_16
                       Unresolved local var: FxInfoColourBright_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
        pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoColourBright_c(FxInfoColourBright_c * this) */
        pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoColourBright_c_0092c9a8;
        FxInterpInfoU255_c::FxInterpInfoU255_c((FxInterpInfoU255_c *)(pFVar4 + 1));
        numBytes = 0x28;
        pFVar4->m_type = 0x4400;
        pFVar4[1].m_timeModeParticle = '\x05';
      }
      else {
        if (type != 0x8001) {
          return (FxInfo_c *)0x0;
        }
                    /* Begin: lexical_block_3
                       Unresolved local var: FxInfoSmoke_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
        pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoSmoke_c(FxInfoSmoke_c * this) */
        pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoSmoke_c_0092c9d8;
        FxInterpInfoU255_c::FxInterpInfoU255_c((FxInterpInfoU255_c *)(pFVar4 + 1));
        pFVar4->m_type = 0x8001;
        pFVar4[1].m_timeModeParticle = '\b';
        numBytes = 0x40;
      }
    }
    goto LAB_0053a56c;
  }
  if (type < 0x1100) {
    switch(type) {
    case 0x1001:
                    /* Begin: lexical_block_0
                       Unresolved local var: FxInfoEmRate_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
      pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoEmRate_c(FxInfoEmRate_c * this) */
      pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoEmRate_c_0092c408;
      FxInterpInfoFloat_c::FxInterpInfoFloat_c((FxInterpInfoFloat_c *)(pFVar4 + 1));
      uVar2 = 0x1001;
      goto LAB_0053a510;
    case 0x1002:
    case 0x1003:
    case 0x1005:
    case 0x1006:
    case 0x1007:
    case 0x1009:
    case 0x100a:
    case 0x100b:
    case 0x100c:
    case 0x100d:
    case 0x100e:
    case 0x100f:
    case 0x1011:
    case 0x1012:
    case 0x1013:
    case 0x1014:
    case 0x1015:
    case 0x1016:
    case 0x1017:
    case 0x1018:
    case 0x1019:
    case 0x101a:
    case 0x101b:
    case 0x101c:
    case 0x101d:
    case 0x101e:
    case 0x101f:
      goto switchD_00539bf8_caseD_1002;
    case 0x1004:
                    /* Begin: lexical_block_10
                       Unresolved local var: FxInfoEmSize_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
      pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoEmSize_c(FxInfoEmSize_c * this) */
      pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoEmSize_c_0092c438;
      FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
      uVar2 = 0x1004;
      goto LAB_0053a470;
    case 0x1008:
                    /* Begin: lexical_block_11
                       Unresolved local var: FxInfoEmSpeed_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
      pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoEmSpeed_c(FxInfoEmSpeed_c * this) */
      pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoEmSpeed_c_0092c468;
      FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
      uVar2 = 0x1008;
      break;
    case 0x1010:
                    /* Begin: lexical_block_12
                       Unresolved local var: FxInfoEmDir_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
      pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoEmDir_c(FxInfoEmDir_c * this) */
      pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoEmDir_c_0092c498;
      FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
      uVar2 = 0x1010;
      goto LAB_0053a4c0;
    case 0x1020:
                    /* Begin: lexical_block_13
                       Unresolved local var: FxInfoEmAngle_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
      pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoEmAngle_c(FxInfoEmAngle_c * this) */
      pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoEmAngle_c_0092c4c8;
      FxInterpInfoFloat_c::FxInterpInfoFloat_c((FxInterpInfoFloat_c *)(pFVar4 + 1));
      uVar2 = 0x1020;
      break;
    default:
      uVar2 = 0x1040;
      if (type != 0x1040) {
        if (type != 0x1080) {
          return (FxInfo_c *)0x0;
        }
                    /* Begin: lexical_block_5
                       Unresolved local var: FxInfoEmPos_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
        pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoEmPos_c(FxInfoEmPos_c * this) */
        pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoEmPos_c_0092c528;
        FxInterpInfoFloat_c::FxInterpInfoFloat_c((FxInterpInfoFloat_c *)(pFVar4 + 1));
        pFVar4->m_type = 0x1080;
        pFVar4[1].m_timeModeParticle = '\x03';
        numBytes = 0x18;
        goto LAB_0053a56c;
      }
                    /* Begin: lexical_block_14
                       Unresolved local var: FxInfoEmLife_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
      pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoEmLife_c(FxInfoEmLife_c * this) */
      pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoEmLife_c_0092c4f8;
      FxInterpInfoU255_c::FxInterpInfoU255_c((FxInterpInfoU255_c *)(pFVar4 + 1));
LAB_0053a0a0:
      pFVar4->m_type = uVar2;
      pFVar4[1].m_timeModeParticle = '\x02';
      numBytes = 0x10;
      goto LAB_0053a56c;
    }
LAB_0053a2c4:
    pFVar4->m_type = uVar2;
    pFVar4[1].m_timeModeParticle = '\x02';
    numBytes = 0x10;
    goto LAB_0053a56c;
  }
  switch(type) {
  case 0x2001:
                    /* Begin: lexical_block_2
                       Unresolved local var: FxInfoNoise_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
    pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoNoise_c(FxInfoNoise_c * this) */
    pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoNoise_c_0092c5b8;
    FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
    uVar2 = 0x2001;
    break;
  case 0x2002:
                    /* Begin: lexical_block_25
                       Unresolved local var: FxInfoForce_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
    pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoForce_c(FxInfoForce_c * this) */
    pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoForce_c_0092c5e8;
    FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
    uVar2 = 0x2002;
    goto LAB_0053a4c0;
  case 0x2003:
  case 0x2005:
  case 0x2006:
  case 0x2007:
  case 0x2009:
  case 0x200a:
  case 0x200b:
  case 0x200c:
  case 0x200d:
  case 0x200e:
  case 0x200f:
  case 0x2011:
  case 0x2012:
  case 0x2013:
  case 0x2014:
  case 0x2015:
  case 0x2016:
  case 0x2017:
  case 0x2018:
  case 0x2019:
  case 0x201a:
  case 0x201b:
  case 0x201c:
  case 0x201d:
  case 0x201e:
  case 0x201f:
  case 0x2021:
  case 0x2022:
  case 0x2023:
  case 0x2024:
  case 0x2025:
  case 0x2026:
  case 0x2027:
  case 0x2028:
  case 0x2029:
  case 0x202a:
  case 0x202b:
  case 0x202c:
  case 0x202d:
  case 0x202e:
  case 0x202f:
  case 0x2030:
  case 0x2031:
  case 0x2032:
  case 0x2033:
  case 0x2034:
  case 0x2035:
  case 0x2036:
  case 0x2037:
  case 0x2038:
  case 0x2039:
  case 0x203a:
  case 0x203b:
  case 0x203c:
  case 0x203d:
  case 0x203e:
  case 0x203f:
    goto switchD_00539bf8_caseD_1002;
  case 0x2004:
                    /* Begin: lexical_block_26
                       Unresolved local var: FxInfoFriction_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
    pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoFriction_c(FxInfoFriction_c * this) */
    pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoFriction_c_0092c618;
    FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
    uVar2 = 0x2004;
    break;
  case 0x2008:
                    /* Begin: lexical_block_27
                       Unresolved local var: FxInfoAttractPt_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
    pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoAttractPt_c(FxInfoAttractPt_c * this) */
    pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoAttractPt_c_0092c648;
    FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
    uVar2 = 0x2008;
    goto LAB_0053a428;
  case 0x2010:
                    /* Begin: lexical_block_28
                       Unresolved local var: FxInfoAttractLine_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
    pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoAttractLine_c(FxInfoAttractLine_c * this) */
    pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoAttractLine_c_0092c678;
    FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
    uVar2 = 0x2010;
LAB_0053a470:
    pFVar4->m_type = uVar2;
    pFVar4[1].m_timeModeParticle = '\a';
    numBytes = 0x38;
    goto LAB_0053a56c;
  case 0x2020:
                    /* Begin: lexical_block_29
                       Unresolved local var: FxInfoGroundCollide_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
    pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoGroundCollide_c(FxInfoGroundCollide_c * this) */
    pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoGroundCollide_c_0092c6a8;
    FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
    uVar2 = 0x2020;
LAB_0053a4c0:
    pFVar4->m_type = uVar2;
    pFVar4[1].m_timeModeParticle = '\x03';
    numBytes = 0x18;
    goto LAB_0053a56c;
  case 0x2040:
                    /* Begin: lexical_block_30
                       Unresolved local var: FxInfoWind_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
    pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoWind_c(FxInfoWind_c * this) */
    pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoWind_c_0092c6d8;
    FxInterpInfo32_c::FxInterpInfo32_c((FxInterpInfo32_c *)(pFVar4 + 1));
    uVar2 = 0x2040;
    break;
  default:
    uVar2 = 0x1100;
    if (type != 0x1100) {
      uVar2 = 0x1200;
      if (type != 0x1200) {
        return (FxInfo_c *)0x0;
      }
                    /* Begin: lexical_block_7
                       Unresolved local var: FxInfoEmRotation_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
      pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoEmRotation_c(FxInfoEmRotation_c * this) */
      pFVar4->_vptr_FxInfo_c = (_func_int **)&PTR__FxInfoEmRotation_c_0092c588;
      FxInterpInfoFloat_c::FxInterpInfoFloat_c((FxInterpInfoFloat_c *)(pFVar4 + 1));
      goto LAB_0053a0a0;
    }
                    /* Begin: lexical_block_31
                       Unresolved local var: FxInfoEmWeather_c * fxInfo@[???]
                       Begin: inline void * operator_new(size_t nSize) */
    pFVar4 = (FxInfo_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x30,4);
                    /* Begin: inline void FxInfoEmWeather_c(FxInfoEmWeather_c * this) */
    puVar3 = &FxInfoEmWeather_c::vtable;
LAB_0053a54c:
    pFVar4->_vptr_FxInfo_c = (_func_int **)(puVar3 + 0x10);
    FxInterpInfoFloat_c::FxInterpInfoFloat_c((FxInterpInfoFloat_c *)(pFVar4 + 1));
    pFVar4->m_type = uVar2;
    pFVar4[1].m_timeModeParticle = '\x04';
    goto LAB_0053a568;
  }
LAB_0053a510:
  pFVar4->m_type = uVar2;
  pFVar4[1].m_timeModeParticle = '\x01';
  numBytes = 8;
LAB_0053a56c:
  puVar1 = FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,numBytes,4);
  *(uint8 **)&pFVar4[2].m_type = puVar1;
switchD_00539bf8_caseD_1002:
  return pFVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539bc4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x539bc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x207f, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 2 | `0x539bc8` | **CBRANCH** | `` | `(ram, 0x539c3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x539bd4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x1100, 4)` | Signed integer less-than (<) |
| 4 | `0x539bd4` | **CBRANCH** | `` | `(ram, 0x539cbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x539bf8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x539c14` | **CALL** | `(unique, 0x10000a48, 8)` | `(ram, 0x319440, 8), (unique, 0x1000035e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 7 | `0x539c14` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x539c14` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x539c14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a48, 8)` | Type cast without changing bit representation |
| 10 | `0x539c24` | **PTRADD** | `(unique, 0x10000a50, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x539c24` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a50, 8)` | Type cast without changing bit representation |
| 12 | `0x539c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x10000a58, 8)` | Store value to memory address |
| 13 | `0x539c2c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(const, 0x0, 8), (const, 0x92c408, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x539c2c` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x539c2c` | **CAST** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 16 | `0x539c30` | **CALL** | `` | `(ram, 0x3274c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x539c34` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1001, 2)` | Direct copy/assignment of a value |
| 18 | `0x539c38` | **BRANCH** | `` | `(ram, 0x53a510, 1)` | Unconditional jump to target address |
| 19 | `0x539c44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x4080, 4)` | Signed integer less-than (<) |
| 20 | `0x539c44` | **CBRANCH** | `` | `(ram, 0x539d20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x539c50` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x2400, 4)` | Signed integer less-than (<) |
| 22 | `0x539c50` | **CBRANCH** | `` | `(ram, 0x539d9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x539c74` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 24 | `0x539c94` | **CALL** | `(unique, 0x10000c70, 8)` | `(ram, 0x319440, 8), (unique, 0x1000036e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 25 | `0x539c94` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x539c94` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x539c94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c70, 8)` | Type cast without changing bit representation |
| 28 | `0x539ca4` | **PTRADD** | `(unique, 0x10000c78, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x539ca4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c78, 8)` | Type cast without changing bit representation |
| 30 | `0x539cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8), (unique, 0x10000c80, 8)` | Store value to memory address |
| 31 | `0x539cac` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0x92c7c8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x539cac` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x539cac` | **CAST** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 34 | `0x539cb0` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x539cb4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x4001, 2)` | Direct copy/assignment of a value |
| 36 | `0x539cb8` | **BRANCH** | `` | `(ram, 0x53a428, 1)` | Unconditional jump to target address |
| 37 | `0x539cdc` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 38 | `0x539cf8` | **CALL** | `(unique, 0x10000b10, 8)` | `(ram, 0x319440, 8), (unique, 0x1000037e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 39 | `0x539cf8` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x539cf8` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x539cf8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b10, 8)` | Type cast without changing bit representation |
| 42 | `0x539d08` | **PTRADD** | `(unique, 0x10000b18, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x539d08` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b18, 8)` | Type cast without changing bit representation |
| 44 | `0x539d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8), (unique, 0x10000b20, 8)` | Store value to memory address |
| 45 | `0x539d10` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(const, 0x0, 8), (const, 0x92c5b8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x539d10` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x539d10` | **CAST** | `(unique, 0x10000b20, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 48 | `0x539d14` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x539d18` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2001, 2)` | Direct copy/assignment of a value |
| 50 | `0x539d1c` | **BRANCH** | `` | `(ram, 0x53a510, 1)` | Unconditional jump to target address |
| 51 | `0x539d28` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x4200, 4)` | Signed integer less-than (<) |
| 52 | `0x539d28` | **CBRANCH** | `` | `(ram, 0x539e5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x539d2c` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x4200, 2)` | Direct copy/assignment of a value |
| 54 | `0x539d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4200, 4)` | Integer equality comparison (==) |
| 55 | `0x539d34` | **CBRANCH** | `` | `(ram, 0x53a0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x539d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4400, 4)` | Integer equality comparison (==) |
| 57 | `0x539d40` | **CBRANCH** | `` | `(ram, 0x53a0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x539d48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8001, 4)` | Integer inequality comparison (!=) |
| 59 | `0x539d4c` | **CBRANCH** | `` | `(ram, 0x53a57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x539d68` | **CALL** | `(unique, 0x10000b68, 8)` | `(ram, 0x319440, 8), (unique, 0x1000038e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 61 | `0x539d68` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x539d68` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x539d68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b68, 8)` | Type cast without changing bit representation |
| 64 | `0x539d78` | **PTRADD** | `(unique, 0x10000b70, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x539d78` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b70, 8)` | Type cast without changing bit representation |
| 66 | `0x539d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x10000b78, 8)` | Store value to memory address |
| 67 | `0x539d80` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(const, 0x0, 8), (const, 0x92c9d8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x539d80` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x539d80` | **CAST** | `(unique, 0x10000b78, 8)` | `(unique, 0x1000034e, 8)` | Type cast without changing bit representation |
| 70 | `0x539d84` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 71 | `0x539d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x8001, 2)` | Store value to memory address |
| 72 | `0x539d8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x539d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 74 | `0x539d90` | **PTRADD** | `(unique, 0x100005ce, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x539d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ce, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x539d94` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 77 | `0x539d98` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 78 | `0x539d9c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x2080, 2)` | Direct copy/assignment of a value |
| 79 | `0x539da0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2080, 4)` | Integer inequality comparison (!=) |
| 80 | `0x539da4` | **CBRANCH** | `` | `(ram, 0x539f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x539da8` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x2100, 2)` | Direct copy/assignment of a value |
| 82 | `0x539dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2100, 4)` | Integer equality comparison (==) |
| 83 | `0x539db0` | **CBRANCH** | `` | `(ram, 0x539f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x539db4` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x2200, 2)` | Direct copy/assignment of a value |
| 85 | `0x539db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2200, 4)` | Integer inequality comparison (!=) |
| 86 | `0x539dbc` | **CBRANCH** | `` | `(ram, 0x53a57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x539dd4` | **CALL** | `(unique, 0x10000b98, 8)` | `(ram, 0x319440, 8), (unique, 0x1000039e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 88 | `0x539dd4` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x539dd4` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x539dd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b98, 8)` | Type cast without changing bit representation |
| 91 | `0x539de4` | **PTRADD** | `(unique, 0x10000ba0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x539de4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ba0, 8)` | Type cast without changing bit representation |
| 93 | `0x539dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8), (unique, 0x10000ba8, 8)` | Store value to memory address |
| 94 | `0x539dec` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0x92c768, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x539dec` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x539dec` | **CAST** | `(unique, 0x10000ba8, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 97 | `0x539df0` | **CALL** | `` | `(ram, 0x3274c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x539df4` | **BRANCH** | `` | `(ram, 0x53a1b0, 1)` | Unconditional jump to target address |
| 99 | `0x539df8` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x1040, 2)` | Direct copy/assignment of a value |
| 100 | `0x539dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1040, 4)` | Integer inequality comparison (!=) |
| 101 | `0x539e00` | **CBRANCH** | `` | `(ram, 0x53a068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x539e08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1080, 4)` | Integer inequality comparison (!=) |
| 103 | `0x539e0c` | **CBRANCH** | `` | `(ram, 0x53a57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x539e28` | **CALL** | `(unique, 0x100009b8, 8)` | `(ram, 0x319440, 8), (unique, 0x100003ae, 8), (const, 0x30, 4), (const...` | Direct function call |
| 105 | `0x539e28` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x539e28` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x539e28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009b8, 8)` | Type cast without changing bit representation |
| 108 | `0x539e38` | **PTRADD** | `(unique, 0x100009c0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x539e38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009c0, 8)` | Type cast without changing bit representation |
| 110 | `0x539e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000606, 8), (unique, 0x100009c8, 8)` | Store value to memory address |
| 111 | `0x539e40` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(const, 0x0, 8), (const, 0x92c528, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x539e40` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x539e40` | **CAST** | `(unique, 0x100009c8, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 114 | `0x539e44` | **CALL** | `` | `(ram, 0x3274c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 115 | `0x539e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1080, 2)` | Store value to memory address |
| 116 | `0x539e4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x539e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 118 | `0x539e50` | **PTRADD** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x539e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000616, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x539e54` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 121 | `0x539e58` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 122 | `0x539e5c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x4080, 2)` | Direct copy/assignment of a value |
| 123 | `0x539e60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4080, 4)` | Integer equality comparison (==) |
| 124 | `0x539e64` | **CBRANCH** | `` | `(ram, 0x53a124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x539e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4100, 4)` | Integer inequality comparison (!=) |
| 126 | `0x539e70` | **CBRANCH** | `` | `(ram, 0x53a57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x539e8c` | **CALL** | `(unique, 0x10000b30, 8)` | `(ram, 0x319440, 8), (unique, 0x100003be, 8), (const, 0x30, 4), (const...` | Direct function call |
| 128 | `0x539e8c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x539e8c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x539e8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b30, 8)` | Type cast without changing bit representation |
| 131 | `0x539e9c` | **PTRADD** | `(unique, 0x10000b38, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x539e9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b38, 8)` | Type cast without changing bit representation |
| 133 | `0x539ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000636, 8), (unique, 0x10000b40, 8)` | Store value to memory address |
| 134 | `0x539ea4` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(const, 0x0, 8), (const, 0x92c948, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x539ea4` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x539ea4` | **CAST** | `(unique, 0x10000b40, 8)` | `(unique, 0x1000033e, 8)` | Type cast without changing bit representation |
| 137 | `0x539ea8` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 138 | `0x539eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4100, 2)` | Store value to memory address |
| 139 | `0x539eb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x539eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 141 | `0x539eb4` | **PTRADD** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x539eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000646, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x539eb8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 144 | `0x539ebc` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 145 | `0x539ec0` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x1100, 2)` | Direct copy/assignment of a value |
| 146 | `0x539ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1100, 4)` | Integer inequality comparison (!=) |
| 147 | `0x539ec8` | **CBRANCH** | `` | `(ram, 0x53a524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x539ecc` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x1200, 2)` | Direct copy/assignment of a value |
| 149 | `0x539ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1200, 4)` | Integer inequality comparison (!=) |
| 150 | `0x539ed4` | **CBRANCH** | `` | `(ram, 0x53a57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x539ef0` | **CALL** | `(unique, 0x10000a60, 8)` | `(ram, 0x319440, 8), (unique, 0x100003ce, 8), (const, 0x30, 4), (const...` | Direct function call |
| 152 | `0x539ef0` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x539ef0` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x539ef0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a60, 8)` | Type cast without changing bit representation |
| 155 | `0x539f00` | **PTRADD** | `(unique, 0x10000a68, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x539f00` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a68, 8)` | Type cast without changing bit representation |
| 157 | `0x539f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x10000a70, 8)` | Store value to memory address |
| 158 | `0x539f08` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0x92c588, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x539f08` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x539f08` | **CAST** | `(unique, 0x10000a70, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 161 | `0x539f0c` | **CALL** | `` | `(ram, 0x3274c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 162 | `0x539f10` | **BRANCH** | `` | `(ram, 0x53a0a0, 1)` | Unconditional jump to target address |
| 163 | `0x539f2c` | **CALL** | `(unique, 0x10000bb0, 8)` | `(ram, 0x319440, 8), (unique, 0x100003de, 8), (const, 0x30, 4), (const...` | Direct function call |
| 164 | `0x539f2c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x539f2c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x539f2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bb0, 8)` | Type cast without changing bit representation |
| 167 | `0x539f34` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c6f8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x539f38` | **BRANCH** | `` | `(ram, 0x53a148, 1)` | Unconditional jump to target address |
| 169 | `0x539f58` | **CALL** | `(unique, 0x10000b80, 8)` | `(ram, 0x319440, 8), (unique, 0x100003ee, 8), (const, 0x30, 4), (const...` | Direct function call |
| 170 | `0x539f58` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x539f58` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x539f58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b80, 8)` | Type cast without changing bit representation |
| 173 | `0x539f60` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c728, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x539f64` | **BRANCH** | `` | `(ram, 0x53a54c, 1)` | Unconditional jump to target address |
| 175 | `0x539f80` | **CALL** | `(unique, 0x10000a30, 8)` | `(ram, 0x319440, 8), (unique, 0x100003fe, 8), (const, 0x30, 4), (const...` | Direct function call |
| 176 | `0x539f80` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x539f80` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x539f80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a30, 8)` | Type cast without changing bit representation |
| 179 | `0x539f90` | **PTRADD** | `(unique, 0x10000a38, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x539f90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a38, 8)` | Type cast without changing bit representation |
| 181 | `0x539f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068e, 8), (unique, 0x10000a40, 8)` | Store value to memory address |
| 182 | `0x539f98` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0x92c438, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x539f98` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x539f98` | **CAST** | `(unique, 0x10000a40, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 185 | `0x539f9c` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 186 | `0x539fa0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1004, 2)` | Direct copy/assignment of a value |
| 187 | `0x539fa4` | **BRANCH** | `` | `(ram, 0x53a470, 1)` | Unconditional jump to target address |
| 188 | `0x539fc0` | **CALL** | `(unique, 0x10000a18, 8)` | `(ram, 0x319440, 8), (unique, 0x1000040e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 189 | `0x539fc0` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x539fc0` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x539fc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a18, 8)` | Type cast without changing bit representation |
| 192 | `0x539fd0` | **PTRADD** | `(unique, 0x10000a20, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x539fd0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a20, 8)` | Type cast without changing bit representation |
| 194 | `0x539fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8), (unique, 0x10000a28, 8)` | Store value to memory address |
| 195 | `0x539fd8` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(const, 0x0, 8), (const, 0x92c468, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x539fd8` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x539fd8` | **CAST** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 198 | `0x539fdc` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 199 | `0x539fe0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1008, 2)` | Direct copy/assignment of a value |
| 200 | `0x539fe4` | **BRANCH** | `` | `(ram, 0x53a2c4, 1)` | Unconditional jump to target address |
| 201 | `0x53a000` | **CALL** | `(unique, 0x10000a00, 8)` | `(ram, 0x319440, 8), (unique, 0x1000041e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 202 | `0x53a000` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x53a000` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x10000416, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x53a000` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a00, 8)` | Type cast without changing bit representation |
| 205 | `0x53a010` | **PTRADD** | `(unique, 0x10000a08, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x53a010` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a08, 8)` | Type cast without changing bit representation |
| 207 | `0x53a018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006be, 8), (unique, 0x10000a10, 8)` | Store value to memory address |
| 208 | `0x53a018` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0x92c498, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x53a018` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x53a018` | **CAST** | `(unique, 0x10000a10, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 211 | `0x53a01c` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 212 | `0x53a020` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1010, 2)` | Direct copy/assignment of a value |
| 213 | `0x53a024` | **BRANCH** | `` | `(ram, 0x53a4c0, 1)` | Unconditional jump to target address |
| 214 | `0x53a040` | **CALL** | `(unique, 0x100009e8, 8)` | `(ram, 0x319440, 8), (unique, 0x1000042e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 215 | `0x53a040` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x53a040` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000426, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x53a040` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009e8, 8)` | Type cast without changing bit representation |
| 218 | `0x53a050` | **PTRADD** | `(unique, 0x100009f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x53a050` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009f0, 8)` | Type cast without changing bit representation |
| 220 | `0x53a058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d6, 8), (unique, 0x100009f8, 8)` | Store value to memory address |
| 221 | `0x53a058` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(const, 0x0, 8), (const, 0x92c4c8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x53a058` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x53a058` | **CAST** | `(unique, 0x100009f8, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 224 | `0x53a05c` | **CALL** | `` | `(ram, 0x3274c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 225 | `0x53a060` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1020, 2)` | Direct copy/assignment of a value |
| 226 | `0x53a064` | **BRANCH** | `` | `(ram, 0x53a2c4, 1)` | Unconditional jump to target address |
| 227 | `0x53a080` | **CALL** | `(unique, 0x100009d0, 8)` | `(ram, 0x319440, 8), (unique, 0x1000043e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 228 | `0x53a080` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x53a080` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x53a080` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009d0, 8)` | Type cast without changing bit representation |
| 231 | `0x53a090` | **PTRADD** | `(unique, 0x100009d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x53a090` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009d8, 8)` | Type cast without changing bit representation |
| 233 | `0x53a098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8), (unique, 0x100009e0, 8)` | Store value to memory address |
| 234 | `0x53a098` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0x92c4f8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x53a098` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x53a098` | **CAST** | `(unique, 0x100009e0, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 237 | `0x53a09c` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 238 | `0x53a0a0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x53a0a0` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x53a0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2)` | Store value to memory address |
| 241 | `0x53a0a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x53a0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 243 | `0x53a0a8` | **PTRADD** | `(unique, 0x100006fe, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x53a0a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006fe, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x53a0ac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 246 | `0x53a0b0` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 247 | `0x53a0c8` | **CALL** | `(unique, 0x10000b48, 8)` | `(ram, 0x319440, 8), (unique, 0x1000044e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 248 | `0x53a0c8` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x53a0c8` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000446, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x53a0c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b48, 8)` | Type cast without changing bit representation |
| 251 | `0x53a0d0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c968, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x53a0d4` | **BRANCH** | `` | `(ram, 0x53a19c, 1)` | Unconditional jump to target address |
| 253 | `0x53a0f0` | **CALL** | `(unique, 0x10000b50, 8)` | `(ram, 0x319440, 8), (unique, 0x1000045e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 254 | `0x53a0f0` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x53a0f0` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x53a0f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b50, 8)` | Type cast without changing bit representation |
| 257 | `0x53a100` | **PTRADD** | `(unique, 0x10000b58, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x53a100` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b58, 8)` | Type cast without changing bit representation |
| 259 | `0x53a108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000726, 8), (unique, 0x10000b60, 8)` | Store value to memory address |
| 260 | `0x53a108` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(const, 0x0, 8), (const, 0x92c9a8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x53a108` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x53a108` | **CAST** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 263 | `0x53a10c` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 264 | `0x53a114` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 265 | `0x53a118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4400, 2)` | Store value to memory address |
| 266 | `0x53a118` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x53a11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 268 | `0x53a11c` | **PTRADD** | `(unique, 0x10000736, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x53a11c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000736, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x53a120` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 271 | `0x53a13c` | **CALL** | `(unique, 0x10000b28, 8)` | `(ram, 0x319440, 8), (unique, 0x1000046e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 272 | `0x53a13c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x53a13c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000466, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x53a13c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b28, 8)` | Type cast without changing bit representation |
| 275 | `0x53a144` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c908, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x53a148` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x53a148` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x53a148` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x53a14c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x53a150` | **PTRADD** | `(unique, 0x10000bb8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x53a150` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bb8, 8)` | Type cast without changing bit representation |
| 282 | `0x53a154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000756, 8), (unique, 0x10000bc0, 8)` | Store value to memory address |
| 283 | `0x53a154` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x53a154` | **CAST** | `(unique, 0x10000bc0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 285 | `0x53a158` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 286 | `0x53a160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2)` | Store value to memory address |
| 287 | `0x53a160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x53a164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 289 | `0x53a164` | **PTRADD** | `(unique, 0x10000766, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x53a164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000766, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x53a168` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 292 | `0x53a16c` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 293 | `0x53a170` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x2400, 2)` | Direct copy/assignment of a value |
| 294 | `0x53a174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2400, 4)` | Integer inequality comparison (!=) |
| 295 | `0x53a178` | **CBRANCH** | `` | `(ram, 0x53a57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x53a190` | **CALL** | `(unique, 0x10000bc8, 8)` | `(ram, 0x319440, 8), (unique, 0x1000047e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 297 | `0x53a190` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x53a190` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000476, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x53a190` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bc8, 8)` | Type cast without changing bit representation |
| 300 | `0x53a198` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c788, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x53a19c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x53a19c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x53a19c` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (register, 0x40a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x53a1a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x53a1a4` | **PTRADD** | `(unique, 0x10000bd0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x53a1a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bd0, 8)` | Type cast without changing bit representation |
| 307 | `0x53a1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000786, 8), (unique, 0x10000bd8, 8)` | Store value to memory address |
| 308 | `0x53a1a8` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x53a1a8` | **CAST** | `(unique, 0x10000bd8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 310 | `0x53a1ac` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 311 | `0x53a1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a0, 2)` | Store value to memory address |
| 312 | `0x53a1b0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x53a1b0` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (register, 0x40a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x53a1b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x53a1b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 316 | `0x53a1b4` | **PTRADD** | `(unique, 0x10000796, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x53a1b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000796, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x53a1b8` | **BRANCH** | `` | `(ram, 0x53a57c, 1)` | Unconditional jump to target address |
| 319 | `0x53a1d8` | **CALL** | `(unique, 0x10000c58, 8)` | `(ram, 0x319440, 8), (unique, 0x1000048e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 320 | `0x53a1d8` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x53a1d8` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000486, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x53a1d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c58, 8)` | Type cast without changing bit representation |
| 323 | `0x53a1e8` | **PTRADD** | `(unique, 0x10000c60, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x53a1e8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c60, 8)` | Type cast without changing bit representation |
| 325 | `0x53a1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8), (unique, 0x10000c68, 8)` | Store value to memory address |
| 326 | `0x53a1f0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0x92c7f8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x53a1f0` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x53a1f0` | **CAST** | `(unique, 0x10000c68, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 329 | `0x53a1f4` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 330 | `0x53a1f8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x4002, 2)` | Direct copy/assignment of a value |
| 331 | `0x53a1fc` | **BRANCH** | `` | `(ram, 0x53a428, 1)` | Unconditional jump to target address |
| 332 | `0x53a21c` | **CALL** | `(unique, 0x10000c40, 8)` | `(ram, 0x319440, 8), (unique, 0x1000049e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 333 | `0x53a21c` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x53a21c` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x53a21c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c40, 8)` | Type cast without changing bit representation |
| 336 | `0x53a22c` | **PTRADD** | `(unique, 0x10000c48, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x53a22c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c48, 8)` | Type cast without changing bit representation |
| 338 | `0x53a234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ce, 8), (unique, 0x10000c50, 8)` | Store value to memory address |
| 339 | `0x53a234` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(const, 0x0, 8), (const, 0x92c828, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x53a234` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x53a234` | **CAST** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 342 | `0x53a238` | **CALL** | `` | `(ram, 0x31a730, 8), (unique, 0x23700, 8)` | Direct function call |
| 343 | `0x53a23c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x4004, 2)` | Direct copy/assignment of a value |
| 344 | `0x53a240` | **BRANCH** | `` | `(ram, 0x53a428, 1)` | Unconditional jump to target address |
| 345 | `0x53a258` | **CALL** | `(unique, 0x10000c28, 8)` | `(ram, 0x319440, 8), (unique, 0x100004ae, 8), (const, 0x30, 4), (const...` | Direct function call |
| 346 | `0x53a258` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x53a258` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x53a258` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c28, 8)` | Type cast without changing bit representation |
| 349 | `0x53a268` | **PTRADD** | `(unique, 0x10000c30, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x53a268` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c30, 8)` | Type cast without changing bit representation |
| 351 | `0x53a270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e6, 8), (unique, 0x10000c38, 8)` | Store value to memory address |
| 352 | `0x53a270` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(const, 0x0, 8), (const, 0x92c858, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x53a270` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x53a270` | **CAST** | `(unique, 0x10000c38, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 355 | `0x53a274` | **CALL** | `` | `(ram, 0x31a730, 8), (unique, 0x23700, 8)` | Direct function call |
| 356 | `0x53a27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4008, 2)` | Store value to memory address |
| 357 | `0x53a27c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x53a280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 359 | `0x53a280` | **PTRADD** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x53a280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f6, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x53a2a0` | **CALL** | `(unique, 0x10000c10, 8)` | `(ram, 0x319440, 8), (unique, 0x100004be, 8), (const, 0x30, 4), (const...` | Direct function call |
| 362 | `0x53a2a0` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x53a2a0` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100004b6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x53a2a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c10, 8)` | Type cast without changing bit representation |
| 365 | `0x53a2b0` | **PTRADD** | `(unique, 0x10000c18, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x53a2b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c18, 8)` | Type cast without changing bit representation |
| 367 | `0x53a2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000816, 8), (unique, 0x10000c20, 8)` | Store value to memory address |
| 368 | `0x53a2b8` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(const, 0x0, 8), (const, 0x92c888, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x53a2b8` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x53a2b8` | **CAST** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000326, 8)` | Type cast without changing bit representation |
| 371 | `0x53a2bc` | **CALL** | `` | `(ram, 0x327b40, 8), (unique, 0x23700, 8)` | Direct function call |
| 372 | `0x53a2c0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x4010, 2)` | Direct copy/assignment of a value |
| 373 | `0x53a2c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x53a2c4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x53a2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 376 | `0x53a2c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x53a2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 378 | `0x53a2cc` | **PTRADD** | `(unique, 0x10000826, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x53a2cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000826, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x53a2d0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 381 | `0x53a2d4` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 382 | `0x53a2f0` | **CALL** | `(unique, 0x10000bf8, 8)` | `(ram, 0x319440, 8), (unique, 0x100004ce, 8), (const, 0x30, 4), (const...` | Direct function call |
| 383 | `0x53a2f0` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x53a2f0` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004c6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x53a2f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bf8, 8)` | Type cast without changing bit representation |
| 386 | `0x53a300` | **PTRADD** | `(unique, 0x10000c00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x53a300` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c00, 8)` | Type cast without changing bit representation |
| 388 | `0x53a308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000846, 8), (unique, 0x10000c08, 8)` | Store value to memory address |
| 389 | `0x53a308` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(const, 0x0, 8), (const, 0x92c8b8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x53a308` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x53a308` | **CAST** | `(unique, 0x10000c08, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 392 | `0x53a30c` | **CALL** | `` | `(ram, 0x3274c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 393 | `0x53a318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4020, 2)` | Store value to memory address |
| 394 | `0x53a318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x53a31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 396 | `0x53a31c` | **PTRADD** | `(unique, 0x10000856, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x53a31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000856, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x53a320` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| 399 | `0x53a324` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 400 | `0x53a340` | **CALL** | `(unique, 0x10000be0, 8)` | `(ram, 0x319440, 8), (unique, 0x100004de, 8), (const, 0x30, 4), (const...` | Direct function call |
| 401 | `0x53a340` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x53a340` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x53a340` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000be0, 8)` | Type cast without changing bit representation |
| 404 | `0x53a350` | **PTRADD** | `(unique, 0x10000be8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x53a350` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000be8, 8)` | Type cast without changing bit representation |
| 406 | `0x53a358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000876, 8), (unique, 0x10000bf0, 8)` | Store value to memory address |
| 407 | `0x53a358` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(const, 0x0, 8), (const, 0x92c8e8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x53a358` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x53a358` | **CAST** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 410 | `0x53a35c` | **CALL** | `` | `(ram, 0x3274c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 411 | `0x53a360` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x4040, 2)` | Direct copy/assignment of a value |
| 412 | `0x53a364` | **BRANCH** | `` | `(ram, 0x53a4c0, 1)` | Unconditional jump to target address |
| 413 | `0x53a380` | **CALL** | `(unique, 0x10000af8, 8)` | `(ram, 0x319440, 8), (unique, 0x100004ee, 8), (const, 0x30, 4), (const...` | Direct function call |
| 414 | `0x53a380` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x53a380` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004e6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x53a380` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000af8, 8)` | Type cast without changing bit representation |
| 417 | `0x53a390` | **PTRADD** | `(unique, 0x10000b00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x53a390` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b00, 8)` | Type cast without changing bit representation |
| 419 | `0x53a398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088e, 8), (unique, 0x10000b08, 8)` | Store value to memory address |
| 420 | `0x53a398` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0x92c5e8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x53a398` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x53a398` | **CAST** | `(unique, 0x10000b08, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 423 | `0x53a39c` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 424 | `0x53a3a0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2002, 2)` | Direct copy/assignment of a value |
| 425 | `0x53a3a4` | **BRANCH** | `` | `(ram, 0x53a4c0, 1)` | Unconditional jump to target address |
| 426 | `0x53a3c0` | **CALL** | `(unique, 0x10000ae0, 8)` | `(ram, 0x319440, 8), (unique, 0x100004fe, 8), (const, 0x30, 4), (const...` | Direct function call |
| 427 | `0x53a3c0` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x53a3c0` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004f6, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x53a3c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ae0, 8)` | Type cast without changing bit representation |
| 430 | `0x53a3d0` | **PTRADD** | `(unique, 0x10000ae8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x53a3d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ae8, 8)` | Type cast without changing bit representation |
| 432 | `0x53a3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a6, 8), (unique, 0x10000af0, 8)` | Store value to memory address |
| 433 | `0x53a3d8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(const, 0x0, 8), (const, 0x92c618, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x53a3d8` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x53a3d8` | **CAST** | `(unique, 0x10000af0, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 436 | `0x53a3dc` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 437 | `0x53a3e0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2004, 2)` | Direct copy/assignment of a value |
| 438 | `0x53a3e4` | **BRANCH** | `` | `(ram, 0x53a510, 1)` | Unconditional jump to target address |
| 439 | `0x53a404` | **CALL** | `(unique, 0x10000ac8, 8)` | `(ram, 0x319440, 8), (unique, 0x1000050e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 440 | `0x53a404` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x53a404` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000506, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x53a404` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ac8, 8)` | Type cast without changing bit representation |
| 443 | `0x53a414` | **PTRADD** | `(unique, 0x10000ad0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x53a414` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ad0, 8)` | Type cast without changing bit representation |
| 445 | `0x53a41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008be, 8), (unique, 0x10000ad8, 8)` | Store value to memory address |
| 446 | `0x53a41c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0x92c648, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x53a41c` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x53a41c` | **CAST** | `(unique, 0x10000ad8, 8)` | `(unique, 0x100002de, 8)` | Type cast without changing bit representation |
| 449 | `0x53a420` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 450 | `0x53a424` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2008, 2)` | Direct copy/assignment of a value |
| 451 | `0x53a428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 452 | `0x53a428` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x53a428` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x53a428` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x53a42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 456 | `0x53a42c` | **PTRADD** | `(unique, 0x100008ce, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x53a42c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ce, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x53a430` | **BRANCH** | `` | `(ram, 0x53a568, 1)` | Unconditional jump to target address |
| 459 | `0x53a44c` | **CALL** | `(unique, 0x10000ab0, 8)` | `(ram, 0x319440, 8), (unique, 0x1000051e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 460 | `0x53a44c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x53a44c` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x53a44c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ab0, 8)` | Type cast without changing bit representation |
| 463 | `0x53a45c` | **PTRADD** | `(unique, 0x10000ab8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x53a45c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ab8, 8)` | Type cast without changing bit representation |
| 465 | `0x53a464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ee, 8), (unique, 0x10000ac0, 8)` | Store value to memory address |
| 466 | `0x53a464` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(const, 0x0, 8), (const, 0x92c678, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x53a464` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x53a464` | **CAST** | `(unique, 0x10000ac0, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 469 | `0x53a468` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 470 | `0x53a46c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2010, 2)` | Direct copy/assignment of a value |
| 471 | `0x53a470` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x53a470` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x53a474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 474 | `0x53a474` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x53a478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 476 | `0x53a478` | **PTRADD** | `(unique, 0x100008fe, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x53a478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008fe, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x53a47c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 479 | `0x53a480` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 480 | `0x53a49c` | **CALL** | `(unique, 0x10000a98, 8)` | `(ram, 0x319440, 8), (unique, 0x1000052e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 481 | `0x53a49c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x53a49c` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000526, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x53a49c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a98, 8)` | Type cast without changing bit representation |
| 484 | `0x53a4ac` | **PTRADD** | `(unique, 0x10000aa0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x53a4ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000aa0, 8)` | Type cast without changing bit representation |
| 486 | `0x53a4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091e, 8), (unique, 0x10000aa8, 8)` | Store value to memory address |
| 487 | `0x53a4b4` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0x92c6a8, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x53a4b4` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x53a4b4` | **CAST** | `(unique, 0x10000aa8, 8)` | `(unique, 0x100002ee, 8)` | Type cast without changing bit representation |
| 490 | `0x53a4b8` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 491 | `0x53a4bc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2020, 2)` | Direct copy/assignment of a value |
| 492 | `0x53a4c0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x53a4c0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x53a4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 495 | `0x53a4c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x53a4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 497 | `0x53a4c8` | **PTRADD** | `(unique, 0x1000092e, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x53a4c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000092e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x53a4cc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 500 | `0x53a4d0` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 501 | `0x53a4ec` | **CALL** | `(unique, 0x10000a80, 8)` | `(ram, 0x319440, 8), (unique, 0x1000053e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 502 | `0x53a4ec` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x53a4ec` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000536, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x53a4ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a80, 8)` | Type cast without changing bit representation |
| 505 | `0x53a4fc` | **PTRADD** | `(unique, 0x10000a88, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x53a4fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a88, 8)` | Type cast without changing bit representation |
| 507 | `0x53a504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094e, 8), (unique, 0x10000a90, 8)` | Store value to memory address |
| 508 | `0x53a504` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(const, 0x0, 8), (const, 0x92c6d8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x53a504` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x53a504` | **CAST** | `(unique, 0x10000a90, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 511 | `0x53a508` | **CALL** | `` | `(ram, 0x330d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 512 | `0x53a50c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2040, 2)` | Direct copy/assignment of a value |
| 513 | `0x53a510` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x53a510` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x53a514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 516 | `0x53a514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x53a518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 518 | `0x53a518` | **PTRADD** | `(unique, 0x1000095e, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x53a518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000095e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x53a51c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 521 | `0x53a520` | **BRANCH** | `` | `(ram, 0x53a56c, 1)` | Unconditional jump to target address |
| 522 | `0x53a540` | **CALL** | `(unique, 0x10000a78, 8)` | `(ram, 0x319440, 8), (unique, 0x1000054e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 523 | `0x53a540` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x53a540` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x53a540` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a78, 8)` | Type cast without changing bit representation |
| 526 | `0x53a548` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c548, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x53a54c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x53a54c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x53a54c` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x53a550` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x53a554` | **PTRADD** | `(unique, 0x10000b88, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x53a554` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b88, 8)` | Type cast without changing bit representation |
| 533 | `0x53a558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097e, 8), (unique, 0x10000b90, 8)` | Store value to memory address |
| 534 | `0x53a558` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x53a558` | **CAST** | `(unique, 0x10000b90, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 536 | `0x53a55c` | **CALL** | `` | `(ram, 0x3274c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 537 | `0x53a560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2)` | Store value to memory address |
| 538 | `0x53a560` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x53a564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 540 | `0x53a564` | **PTRADD** | `(unique, 0x1000098e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x53a564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000098e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x53a568` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x53a568` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 544 | `0x53a56c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x53a56c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x53a574` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319440, 8), (unique, 0x1000055e, 8), (register, 0x4008, 4), (...` | Direct function call |
| 547 | `0x53a574` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x53a574` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000556, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x53a578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c88, 8), (register, 0x4000, 8)` | Store value to memory address |
| 550 | `0x53a578` | **PTRADD** | `(unique, 0x100009a6, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x53a578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x53a578` | **CAST** | `(unique, 0x10000c88, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 553 | `0x53a57c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 554 | `0x53a57c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x53a57c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 556 | `0x53a57c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 557 | `0x53a57c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 558 | `0x53a57c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 559 | `0x53a57c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 560 | `0x53a57c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 561 | `0x53a57c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 562 | `0x53a58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 563 | `0x53a58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 564 | `0x53a58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 565 | `0x53a58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 566 | `0x53a58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 567 | `0x53a58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 568 | `0x53a58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 569 | `0x53a58c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 38 | 861 | 823 |
| puVar3 | (register, 0x4040, 8) | ? | — | 385 | 3309 | 2924 |
| puVar3 | (register, 0x4040, 8) | ? | — | 380 | 3309 | 2929 |
| puVar3 | (register, 0x4040, 8) | ? | — | 631 | 3309 | 2678 |
| puVar3 | (register, 0x4040, 8) | ? | — | 658 | 3313 | 2655 |
| puVar3 | (register, 0x4040, 8) | ? | — | 652 | 3313 | 2661 |
| puVar3 | (register, 0x4040, 8) | ? | — | 939 | 3313 | 2374 |
| puVar3 | (register, 0x4040, 8) | ? | — | 515 | 3308 | 2793 |
| puVar3 | (register, 0x4040, 8) | ? | — | 510 | 3308 | 2798 |
| puVar3 | (register, 0x4040, 8) | ? | — | 843 | 3308 | 2465 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3396 | 4390 | 994 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 2918 | 4293 | 1375 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 2918 | 4453 | 1535 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 2918 | 4436 | 1518 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3396 | 4444 | 1048 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3396 | 4441 | 1045 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3396 | 4437 | 1041 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3396 | 4462 | 1066 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3397 | 4399 | 1002 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3397 | 4418 | 1021 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3397 | 4430 | 1033 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3397 | 4459 | 1062 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3398 | 4396 | 998 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3398 | 4402 | 1004 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3398 | 4465 | 1067 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 2913 | 4297 | 1384 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 2913 | 4456 | 1543 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 2913 | 4440 | 1527 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3395 | 4450 | 1055 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3401 | 4393 | 992 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3401 | 4411 | 1010 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3402 | 4408 | 1006 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3402 | 4415 | 1013 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3402 | 4427 | 1025 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3402 | 4433 | 1031 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3403 | 4405 | 1002 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3403 | 4421 | 1018 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 2914 | 4362 | 1448 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 2914 | 4414 | 1500 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 2914 | 4447 | 1533 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3400 | 4424 | 1024 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3400 | 4471 | 1071 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3400 | 4474 | 1074 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 3400 | 4477 | 1077 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 4308 | 4468 | 160 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 181 | 3399 | 3218 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 35 | 3399 | 3364 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 3396 | 4365 | 969 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 3396 | 4280 | 884 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 3396 | 3404 | 8 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 3396 | 4317 | 921 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 3396 | 4350 | 954 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 3396 | 4344 | 948 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 3396 | 4356 | 960 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 3395 | 4299 | 904 |
| pFVar4 | (register, 0x4098, 8) | ? | — | 3400 | 4338 | 938 |
| numBytes | (register, 0x4008, 4) | ? | — | 178 | 3523 | 3345 |
| numBytes | (register, 0x4008, 4) | ? | — | 3522 | 3523 | 1 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3534 | 11 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3533 | 10 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3532 | 9 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3531 | 8 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3530 | 7 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3529 | 6 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3528 | 5 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3527 | 4 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3526 | 3 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3525 | 2 |
| numBytes | (register, 0x4008, 4) | ? | — | 3523 | 3524 | 1 |
| uVar2 | (register, 0x4040, 2) | ? | — | 984 | 3581 | 2597 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3581 | 3584 | 3 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3581 | 3583 | 2 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3581 | 3582 | 1 |
| uVar2 | (register, 0x4040, 2) | ? | — | 1036 | 3632 | 2596 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3632 | 3636 | 4 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3632 | 3635 | 3 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3632 | 3634 | 2 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3632 | 3633 | 1 |
| uVar2 | (register, 0x4040, 2) | ? | — | 1131 | 3622 | 2491 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3622 | 3624 | 2 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3622 | 3623 | 1 |
| uVar2 | (register, 0x4040, 2) | ? | — | 1183 | 3645 | 2462 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3645 | 3649 | 4 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3645 | 3648 | 3 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3645 | 3647 | 2 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3645 | 3646 | 1 |
| uVar2 | (register, 0x4040, 2) | ? | — | 1352 | 3605 | 2253 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3605 | 3609 | 4 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3605 | 3608 | 3 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3605 | 3607 | 2 |
| uVar2 | (register, 0x4040, 2) | ? | — | 3605 | 3606 | 1 |
| uVar2 | (register, 0x40a0, 2) | ? | — | 532 | 4130 | 3598 |
| uVar2 | (register, 0x40a0, 2) | ? | — | 4130 | 4136 | 6 |
| uVar2 | (register, 0x40a0, 2) | ? | — | 4129 | 4130 | 1 |
| uVar2 | (register, 0x40a0, 2) | ? | — | 4134 | 4136 | 2 |
| uVar2 | (register, 0x40a0, 2) | ? | — | 4135 | 4136 | 1 |
| uVar2 | (register, 0x40a8, 2) | ? | — | 245 | 4124 | 3879 |
| uVar2 | (register, 0x40a8, 2) | ? | — | 4122 | 4124 | 2 |
| uVar2 | (register, 0x40a8, 2) | ? | — | 4123 | 4124 | 1 |
| uVar2 | (register, 0x40a8, 2) | ? | — | 402 | 4133 | 3731 |
| uVar2 | (register, 0x40a8, 2) | ? | — | 4131 | 4133 | 2 |
| uVar2 | (register, 0x40a8, 2) | ? | — | 4132 | 4133 | 1 |
| uVar2 | (register, 0x40a8, 2) | ? | — | 676 | 4127 | 3451 |
| uVar2 | (register, 0x40a8, 2) | ? | — | 4125 | 4127 | 2 |
| uVar2 | (register, 0x40a8, 2) | ? | — | 4126 | 4127 | 1 |
| puVar1 | (register, 0x4000, 8) | ? | — | 178 | 180 | 2 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef int32 sdword | 1 |
| this | FxInfoManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| pFVar4 | FxInfo_c * | (register, 0x4000, 8) |
| puVar1 | uint8 * | (register, 0x4000, 8) |
| this | FxInfoManager_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x4040, 8) | 0x53a54c | PTRADD@0x53a550 |
| puVar3 | (register, 0x4040, 8) | 0x53a148 | PTRADD@0x53a14c |
| puVar3 | (register, 0x4040, 8) | 0x53a19c | PTRADD@0x53a1a0 |
| pFVar4 | (register, 0x4000, 8) | 0x53a148 | PTRADD@0x53a150, PTRSUB@0x53a154, PTRSUB@0x53a160, PTRADD@0x53a164, MULTIEQUAL@0x53a56c |
| pFVar4 | (register, 0x4000, 8) | 0x53a19c | PTRADD@0x53a1a4, PTRSUB@0x53a1a8, MULTIEQUAL@0x53a1b0 |
| pFVar4 | (register, 0x4000, 8) | 0x53a54c | PTRADD@0x53a554, PTRSUB@0x53a558, PTRSUB@0x53a560, PTRADD@0x53a564, MULTIEQUAL@0x53a568 |
| pFVar4 | (register, 0x4098, 8) | 0x53a57c | COPY@0x53a57c |
| pFVar4 | (register, 0x4098, 8) | 0x53a56c | PTRADD@0x53a578, MULTIEQUAL@0x53a57c |
| pFVar4 | (register, 0x4098, 8) | 0x53a0a0 | PTRSUB@0x53a0a4, PTRADD@0x53a0a8, MULTIEQUAL@0x53a56c |
| pFVar4 | (register, 0x4098, 8) | 0x53a568 | MULTIEQUAL@0x53a56c |
| pFVar4 | (register, 0x4098, 8) | 0x53a2c4 | PTRSUB@0x53a2c8, PTRADD@0x53a2cc, MULTIEQUAL@0x53a56c |
| pFVar4 | (register, 0x4098, 8) | 0x53a4c0 | PTRSUB@0x53a4c4, PTRADD@0x53a4c8, MULTIEQUAL@0x53a56c |
| pFVar4 | (register, 0x4098, 8) | 0x53a470 | PTRSUB@0x53a474, PTRADD@0x53a478, MULTIEQUAL@0x53a56c |
| pFVar4 | (register, 0x4098, 8) | 0x53a510 | PTRSUB@0x53a514, PTRADD@0x53a518, MULTIEQUAL@0x53a56c |
| pFVar4 | (register, 0x4098, 8) | 0x53a1b0 | PTRSUB@0x53a1b0, PTRADD@0x53a1b4, MULTIEQUAL@0x53a57c |
| pFVar4 | (register, 0x4098, 8) | 0x53a428 | PTRSUB@0x53a428, PTRADD@0x53a42c, MULTIEQUAL@0x53a568 |
| numBytes | (register, 0x4008, 4) | 0x53a56c | CALL@0x53a574 |
| uVar2 | (register, 0x4040, 2) | 0x53a2c4 | STORE@0x53a2c8 |
| uVar2 | (register, 0x4040, 2) | 0x53a4c0 | STORE@0x53a4c4 |
| uVar2 | (register, 0x4040, 2) | 0x53a470 | STORE@0x53a474 |
| uVar2 | (register, 0x4040, 2) | 0x53a510 | STORE@0x53a514 |
| uVar2 | (register, 0x4040, 2) | 0x53a428 | STORE@0x53a428 |
| uVar2 | (register, 0x40a0, 2) | 0x53a1b0 | STORE@0x53a1b0 |
| uVar2 | (register, 0x40a0, 2) | 0x53a19c | MULTIEQUAL@0x53a1b0 |
| uVar2 | (register, 0x40a8, 2) | 0x53a0a0 | STORE@0x53a0a4 |
| uVar2 | (register, 0x40a8, 2) | 0x53a54c | STORE@0x53a560 |
| uVar2 | (register, 0x40a8, 2) | 0x53a148 | STORE@0x53a160 |

### SSA Def-Use Graph

Nodes: 107 | Edges: 322

## Decompiler AST

Nodes: 1213 | Edges: 1212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x539bac | — |
| block_1 | BlockNode | B1 | 0x539bcc | — |
| block_2 | BlockNode | B2 | 0x539bd8 | — |
| block_3 | BlockNode | B3 | 0x539df8 | — |
| block_4 | BlockNode | B4 | 0x539e04 | — |
| block_5 | BlockNode | B5 | 0x53a57c | — |
| block_6 | BlockNode | B6 | 0x539e10 | — |
| block_7 | BlockNode | B7 | 0x53a068 | — |
| block_8 | BlockNode | B8 | 0x53a028 | — |
| block_9 | BlockNode | B9 | 0x539fe8 | — |
| block_10 | BlockNode | B10 | 0x539fa8 | — |
| block_11 | BlockNode | B11 | 0x539f68 | — |
| block_12 | BlockNode | B12 | 0x539bfc | — |
| block_13 | BlockNode | B13 | 0x539cbc | — |
| block_14 | BlockNode | B14 | 0x539ec0 | — |
| block_15 | BlockNode | B15 | 0x539ecc | — |
| block_16 | BlockNode | B16 | 0x53a57c | — |
| block_17 | BlockNode | B17 | 0x539ed8 | — |
| block_18 | BlockNode | B18 | 0x53a0a0 | — |
| block_19 | BlockNode | B19 | 0x53a524 | — |
| block_20 | BlockNode | B20 | 0x53a4d4 | — |
| block_21 | BlockNode | B21 | 0x53a484 | — |
| block_22 | BlockNode | B22 | 0x53a434 | — |
| block_23 | BlockNode | B23 | 0x53a470 | — |
| block_24 | BlockNode | B24 | 0x53a3e8 | — |
| block_25 | BlockNode | B25 | 0x53a3a8 | — |
| block_26 | BlockNode | B26 | 0x53a368 | — |
| block_27 | BlockNode | B27 | 0x539ce0 | — |
| block_28 | BlockNode | B28 | 0x53a510 | — |
| block_29 | BlockNode | B29 | 0x539c3c | — |
| block_30 | BlockNode | B30 | 0x539d20 | — |
| block_31 | BlockNode | B31 | 0x539e5c | — |
| block_32 | BlockNode | B32 | 0x53a124 | — |
| block_33 | BlockNode | B33 | 0x539e68 | — |
| block_34 | BlockNode | B34 | 0x53a57c | — |
| block_35 | BlockNode | B35 | 0x539e74 | — |
| block_36 | BlockNode | B36 | 0x539d2c | — |
| block_37 | BlockNode | B37 | 0x53a0b4 | — |
| block_38 | BlockNode | B38 | 0x539d38 | — |
| block_39 | BlockNode | B39 | 0x53a0d8 | — |
| block_40 | BlockNode | B40 | 0x539d44 | — |
| block_41 | BlockNode | B41 | 0x53a57c | — |
| block_42 | BlockNode | B42 | 0x539d50 | — |
| block_43 | BlockNode | B43 | 0x539c48 | — |
| block_44 | BlockNode | B44 | 0x539d9c | — |
| block_45 | BlockNode | B45 | 0x539da8 | — |
| block_46 | BlockNode | B46 | 0x539f3c | — |
| block_47 | BlockNode | B47 | 0x53a54c | — |
| block_48 | BlockNode | B48 | 0x539db4 | — |
| block_49 | BlockNode | B49 | 0x53a57c | — |
| block_50 | BlockNode | B50 | 0x539dc0 | — |
| block_51 | BlockNode | B51 | 0x539f14 | — |
| block_52 | BlockNode | B52 | 0x53a148 | — |
| block_53 | BlockNode | B53 | 0x539c54 | — |
| block_54 | BlockNode | B54 | 0x53a170 | — |
| block_55 | BlockNode | B55 | 0x53a57c | — |
| block_56 | BlockNode | B56 | 0x53a17c | — |
| block_57 | BlockNode | B57 | 0x53a19c | — |
| block_58 | BlockNode | B58 | 0x53a1b0 | — |
| block_59 | BlockNode | B59 | 0x53a328 | — |
| block_60 | BlockNode | B60 | 0x53a4c0 | — |
| block_61 | BlockNode | B61 | 0x53a2d8 | — |
| block_62 | BlockNode | B62 | 0x53a288 | — |
| block_63 | BlockNode | B63 | 0x53a2c4 | — |
| block_64 | BlockNode | B64 | 0x53a244 | — |
| block_65 | BlockNode | B65 | 0x53a200 | — |
| block_66 | BlockNode | B66 | 0x53a1bc | — |
| block_67 | BlockNode | B67 | 0x539c78 | — |
| block_68 | BlockNode | B68 | 0x53a428 | — |
| block_69 | BlockNode | B69 | 0x53a568 | — |
| block_70 | BlockNode | B70 | 0x53a56c | — |
| block_71 | BlockNode | B71 | 0x53a57c | — |
| stmt_0 | StmtNode | assignment | 0x539bc4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x539bc8 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (const, 0x207f, 4), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x539bc8 | 2 |
| expr_5 | ExprNode | None (ram, 0x539c3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x539bd4 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x1100, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x539bd4 | 4 |
| expr_9 | ExprNode | None (ram, 0x539cbc, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x539bf8 | 5 |
| expr_11 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | call | 0x539c14 | 6 |
| expr_13 | ExprNode | (unique, 0x10000a48, 8) (ram, 0x319440, 8), (unique, 0x1000035e, 8), (const, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x539c14 | 7 |
| expr_15 | ExprNode | (unique, 0x10000356, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x539c14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (const, 0x100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x539c14 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x539c24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000a50, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x539c24 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a50, 8) | — | — |
| stmt_24 | StmtNode | store | 0x539c2c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x10000a58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x539c2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000286, 8) (const, 0x0, 8), (const, 0x92c408, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x539c2c | 14 |
| expr_29 | ExprNode | (unique, 0x10000576, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x539c2c | 15 |
| expr_31 | ExprNode | (unique, 0x10000a58, 8) (unique, 0x10000286, 8) | — | — |
| stmt_32 | StmtNode | call | 0x539c30 | 16 |
| expr_33 | ExprNode | None (ram, 0x3274c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x539c34 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 2) (const, 0x1001, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x539c38 | 18 |
| expr_37 | ExprNode | None (ram, 0x53a510, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x539c44 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x4080, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x539c44 | 20 |
| expr_41 | ExprNode | None (ram, 0x539d20, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x539c50 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x2400, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x539c50 | 22 |
| expr_45 | ExprNode | None (ram, 0x539d9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x539c74 | 23 |
| expr_47 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | call | 0x539c94 | 24 |
| expr_49 | ExprNode | (unique, 0x10000c70, 8) (ram, 0x319440, 8), (unique, 0x1000036e, 8), (const, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x539c94 | 25 |
| expr_51 | ExprNode | (unique, 0x10000366, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x539c94 | 26 |
| expr_53 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x539c94 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x10000c70, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x539ca4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000c78, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x539ca4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c78, 8) | — | — |
| stmt_60 | StmtNode | store | 0x539cac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058e, 8), (unique, 0x10000c80, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x539cac | 31 |
| expr_63 | ExprNode | (unique, 0x10000306, 8) (const, 0x0, 8), (const, 0x92c7c8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x539cac | 32 |
| expr_65 | ExprNode | (unique, 0x1000058e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x539cac | 33 |
| expr_67 | ExprNode | (unique, 0x10000c80, 8) (unique, 0x10000306, 8) | — | — |
| stmt_68 | StmtNode | call | 0x539cb0 | 34 |
| expr_69 | ExprNode | None (ram, 0x327b40, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x539cb4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 2) (const, 0x4001, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x539cb8 | 36 |
| expr_73 | ExprNode | None (ram, 0x53a428, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x539cdc | 37 |
| expr_75 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | call | 0x539cf8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000b10, 8) (ram, 0x319440, 8), (unique, 0x1000037e, 8), (const, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x539cf8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000376, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x539cf8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000376, 8), (const, 0x100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x539cf8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x539d08 | 42 |
| expr_85 | ExprNode | (unique, 0x10000b18, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x539d08 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x539d10 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a6, 8), (unique, 0x10000b20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x539d10 | 45 |
| expr_91 | ExprNode | (unique, 0x100002c6, 8) (const, 0x0, 8), (const, 0x92c5b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x539d10 | 46 |
| expr_93 | ExprNode | (unique, 0x100005a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x539d10 | 47 |
| expr_95 | ExprNode | (unique, 0x10000b20, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_96 | StmtNode | call | 0x539d14 | 48 |
| expr_97 | ExprNode | None (ram, 0x330d70, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x539d18 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 2) (const, 0x2001, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x539d1c | 50 |
| expr_101 | ExprNode | None (ram, 0x53a510, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x539d28 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x4200, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x539d28 | 52 |
| expr_105 | ExprNode | None (ram, 0x539e5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x539d2c | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 2) (const, 0x4200, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x539d30 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4200, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x539d34 | 55 |
| expr_111 | ExprNode | None (ram, 0x53a0b4, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x539d3c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4400, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x539d40 | 57 |
| expr_115 | ExprNode | None (ram, 0x53a0d8, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x539d48 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8001, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x539d4c | 59 |
| expr_119 | ExprNode | None (ram, 0x53a57c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x539d68 | 60 |
| expr_121 | ExprNode | (unique, 0x10000b68, 8) (ram, 0x319440, 8), (unique, 0x1000038e, 8), (const, ... | — | — |
| stmt_122 | StmtNode | assignment | 0x539d68 | 61 |
| expr_123 | ExprNode | (unique, 0x10000386, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x539d68 | 62 |
| expr_125 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000386, 8), (const, 0x100, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x539d68 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b68, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x539d78 | 64 |
| expr_129 | ExprNode | (unique, 0x10000b70, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x539d78 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b70, 8) | — | — |
| stmt_132 | StmtNode | store | 0x539d80 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x10000b78, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x539d80 | 67 |
| expr_135 | ExprNode | (unique, 0x1000034e, 8) (const, 0x0, 8), (const, 0x92c9d8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x539d80 | 68 |
| expr_137 | ExprNode | (unique, 0x100005be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x539d80 | 69 |
| expr_139 | ExprNode | (unique, 0x10000b78, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_140 | StmtNode | call | 0x539d84 | 70 |
| expr_141 | ExprNode | None (ram, 0x327b40, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | store | 0x539d8c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x8001, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x539d8c | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x539d90 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x539d90 | 74 |
| expr_149 | ExprNode | (unique, 0x100005ce, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x539d90 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005ce, 8), (const, 0xa, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x539d94 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 4) (const, 0x40, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x539d98 | 77 |
| expr_155 | ExprNode | None (ram, 0x53a56c, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x539d9c | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 2) (const, 0x2080, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x539da0 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2080, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x539da4 | 80 |
| expr_161 | ExprNode | None (ram, 0x539f14, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x539da8 | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 2) (const, 0x2100, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x539dac | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2100, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x539db0 | 83 |
| expr_167 | ExprNode | None (ram, 0x539f3c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x539db4 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 2) (const, 0x2200, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x539db8 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2200, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x539dbc | 86 |
| expr_173 | ExprNode | None (ram, 0x53a57c, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | call | 0x539dd4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000b98, 8) (ram, 0x319440, 8), (unique, 0x1000039e, 8), (const, ... | — | — |
| stmt_176 | StmtNode | assignment | 0x539dd4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000396, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x539dd4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x100, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x539dd4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b98, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x539de4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000ba0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x539de4 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ba0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x539dec | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ee, 8), (unique, 0x10000ba8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x539dec | 94 |
| expr_189 | ExprNode | (unique, 0x100002fe, 8) (const, 0x0, 8), (const, 0x92c768, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x539dec | 95 |
| expr_191 | ExprNode | (unique, 0x100005ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x539dec | 96 |
| expr_193 | ExprNode | (unique, 0x10000ba8, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_194 | StmtNode | call | 0x539df0 | 97 |
| expr_195 | ExprNode | None (ram, 0x3274c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x539df4 | 98 |
| expr_197 | ExprNode | None (ram, 0x53a1b0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x539df8 | 99 |
| expr_199 | ExprNode | (register, 0x40a8, 2) (const, 0x1040, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x539dfc | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1040, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x539e00 | 101 |
| expr_203 | ExprNode | None (ram, 0x53a068, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x539e08 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1080, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x539e0c | 103 |
| expr_207 | ExprNode | None (ram, 0x53a57c, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | call | 0x539e28 | 104 |
| expr_209 | ExprNode | (unique, 0x100009b8, 8) (ram, 0x319440, 8), (unique, 0x100003ae, 8), (const, ... | — | — |
| stmt_210 | StmtNode | assignment | 0x539e28 | 105 |
| expr_211 | ExprNode | (unique, 0x100003a6, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x539e28 | 106 |
| expr_213 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x539e28 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x100009b8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x539e38 | 108 |
| expr_217 | ExprNode | (unique, 0x100009c0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x539e38 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009c0, 8) | — | — |
| stmt_220 | StmtNode | store | 0x539e40 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000606, 8), (unique, 0x100009c8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x539e40 | 111 |
| expr_223 | ExprNode | (unique, 0x100002b6, 8) (const, 0x0, 8), (const, 0x92c528, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x539e40 | 112 |
| expr_225 | ExprNode | (unique, 0x10000606, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x539e40 | 113 |
| expr_227 | ExprNode | (unique, 0x100009c8, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_228 | StmtNode | call | 0x539e44 | 114 |
| expr_229 | ExprNode | None (ram, 0x3274c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | store | 0x539e4c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1080, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x539e4c | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | store | 0x539e50 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x539e50 | 118 |
| expr_237 | ExprNode | (unique, 0x10000616, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x539e50 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000616, 8), (const, 0xa, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x539e54 | 120 |
| expr_241 | ExprNode | (register, 0x4008, 4) (const, 0x18, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x539e58 | 121 |
| expr_243 | ExprNode | None (ram, 0x53a56c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x539e5c | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 2) (const, 0x4080, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x539e60 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4080, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x539e64 | 124 |
| expr_249 | ExprNode | None (ram, 0x53a124, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x539e6c | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4100, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x539e70 | 126 |
| expr_253 | ExprNode | None (ram, 0x53a57c, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | call | 0x539e8c | 127 |
| expr_255 | ExprNode | (unique, 0x10000b30, 8) (ram, 0x319440, 8), (unique, 0x100003be, 8), (const, ... | — | — |
| stmt_256 | StmtNode | assignment | 0x539e8c | 128 |
| expr_257 | ExprNode | (unique, 0x100003b6, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x539e8c | 129 |
| expr_259 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x100, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x539e8c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x539e9c | 131 |
| expr_263 | ExprNode | (unique, 0x10000b38, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x539e9c | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b38, 8) | — | — |
| stmt_266 | StmtNode | store | 0x539ea4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000636, 8), (unique, 0x10000b40, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x539ea4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000033e, 8) (const, 0x0, 8), (const, 0x92c948, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x539ea4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000636, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x539ea4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000b40, 8) (unique, 0x1000033e, 8) | — | — |
| stmt_274 | StmtNode | call | 0x539ea8 | 137 |
| expr_275 | ExprNode | None (ram, 0x327b40, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | store | 0x539eb0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4100, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x539eb0 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x539eb4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x539eb4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000646, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x539eb4 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000646, 8), (const, 0xa, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x539eb8 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 4) (const, 0x38, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x539ebc | 144 |
| expr_289 | ExprNode | None (ram, 0x53a56c, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x539ec0 | 145 |
| expr_291 | ExprNode | (register, 0x40a8, 2) (const, 0x1100, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x539ec4 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1100, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x539ec8 | 147 |
| expr_295 | ExprNode | None (ram, 0x53a524, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x539ecc | 148 |
| expr_297 | ExprNode | (register, 0x40a8, 2) (const, 0x1200, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x539ed0 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1200, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x539ed4 | 150 |
| expr_301 | ExprNode | None (ram, 0x53a57c, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | call | 0x539ef0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000a60, 8) (ram, 0x319440, 8), (unique, 0x100003ce, 8), (const, ... | — | — |
| stmt_304 | StmtNode | assignment | 0x539ef0 | 152 |
| expr_305 | ExprNode | (unique, 0x100003c6, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x539ef0 | 153 |
| expr_307 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x100, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x539ef0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a60, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x539f00 | 155 |
| expr_311 | ExprNode | (unique, 0x10000a68, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x539f00 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a68, 8) | — | — |
| stmt_314 | StmtNode | store | 0x539f08 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x10000a70, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x539f08 | 158 |
| expr_317 | ExprNode | (unique, 0x100002be, 8) (const, 0x0, 8), (const, 0x92c588, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x539f08 | 159 |
| expr_319 | ExprNode | (unique, 0x10000666, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x539f08 | 160 |
| expr_321 | ExprNode | (unique, 0x10000a70, 8) (unique, 0x100002be, 8) | — | — |
| stmt_322 | StmtNode | call | 0x539f0c | 161 |
| expr_323 | ExprNode | None (ram, 0x3274c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x539f10 | 162 |
| expr_325 | ExprNode | None (ram, 0x53a0a0, 1) | — | — |
| stmt_326 | StmtNode | call | 0x539f2c | 163 |
| expr_327 | ExprNode | (unique, 0x10000bb0, 8) (ram, 0x319440, 8), (unique, 0x100003de, 8), (const, ... | — | — |
| stmt_328 | StmtNode | assignment | 0x539f2c | 164 |
| expr_329 | ExprNode | (unique, 0x100003d6, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x539f2c | 165 |
| expr_331 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x100, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x539f2c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (unique, 0x10000bb0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x539f34 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c6f8, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x539f38 | 168 |
| expr_337 | ExprNode | None (ram, 0x53a148, 1) | — | — |
| stmt_338 | StmtNode | call | 0x539f58 | 169 |
| expr_339 | ExprNode | (unique, 0x10000b80, 8) (ram, 0x319440, 8), (unique, 0x100003ee, 8), (const, ... | — | — |
| stmt_340 | StmtNode | assignment | 0x539f58 | 170 |
| expr_341 | ExprNode | (unique, 0x100003e6, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x539f58 | 171 |
| expr_343 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x100, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x539f58 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b80, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x539f60 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c728, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x539f64 | 174 |
| expr_349 | ExprNode | None (ram, 0x53a54c, 1) | — | — |
| stmt_350 | StmtNode | call | 0x539f80 | 175 |
| expr_351 | ExprNode | (unique, 0x10000a30, 8) (ram, 0x319440, 8), (unique, 0x100003fe, 8), (const, ... | — | — |
| stmt_352 | StmtNode | assignment | 0x539f80 | 176 |
| expr_353 | ExprNode | (unique, 0x100003f6, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x539f80 | 177 |
| expr_355 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x100, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x539f80 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a30, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x539f90 | 179 |
| expr_359 | ExprNode | (unique, 0x10000a38, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x539f90 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a38, 8) | — | — |
| stmt_362 | StmtNode | store | 0x539f98 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068e, 8), (unique, 0x10000a40, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x539f98 | 182 |
| expr_365 | ExprNode | (unique, 0x1000028e, 8) (const, 0x0, 8), (const, 0x92c438, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x539f98 | 183 |
| expr_367 | ExprNode | (unique, 0x1000068e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x539f98 | 184 |
| expr_369 | ExprNode | (unique, 0x10000a40, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_370 | StmtNode | call | 0x539f9c | 185 |
| expr_371 | ExprNode | None (ram, 0x330d70, 8), (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x539fa0 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 2) (const, 0x1004, 2) | — | — |
| stmt_374 | StmtNode | branch | 0x539fa4 | 187 |
| expr_375 | ExprNode | None (ram, 0x53a470, 1) | — | — |
| stmt_376 | StmtNode | call | 0x539fc0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000a18, 8) (ram, 0x319440, 8), (unique, 0x1000040e, 8), (const, ... | — | — |
| stmt_378 | StmtNode | assignment | 0x539fc0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000406, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x539fc0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x100, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x539fc0 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a18, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x539fd0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000a20, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x539fd0 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a20, 8) | — | — |
| stmt_388 | StmtNode | store | 0x539fd8 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a6, 8), (unique, 0x10000a28, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x539fd8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000296, 8) (const, 0x0, 8), (const, 0x92c468, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x539fd8 | 196 |
| expr_393 | ExprNode | (unique, 0x100006a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x539fd8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000a28, 8) (unique, 0x10000296, 8) | — | — |
| stmt_396 | StmtNode | call | 0x539fdc | 198 |
| expr_397 | ExprNode | None (ram, 0x330d70, 8), (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x539fe0 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 2) (const, 0x1008, 2) | — | — |
| stmt_400 | StmtNode | branch | 0x539fe4 | 200 |
| expr_401 | ExprNode | None (ram, 0x53a2c4, 1) | — | — |
| stmt_402 | StmtNode | call | 0x53a000 | 201 |
| expr_403 | ExprNode | (unique, 0x10000a00, 8) (ram, 0x319440, 8), (unique, 0x1000041e, 8), (const, ... | — | — |
| stmt_404 | StmtNode | assignment | 0x53a000 | 202 |
| expr_405 | ExprNode | (unique, 0x10000416, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x53a000 | 203 |
| expr_407 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x10000416, 8), (const, 0x100, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x53a000 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x53a010 | 205 |
| expr_411 | ExprNode | (unique, 0x10000a08, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x53a010 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a08, 8) | — | — |
| stmt_414 | StmtNode | store | 0x53a018 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006be, 8), (unique, 0x10000a10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x53a018 | 208 |
| expr_417 | ExprNode | (unique, 0x1000029e, 8) (const, 0x0, 8), (const, 0x92c498, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x53a018 | 209 |
| expr_419 | ExprNode | (unique, 0x100006be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x53a018 | 210 |
| expr_421 | ExprNode | (unique, 0x10000a10, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_422 | StmtNode | call | 0x53a01c | 211 |
| expr_423 | ExprNode | None (ram, 0x330d70, 8), (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x53a020 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 2) (const, 0x1010, 2) | — | — |
| stmt_426 | StmtNode | branch | 0x53a024 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x539bc4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x539bc8 | (unique, 0x2800, 1) = int_sless((const, 0x207f, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (const, 0x207f, 4), (register, 0x4008, 4) | inferred |
| 2 | 0x539bc8 | if ((unique, 0x2800, 1)) goto (ram, 0x539c3c, 1) |  | (ram, 0x539c3c, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x539bd4 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x1100, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x1100, 4) | inferred |
| 4 | 0x539bd4 | if ((unique, 0x2800, 1)) goto (ram, 0x539cbc, 1) |  | (ram, 0x539cbc, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x539bf8 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 6 | 0x539c14 | (unique, 0x10000a48, 8) = (ram, 0x319440, 8)((unique, 0x1000035e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000a48, 8) | (ram, 0x319440, 8), (unique, 0x1000035e, 8), (const, 0x30, 4), (con... | inferred |
| 7 | 0x539c14 | (unique, 0x10000356, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000356, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 8 | 0x539c14 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x100, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x100, 8) | inferred |
| 9 | 0x539c14 | (register, 0x4000, 8) = cast((unique, 0x10000a48, 8)) | (register, 0x4000, 8) | (unique, 0x10000a48, 8) | inferred |
| 10 | 0x539c24 | (unique, 0x10000a50, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000a50, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 11 | 0x539c24 | (unique, 0x23700, 8) = cast((unique, 0x10000a50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a50, 8) | inferred |
| 12 | 0x539c2c | *((unique, 0x10000576, 8)) = (unique, 0x10000a58, 8) |  | (const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x10000a58, 8) | exact |
| 13 | 0x539c2c | (unique, 0x10000286, 8) = ptrsub((const, 0x0, 8), (const, 0x92c408, 8)) | (unique, 0x10000286, 8) | (const, 0x0, 8), (const, 0x92c408, 8) | inferred |
| 14 | 0x539c2c | (unique, 0x10000576, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x539c2c | (unique, 0x10000a58, 8) = cast((unique, 0x10000286, 8)) | (unique, 0x10000a58, 8) | (unique, 0x10000286, 8) | inferred |
| 16 | 0x539c30 | (ram, 0x3274c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274c0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x539c34 | (register, 0x4040, 2) = copy((const, 0x1001, 2)) | (register, 0x4040, 2) | (const, 0x1001, 2) | inferred |
| 18 | 0x539c38 | branch((ram, 0x53a510, 1)) |  | (ram, 0x53a510, 1) | inferred |
| 19 | 0x539c44 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x4080, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x4080, 4) | inferred |
| 20 | 0x539c44 | if ((unique, 0x2800, 1)) goto (ram, 0x539d20, 1) |  | (ram, 0x539d20, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x539c50 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x2400, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x2400, 4) | inferred |
| 22 | 0x539c50 | if ((unique, 0x2b00, 1)) goto (ram, 0x539d9c, 1) |  | (ram, 0x539d9c, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x539c74 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 24 | 0x539c94 | (unique, 0x10000c70, 8) = (ram, 0x319440, 8)((unique, 0x1000036e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000c70, 8) | (ram, 0x319440, 8), (unique, 0x1000036e, 8), (const, 0x30, 4), (con... | inferred |
| 25 | 0x539c94 | (unique, 0x10000366, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000366, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 26 | 0x539c94 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x100, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x100, 8) | inferred |
| 27 | 0x539c94 | (register, 0x4000, 8) = cast((unique, 0x10000c70, 8)) | (register, 0x4000, 8) | (unique, 0x10000c70, 8) | inferred |
| 28 | 0x539ca4 | (unique, 0x10000c78, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000c78, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x539ca4 | (unique, 0x23700, 8) = cast((unique, 0x10000c78, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c78, 8) | inferred |
| 30 | 0x539cac | *((unique, 0x1000058e, 8)) = (unique, 0x10000c80, 8) |  | (const, 0x1b1, 4), (unique, 0x1000058e, 8), (unique, 0x10000c80, 8) | exact |
| 31 | 0x539cac | (unique, 0x10000306, 8) = ptrsub((const, 0x0, 8), (const, 0x92c7c8, 8)) | (unique, 0x10000306, 8) | (const, 0x0, 8), (const, 0x92c7c8, 8) | inferred |
| 32 | 0x539cac | (unique, 0x1000058e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x539cac | (unique, 0x10000c80, 8) = cast((unique, 0x10000306, 8)) | (unique, 0x10000c80, 8) | (unique, 0x10000306, 8) | inferred |
| 34 | 0x539cb0 | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x539cb4 | (register, 0x4040, 2) = copy((const, 0x4001, 2)) | (register, 0x4040, 2) | (const, 0x4001, 2) | inferred |
| 36 | 0x539cb8 | branch((ram, 0x53a428, 1)) |  | (ram, 0x53a428, 1) | inferred |
| 37 | 0x539cdc | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 38 | 0x539cf8 | (unique, 0x10000b10, 8) = (ram, 0x319440, 8)((unique, 0x1000037e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000b10, 8) | (ram, 0x319440, 8), (unique, 0x1000037e, 8), (const, 0x30, 4), (con... | inferred |
| 39 | 0x539cf8 | (unique, 0x10000376, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000376, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 40 | 0x539cf8 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x100, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0x100, 8) | inferred |
| 41 | 0x539cf8 | (register, 0x4000, 8) = cast((unique, 0x10000b10, 8)) | (register, 0x4000, 8) | (unique, 0x10000b10, 8) | inferred |
| 42 | 0x539d08 | (unique, 0x10000b18, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000b18, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 43 | 0x539d08 | (unique, 0x23700, 8) = cast((unique, 0x10000b18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b18, 8) | inferred |
| 44 | 0x539d10 | *((unique, 0x100005a6, 8)) = (unique, 0x10000b20, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a6, 8), (unique, 0x10000b20, 8) | exact |
| 45 | 0x539d10 | (unique, 0x100002c6, 8) = ptrsub((const, 0x0, 8), (const, 0x92c5b8, 8)) | (unique, 0x100002c6, 8) | (const, 0x0, 8), (const, 0x92c5b8, 8) | inferred |
| 46 | 0x539d10 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x539d10 | (unique, 0x10000b20, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x10000b20, 8) | (unique, 0x100002c6, 8) | inferred |
| 48 | 0x539d14 | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x539d18 | (register, 0x4040, 2) = copy((const, 0x2001, 2)) | (register, 0x4040, 2) | (const, 0x2001, 2) | inferred |
| 50 | 0x539d1c | branch((ram, 0x53a510, 1)) |  | (ram, 0x53a510, 1) | inferred |
| 51 | 0x539d28 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x4200, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x4200, 4) | inferred |
| 52 | 0x539d28 | if ((unique, 0x2b00, 1)) goto (ram, 0x539e5c, 1) |  | (ram, 0x539e5c, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x539d2c | (register, 0x40a0, 2) = copy((const, 0x4200, 2)) | (register, 0x40a0, 2) | (const, 0x4200, 2) | inferred |
| 54 | 0x539d30 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4200, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4200, 4) | inferred |
| 55 | 0x539d34 | if ((register, 0x108, 1)) goto (ram, 0x53a0b4, 1) |  | (ram, 0x53a0b4, 1), (register, 0x108, 1) | inferred |
| 56 | 0x539d3c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4400, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4400, 4) | inferred |
| 57 | 0x539d40 | if ((register, 0x108, 1)) goto (ram, 0x53a0d8, 1) |  | (ram, 0x53a0d8, 1), (register, 0x108, 1) | inferred |
| 58 | 0x539d48 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8001, 4) | inferred |
| 59 | 0x539d4c | if ((register, 0x108, 1)) goto (ram, 0x53a57c, 1) |  | (ram, 0x53a57c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x539d68 | (unique, 0x10000b68, 8) = (ram, 0x319440, 8)((unique, 0x1000038e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000b68, 8) | (ram, 0x319440, 8), (unique, 0x1000038e, 8), (const, 0x30, 4), (con... | inferred |
| 61 | 0x539d68 | (unique, 0x10000386, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000386, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 62 | 0x539d68 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x100, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8), (const, 0x100, 8) | inferred |
| 63 | 0x539d68 | (register, 0x4000, 8) = cast((unique, 0x10000b68, 8)) | (register, 0x4000, 8) | (unique, 0x10000b68, 8) | inferred |
| 64 | 0x539d78 | (unique, 0x10000b70, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000b70, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 65 | 0x539d78 | (unique, 0x23700, 8) = cast((unique, 0x10000b70, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b70, 8) | inferred |
| 66 | 0x539d80 | *((unique, 0x100005be, 8)) = (unique, 0x10000b78, 8) |  | (const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x10000b78, 8) | exact |
| 67 | 0x539d80 | (unique, 0x1000034e, 8) = ptrsub((const, 0x0, 8), (const, 0x92c9d8, 8)) | (unique, 0x1000034e, 8) | (const, 0x0, 8), (const, 0x92c9d8, 8) | inferred |
| 68 | 0x539d80 | (unique, 0x100005be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x539d80 | (unique, 0x10000b78, 8) = cast((unique, 0x1000034e, 8)) | (unique, 0x10000b78, 8) | (unique, 0x1000034e, 8) | inferred |
| 70 | 0x539d84 | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x539d8c | *((unique, 0xbe00, 8)) = (const, 0x8001, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x8001, 2) | exact |
| 72 | 0x539d8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x539d90 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 74 | 0x539d90 | (unique, 0x100005ce, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005ce, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 75 | 0x539d90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ce, 8), (const, 0xa, 8) | inferred |
| 76 | 0x539d94 | (register, 0x4008, 4) = copy((const, 0x40, 4)) | (register, 0x4008, 4) | (const, 0x40, 4) | inferred |
| 77 | 0x539d98 | branch((ram, 0x53a56c, 1)) |  | (ram, 0x53a56c, 1) | inferred |
| 78 | 0x539d9c | (register, 0x40a8, 2) = copy((const, 0x2080, 2)) | (register, 0x40a8, 2) | (const, 0x2080, 2) | inferred |
| 79 | 0x539da0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2080, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2080, 4) | inferred |
| 80 | 0x539da4 | if ((register, 0x108, 1)) goto (ram, 0x539f14, 1) |  | (ram, 0x539f14, 1), (register, 0x108, 1) | inferred |
| 81 | 0x539da8 | (register, 0x40a8, 2) = copy((const, 0x2100, 2)) | (register, 0x40a8, 2) | (const, 0x2100, 2) | inferred |
| 82 | 0x539dac | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2100, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2100, 4) | inferred |
| 83 | 0x539db0 | if ((register, 0x108, 1)) goto (ram, 0x539f3c, 1) |  | (ram, 0x539f3c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x539db4 | (register, 0x40a0, 2) = copy((const, 0x2200, 2)) | (register, 0x40a0, 2) | (const, 0x2200, 2) | inferred |
| 85 | 0x539db8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2200, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2200, 4) | inferred |
| 86 | 0x539dbc | if ((register, 0x108, 1)) goto (ram, 0x53a57c, 1) |  | (ram, 0x53a57c, 1), (register, 0x108, 1) | inferred |
| 87 | 0x539dd4 | (unique, 0x10000b98, 8) = (ram, 0x319440, 8)((unique, 0x1000039e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000b98, 8) | (ram, 0x319440, 8), (unique, 0x1000039e, 8), (const, 0x30, 4), (con... | inferred |
| 88 | 0x539dd4 | (unique, 0x10000396, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000396, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 89 | 0x539dd4 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x100, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x100, 8) | inferred |
| 90 | 0x539dd4 | (register, 0x4000, 8) = cast((unique, 0x10000b98, 8)) | (register, 0x4000, 8) | (unique, 0x10000b98, 8) | inferred |
| 91 | 0x539de4 | (unique, 0x10000ba0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000ba0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 92 | 0x539de4 | (unique, 0x23700, 8) = cast((unique, 0x10000ba0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ba0, 8) | inferred |
| 93 | 0x539dec | *((unique, 0x100005ee, 8)) = (unique, 0x10000ba8, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ee, 8), (unique, 0x10000ba8, 8) | exact |
| 94 | 0x539dec | (unique, 0x100002fe, 8) = ptrsub((const, 0x0, 8), (const, 0x92c768, 8)) | (unique, 0x100002fe, 8) | (const, 0x0, 8), (const, 0x92c768, 8) | inferred |
| 95 | 0x539dec | (unique, 0x100005ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x539dec | (unique, 0x10000ba8, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x10000ba8, 8) | (unique, 0x100002fe, 8) | inferred |
| 97 | 0x539df0 | (ram, 0x3274c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274c0, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x539df4 | branch((ram, 0x53a1b0, 1)) |  | (ram, 0x53a1b0, 1) | inferred |
| 99 | 0x539df8 | (register, 0x40a8, 2) = copy((const, 0x1040, 2)) | (register, 0x40a8, 2) | (const, 0x1040, 2) | inferred |
| 100 | 0x539dfc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1040, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1040, 4) | inferred |
| 101 | 0x539e00 | if ((register, 0x108, 1)) goto (ram, 0x53a068, 1) |  | (ram, 0x53a068, 1), (register, 0x108, 1) | inferred |
| 102 | 0x539e08 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1080, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1080, 4) | inferred |
| 103 | 0x539e0c | if ((register, 0x108, 1)) goto (ram, 0x53a57c, 1) |  | (ram, 0x53a57c, 1), (register, 0x108, 1) | inferred |
| 104 | 0x539e28 | (unique, 0x100009b8, 8) = (ram, 0x319440, 8)((unique, 0x100003ae, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x100009b8, 8) | (ram, 0x319440, 8), (unique, 0x100003ae, 8), (const, 0x30, 4), (con... | inferred |
| 105 | 0x539e28 | (unique, 0x100003a6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100003a6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 106 | 0x539e28 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x100, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x100, 8) | inferred |
| 107 | 0x539e28 | (register, 0x4000, 8) = cast((unique, 0x100009b8, 8)) | (register, 0x4000, 8) | (unique, 0x100009b8, 8) | inferred |
| 108 | 0x539e38 | (unique, 0x100009c0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100009c0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 109 | 0x539e38 | (unique, 0x23700, 8) = cast((unique, 0x100009c0, 8)) | (unique, 0x23700, 8) | (unique, 0x100009c0, 8) | inferred |
| 110 | 0x539e40 | *((unique, 0x10000606, 8)) = (unique, 0x100009c8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000606, 8), (unique, 0x100009c8, 8) | exact |
| 111 | 0x539e40 | (unique, 0x100002b6, 8) = ptrsub((const, 0x0, 8), (const, 0x92c528, 8)) | (unique, 0x100002b6, 8) | (const, 0x0, 8), (const, 0x92c528, 8) | inferred |
| 112 | 0x539e40 | (unique, 0x10000606, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x539e40 | (unique, 0x100009c8, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0x100009c8, 8) | (unique, 0x100002b6, 8) | inferred |
| 114 | 0x539e44 | (ram, 0x3274c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274c0, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x539e4c | *((unique, 0xbe00, 8)) = (const, 0x1080, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1080, 2) | exact |
| 116 | 0x539e4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 117 | 0x539e50 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 118 | 0x539e50 | (unique, 0x10000616, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000616, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 119 | 0x539e50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000616, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000616, 8), (const, 0xa, 8) | inferred |
| 120 | 0x539e54 | (register, 0x4008, 4) = copy((const, 0x18, 4)) | (register, 0x4008, 4) | (const, 0x18, 4) | inferred |
| 121 | 0x539e58 | branch((ram, 0x53a56c, 1)) |  | (ram, 0x53a56c, 1) | inferred |
| 122 | 0x539e5c | (register, 0x40a8, 2) = copy((const, 0x4080, 2)) | (register, 0x40a8, 2) | (const, 0x4080, 2) | inferred |
| 123 | 0x539e60 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4080, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4080, 4) | inferred |
| 124 | 0x539e64 | if ((register, 0x108, 1)) goto (ram, 0x53a124, 1) |  | (ram, 0x53a124, 1), (register, 0x108, 1) | inferred |
| 125 | 0x539e6c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4100, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4100, 4) | inferred |
| 126 | 0x539e70 | if ((register, 0x108, 1)) goto (ram, 0x53a57c, 1) |  | (ram, 0x53a57c, 1), (register, 0x108, 1) | inferred |
| 127 | 0x539e8c | (unique, 0x10000b30, 8) = (ram, 0x319440, 8)((unique, 0x100003be, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000b30, 8) | (ram, 0x319440, 8), (unique, 0x100003be, 8), (const, 0x30, 4), (con... | inferred |
| 128 | 0x539e8c | (unique, 0x100003b6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100003b6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 129 | 0x539e8c | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x100, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x100, 8) | inferred |
| 130 | 0x539e8c | (register, 0x4000, 8) = cast((unique, 0x10000b30, 8)) | (register, 0x4000, 8) | (unique, 0x10000b30, 8) | inferred |
| 131 | 0x539e9c | (unique, 0x10000b38, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000b38, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 132 | 0x539e9c | (unique, 0x23700, 8) = cast((unique, 0x10000b38, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b38, 8) | inferred |
| 133 | 0x539ea4 | *((unique, 0x10000636, 8)) = (unique, 0x10000b40, 8) |  | (const, 0x1b1, 4), (unique, 0x10000636, 8), (unique, 0x10000b40, 8) | exact |
| 134 | 0x539ea4 | (unique, 0x1000033e, 8) = ptrsub((const, 0x0, 8), (const, 0x92c948, 8)) | (unique, 0x1000033e, 8) | (const, 0x0, 8), (const, 0x92c948, 8) | inferred |
| 135 | 0x539ea4 | (unique, 0x10000636, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x539ea4 | (unique, 0x10000b40, 8) = cast((unique, 0x1000033e, 8)) | (unique, 0x10000b40, 8) | (unique, 0x1000033e, 8) | inferred |
| 137 | 0x539ea8 | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x539eb0 | *((unique, 0xbe00, 8)) = (const, 0x4100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4100, 2) | exact |
| 139 | 0x539eb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 140 | 0x539eb4 | *((unique, 0xbc00, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1) | exact |
| 141 | 0x539eb4 | (unique, 0x10000646, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000646, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 142 | 0x539eb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000646, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000646, 8), (const, 0xa, 8) | inferred |
| 143 | 0x539eb8 | (register, 0x4008, 4) = copy((const, 0x38, 4)) | (register, 0x4008, 4) | (const, 0x38, 4) | inferred |
| 144 | 0x539ebc | branch((ram, 0x53a56c, 1)) |  | (ram, 0x53a56c, 1) | inferred |
| 145 | 0x539ec0 | (register, 0x40a8, 2) = copy((const, 0x1100, 2)) | (register, 0x40a8, 2) | (const, 0x1100, 2) | inferred |
| 146 | 0x539ec4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1100, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1100, 4) | inferred |
| 147 | 0x539ec8 | if ((register, 0x108, 1)) goto (ram, 0x53a524, 1) |  | (ram, 0x53a524, 1), (register, 0x108, 1) | inferred |
| 148 | 0x539ecc | (register, 0x40a8, 2) = copy((const, 0x1200, 2)) | (register, 0x40a8, 2) | (const, 0x1200, 2) | inferred |
| 149 | 0x539ed0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1200, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1200, 4) | inferred |
| 150 | 0x539ed4 | if ((register, 0x108, 1)) goto (ram, 0x53a57c, 1) |  | (ram, 0x53a57c, 1), (register, 0x108, 1) | inferred |
| 151 | 0x539ef0 | (unique, 0x10000a60, 8) = (ram, 0x319440, 8)((unique, 0x100003ce, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000a60, 8) | (ram, 0x319440, 8), (unique, 0x100003ce, 8), (const, 0x30, 4), (con... | inferred |
| 152 | 0x539ef0 | (unique, 0x100003c6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100003c6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 153 | 0x539ef0 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x100, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x100, 8) | inferred |
| 154 | 0x539ef0 | (register, 0x4000, 8) = cast((unique, 0x10000a60, 8)) | (register, 0x4000, 8) | (unique, 0x10000a60, 8) | inferred |
| 155 | 0x539f00 | (unique, 0x10000a68, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000a68, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 156 | 0x539f00 | (unique, 0x23700, 8) = cast((unique, 0x10000a68, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a68, 8) | inferred |
| 157 | 0x539f08 | *((unique, 0x10000666, 8)) = (unique, 0x10000a70, 8) |  | (const, 0x1b1, 4), (unique, 0x10000666, 8), (unique, 0x10000a70, 8) | exact |
| 158 | 0x539f08 | (unique, 0x100002be, 8) = ptrsub((const, 0x0, 8), (const, 0x92c588, 8)) | (unique, 0x100002be, 8) | (const, 0x0, 8), (const, 0x92c588, 8) | inferred |
| 159 | 0x539f08 | (unique, 0x10000666, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x539f08 | (unique, 0x10000a70, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x10000a70, 8) | (unique, 0x100002be, 8) | inferred |
| 161 | 0x539f0c | (ram, 0x3274c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274c0, 8), (unique, 0x23700, 8) | inferred |
| 162 | 0x539f10 | branch((ram, 0x53a0a0, 1)) |  | (ram, 0x53a0a0, 1) | inferred |
| 163 | 0x539f2c | (unique, 0x10000bb0, 8) = (ram, 0x319440, 8)((unique, 0x100003de, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000bb0, 8) | (ram, 0x319440, 8), (unique, 0x100003de, 8), (const, 0x30, 4), (con... | inferred |
| 164 | 0x539f2c | (unique, 0x100003d6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100003d6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 165 | 0x539f2c | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x100, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x100, 8) | inferred |
| 166 | 0x539f2c | (register, 0x4000, 8) = cast((unique, 0x10000bb0, 8)) | (register, 0x4000, 8) | (unique, 0x10000bb0, 8) | inferred |
| 167 | 0x539f34 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c6f8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c6f8, 8) | inferred |
| 168 | 0x539f38 | branch((ram, 0x53a148, 1)) |  | (ram, 0x53a148, 1) | inferred |
| 169 | 0x539f58 | (unique, 0x10000b80, 8) = (ram, 0x319440, 8)((unique, 0x100003ee, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000b80, 8) | (ram, 0x319440, 8), (unique, 0x100003ee, 8), (const, 0x30, 4), (con... | inferred |
| 170 | 0x539f58 | (unique, 0x100003e6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100003e6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 171 | 0x539f58 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x100, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x100, 8) | inferred |
| 172 | 0x539f58 | (register, 0x4000, 8) = cast((unique, 0x10000b80, 8)) | (register, 0x4000, 8) | (unique, 0x10000b80, 8) | inferred |
| 173 | 0x539f60 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c728, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c728, 8) | inferred |
| 174 | 0x539f64 | branch((ram, 0x53a54c, 1)) |  | (ram, 0x53a54c, 1) | inferred |
| 175 | 0x539f80 | (unique, 0x10000a30, 8) = (ram, 0x319440, 8)((unique, 0x100003fe, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000a30, 8) | (ram, 0x319440, 8), (unique, 0x100003fe, 8), (const, 0x30, 4), (con... | inferred |
| 176 | 0x539f80 | (unique, 0x100003f6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100003f6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 177 | 0x539f80 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x100, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x100, 8) | inferred |
| 178 | 0x539f80 | (register, 0x4000, 8) = cast((unique, 0x10000a30, 8)) | (register, 0x4000, 8) | (unique, 0x10000a30, 8) | inferred |
| 179 | 0x539f90 | (unique, 0x10000a38, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000a38, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 180 | 0x539f90 | (unique, 0x23700, 8) = cast((unique, 0x10000a38, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a38, 8) | inferred |
| 181 | 0x539f98 | *((unique, 0x1000068e, 8)) = (unique, 0x10000a40, 8) |  | (const, 0x1b1, 4), (unique, 0x1000068e, 8), (unique, 0x10000a40, 8) | exact |
| 182 | 0x539f98 | (unique, 0x1000028e, 8) = ptrsub((const, 0x0, 8), (const, 0x92c438, 8)) | (unique, 0x1000028e, 8) | (const, 0x0, 8), (const, 0x92c438, 8) | inferred |
| 183 | 0x539f98 | (unique, 0x1000068e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x539f98 | (unique, 0x10000a40, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0x10000a40, 8) | (unique, 0x1000028e, 8) | inferred |
| 185 | 0x539f9c | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 186 | 0x539fa0 | (register, 0x4040, 2) = copy((const, 0x1004, 2)) | (register, 0x4040, 2) | (const, 0x1004, 2) | inferred |
| 187 | 0x539fa4 | branch((ram, 0x53a470, 1)) |  | (ram, 0x53a470, 1) | inferred |
| 188 | 0x539fc0 | (unique, 0x10000a18, 8) = (ram, 0x319440, 8)((unique, 0x1000040e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000a18, 8) | (ram, 0x319440, 8), (unique, 0x1000040e, 8), (const, 0x30, 4), (con... | inferred |
| 189 | 0x539fc0 | (unique, 0x10000406, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000406, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 190 | 0x539fc0 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x100, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x100, 8) | inferred |
| 191 | 0x539fc0 | (register, 0x4000, 8) = cast((unique, 0x10000a18, 8)) | (register, 0x4000, 8) | (unique, 0x10000a18, 8) | inferred |
| 192 | 0x539fd0 | (unique, 0x10000a20, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000a20, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 193 | 0x539fd0 | (unique, 0x23700, 8) = cast((unique, 0x10000a20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a20, 8) | inferred |
| 194 | 0x539fd8 | *((unique, 0x100006a6, 8)) = (unique, 0x10000a28, 8) |  | (const, 0x1b1, 4), (unique, 0x100006a6, 8), (unique, 0x10000a28, 8) | exact |
| 195 | 0x539fd8 | (unique, 0x10000296, 8) = ptrsub((const, 0x0, 8), (const, 0x92c468, 8)) | (unique, 0x10000296, 8) | (const, 0x0, 8), (const, 0x92c468, 8) | inferred |
| 196 | 0x539fd8 | (unique, 0x100006a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x539fd8 | (unique, 0x10000a28, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x10000a28, 8) | (unique, 0x10000296, 8) | inferred |
| 198 | 0x539fdc | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 199 | 0x539fe0 | (register, 0x4040, 2) = copy((const, 0x1008, 2)) | (register, 0x4040, 2) | (const, 0x1008, 2) | inferred |
| 200 | 0x539fe4 | branch((ram, 0x53a2c4, 1)) |  | (ram, 0x53a2c4, 1) | inferred |
| 201 | 0x53a000 | (unique, 0x10000a00, 8) = (ram, 0x319440, 8)((unique, 0x1000041e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000a00, 8) | (ram, 0x319440, 8), (unique, 0x1000041e, 8), (const, 0x30, 4), (con... | inferred |
| 202 | 0x53a000 | (unique, 0x10000416, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000416, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 203 | 0x53a000 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x100, 8)) | (unique, 0x1000041e, 8) | (unique, 0x10000416, 8), (const, 0x100, 8) | inferred |
| 204 | 0x53a000 | (register, 0x4000, 8) = cast((unique, 0x10000a00, 8)) | (register, 0x4000, 8) | (unique, 0x10000a00, 8) | inferred |
| 205 | 0x53a010 | (unique, 0x10000a08, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000a08, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 206 | 0x53a010 | (unique, 0x23700, 8) = cast((unique, 0x10000a08, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a08, 8) | inferred |
| 207 | 0x53a018 | *((unique, 0x100006be, 8)) = (unique, 0x10000a10, 8) |  | (const, 0x1b1, 4), (unique, 0x100006be, 8), (unique, 0x10000a10, 8) | exact |
| 208 | 0x53a018 | (unique, 0x1000029e, 8) = ptrsub((const, 0x0, 8), (const, 0x92c498, 8)) | (unique, 0x1000029e, 8) | (const, 0x0, 8), (const, 0x92c498, 8) | inferred |
| 209 | 0x53a018 | (unique, 0x100006be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x53a018 | (unique, 0x10000a10, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x10000a10, 8) | (unique, 0x1000029e, 8) | inferred |
| 211 | 0x53a01c | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 212 | 0x53a020 | (register, 0x4040, 2) = copy((const, 0x1010, 2)) | (register, 0x4040, 2) | (const, 0x1010, 2) | inferred |
| 213 | 0x53a024 | branch((ram, 0x53a4c0, 1)) |  | (ram, 0x53a4c0, 1) | inferred |
| 214 | 0x53a040 | (unique, 0x100009e8, 8) = (ram, 0x319440, 8)((unique, 0x1000042e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x100009e8, 8) | (ram, 0x319440, 8), (unique, 0x1000042e, 8), (const, 0x30, 4), (con... | inferred |
| 215 | 0x53a040 | (unique, 0x10000426, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000426, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 216 | 0x53a040 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x100, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000426, 8), (const, 0x100, 8) | inferred |
| 217 | 0x53a040 | (register, 0x4000, 8) = cast((unique, 0x100009e8, 8)) | (register, 0x4000, 8) | (unique, 0x100009e8, 8) | inferred |
| 218 | 0x53a050 | (unique, 0x100009f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100009f0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 219 | 0x53a050 | (unique, 0x23700, 8) = cast((unique, 0x100009f0, 8)) | (unique, 0x23700, 8) | (unique, 0x100009f0, 8) | inferred |
| 220 | 0x53a058 | *((unique, 0x100006d6, 8)) = (unique, 0x100009f8, 8) |  | (const, 0x1b1, 4), (unique, 0x100006d6, 8), (unique, 0x100009f8, 8) | exact |
| 221 | 0x53a058 | (unique, 0x100002a6, 8) = ptrsub((const, 0x0, 8), (const, 0x92c4c8, 8)) | (unique, 0x100002a6, 8) | (const, 0x0, 8), (const, 0x92c4c8, 8) | inferred |
| 222 | 0x53a058 | (unique, 0x100006d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x53a058 | (unique, 0x100009f8, 8) = cast((unique, 0x100002a6, 8)) | (unique, 0x100009f8, 8) | (unique, 0x100002a6, 8) | inferred |
| 224 | 0x53a05c | (ram, 0x3274c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274c0, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x53a060 | (register, 0x4040, 2) = copy((const, 0x1020, 2)) | (register, 0x4040, 2) | (const, 0x1020, 2) | inferred |
| 226 | 0x53a064 | branch((ram, 0x53a2c4, 1)) |  | (ram, 0x53a2c4, 1) | inferred |
| 227 | 0x53a080 | (unique, 0x100009d0, 8) = (ram, 0x319440, 8)((unique, 0x1000043e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x100009d0, 8) | (ram, 0x319440, 8), (unique, 0x1000043e, 8), (const, 0x30, 4), (con... | inferred |
| 228 | 0x53a080 | (unique, 0x10000436, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000436, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 229 | 0x53a080 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x100, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x100, 8) | inferred |
| 230 | 0x53a080 | (register, 0x4000, 8) = cast((unique, 0x100009d0, 8)) | (register, 0x4000, 8) | (unique, 0x100009d0, 8) | inferred |
| 231 | 0x53a090 | (unique, 0x100009d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100009d8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 232 | 0x53a090 | (unique, 0x23700, 8) = cast((unique, 0x100009d8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009d8, 8) | inferred |
| 233 | 0x53a098 | *((unique, 0x100006ee, 8)) = (unique, 0x100009e0, 8) |  | (const, 0x1b1, 4), (unique, 0x100006ee, 8), (unique, 0x100009e0, 8) | exact |
| 234 | 0x53a098 | (unique, 0x100002ae, 8) = ptrsub((const, 0x0, 8), (const, 0x92c4f8, 8)) | (unique, 0x100002ae, 8) | (const, 0x0, 8), (const, 0x92c4f8, 8) | inferred |
| 235 | 0x53a098 | (unique, 0x100006ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x53a098 | (unique, 0x100009e0, 8) = cast((unique, 0x100002ae, 8)) | (unique, 0x100009e0, 8) | (unique, 0x100002ae, 8) | inferred |
| 237 | 0x53a09c | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 238 | 0x53a0a0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x53a0a0 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2) | inferred |
| 240 | 0x53a0a4 | *((unique, 0xbe00, 8)) = (register, 0x40a8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2) | exact |
| 241 | 0x53a0a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 242 | 0x53a0a8 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 243 | 0x53a0a8 | (unique, 0x100006fe, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100006fe, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 244 | 0x53a0a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006fe, 8), (const, 0xa, 8) | inferred |
| 245 | 0x53a0ac | (register, 0x4008, 4) = copy((const, 0x10, 4)) | (register, 0x4008, 4) | (const, 0x10, 4) | inferred |
| 246 | 0x53a0b0 | branch((ram, 0x53a56c, 1)) |  | (ram, 0x53a56c, 1) | inferred |
| 247 | 0x53a0c8 | (unique, 0x10000b48, 8) = (ram, 0x319440, 8)((unique, 0x1000044e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000b48, 8) | (ram, 0x319440, 8), (unique, 0x1000044e, 8), (const, 0x30, 4), (con... | inferred |
| 248 | 0x53a0c8 | (unique, 0x10000446, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000446, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 249 | 0x53a0c8 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x100, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000446, 8), (const, 0x100, 8) | inferred |
| 250 | 0x53a0c8 | (register, 0x4000, 8) = cast((unique, 0x10000b48, 8)) | (register, 0x4000, 8) | (unique, 0x10000b48, 8) | inferred |
| 251 | 0x53a0d0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c968, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c968, 8) | inferred |
| 252 | 0x53a0d4 | branch((ram, 0x53a19c, 1)) |  | (ram, 0x53a19c, 1) | inferred |
| 253 | 0x53a0f0 | (unique, 0x10000b50, 8) = (ram, 0x319440, 8)((unique, 0x1000045e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000b50, 8) | (ram, 0x319440, 8), (unique, 0x1000045e, 8), (const, 0x30, 4), (con... | inferred |
| 254 | 0x53a0f0 | (unique, 0x10000456, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000456, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 255 | 0x53a0f0 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x100, 8)) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8), (const, 0x100, 8) | inferred |
| 256 | 0x53a0f0 | (register, 0x4000, 8) = cast((unique, 0x10000b50, 8)) | (register, 0x4000, 8) | (unique, 0x10000b50, 8) | inferred |
| 257 | 0x53a100 | (unique, 0x10000b58, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000b58, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 258 | 0x53a100 | (unique, 0x23700, 8) = cast((unique, 0x10000b58, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b58, 8) | inferred |
| 259 | 0x53a108 | *((unique, 0x10000726, 8)) = (unique, 0x10000b60, 8) |  | (const, 0x1b1, 4), (unique, 0x10000726, 8), (unique, 0x10000b60, 8) | exact |
| 260 | 0x53a108 | (unique, 0x10000346, 8) = ptrsub((const, 0x0, 8), (const, 0x92c9a8, 8)) | (unique, 0x10000346, 8) | (const, 0x0, 8), (const, 0x92c9a8, 8) | inferred |
| 261 | 0x53a108 | (unique, 0x10000726, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x53a108 | (unique, 0x10000b60, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x10000b60, 8) | (unique, 0x10000346, 8) | inferred |
| 263 | 0x53a10c | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 264 | 0x53a114 | (register, 0x4008, 4) = copy((const, 0x28, 4)) | (register, 0x4008, 4) | (const, 0x28, 4) | inferred |
| 265 | 0x53a118 | *((unique, 0xbe00, 8)) = (const, 0x4400, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4400, 2) | exact |
| 266 | 0x53a118 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 267 | 0x53a11c | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 268 | 0x53a11c | (unique, 0x10000736, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000736, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 269 | 0x53a11c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000736, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000736, 8), (const, 0xa, 8) | inferred |
| 270 | 0x53a120 | branch((ram, 0x53a56c, 1)) |  | (ram, 0x53a56c, 1) | inferred |
| 271 | 0x53a13c | (unique, 0x10000b28, 8) = (ram, 0x319440, 8)((unique, 0x1000046e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000b28, 8) | (ram, 0x319440, 8), (unique, 0x1000046e, 8), (const, 0x30, 4), (con... | inferred |
| 272 | 0x53a13c | (unique, 0x10000466, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000466, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 273 | 0x53a13c | (unique, 0x1000046e, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x100, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000466, 8), (const, 0x100, 8) | inferred |
| 274 | 0x53a13c | (register, 0x4000, 8) = cast((unique, 0x10000b28, 8)) | (register, 0x4000, 8) | (unique, 0x10000b28, 8) | inferred |
| 275 | 0x53a144 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c908, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c908, 8) | inferred |
| 276 | 0x53a148 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x53a148 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 278 | 0x53a148 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x40a8, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x40a8, 2) | inferred |
| 279 | 0x53a14c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 280 | 0x53a150 | (unique, 0x10000bb8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000bb8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 281 | 0x53a150 | (unique, 0x23700, 8) = cast((unique, 0x10000bb8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bb8, 8) | inferred |
| 282 | 0x53a154 | *((unique, 0x10000756, 8)) = (unique, 0x10000bc0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000756, 8), (unique, 0x10000bc0, 8) | exact |
| 283 | 0x53a154 | (unique, 0x10000756, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x53a154 | (unique, 0x10000bc0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bc0, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x53a158 | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 286 | 0x53a160 | *((unique, 0xbe00, 8)) = (register, 0x40a8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a8, 2) | exact |
| 287 | 0x53a160 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 288 | 0x53a164 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 289 | 0x53a164 | (unique, 0x10000766, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000766, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 290 | 0x53a164 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000766, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000766, 8), (const, 0xa, 8) | inferred |
| 291 | 0x53a168 | (register, 0x4008, 4) = copy((const, 0x8, 4)) | (register, 0x4008, 4) | (const, 0x8, 4) | inferred |
| 292 | 0x53a16c | branch((ram, 0x53a56c, 1)) |  | (ram, 0x53a56c, 1) | inferred |
| 293 | 0x53a170 | (register, 0x40a0, 2) = copy((const, 0x2400, 2)) | (register, 0x40a0, 2) | (const, 0x2400, 2) | inferred |
| 294 | 0x53a174 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2400, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2400, 4) | inferred |
| 295 | 0x53a178 | if ((register, 0x108, 1)) goto (ram, 0x53a57c, 1) |  | (ram, 0x53a57c, 1), (register, 0x108, 1) | inferred |
| 296 | 0x53a190 | (unique, 0x10000bc8, 8) = (ram, 0x319440, 8)((unique, 0x1000047e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000bc8, 8) | (ram, 0x319440, 8), (unique, 0x1000047e, 8), (const, 0x30, 4), (con... | inferred |
| 297 | 0x53a190 | (unique, 0x10000476, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000476, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 298 | 0x53a190 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x100, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000476, 8), (const, 0x100, 8) | inferred |
| 299 | 0x53a190 | (register, 0x4000, 8) = cast((unique, 0x10000bc8, 8)) | (register, 0x4000, 8) | (unique, 0x10000bc8, 8) | inferred |
| 300 | 0x53a198 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c788, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c788, 8) | inferred |
| 301 | 0x53a19c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 302 | 0x53a19c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 303 | 0x53a19c | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (register, 0x40a0, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (register, 0x40a0, 2) | inferred |
| 304 | 0x53a1a0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 305 | 0x53a1a4 | (unique, 0x10000bd0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000bd0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 306 | 0x53a1a4 | (unique, 0x23700, 8) = cast((unique, 0x10000bd0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bd0, 8) | inferred |
| 307 | 0x53a1a8 | *((unique, 0x10000786, 8)) = (unique, 0x10000bd8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000786, 8), (unique, 0x10000bd8, 8) | exact |
| 308 | 0x53a1a8 | (unique, 0x10000786, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x53a1a8 | (unique, 0x10000bd8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bd8, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x53a1ac | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 311 | 0x53a1b0 | *((unique, 0xbe00, 8)) = (register, 0x40a0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40a0, 2) | exact |
| 312 | 0x53a1b0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x53a1b0 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (register, 0x40a0, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (register, 0x40a0, 2) | inferred |
| 314 | 0x53a1b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 315 | 0x53a1b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 316 | 0x53a1b4 | (unique, 0x10000796, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000796, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 317 | 0x53a1b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000796, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000796, 8), (const, 0xa, 8) | inferred |
| 318 | 0x53a1b8 | branch((ram, 0x53a57c, 1)) |  | (ram, 0x53a57c, 1) | inferred |
| 319 | 0x53a1d8 | (unique, 0x10000c58, 8) = (ram, 0x319440, 8)((unique, 0x1000048e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000c58, 8) | (ram, 0x319440, 8), (unique, 0x1000048e, 8), (const, 0x30, 4), (con... | inferred |
| 320 | 0x53a1d8 | (unique, 0x10000486, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000486, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 321 | 0x53a1d8 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x100, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000486, 8), (const, 0x100, 8) | inferred |
| 322 | 0x53a1d8 | (register, 0x4000, 8) = cast((unique, 0x10000c58, 8)) | (register, 0x4000, 8) | (unique, 0x10000c58, 8) | inferred |
| 323 | 0x53a1e8 | (unique, 0x10000c60, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000c60, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 324 | 0x53a1e8 | (unique, 0x23700, 8) = cast((unique, 0x10000c60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c60, 8) | inferred |
| 325 | 0x53a1f0 | *((unique, 0x100007b6, 8)) = (unique, 0x10000c68, 8) |  | (const, 0x1b1, 4), (unique, 0x100007b6, 8), (unique, 0x10000c68, 8) | exact |
| 326 | 0x53a1f0 | (unique, 0x1000030e, 8) = ptrsub((const, 0x0, 8), (const, 0x92c7f8, 8)) | (unique, 0x1000030e, 8) | (const, 0x0, 8), (const, 0x92c7f8, 8) | inferred |
| 327 | 0x53a1f0 | (unique, 0x100007b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x53a1f0 | (unique, 0x10000c68, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x10000c68, 8) | (unique, 0x1000030e, 8) | inferred |
| 329 | 0x53a1f4 | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 330 | 0x53a1f8 | (register, 0x4040, 2) = copy((const, 0x4002, 2)) | (register, 0x4040, 2) | (const, 0x4002, 2) | inferred |
| 331 | 0x53a1fc | branch((ram, 0x53a428, 1)) |  | (ram, 0x53a428, 1) | inferred |
| 332 | 0x53a21c | (unique, 0x10000c40, 8) = (ram, 0x319440, 8)((unique, 0x1000049e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000c40, 8) | (ram, 0x319440, 8), (unique, 0x1000049e, 8), (const, 0x30, 4), (con... | inferred |
| 333 | 0x53a21c | (unique, 0x10000496, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000496, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 334 | 0x53a21c | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x100, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (const, 0x100, 8) | inferred |
| 335 | 0x53a21c | (register, 0x4000, 8) = cast((unique, 0x10000c40, 8)) | (register, 0x4000, 8) | (unique, 0x10000c40, 8) | inferred |
| 336 | 0x53a22c | (unique, 0x10000c48, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000c48, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 337 | 0x53a22c | (unique, 0x23700, 8) = cast((unique, 0x10000c48, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c48, 8) | inferred |
| 338 | 0x53a234 | *((unique, 0x100007ce, 8)) = (unique, 0x10000c50, 8) |  | (const, 0x1b1, 4), (unique, 0x100007ce, 8), (unique, 0x10000c50, 8) | exact |
| 339 | 0x53a234 | (unique, 0x10000316, 8) = ptrsub((const, 0x0, 8), (const, 0x92c828, 8)) | (unique, 0x10000316, 8) | (const, 0x0, 8), (const, 0x92c828, 8) | inferred |
| 340 | 0x53a234 | (unique, 0x100007ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x53a234 | (unique, 0x10000c50, 8) = cast((unique, 0x10000316, 8)) | (unique, 0x10000c50, 8) | (unique, 0x10000316, 8) | inferred |
| 342 | 0x53a238 | (ram, 0x31a730, 8)((unique, 0x23700, 8)) |  | (ram, 0x31a730, 8), (unique, 0x23700, 8) | inferred |
| 343 | 0x53a23c | (register, 0x4040, 2) = copy((const, 0x4004, 2)) | (register, 0x4040, 2) | (const, 0x4004, 2) | inferred |
| 344 | 0x53a240 | branch((ram, 0x53a428, 1)) |  | (ram, 0x53a428, 1) | inferred |
| 345 | 0x53a258 | (unique, 0x10000c28, 8) = (ram, 0x319440, 8)((unique, 0x100004ae, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000c28, 8) | (ram, 0x319440, 8), (unique, 0x100004ae, 8), (const, 0x30, 4), (con... | inferred |
| 346 | 0x53a258 | (unique, 0x100004a6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100004a6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 347 | 0x53a258 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x100, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (const, 0x100, 8) | inferred |
| 348 | 0x53a258 | (register, 0x4000, 8) = cast((unique, 0x10000c28, 8)) | (register, 0x4000, 8) | (unique, 0x10000c28, 8) | inferred |
| 349 | 0x53a268 | (unique, 0x10000c30, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000c30, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 350 | 0x53a268 | (unique, 0x23700, 8) = cast((unique, 0x10000c30, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c30, 8) | inferred |
| 351 | 0x53a270 | *((unique, 0x100007e6, 8)) = (unique, 0x10000c38, 8) |  | (const, 0x1b1, 4), (unique, 0x100007e6, 8), (unique, 0x10000c38, 8) | exact |
| 352 | 0x53a270 | (unique, 0x1000031e, 8) = ptrsub((const, 0x0, 8), (const, 0x92c858, 8)) | (unique, 0x1000031e, 8) | (const, 0x0, 8), (const, 0x92c858, 8) | inferred |
| 353 | 0x53a270 | (unique, 0x100007e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x53a270 | (unique, 0x10000c38, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0x10000c38, 8) | (unique, 0x1000031e, 8) | inferred |
| 355 | 0x53a274 | (ram, 0x31a730, 8)((unique, 0x23700, 8)) |  | (ram, 0x31a730, 8), (unique, 0x23700, 8) | inferred |
| 356 | 0x53a27c | *((unique, 0xbe00, 8)) = (const, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4008, 2) | exact |
| 357 | 0x53a27c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 358 | 0x53a280 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 359 | 0x53a280 | (unique, 0x100007f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100007f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 360 | 0x53a280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007f6, 8), (const, 0xa, 8) | inferred |
| 361 | 0x53a2a0 | (unique, 0x10000c10, 8) = (ram, 0x319440, 8)((unique, 0x100004be, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000c10, 8) | (ram, 0x319440, 8), (unique, 0x100004be, 8), (const, 0x30, 4), (con... | inferred |
| 362 | 0x53a2a0 | (unique, 0x100004b6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100004b6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 363 | 0x53a2a0 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x100, 8)) | (unique, 0x100004be, 8) | (unique, 0x100004b6, 8), (const, 0x100, 8) | inferred |
| 364 | 0x53a2a0 | (register, 0x4000, 8) = cast((unique, 0x10000c10, 8)) | (register, 0x4000, 8) | (unique, 0x10000c10, 8) | inferred |
| 365 | 0x53a2b0 | (unique, 0x10000c18, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000c18, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 366 | 0x53a2b0 | (unique, 0x23700, 8) = cast((unique, 0x10000c18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c18, 8) | inferred |
| 367 | 0x53a2b8 | *((unique, 0x10000816, 8)) = (unique, 0x10000c20, 8) |  | (const, 0x1b1, 4), (unique, 0x10000816, 8), (unique, 0x10000c20, 8) | exact |
| 368 | 0x53a2b8 | (unique, 0x10000326, 8) = ptrsub((const, 0x0, 8), (const, 0x92c888, 8)) | (unique, 0x10000326, 8) | (const, 0x0, 8), (const, 0x92c888, 8) | inferred |
| 369 | 0x53a2b8 | (unique, 0x10000816, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x53a2b8 | (unique, 0x10000c20, 8) = cast((unique, 0x10000326, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000326, 8) | inferred |
| 371 | 0x53a2bc | (ram, 0x327b40, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b40, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x53a2c0 | (register, 0x4040, 2) = copy((const, 0x4010, 2)) | (register, 0x4040, 2) | (const, 0x4010, 2) | inferred |
| 373 | 0x53a2c4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 374 | 0x53a2c4 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 375 | 0x53a2c8 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 376 | 0x53a2c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 377 | 0x53a2cc | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 378 | 0x53a2cc | (unique, 0x10000826, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000826, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 379 | 0x53a2cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000826, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000826, 8), (const, 0xa, 8) | inferred |
| 380 | 0x53a2d0 | (register, 0x4008, 4) = copy((const, 0x10, 4)) | (register, 0x4008, 4) | (const, 0x10, 4) | inferred |
| 381 | 0x53a2d4 | branch((ram, 0x53a56c, 1)) |  | (ram, 0x53a56c, 1) | inferred |
| 382 | 0x53a2f0 | (unique, 0x10000bf8, 8) = (ram, 0x319440, 8)((unique, 0x100004ce, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000bf8, 8) | (ram, 0x319440, 8), (unique, 0x100004ce, 8), (const, 0x30, 4), (con... | inferred |
| 383 | 0x53a2f0 | (unique, 0x100004c6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100004c6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 384 | 0x53a2f0 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x100, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004c6, 8), (const, 0x100, 8) | inferred |
| 385 | 0x53a2f0 | (register, 0x4000, 8) = cast((unique, 0x10000bf8, 8)) | (register, 0x4000, 8) | (unique, 0x10000bf8, 8) | inferred |
| 386 | 0x53a300 | (unique, 0x10000c00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000c00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 387 | 0x53a300 | (unique, 0x23700, 8) = cast((unique, 0x10000c00, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c00, 8) | inferred |
| 388 | 0x53a308 | *((unique, 0x10000846, 8)) = (unique, 0x10000c08, 8) |  | (const, 0x1b1, 4), (unique, 0x10000846, 8), (unique, 0x10000c08, 8) | exact |
| 389 | 0x53a308 | (unique, 0x1000032e, 8) = ptrsub((const, 0x0, 8), (const, 0x92c8b8, 8)) | (unique, 0x1000032e, 8) | (const, 0x0, 8), (const, 0x92c8b8, 8) | inferred |
| 390 | 0x53a308 | (unique, 0x10000846, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x53a308 | (unique, 0x10000c08, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0x10000c08, 8) | (unique, 0x1000032e, 8) | inferred |
| 392 | 0x53a30c | (ram, 0x3274c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274c0, 8), (unique, 0x23700, 8) | inferred |
| 393 | 0x53a318 | *((unique, 0xbe00, 8)) = (const, 0x4020, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4020, 2) | exact |
| 394 | 0x53a318 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 395 | 0x53a31c | *((unique, 0xbc00, 8)) = (const, 0x9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1) | exact |
| 396 | 0x53a31c | (unique, 0x10000856, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000856, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 397 | 0x53a31c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000856, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000856, 8), (const, 0xa, 8) | inferred |
| 398 | 0x53a320 | (register, 0x4008, 4) = copy((const, 0x48, 4)) | (register, 0x4008, 4) | (const, 0x48, 4) | inferred |
| 399 | 0x53a324 | branch((ram, 0x53a56c, 1)) |  | (ram, 0x53a56c, 1) | inferred |
| 400 | 0x53a340 | (unique, 0x10000be0, 8) = (ram, 0x319440, 8)((unique, 0x100004de, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000be0, 8) | (ram, 0x319440, 8), (unique, 0x100004de, 8), (const, 0x30, 4), (con... | inferred |
| 401 | 0x53a340 | (unique, 0x100004d6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100004d6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 402 | 0x53a340 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x100, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x100, 8) | inferred |
| 403 | 0x53a340 | (register, 0x4000, 8) = cast((unique, 0x10000be0, 8)) | (register, 0x4000, 8) | (unique, 0x10000be0, 8) | inferred |
| 404 | 0x53a350 | (unique, 0x10000be8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000be8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 405 | 0x53a350 | (unique, 0x23700, 8) = cast((unique, 0x10000be8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000be8, 8) | inferred |
| 406 | 0x53a358 | *((unique, 0x10000876, 8)) = (unique, 0x10000bf0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000876, 8), (unique, 0x10000bf0, 8) | exact |
| 407 | 0x53a358 | (unique, 0x10000336, 8) = ptrsub((const, 0x0, 8), (const, 0x92c8e8, 8)) | (unique, 0x10000336, 8) | (const, 0x0, 8), (const, 0x92c8e8, 8) | inferred |
| 408 | 0x53a358 | (unique, 0x10000876, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x53a358 | (unique, 0x10000bf0, 8) = cast((unique, 0x10000336, 8)) | (unique, 0x10000bf0, 8) | (unique, 0x10000336, 8) | inferred |
| 410 | 0x53a35c | (ram, 0x3274c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274c0, 8), (unique, 0x23700, 8) | inferred |
| 411 | 0x53a360 | (register, 0x4040, 2) = copy((const, 0x4040, 2)) | (register, 0x4040, 2) | (const, 0x4040, 2) | inferred |
| 412 | 0x53a364 | branch((ram, 0x53a4c0, 1)) |  | (ram, 0x53a4c0, 1) | inferred |
| 413 | 0x53a380 | (unique, 0x10000af8, 8) = (ram, 0x319440, 8)((unique, 0x100004ee, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000af8, 8) | (ram, 0x319440, 8), (unique, 0x100004ee, 8), (const, 0x30, 4), (con... | inferred |
| 414 | 0x53a380 | (unique, 0x100004e6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100004e6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 415 | 0x53a380 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x100, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100004e6, 8), (const, 0x100, 8) | inferred |
| 416 | 0x53a380 | (register, 0x4000, 8) = cast((unique, 0x10000af8, 8)) | (register, 0x4000, 8) | (unique, 0x10000af8, 8) | inferred |
| 417 | 0x53a390 | (unique, 0x10000b00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000b00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 418 | 0x53a390 | (unique, 0x23700, 8) = cast((unique, 0x10000b00, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b00, 8) | inferred |
| 419 | 0x53a398 | *((unique, 0x1000088e, 8)) = (unique, 0x10000b08, 8) |  | (const, 0x1b1, 4), (unique, 0x1000088e, 8), (unique, 0x10000b08, 8) | exact |
| 420 | 0x53a398 | (unique, 0x100002ce, 8) = ptrsub((const, 0x0, 8), (const, 0x92c5e8, 8)) | (unique, 0x100002ce, 8) | (const, 0x0, 8), (const, 0x92c5e8, 8) | inferred |
| 421 | 0x53a398 | (unique, 0x1000088e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x53a398 | (unique, 0x10000b08, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x10000b08, 8) | (unique, 0x100002ce, 8) | inferred |
| 423 | 0x53a39c | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 424 | 0x53a3a0 | (register, 0x4040, 2) = copy((const, 0x2002, 2)) | (register, 0x4040, 2) | (const, 0x2002, 2) | inferred |
| 425 | 0x53a3a4 | branch((ram, 0x53a4c0, 1)) |  | (ram, 0x53a4c0, 1) | inferred |
| 426 | 0x53a3c0 | (unique, 0x10000ae0, 8) = (ram, 0x319440, 8)((unique, 0x100004fe, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000ae0, 8) | (ram, 0x319440, 8), (unique, 0x100004fe, 8), (const, 0x30, 4), (con... | inferred |
| 427 | 0x53a3c0 | (unique, 0x100004f6, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100004f6, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 428 | 0x53a3c0 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x100, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004f6, 8), (const, 0x100, 8) | inferred |
| 429 | 0x53a3c0 | (register, 0x4000, 8) = cast((unique, 0x10000ae0, 8)) | (register, 0x4000, 8) | (unique, 0x10000ae0, 8) | inferred |
| 430 | 0x53a3d0 | (unique, 0x10000ae8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000ae8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 431 | 0x53a3d0 | (unique, 0x23700, 8) = cast((unique, 0x10000ae8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ae8, 8) | inferred |
| 432 | 0x53a3d8 | *((unique, 0x100008a6, 8)) = (unique, 0x10000af0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008a6, 8), (unique, 0x10000af0, 8) | exact |
| 433 | 0x53a3d8 | (unique, 0x100002d6, 8) = ptrsub((const, 0x0, 8), (const, 0x92c618, 8)) | (unique, 0x100002d6, 8) | (const, 0x0, 8), (const, 0x92c618, 8) | inferred |
| 434 | 0x53a3d8 | (unique, 0x100008a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x53a3d8 | (unique, 0x10000af0, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0x10000af0, 8) | (unique, 0x100002d6, 8) | inferred |
| 436 | 0x53a3dc | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 437 | 0x53a3e0 | (register, 0x4040, 2) = copy((const, 0x2004, 2)) | (register, 0x4040, 2) | (const, 0x2004, 2) | inferred |
| 438 | 0x53a3e4 | branch((ram, 0x53a510, 1)) |  | (ram, 0x53a510, 1) | inferred |
| 439 | 0x53a404 | (unique, 0x10000ac8, 8) = (ram, 0x319440, 8)((unique, 0x1000050e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000ac8, 8) | (ram, 0x319440, 8), (unique, 0x1000050e, 8), (const, 0x30, 4), (con... | inferred |
| 440 | 0x53a404 | (unique, 0x10000506, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000506, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 441 | 0x53a404 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x100, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000506, 8), (const, 0x100, 8) | inferred |
| 442 | 0x53a404 | (register, 0x4000, 8) = cast((unique, 0x10000ac8, 8)) | (register, 0x4000, 8) | (unique, 0x10000ac8, 8) | inferred |
| 443 | 0x53a414 | (unique, 0x10000ad0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000ad0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 444 | 0x53a414 | (unique, 0x23700, 8) = cast((unique, 0x10000ad0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ad0, 8) | inferred |
| 445 | 0x53a41c | *((unique, 0x100008be, 8)) = (unique, 0x10000ad8, 8) |  | (const, 0x1b1, 4), (unique, 0x100008be, 8), (unique, 0x10000ad8, 8) | exact |
| 446 | 0x53a41c | (unique, 0x100002de, 8) = ptrsub((const, 0x0, 8), (const, 0x92c648, 8)) | (unique, 0x100002de, 8) | (const, 0x0, 8), (const, 0x92c648, 8) | inferred |
| 447 | 0x53a41c | (unique, 0x100008be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x53a41c | (unique, 0x10000ad8, 8) = cast((unique, 0x100002de, 8)) | (unique, 0x10000ad8, 8) | (unique, 0x100002de, 8) | inferred |
| 449 | 0x53a420 | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 450 | 0x53a424 | (register, 0x4040, 2) = copy((const, 0x2008, 2)) | (register, 0x4040, 2) | (const, 0x2008, 2) | inferred |
| 451 | 0x53a428 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 452 | 0x53a428 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 453 | 0x53a428 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)... | inferred |
| 454 | 0x53a428 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 455 | 0x53a42c | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 456 | 0x53a42c | (unique, 0x100008ce, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100008ce, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 457 | 0x53a42c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008ce, 8), (const, 0xa, 8) | inferred |
| 458 | 0x53a430 | branch((ram, 0x53a568, 1)) |  | (ram, 0x53a568, 1) | inferred |
| 459 | 0x53a44c | (unique, 0x10000ab0, 8) = (ram, 0x319440, 8)((unique, 0x1000051e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000ab0, 8) | (ram, 0x319440, 8), (unique, 0x1000051e, 8), (const, 0x30, 4), (con... | inferred |
| 460 | 0x53a44c | (unique, 0x10000516, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000516, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 461 | 0x53a44c | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x100, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000516, 8), (const, 0x100, 8) | inferred |
| 462 | 0x53a44c | (register, 0x4000, 8) = cast((unique, 0x10000ab0, 8)) | (register, 0x4000, 8) | (unique, 0x10000ab0, 8) | inferred |
| 463 | 0x53a45c | (unique, 0x10000ab8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000ab8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 464 | 0x53a45c | (unique, 0x23700, 8) = cast((unique, 0x10000ab8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ab8, 8) | inferred |
| 465 | 0x53a464 | *((unique, 0x100008ee, 8)) = (unique, 0x10000ac0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008ee, 8), (unique, 0x10000ac0, 8) | exact |
| 466 | 0x53a464 | (unique, 0x100002e6, 8) = ptrsub((const, 0x0, 8), (const, 0x92c678, 8)) | (unique, 0x100002e6, 8) | (const, 0x0, 8), (const, 0x92c678, 8) | inferred |
| 467 | 0x53a464 | (unique, 0x100008ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 468 | 0x53a464 | (unique, 0x10000ac0, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x10000ac0, 8) | (unique, 0x100002e6, 8) | inferred |
| 469 | 0x53a468 | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 470 | 0x53a46c | (register, 0x4040, 2) = copy((const, 0x2010, 2)) | (register, 0x4040, 2) | (const, 0x2010, 2) | inferred |
| 471 | 0x53a470 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 472 | 0x53a470 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 473 | 0x53a474 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 474 | 0x53a474 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 475 | 0x53a478 | *((unique, 0xbc00, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1) | exact |
| 476 | 0x53a478 | (unique, 0x100008fe, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100008fe, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 477 | 0x53a478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008fe, 8), (const, 0xa, 8) | inferred |
| 478 | 0x53a47c | (register, 0x4008, 4) = copy((const, 0x38, 4)) | (register, 0x4008, 4) | (const, 0x38, 4) | inferred |
| 479 | 0x53a480 | branch((ram, 0x53a56c, 1)) |  | (ram, 0x53a56c, 1) | inferred |
| 480 | 0x53a49c | (unique, 0x10000a98, 8) = (ram, 0x319440, 8)((unique, 0x1000052e, 8), (const, 0x30, 4), (const, 0x4, 4)) | (unique, 0x10000a98, 8) | (ram, 0x319440, 8), (unique, 0x1000052e, 8), (const, 0x30, 4), (con... | inferred |
| 481 | 0x53a49c | (unique, 0x10000526, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000526, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 482 | 0x53a49c | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x100, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000526, 8), (const, 0x100, 8) | inferred |
| 483 | 0x53a49c | (register, 0x4000, 8) = cast((unique, 0x10000a98, 8)) | (register, 0x4000, 8) | (unique, 0x10000a98, 8) | inferred |
| 484 | 0x53a4ac | (unique, 0x10000aa0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000aa0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 485 | 0x53a4ac | (unique, 0x23700, 8) = cast((unique, 0x10000aa0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000aa0, 8) | inferred |
| 486 | 0x53a4b4 | *((unique, 0x1000091e, 8)) = (unique, 0x10000aa8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000091e, 8), (unique, 0x10000aa8, 8) | exact |
| 487 | 0x53a4b4 | (unique, 0x100002ee, 8) = ptrsub((const, 0x0, 8), (const, 0x92c6a8, 8)) | (unique, 0x100002ee, 8) | (const, 0x0, 8), (const, 0x92c6a8, 8) | inferred |
| 488 | 0x53a4b4 | (unique, 0x1000091e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000091e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x53a4b4 | (unique, 0x10000aa8, 8) = cast((unique, 0x100002ee, 8)) | (unique, 0x10000aa8, 8) | (unique, 0x100002ee, 8) | inferred |
| 490 | 0x53a4b8 | (ram, 0x330d70, 8)((unique, 0x23700, 8)) |  | (ram, 0x330d70, 8), (unique, 0x23700, 8) | inferred |
| 491 | 0x53a4bc | (register, 0x4040, 2) = copy((const, 0x2020, 2)) | (register, 0x4040, 2) | (const, 0x2020, 2) | inferred |
| 492 | 0x53a4c0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 493 | 0x53a4c0 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)... | inferred |
| 494 | 0x53a4c4 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 495 | 0x53a4c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 496 | 0x53a4c8 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 497 | 0x53a4c8 | (unique, 0x1000092e, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000092e, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 498 | 0x53a4c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000092e, 8), (const, 0xa, 8) | inferred |
| 499 | 0x53a4cc | (register, 0x4008, 4) = copy((const, 0x18, 4)) | (register, 0x4008, 4) | (const, 0x18, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x539bac\n0x539bc8"]
    BB1["Block 1\n0x539bcc\n0x539bd4"]
    BB2["Block 2\n0x539bd8\n0x539bf8"]
    BB3["Block 3\n0x539df8\n0x539e00"]
    BB4["Block 4\n0x539e04\n0x539e0c"]
    BB5["Block 5\n0x53a57c\n0x53a58c"]
    BB6["Block 6\n0x539e10\n0x539e58"]
    BB7["Block 7\n0x53a068\n0x53a09c"]
    BB8["Block 8\n0x53a028\n0x53a064"]
    BB9["Block 9\n0x539fe8\n0x53a024"]
    BB10["Block 10\n0x539fa8\n0x539fe4"]
    BB11["Block 11\n0x539f68\n0x539fa4"]
    BB12["Block 12\n0x539bfc\n0x539c38"]
    BB13["Block 13\n0x539cbc\n0x539cdc"]
    BB14["Block 14\n0x539ec0\n0x539ec8"]
    BB15["Block 15\n0x539ecc\n0x539ed4"]
    BB16["Block 16\n0x53a57c\n0x53a58c"]
    BB17["Block 17\n0x539ed8\n0x539f10"]
    BB18["Block 18\n0x53a0a0\n0x53a0b0"]
    BB19["Block 19\n0x53a524\n0x53a548"]
    BB20["Block 20\n0x53a4d4\n0x53a50c"]
    BB21["Block 21\n0x53a484\n0x53a4bc"]
    BB22["Block 22\n0x53a434\n0x53a46c"]
    BB23["Block 23\n0x53a470\n0x53a480"]
    BB24["Block 24\n0x53a3e8\n0x53a424"]
    BB25["Block 25\n0x53a3a8\n0x53a3e4"]
    BB26["Block 26\n0x53a368\n0x53a3a4"]
    BB27["Block 27\n0x539ce0\n0x539d1c"]
    BB28["Block 28\n0x53a510\n0x53a520"]
    BB29["Block 29\n0x539c3c\n0x539c44"]
    BB30["Block 30\n0x539d20\n0x539d28"]
    BB31["Block 31\n0x539e5c\n0x539e64"]
    BB32["Block 32\n0x53a124\n0x53a144"]
    BB33["Block 33\n0x539e68\n0x539e70"]
    BB34["Block 34\n0x53a57c\n0x53a58c"]
    BB35["Block 35\n0x539e74\n0x539ebc"]
    BB36["Block 36\n0x539d2c\n0x539d34"]
    BB37["Block 37\n0x53a0b4\n0x53a0d4"]
    BB38["Block 38\n0x539d38\n0x539d40"]
    BB39["Block 39\n0x53a0d8\n0x53a120"]
    BB40["Block 40\n0x539d44\n0x539d4c"]
    BB41["Block 41\n0x53a57c\n0x53a58c"]
    BB42["Block 42\n0x539d50\n0x539d98"]
    BB43["Block 43\n0x539c48\n0x539c50"]
    BB44["Block 44\n0x539d9c\n0x539da4"]
    BB45["Block 45\n0x539da8\n0x539db0"]
    BB46["Block 46\n0x539f3c\n0x539f64"]
    BB47["Block 47\n0x53a54c\n0x53a564"]
    BB48["Block 48\n0x539db4\n0x539dbc"]
    BB49["Block 49\n0x53a57c\n0x53a58c"]
    BB50["Block 50\n0x539dc0\n0x539df4"]
    BB51["Block 51\n0x539f14\n0x539f38"]
    BB52["Block 52\n0x53a148\n0x53a16c"]
    BB53["Block 53\n0x539c54\n0x539c74"]
    BB54["Block 54\n0x53a170\n0x53a178"]
    BB55["Block 55\n0x53a57c\n0x53a58c"]
    BB56["Block 56\n0x53a17c\n0x53a198"]
    BB57["Block 57\n0x53a19c\n0x53a1ac"]
    BB58["Block 58\n0x53a1b0\n0x53a1b8"]
    BB59["Block 59\n0x53a328\n0x53a364"]
    BB60["Block 60\n0x53a4c0\n0x53a4d0"]
    BB61["Block 61\n0x53a2d8\n0x53a324"]
    BB62["Block 62\n0x53a288\n0x53a2c0"]
    BB63["Block 63\n0x53a2c4\n0x53a2d4"]
    BB64["Block 64\n0x53a244\n0x53a58c"]
    BB65["Block 65\n0x53a200\n0x53a240"]
    BB66["Block 66\n0x53a1bc\n0x53a1fc"]
    BB67["Block 67\n0x539c78\n0x539cb8"]
    BB68["Block 68\n0x53a428\n0x53a430"]
    BB69["Block 69\n0x53a568\n0x53a568"]
    BB70["Block 70\n0x53a56c\n0x53a578"]
    BB71["Block 71\n0x53a57c\n0x53a58c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB29
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB71
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB71
    BB6 -->|"fallthrough"| BB70
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"fallthrough"| BB63
    BB9 -->|"fallthrough"| BB60
    BB10 -->|"fallthrough"| BB63
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"fallthrough"| BB28
    BB13 -->|"switch case"| BB27
    BB13 -->|"switch case"| BB26
    BB13 -->|"switch case"| BB71
    BB13 -->|"switch case"| BB25
    BB13 -->|"switch case"| BB24
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB21
    BB13 -->|"switch case"| BB20
    BB13 -->|"switch case"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB71
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB70
    BB19 -->|"fallthrough"| BB47
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"fallthrough"| BB60
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB70
    BB24 -->|"fallthrough"| BB68
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB60
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB70
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB43
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB52
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB71
    BB35 -->|"fallthrough"| BB70
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB57
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB70
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB71
    BB42 -->|"fallthrough"| BB70
    BB43 -->|"branch false"| BB53
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB51
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB69
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB71
    BB50 -->|"fallthrough"| BB58
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB70
    BB53 -->|"switch case"| BB67
    BB53 -->|"switch case"| BB66
    BB53 -->|"switch case"| BB71
    BB53 -->|"switch case"| BB65
    BB53 -->|"switch case"| BB64
    BB53 -->|"switch case"| BB62
    BB53 -->|"switch case"| BB61
    BB53 -->|"switch case"| BB59
    BB53 -->|"switch case"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB71
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB71
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB70
    BB61 -->|"fallthrough"| BB70
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB70
    BB65 -->|"fallthrough"| BB68
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539bac | 0x539bc8 | 0 | 2 |
| 1 | 0x539bcc | 0x539bd4 | 1 | 2 |
| 2 | 0x539bd8 | 0x539bf8 | 1 | 7 |
| 3 | 0x539df8 | 0x539e00 | 1 | 2 |
| 4 | 0x539e04 | 0x539e0c | 1 | 2 |
| 5 | 0x53a57c | 0x53a58c | 1 | 0 |
| 6 | 0x539e10 | 0x539e58 | 1 | 1 |
| 7 | 0x53a068 | 0x53a09c | 1 | 1 |
| 8 | 0x53a028 | 0x53a064 | 1 | 1 |
| 9 | 0x539fe8 | 0x53a024 | 1 | 1 |
| 10 | 0x539fa8 | 0x539fe4 | 1 | 1 |
| 11 | 0x539f68 | 0x539fa4 | 1 | 1 |
| 12 | 0x539bfc | 0x539c38 | 1 | 1 |
| 13 | 0x539cbc | 0x539cdc | 1 | 9 |
| 14 | 0x539ec0 | 0x539ec8 | 1 | 2 |
| 15 | 0x539ecc | 0x539ed4 | 1 | 2 |
| 16 | 0x53a57c | 0x53a58c | 1 | 0 |
| 17 | 0x539ed8 | 0x539f10 | 1 | 1 |
| 18 | 0x53a0a0 | 0x53a0b0 | 2 | 1 |
| 19 | 0x53a524 | 0x53a548 | 1 | 1 |
| 20 | 0x53a4d4 | 0x53a50c | 1 | 1 |
| 21 | 0x53a484 | 0x53a4bc | 1 | 1 |
| 22 | 0x53a434 | 0x53a46c | 1 | 1 |
| 23 | 0x53a470 | 0x53a480 | 2 | 1 |
| 24 | 0x53a3e8 | 0x53a424 | 1 | 1 |
| 25 | 0x53a3a8 | 0x53a3e4 | 1 | 1 |
| 26 | 0x53a368 | 0x53a3a4 | 1 | 1 |
| 27 | 0x539ce0 | 0x539d1c | 1 | 1 |
| 28 | 0x53a510 | 0x53a520 | 4 | 1 |
| 29 | 0x539c3c | 0x539c44 | 1 | 2 |
| 30 | 0x539d20 | 0x539d28 | 1 | 2 |
| 31 | 0x539e5c | 0x539e64 | 1 | 2 |
| 32 | 0x53a124 | 0x53a144 | 1 | 1 |
| 33 | 0x539e68 | 0x539e70 | 1 | 2 |
| 34 | 0x53a57c | 0x53a58c | 1 | 0 |
| 35 | 0x539e74 | 0x539ebc | 1 | 1 |
| 36 | 0x539d2c | 0x539d34 | 1 | 2 |
| 37 | 0x53a0b4 | 0x53a0d4 | 1 | 1 |
| 38 | 0x539d38 | 0x539d40 | 1 | 2 |
| 39 | 0x53a0d8 | 0x53a120 | 1 | 1 |
| 40 | 0x539d44 | 0x539d4c | 1 | 2 |
| 41 | 0x53a57c | 0x53a58c | 1 | 0 |
| 42 | 0x539d50 | 0x539d98 | 1 | 1 |
| 43 | 0x539c48 | 0x539c50 | 1 | 2 |
| 44 | 0x539d9c | 0x539da4 | 1 | 2 |
| 45 | 0x539da8 | 0x539db0 | 1 | 2 |
| 46 | 0x539f3c | 0x539f64 | 1 | 1 |
| 47 | 0x53a54c | 0x53a564 | 2 | 1 |
| 48 | 0x539db4 | 0x539dbc | 1 | 2 |
| 49 | 0x53a57c | 0x53a58c | 1 | 0 |
| 50 | 0x539dc0 | 0x539df4 | 1 | 1 |
| 51 | 0x539f14 | 0x539f38 | 1 | 1 |
| 52 | 0x53a148 | 0x53a16c | 2 | 1 |
| 53 | 0x539c54 | 0x539c74 | 1 | 9 |
| 54 | 0x53a170 | 0x53a178 | 1 | 2 |
| 55 | 0x53a57c | 0x53a58c | 1 | 0 |
| 56 | 0x53a17c | 0x53a198 | 1 | 1 |
| 57 | 0x53a19c | 0x53a1ac | 2 | 1 |
| 58 | 0x53a1b0 | 0x53a1b8 | 2 | 1 |
| 59 | 0x53a328 | 0x53a364 | 1 | 1 |
| 60 | 0x53a4c0 | 0x53a4d0 | 4 | 1 |
| 61 | 0x53a2d8 | 0x53a324 | 1 | 1 |
| 62 | 0x53a288 | 0x53a2c0 | 1 | 1 |
| 63 | 0x53a2c4 | 0x53a2d4 | 3 | 1 |
| 64 | 0x53a244 | 0x53a58c | 1 | 0 |
| 65 | 0x53a200 | 0x53a240 | 1 | 1 |
| 66 | 0x53a1bc | 0x53a1fc | 1 | 1 |
| 67 | 0x539c78 | 0x539cb8 | 1 | 1 |
| 68 | 0x53a428 | 0x53a430 | 4 | 1 |
| 69 | 0x53a568 | 0x53a568 | 2 | 1 |
| 70 | 0x53a56c | 0x53a578 | 12 | 1 |
| 71 | 0x53a57c | 0x53a58c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 72 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x539bac\n0x539bcb"]
    BB1["Block 1\n0x539bcc\n0x539bd7"]
    BB2["Block 2\n0x539bd8\n0x539be7"]
    BB3["Block 3\n0x539be8\n0x539bf7"]
    BB4["Block 4\n0x539bf8\n0x539bfb"]
    BB5["Block 5\n0x539bfc\n0x539c3b"]
    BB6["Block 6\n0x539c3c\n0x539c47"]
    BB7["Block 7\n0x539c48\n0x539c53"]
    BB8["Block 8\n0x539c54\n0x539c63"]
    BB9["Block 9\n0x539c64\n0x539c73"]
    BB10["Block 10\n0x539c74\n0x539c77"]
    BB11["Block 11\n0x539c78\n0x539cbb"]
    BB12["Block 12\n0x539cbc\n0x539ccb"]
    BB13["Block 13\n0x539ccc\n0x539cdb"]
    BB14["Block 14\n0x539cdc\n0x539cdf"]
    BB15["Block 15\n0x539ce0\n0x539d1f"]
    BB16["Block 16\n0x539d20\n0x539d2b"]
    BB17["Block 17\n0x539d2c\n0x539d37"]
    BB18["Block 18\n0x539d38\n0x539d43"]
    BB19["Block 19\n0x539d44\n0x539d4f"]
    BB20["Block 20\n0x539d50\n0x539d9b"]
    BB21["Block 21\n0x539d9c\n0x539da7"]
    BB22["Block 22\n0x539da8\n0x539db3"]
    BB23["Block 23\n0x539db4\n0x539dbf"]
    BB24["Block 24\n0x539dc0\n0x539df7"]
    BB25["Block 25\n0x539df8\n0x539e03"]
    BB26["Block 26\n0x539e04\n0x539e0f"]
    BB27["Block 27\n0x539e10\n0x539e5b"]
    BB28["Block 28\n0x539e5c\n0x539e67"]
    BB29["Block 29\n0x539e68\n0x539e73"]
    BB30["Block 30\n0x539e74\n0x539ebf"]
    BB31["Block 31\n0x539ec0\n0x539ecb"]
    BB32["Block 32\n0x539ecc\n0x539ed7"]
    BB33["Block 33\n0x539ed8\n0x539f13"]
    BB34["Block 34\n0x539f14\n0x539f3b"]
    BB35["Block 35\n0x539f3c\n0x539f67"]
    BB36["Block 36\n0x539f68\n0x539fa7"]
    BB37["Block 37\n0x539fa8\n0x539fe7"]
    BB38["Block 38\n0x539fe8\n0x53a027"]
    BB39["Block 39\n0x53a028\n0x53a067"]
    BB40["Block 40\n0x53a068\n0x53a09f"]
    BB41["Block 41\n0x53a0a0\n0x53a0b3"]
    BB42["Block 42\n0x53a0b4\n0x53a0d7"]
    BB43["Block 43\n0x53a0d8\n0x53a123"]
    BB44["Block 44\n0x53a124\n0x53a147"]
    BB45["Block 45\n0x53a148\n0x53a16f"]
    BB46["Block 46\n0x53a170\n0x53a17b"]
    BB47["Block 47\n0x53a17c\n0x53a19b"]
    BB48["Block 48\n0x53a19c\n0x53a1af"]
    BB49["Block 49\n0x53a1b0\n0x53a1bb"]
    BB50["Block 50\n0x53a1bc\n0x53a1ff"]
    BB51["Block 51\n0x53a200\n0x53a243"]
    BB52["Block 52\n0x53a244\n0x53a287"]
    BB53["Block 53\n0x53a288\n0x53a2c3"]
    BB54["Block 54\n0x53a2c4\n0x53a2d7"]
    BB55["Block 55\n0x53a2d8\n0x53a327"]
    BB56["Block 56\n0x53a328\n0x53a367"]
    BB57["Block 57\n0x53a368\n0x53a3a7"]
    BB58["Block 58\n0x53a3a8\n0x53a3e7"]
    BB59["Block 59\n0x53a3e8\n0x53a427"]
    BB60["Block 60\n0x53a428\n0x53a433"]
    BB61["Block 61\n0x53a434\n0x53a46f"]
    BB62["Block 62\n0x53a470\n0x53a483"]
    BB63["Block 63\n0x53a484\n0x53a4bf"]
    BB64["Block 64\n0x53a4c0\n0x53a4d3"]
    BB65["Block 65\n0x53a4d4\n0x53a50f"]
    BB66["Block 66\n0x53a510\n0x53a523"]
    BB67["Block 67\n0x53a524\n0x53a54b"]
    BB68["Block 68\n0x53a54c\n0x53a567"]
    BB69["Block 69\n0x53a568\n0x53a56b"]
    BB70["Block 70\n0x53a56c\n0x53a57b"]
    BB71["Block 71\n0x53a57c\n0x53a58f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB25
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB71
    BB4 -->|"COMPUTED JUMP"| BB36
    BB4 -->|"COMPUTED JUMP"| BB37
    BB4 -->|"COMPUTED JUMP"| BB38
    BB4 -->|"COMPUTED JUMP"| BB39
    BB5 -->|"UNCONDITIONAL JUMP"| BB66
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB46
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB50
    BB10 -->|"COMPUTED JUMP"| BB71
    BB10 -->|"COMPUTED JUMP"| BB51
    BB10 -->|"COMPUTED JUMP"| BB52
    BB10 -->|"COMPUTED JUMP"| BB53
    BB10 -->|"COMPUTED JUMP"| BB55
    BB10 -->|"COMPUTED JUMP"| BB56
    BB11 -->|"UNCONDITIONAL JUMP"| BB60
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB57
    BB14 -->|"COMPUTED JUMP"| BB71
    BB14 -->|"COMPUTED JUMP"| BB58
    BB14 -->|"COMPUTED JUMP"| BB59
    BB14 -->|"COMPUTED JUMP"| BB61
    BB14 -->|"COMPUTED JUMP"| BB63
    BB14 -->|"COMPUTED JUMP"| BB65
    BB15 -->|"UNCONDITIONAL JUMP"| BB66
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB42
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB43
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB71
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB70
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB71
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB49
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB71
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB70
    BB28 -->|"CONDITIONAL JUMP"| BB44
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB71
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB70
    BB31 -->|"CONDITIONAL JUMP"| BB67
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB71
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB41
    BB34 -->|"UNCONDITIONAL JUMP"| BB45
    BB35 -->|"UNCONDITIONAL JUMP"| BB68
    BB36 -->|"UNCONDITIONAL JUMP"| BB62
    BB37 -->|"UNCONDITIONAL JUMP"| BB54
    BB38 -->|"UNCONDITIONAL JUMP"| BB64
    BB39 -->|"UNCONDITIONAL JUMP"| BB54
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB70
    BB42 -->|"UNCONDITIONAL JUMP"| BB48
    BB43 -->|"UNCONDITIONAL JUMP"| BB70
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB70
    BB46 -->|"CONDITIONAL JUMP"| BB71
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB71
    BB50 -->|"UNCONDITIONAL JUMP"| BB60
    BB51 -->|"UNCONDITIONAL JUMP"| BB60
    BB52 -->|"UNCONDITIONAL JUMP"| BB71
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB70
    BB55 -->|"UNCONDITIONAL JUMP"| BB70
    BB56 -->|"UNCONDITIONAL JUMP"| BB64
    BB57 -->|"UNCONDITIONAL JUMP"| BB64
    BB58 -->|"UNCONDITIONAL JUMP"| BB66
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB69
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB70
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x539bac | 0x539bcb | 8 |
| 1 | 0x539bcc | 0x539bd7 | 3 |
| 2 | 0x539bd8 | 0x539be7 | 4 |
| 3 | 0x539be8 | 0x539bf7 | 4 |
| 4 | 0x539bf8 | 0x539bfb | 1 |
| 5 | 0x539bfc | 0x539c3b | 16 |
| 6 | 0x539c3c | 0x539c47 | 3 |
| 7 | 0x539c48 | 0x539c53 | 3 |
| 8 | 0x539c54 | 0x539c63 | 4 |
| 9 | 0x539c64 | 0x539c73 | 4 |
| 10 | 0x539c74 | 0x539c77 | 1 |
| 11 | 0x539c78 | 0x539cbb | 17 |
| 12 | 0x539cbc | 0x539ccb | 4 |
| 13 | 0x539ccc | 0x539cdb | 4 |
| 14 | 0x539cdc | 0x539cdf | 1 |
| 15 | 0x539ce0 | 0x539d1f | 16 |
| 16 | 0x539d20 | 0x539d2b | 3 |
| 17 | 0x539d2c | 0x539d37 | 3 |
| 18 | 0x539d38 | 0x539d43 | 3 |
| 19 | 0x539d44 | 0x539d4f | 3 |
| 20 | 0x539d50 | 0x539d9b | 19 |
| 21 | 0x539d9c | 0x539da7 | 3 |
| 22 | 0x539da8 | 0x539db3 | 3 |
| 23 | 0x539db4 | 0x539dbf | 3 |
| 24 | 0x539dc0 | 0x539df7 | 14 |
| 25 | 0x539df8 | 0x539e03 | 3 |
| 26 | 0x539e04 | 0x539e0f | 3 |
| 27 | 0x539e10 | 0x539e5b | 19 |
| 28 | 0x539e5c | 0x539e67 | 3 |
| 29 | 0x539e68 | 0x539e73 | 3 |
| 30 | 0x539e74 | 0x539ebf | 19 |
| 31 | 0x539ec0 | 0x539ecb | 3 |
| 32 | 0x539ecc | 0x539ed7 | 3 |
| 33 | 0x539ed8 | 0x539f13 | 15 |
| 34 | 0x539f14 | 0x539f3b | 10 |
| 35 | 0x539f3c | 0x539f67 | 11 |
| 36 | 0x539f68 | 0x539fa7 | 16 |
| 37 | 0x539fa8 | 0x539fe7 | 16 |
| 38 | 0x539fe8 | 0x53a027 | 16 |
| 39 | 0x53a028 | 0x53a067 | 16 |
| 40 | 0x53a068 | 0x53a09f | 14 |
| 41 | 0x53a0a0 | 0x53a0b3 | 5 |
| 42 | 0x53a0b4 | 0x53a0d7 | 9 |
| 43 | 0x53a0d8 | 0x53a123 | 19 |
| 44 | 0x53a124 | 0x53a147 | 9 |
| 45 | 0x53a148 | 0x53a16f | 10 |
| 46 | 0x53a170 | 0x53a17b | 3 |
| 47 | 0x53a17c | 0x53a19b | 8 |
| 48 | 0x53a19c | 0x53a1af | 5 |
| 49 | 0x53a1b0 | 0x53a1bb | 3 |
| 50 | 0x53a1bc | 0x53a1ff | 17 |
| 51 | 0x53a200 | 0x53a243 | 17 |
| 52 | 0x53a244 | 0x53a287 | 17 |
| 53 | 0x53a288 | 0x53a2c3 | 15 |
| 54 | 0x53a2c4 | 0x53a2d7 | 5 |
| 55 | 0x53a2d8 | 0x53a327 | 20 |
| 56 | 0x53a328 | 0x53a367 | 16 |
| 57 | 0x53a368 | 0x53a3a7 | 16 |
| 58 | 0x53a3a8 | 0x53a3e7 | 16 |
| 59 | 0x53a3e8 | 0x53a427 | 16 |
| 60 | 0x53a428 | 0x53a433 | 3 |
| 61 | 0x53a434 | 0x53a46f | 15 |
| 62 | 0x53a470 | 0x53a483 | 5 |
| 63 | 0x53a484 | 0x53a4bf | 15 |
| 64 | 0x53a4c0 | 0x53a4d3 | 5 |
| 65 | 0x53a4d4 | 0x53a50f | 15 |
| 66 | 0x53a510 | 0x53a523 | 5 |
| 67 | 0x53a524 | 0x53a54b | 10 |
| 68 | 0x53a54c | 0x53a567 | 7 |
| 69 | 0x53a568 | 0x53a56b | 1 |
| 70 | 0x53a56c | 0x53a57b | 4 |
| 71 | 0x53a57c | 0x53a58f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 3 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |
| 2 | 12 |
| 1 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 17 |
| 1 | 18 |
| 14 | 19 |
| 13 | 20 |
| 13 | 21 |
| 13 | 22 |
| 1 | 23 |
| 13 | 24 |
| 13 | 25 |
| 13 | 26 |
| 13 | 27 |
| 1 | 28 |
| 0 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 35 |
| 30 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 42 |
| 29 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 0 | 47 |
| 45 | 48 |
| 48 | 50 |
| 44 | 51 |
| 29 | 52 |
| 43 | 53 |
| 53 | 54 |
| 54 | 56 |
| 29 | 57 |
| 29 | 58 |
| 53 | 59 |
| 0 | 60 |
| 53 | 61 |
| 53 | 62 |
| 0 | 63 |
| 53 | 64 |
| 53 | 65 |
| 53 | 66 |
| 53 | 67 |
| 0 | 68 |
| 0 | 69 |
| 0 | 70 |
| 0 | 71 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 12, 71, 11, 10, 9, 8, 3 | out_edges=7 |
| cfg_multiway | 13 | — | 9 | 0..8 | 27, 26, 71, 25, 24, 22, 21, 20, 14 | out_edges=9 |
| cfg_multiway | 53 | — | 9 | 0..8 | 67, 66, 71, 65, 64, 62, 61, 59, 54 | out_edges=9 |
| indirect_branch | 2 | 0x539bf8 | None | unknown |  | branchind_only |
| indirect_branch | 53 | 0x539c74 | None | unknown |  | branchind_only |
| jump_table_candidate | 13 | 0x539cdc | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef int32 sdword |
| parameter | this | FxInfoManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0x10000576, 8) |
| call_arg | callee: (ram, 0x3274c0, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0x1000058e, 8) |
| call_arg | callee: (ram, 0x327b40, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0x100005a6, 8) |
| call_arg | callee: (ram, 0x330d70, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0x100005be, 8) |
| call_arg | callee: (ram, 0x327b40, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0x100005ee, 8) |
| call_arg | callee: (ram, 0x3274c0, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0x10000606, 8) |
| call_arg | callee: (ram, 0x3274c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0x10000636, 8) |
| call_arg | callee: (ram, 0x327b40, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0x10000666, 8) |
| call_arg | callee: (ram, 0x3274c0, 8) |

## Call Graph

```mermaid
flowchart LR
    AddFxInfo["AddFxInfo"]
    AddFxInfo_caller["AddFxInfo"]
    AddFxInfo_caller --> AddFxInfo
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoFloat_c_callee["FxInterpInfoFloat_c"]
    AddFxInfo -->|"call"| FxInterpInfoFloat_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    AddFxInfo -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    AddFxInfo -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoFloat_c_callee["FxInterpInfoFloat_c"]
    AddFxInfo -->|"call"| FxInterpInfoFloat_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoFloat_c_callee["FxInterpInfoFloat_c"]
    AddFxInfo -->|"call"| FxInterpInfoFloat_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    AddFxInfo -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoFloat_c_callee["FxInterpInfoFloat_c"]
    AddFxInfo -->|"call"| FxInterpInfoFloat_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoFloat_c_callee["FxInterpInfoFloat_c"]
    AddFxInfo -->|"call"| FxInterpInfoFloat_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    AddFxInfo -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    AddFxInfo -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    AddFxInfo -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo255_c_callee["FxInterpInfo255_c"]
    AddFxInfo -->|"call"| FxInterpInfo255_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo255_c_callee["FxInterpInfo255_c"]
    AddFxInfo -->|"call"| FxInterpInfo255_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoU255_c_callee["FxInterpInfoU255_c"]
    AddFxInfo -->|"call"| FxInterpInfoU255_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoFloat_c_callee["FxInterpInfoFloat_c"]
    AddFxInfo -->|"call"| FxInterpInfoFloat_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoFloat_c_callee["FxInterpInfoFloat_c"]
    AddFxInfo -->|"call"| FxInterpInfoFloat_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    AddFxInfo -->|"call"| FxInterpInfo32_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
    FxInterpInfoFloat_c_callee["FxInterpInfoFloat_c"]
    AddFxInfo -->|"call"| FxInterpInfoFloat_c_callee
    GetMem_callee["GetMem"]
    AddFxInfo -->|"call"| GetMem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddFxInfo` | `FxInfoManager_c` | `0x31dd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539c14` | No | Yes | GetMem |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x3274c0` | `0x539c30` | No | Yes | FxInterpInfoFloat_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539c94` | No | Yes | GetMem |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x539cb0` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539cf8` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x539d14` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539d68` | No | Yes | GetMem |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x539d84` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539dd4` | No | Yes | GetMem |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x3274c0` | `0x539df0` | No | Yes | FxInterpInfoFloat_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539e28` | No | Yes | GetMem |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x3274c0` | `0x539e44` | No | Yes | FxInterpInfoFloat_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539e8c` | No | Yes | GetMem |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x539ea8` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539ef0` | No | Yes | GetMem |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x3274c0` | `0x539f0c` | No | Yes | FxInterpInfoFloat_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539f2c` | No | Yes | GetMem |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539f58` | No | Yes | GetMem |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539f80` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x539f9c` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x539fc0` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x539fdc` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a000` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x53a01c` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a040` | No | Yes | GetMem |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x3274c0` | `0x53a05c` | No | Yes | FxInterpInfoFloat_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a080` | No | Yes | GetMem |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x53a09c` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a0c8` | No | Yes | GetMem |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a0f0` | No | Yes | GetMem |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x53a10c` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a13c` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x53a158` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a190` | No | Yes | GetMem |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x53a1ac` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a1d8` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x53a1f4` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a21c` | No | Yes | GetMem |
| `FxInterpInfo255_c` | `FxInterpInfo255_c` | `0x31a730` | `0x53a238` | No | Yes | FxInterpInfo255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a258` | No | Yes | GetMem |
| `FxInterpInfo255_c` | `FxInterpInfo255_c` | `0x31a730` | `0x53a274` | No | Yes | FxInterpInfo255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a2a0` | No | Yes | GetMem |
| `FxInterpInfoU255_c` | `FxInterpInfoU255_c` | `0x327b40` | `0x53a2bc` | No | Yes | FxInterpInfoU255_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a2f0` | No | Yes | GetMem |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x3274c0` | `0x53a30c` | No | Yes | FxInterpInfoFloat_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a340` | No | Yes | GetMem |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x3274c0` | `0x53a35c` | No | Yes | FxInterpInfoFloat_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a380` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x53a39c` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a3c0` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x53a3dc` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a404` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x53a420` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a44c` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x53a468` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a49c` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x53a4b8` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a4ec` | No | Yes | GetMem |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x330d70` | `0x53a508` | No | Yes | FxInterpInfo32_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a540` | No | Yes | GetMem |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x3274c0` | `0x53a55c` | No | Yes | FxInterpInfoFloat_c |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53a574` | No | Yes | GetMem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff38` | — | — | DATA | No | Yes |
| `0x31dd1c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873638` | — | — | INDIRECTION | No | Yes |
| `0x8bc1d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxInfoManager_c::AddFxInfo | FxInfoManager_c | WRITE | Yes | Yes |

## Class Context: `FxInfoManager_c`

```mermaid
classDiagram
    class FxInfoManager_c {
        int32 m_numFxInfos
        FxInfo_c * * m_fxInfoPtrs
        int8 m_movementOffset
        int8 m_renderOffset
        ProcessRenderInfo()
        ProcessMovementInfo()
        AddFxInfo()
        ~FxInfoManager_c()
        ProcessEmissionInfo()
    }
    note "No inheritance relations found"
```

