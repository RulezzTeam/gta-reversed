# Function: `openglMatFXEnvMapRenderMP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357260` |
| **Signature** | `void openglMatFXEnvMapRenderMP(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags, void * envMapDataVoid)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x357260` .. `0x357407` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:932
DWARF DIE: 7541c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357260
 * Signature: void openglMatFXEnvMapRenderMP(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags, void * envMapDataVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMobileEffectSetting @ 0x32d9e0 | (global)
 * CALLEE: emu_SetEnvMap @ 0x329d80 | (global)
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glPushMatrix @ 0x327ea0 | (global)
 * CALLEE: emu_glLoadIdentity @ 0x32c4c0 | (global)
 * CALLEE: emu_ArraysGetShareResource @ 0x3301d0 | (global)
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: _rwOpenGLApplyRwMatrix @ 0x31ca80 | (global)
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: DrawStored @ 0x331a90 | RxOpenGLMeshInstanceData
 * CALLEE: emu_ResetEnvMap @ 0x3280b0 | (global)
 * CALLEE: emu_glPopMatrix @ 0x32ea00 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: RwRenderState | RwRenderState
 * TYPE: int | int
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* effectPipesMBR.cpp:932
   DWARF DIE: 7541c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void openglMatFXEnvMapRenderMP
               (RxOpenGLMeshInstanceData *instanceData,RwTexture *baseTexture,RwUInt32 flags,
               void *envMapDataVoid)

{
  RwReal RVar1;
  RwReal RVar2;
  GLboolean GVar3;
  int iVar4;
  RwRenderState RVar5;
  RwMatrix *src1;
  RwMatrix *dst;
  RwMatrix *pRVar6;
  void *pvVar7;
  long lVar8;
  undefined8 uVar9;
  
                    /* Unresolved local var: MatFXEnvMapData * envMapData@[???]
                       Unresolved local var: RwTexture * envMapTexture@[???] */
  if (*(long **)((long)envMapDataVoid + 8) != (long *)0x0) {
                    /* Begin: inline void openglMatFXApplyEnvMapES2(RxOpenGLMeshInstanceData *
                       instanceData, MatFXEnvMapData * envMapData) */
    lVar8 = **(long **)((long)envMapDataVoid + 8);
    iVar4 = GetMobileEffectSetting();
    if (iVar4 != 0) {
      emu_SetEnvMap(*(void **)(lVar8 + RasterExtOffset),*(float *)((long)envMapDataVoid + 0x10),0);
    }
    emu_glMatrixMode(0x1702);
    emu_glPushMatrix();
    emu_glLoadIdentity();
    if ((*(long *)envMapDataVoid != 0) && (GVar3 = emu_ArraysGetShareResource(), GVar3 == '\0')) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwMatrix * tmpMatrix@[???]
                       Unresolved local var: RwMatrix * result@[???]
                       Unresolved local var: RwFrame * camFrame@[???]
                       Unresolved local var: RwMatrix * camLTM@[???] */
      src1 = RwMatrixCreate();
      dst = RwMatrixCreate();
      pRVar6 = RwFrameGetLTM(*(RwFrame **)(*(long *)RwEngineInstance + 8));
      RVar1 = (pRVar6->right).x;
      RVar2 = (pRVar6->right).y;
      *(undefined8 *)&(src1->right).z = *(undefined8 *)&(pRVar6->right).z;
      (src1->right).x = RVar1;
      (src1->right).y = RVar2;
      RVar1 = (pRVar6->pos).x;
      RVar2 = (pRVar6->pos).y;
      *(undefined8 *)&(src1->pos).z = *(undefined8 *)&(pRVar6->pos).z;
      (src1->pos).x = RVar1;
      (src1->pos).y = RVar2;
      RVar1 = (pRVar6->at).x;
      RVar2 = (pRVar6->at).y;
      *(undefined8 *)&(src1->at).z = *(undefined8 *)&(pRVar6->at).z;
      (src1->at).x = RVar1;
      (src1->at).y = RVar2;
      uVar9 = *(undefined8 *)&(pRVar6->up).z;
      RVar1 = (pRVar6->up).x;
      RVar2 = (pRVar6->up).y;
      src1->flags = 0;
      (src1->pos).x = 0.5;
      *(undefined8 *)&(src1->up).z = uVar9;
      (src1->up).x = RVar1;
      (src1->up).y = RVar2;
      (src1->pos).y = 0.5;
      (src1->pos).z = 0.0;
      RwMatrixMultiply(dst,src1,&openglMatFXApplyEnvMapES2(RxOpenGLMeshInstanceData*,MatFXEnvMapData_const*)
                                 ::texMat);
      _rwOpenGLApplyRwMatrix(dst);
      RwMatrixDestroy(src1);
      RwMatrixDestroy(dst);
    }
    if (((flags & 0x84) == 0) || (baseTexture == (RwTexture *)0x0)) {
      RVar5 = rwRENDERSTATETEXTURERASTER;
      pvVar7 = (void *)0x0;
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwRaster * matRaster@[???] */
      _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,baseTexture->raster);
      pvVar7 = (void *)(ulong)(byte)baseTexture->filterAddressing;
      RVar5 = rwRENDERSTATETEXTUREFILTER;
    }
    _rwOpenGLSetRenderState(RVar5,pvVar7);
    RxOpenGLMeshInstanceData::DrawStored(instanceData);
    emu_ResetEnvMap();
    emu_glPopMatrix();
    emu_glMatrixMode(0x1700);
    return;
  }
                    /* Begin: inline void _rpMatFXOpenGLDefaultRender(RxOpenGLMeshInstanceData *
                       instanceData, RwTexture * baseTexture, RwUInt32 flags) */
  if (((flags & 0x84) == 0) || (baseTexture == (RwTexture *)0x0)) {
    RVar5 = rwRENDERSTATETEXTURERASTER;
    pvVar7 = (void *)0x0;
  }
  else {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwRaster * baseRaster@[???] */
    _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,baseTexture->raster);
    pvVar7 = (void *)(ulong)(byte)baseTexture->filterAddressing;
    RVar5 = rwRENDERSTATETEXTUREFILTER;
  }
  _rwOpenGLSetRenderState(RVar5,pvVar7);
  RxOpenGLMeshInstanceData::DrawStored(instanceData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357278` | **INT_ADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x357278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x357278` | **CAST** | `(unique, 0x100003aa, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 3 | `0x357278` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b2, 8)` | Type cast without changing bit representation |
| 4 | `0x357288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x357288` | **CBRANCH** | `` | `(ram, 0x357388, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x35728c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x357290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d9e0, 8)` | Direct function call |
| 8 | `0x357290` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x357290` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x357294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x357294` | **CBRANCH** | `` | `(ram, 0x3572b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3572a0` | **INT_ADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x10, 8)` | Integer addition |
| 13 | `0x3572a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x3572a0` | **CAST** | `(unique, 0x100003c2, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 15 | `0x3572a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003ca, 8)` | Type cast without changing bit representation |
| 16 | `0x3572a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3572ac` | **INT_ADD** | `(unique, 0x100003d2, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8)` | Integer addition |
| 18 | `0x3572ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3572ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 20 | `0x3572b0` | **CALL** | `` | `(ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 21 | `0x3572b0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3572b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3572b4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3572b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3572b8` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1702, 4)` | Direct function call |
| 26 | `0x3572b8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3572b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3572bc` | **CALL** | `` | `(ram, 0x327ea0, 8)` | Direct function call |
| 29 | `0x3572bc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3572bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3572c0` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 32 | `0x3572c0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3572c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3572c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003da, 8)` | Load value from memory address |
| 35 | `0x3572c4` | **CAST** | `(unique, 0x100003da, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 36 | `0x3572c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x3572c8` | **CBRANCH** | `` | `(ram, 0x357360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3572cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3301d0, 8)` | Direct function call |
| 39 | `0x3572cc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3572cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3572d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x3572d4` | **CBRANCH** | `` | `(ram, 0x357360, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3572d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 44 | `0x3572d8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3572d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3572e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 47 | `0x3572e0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3572e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3572f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 50 | `0x3572f4` | **CAST** | `(unique, 0x100003e2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 51 | `0x3572f8` | **INT_ADD** | `(unique, 0x100003ea, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 52 | `0x3572f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3572f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ea, 8)` | Type cast without changing bit representation |
| 54 | `0x357300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4040, 8)` | Direct function call |
| 55 | `0x357300` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x357300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x357304` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8)` | Load value from memory address |
| 58 | `0x357304` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x357304` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x357304` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x357304` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x357304` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x357304` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x357304` | **LOAD** | `(unique, 0x10000282, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 65 | `0x357304` | **LOAD** | `(unique, 0x10000286, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8)` | Load value from memory address |
| 66 | `0x357304` | **CAST** | `(unique, 0x100003f2, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 67 | `0x357314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (register, 0x5008, 8)` | Store value to memory address |
| 68 | `0x357314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x10000282, 4)` | Store value to memory address |
| 69 | `0x357314` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x357314` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x357314` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x357314` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x357314` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x357314` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x357314` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x357314` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x357314` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x357314` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x357314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x10000286, 4)` | Store value to memory address |
| 80 | `0x357314` | **CAST** | `(unique, 0x100003fa, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 81 | `0x357318` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 82 | `0x357318` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x357318` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x357318` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x357318` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x357318` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x357318` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x357318` | **LOAD** | `(unique, 0x100002ca, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 89 | `0x357318` | **LOAD** | `(unique, 0x100002ce, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 90 | `0x357318` | **CAST** | `(unique, 0x10000402, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 91 | `0x357320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 92 | `0x357320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002ca, 4)` | Store value to memory address |
| 93 | `0x357320` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x357320` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x357320` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x357320` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x357320` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x357320` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x357320` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x357320` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x357320` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x357320` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x357320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100002ce, 4)` | Store value to memory address |
| 104 | `0x357320` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 105 | `0x357324` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000412, 8)` | Load value from memory address |
| 106 | `0x357324` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x357324` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x357324` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x357324` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x357324` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x357324` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x357324` | **LOAD** | `(unique, 0x10000312, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 113 | `0x357324` | **LOAD** | `(unique, 0x10000316, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 114 | `0x357324` | **CAST** | `(unique, 0x10000412, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 115 | `0x357328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 116 | `0x357328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (unique, 0x10000312, 4)` | Store value to memory address |
| 117 | `0x357328` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x357328` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x357328` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x357328` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x357328` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x357328` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x357328` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x357328` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x357328` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x357328` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x357328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (unique, 0x10000316, 4)` | Store value to memory address |
| 128 | `0x357328` | **CAST** | `(unique, 0x1000041a, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 129 | `0x35732c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 130 | `0x35732c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x35732c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100001aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x35732c` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x35732c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x35732c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x35732c` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x35732c` | **LOAD** | `(unique, 0x1000035a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 137 | `0x35732c` | **LOAD** | `(unique, 0x1000035e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 138 | `0x35732c` | **CAST** | `(unique, 0x10000422, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 139 | `0x357334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x357334` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x357334` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x357334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x357338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 144 | `0x357338` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x357338` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x357338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x357338` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x35733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 149 | `0x35733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8), (unique, 0x1000035a, 4)` | Store value to memory address |
| 150 | `0x35733c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x35733c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x35733c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x35733c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x35733c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x35733c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x35733c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x35733c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x35733c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x35733c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x35733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (unique, 0x1000035e, 4)` | Store value to memory address |
| 161 | `0x35733c` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 162 | `0x357340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 163 | `0x357340` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x357340` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x357340` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x357340` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x357340` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x357340` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x357340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x357344` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 171 | `0x357344` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x357344` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x357344` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0x810a58, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x35734c` | **CALL** | `` | `(ram, 0x31ca80, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x35734c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x35734c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x357354` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 178 | `0x357354` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x357354` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x35735c` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x35735c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x35735c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x357360` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x357360` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x357364` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0x84, 4)` | Bitwise AND |
| 186 | `0x357368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 187 | `0x357368` | **CBRANCH** | `` | `(ram, 0x3573b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x35736c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x35736c` | **CBRANCH** | `` | `(ram, 0x3573b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x357370` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 191 | `0x357370` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x357378` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 193 | `0x357378` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x357378` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x35737c` | **LOAD** | `(unique, 0x100003a2, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x35737c` | **INT_ZEXT** | `(unique, 0x10000432, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x35737c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x35737c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x35737c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 200 | `0x357380` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 201 | `0x357384` | **BRANCH** | `` | `(ram, 0x3573b8, 1)` | Unconditional jump to target address |
| 202 | `0x35738c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0x84, 4)` | Bitwise AND |
| 203 | `0x357390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x357390` | **CBRANCH** | `` | `(ram, 0x3573e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x357394` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 206 | `0x357394` | **CBRANCH** | `` | `(ram, 0x3573e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x357398` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8)` | Load value from memory address |
| 208 | `0x357398` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3573a0` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 210 | `0x3573a0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3573a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3573a4` | **LOAD** | `(unique, 0x100003a6, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x3573a4` | **INT_ZEXT** | `(unique, 0x100003ba, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 214 | `0x3573a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3573a4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003a6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x3573a4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100003ba, 8)` | Type cast without changing bit representation |
| 217 | `0x3573a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 218 | `0x3573ac` | **BRANCH** | `` | `(ram, 0x3573ec, 1)` | Unconditional jump to target address |
| 219 | `0x3573b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 220 | `0x3573b4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 221 | `0x3573b8` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 222 | `0x3573b8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3573b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3573b8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3573b8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3573b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3573b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3573c0` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 229 | `0x3573c0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3573c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3573c4` | **CALL** | `` | `(ram, 0x3280b0, 8)` | Direct function call |
| 232 | `0x3573c4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3573c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3573c8` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 235 | `0x3573c8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3573c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3573e0` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 238 | `0x3573e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 239 | `0x3573e0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3573e0` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 241 | `0x3573e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3573e0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 243 | `0x3573e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 244 | `0x3573e8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 245 | `0x3573ec` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 246 | `0x3573ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3573ec` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3573ec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3573ec` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3573ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3573ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x357404` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 253 | `0x357404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 254 | `0x357404` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x357404` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 256 | `0x357404` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x357404` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| envMapDataVoid | (register, 0x4018, 8) | ? | — | 1122 | 1128 | 6 |
| RVar1 | (unique, 0x10000282, 4) | ? | — | 317 | 1075 | 758 |
| RVar1 | (unique, 0x100002ca, 4) | ? | — | 320 | 1086 | 766 |
| RVar1 | (unique, 0x10000312, 4) | ? | — | 323 | 1097 | 774 |
| RVar1 | (unique, 0x1000035a, 4) | ? | — | 326 | 1108 | 782 |
| GVar3 | (register, 0x4000, 1) | ? | — | 75 | 78 | 3 |
| RVar2 | (unique, 0x10000286, 4) | ? | — | 1076 | 1081 | 5 |
| RVar2 | (unique, 0x100002ce, 4) | ? | — | 1087 | 1092 | 5 |
| RVar2 | (unique, 0x10000316, 4) | ? | — | 1098 | 1103 | 5 |
| RVar2 | (unique, 0x1000035e, 4) | ? | — | 1109 | 1114 | 5 |
| RVar5 | (register, 0x4000, 4) | ? | — | 224 | 762 | 538 |
| RVar5 | (register, 0x4000, 4) | ? | — | 760 | 762 | 2 |
| RVar5 | (register, 0x4000, 4) | ? | — | 761 | 762 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 172 | 759 | 587 |
| RVar5 | (register, 0x4000, 4) | ? | — | 757 | 759 | 2 |
| RVar5 | (register, 0x4000, 4) | ? | — | 758 | 759 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| dst | (register, 0x4000, 8) | ? | — | 84 | 153 | 69 |
| src1 | (register, 0x4000, 8) | ? | — | 81 | 1117 | 1036 |
| pvVar7 | (register, 0x4008, 8) | ? | — | 224 | 543 | 319 |
| pvVar7 | (register, 0x4008, 8) | ? | — | 543 | 1124 | 581 |
| pvVar7 | (register, 0x4008, 8) | ? | — | 250 | 543 | 293 |
| pvVar7 | (register, 0x4008, 8) | ? | — | 172 | 541 | 369 |
| pvVar7 | (register, 0x4008, 8) | ? | — | 541 | 1139 | 598 |
| pvVar7 | (register, 0x4008, 8) | ? | — | 205 | 541 | 336 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 97 | 1106 | 1009 |
| uVar9 | (register, 0x5008, 8) | ? | — | 313 | 325 | 12 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 37 | 59 | 22 |
| instanceData | (register, 0x4000, 8) | ? | — | 175 | 247 | 72 |
| baseTexture | (register, 0x4008, 8) | ? | — | 159 | 1061 | 902 |
| flags | (register, 0x4010, 4) | ? | — | 155 | 207 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| envMapDataVoid | void * | 1 |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| baseTexture | RwTexture * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar5 | (register, 0x4000, 4) | 0x3573ec | CALL@0x3573ec |
| RVar5 | (register, 0x4000, 4) | 0x3573b8 | CALL@0x3573b8 |
| pvVar7 | (register, 0x4008, 8) | 0x3573ec | CALL@0x3573ec |
| pvVar7 | (register, 0x4008, 8) | 0x3573b8 | CALL@0x3573b8 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 97

## Decompiler AST

Nodes: 533 | Edges: 532

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357260 | — |
| block_1 | BlockNode | B1 | 0x357388 | — |
| block_2 | BlockNode | B2 | 0x357394 | — |
| block_3 | BlockNode | B3 | 0x3573e4 | — |
| block_4 | BlockNode | B4 | 0x357398 | — |
| block_5 | BlockNode | B5 | 0x3573ec | — |
| block_6 | BlockNode | B6 | 0x35728c | — |
| block_7 | BlockNode | B7 | 0x357298 | — |
| block_8 | BlockNode | B8 | 0x3572b4 | — |
| block_9 | BlockNode | B9 | 0x3572cc | — |
| block_10 | BlockNode | B10 | 0x3572d8 | — |
| block_11 | BlockNode | B11 | 0x357360 | — |
| block_12 | BlockNode | B12 | 0x35736c | — |
| block_13 | BlockNode | B13 | 0x3573b0 | — |
| block_14 | BlockNode | B14 | 0x357370 | — |
| block_15 | BlockNode | B15 | 0x3573b8 | — |
| stmt_0 | StmtNode | assignment | 0x357278 | 0 |
| expr_1 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x357278 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x357278 | 2 |
| expr_5 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x357278 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x357288 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x357288 | 5 |
| expr_11 | ExprNode | None (ram, 0x357388, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x35728c | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | call | 0x357290 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32d9e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x357290 | 8 |
| expr_17 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x357290 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x357294 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x357294 | 11 |
| expr_23 | ExprNode | None (ram, 0x3572b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3572a0 | 12 |
| expr_25 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003c2, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3572a0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3572a0 | 14 |
| expr_29 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4018, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3572a0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ca, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3572a8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (ram, 0x990108, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3572ac | 17 |
| expr_35 | ExprNode | (unique, 0x100003d2, 8) (register, 0x40b8, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3572ac | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3572ac | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3572b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_42 | StmtNode | assignment | 0x3572b0 | 21 |
| expr_43 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3572b0 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3572b4 | 23 |
| expr_47 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3572b4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3572b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1702, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3572b8 | 26 |
| expr_53 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3572b8 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3572bc | 28 |
| expr_57 | ExprNode | None (ram, 0x327ea0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3572bc | 29 |
| expr_59 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3572bc | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | call | 0x3572c0 | 31 |
| expr_63 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3572c0 | 32 |
| expr_65 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3572c0 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | load | 0x3572c4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003da, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3572c4 | 35 |
| expr_71 | ExprNode | (unique, 0x100003da, 8) (register, 0x4018, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3572c8 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3572c8 | 37 |
| expr_75 | ExprNode | None (ram, 0x357360, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3572cc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x3301d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3572cc | 39 |
| expr_79 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3572cc | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3572d4 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x3572d4 | 42 |
| expr_85 | ExprNode | None (ram, 0x357360, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | call | 0x3572d8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3572d8 | 44 |
| expr_89 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3572d8 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3572e0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3572e0 | 47 |
| expr_95 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3572e0 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | load | 0x3572f4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3572f4 | 50 |
| expr_101 | ExprNode | (unique, 0x100003e2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3572f8 | 51 |
| expr_103 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3572f8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3572f8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ea, 8) | — | — |
| stmt_108 | StmtNode | call | 0x357300 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x357300 | 55 |
| expr_111 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x61, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x357300 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_114 | StmtNode | load | 0x357304 | 57 |
| expr_115 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003f2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x357304 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x357304 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x357304 | 60 |
| expr_121 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x357304 | 61 |
| expr_123 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x357304 | 62 |
| expr_125 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x357304 | 63 |
| expr_127 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x357304 | 64 |
| expr_129 | ExprNode | (unique, 0x10000282, 4) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_130 | StmtNode | load | 0x357304 | 65 |
| expr_131 | ExprNode | (unique, 0x10000286, 4) (const, 0x1b1, 4), (unique, 0x1000027a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x357304 | 66 |
| expr_133 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_134 | StmtNode | store | 0x357314 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fa, 8), (register, 0x5008, 8) | — | — |
| stmt_136 | StmtNode | store | 0x357314 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x10000282, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x357314 | 69 |
| expr_139 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x13c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x357314 | 70 |
| expr_141 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x13d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x357314 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x357314 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x357314 | 73 |
| expr_147 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x357314 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x357314 | 75 |
| expr_151 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x357314 | 76 |
| expr_153 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x357314 | 77 |
| expr_155 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x357314 | 78 |
| expr_157 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | store | 0x357314 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x10000286, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x357314 | 80 |
| expr_161 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_162 | StmtNode | load | 0x357318 | 81 |
| expr_163 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000402, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x357318 | 82 |
| expr_165 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x357318 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x357318 | 84 |
| expr_169 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x357318 | 85 |
| expr_171 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x357318 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x357318 | 87 |
| expr_175 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x357318 | 88 |
| expr_177 | ExprNode | (unique, 0x100002ca, 4) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_178 | StmtNode | load | 0x357318 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ce, 4) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x357318 | 90 |
| expr_181 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_182 | StmtNode | store | 0x357320 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040a, 8), (register, 0x5008, 8) | — | — |
| stmt_184 | StmtNode | store | 0x357320 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002ca, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x357320 | 93 |
| expr_187 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x13f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x357320 | 94 |
| expr_189 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x140, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x357320 | 95 |
| expr_191 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x357320 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x140, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x357320 | 97 |
| expr_195 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x357320 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x357320 | 99 |
| expr_199 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x357320 | 100 |
| expr_201 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x357320 | 101 |
| expr_203 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x357320 | 102 |
| expr_205 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x357320 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100002ce, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x357320 | 104 |
| expr_209 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_210 | StmtNode | load | 0x357324 | 105 |
| expr_211 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000412, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x357324 | 106 |
| expr_213 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x357324 | 107 |
| expr_215 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x357324 | 108 |
| expr_217 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x357324 | 109 |
| expr_219 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x357324 | 110 |
| expr_221 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x357324 | 111 |
| expr_223 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x357324 | 112 |
| expr_225 | ExprNode | (unique, 0x10000312, 4) (const, 0x1b1, 4), (unique, 0x100002fa, 8) | — | — |
| stmt_226 | StmtNode | load | 0x357324 | 113 |
| expr_227 | ExprNode | (unique, 0x10000316, 4) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x357324 | 114 |
| expr_229 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_230 | StmtNode | store | 0x357328 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041a, 8), (register, 0x5008, 8) | — | — |
| stmt_232 | StmtNode | store | 0x357328 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000322, 8), (unique, 0x10000312, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x357328 | 117 |
| expr_235 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x142, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x357328 | 118 |
| expr_237 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x143, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x357328 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x142, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x357328 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x143, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x357328 | 121 |
| expr_243 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x357328 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x357328 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x357328 | 124 |
| expr_249 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x357328 | 125 |
| expr_251 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x357328 | 126 |
| expr_253 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x357328 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (unique, 0x10000316, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x357328 | 128 |
| expr_257 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_258 | StmtNode | load | 0x35732c | 129 |
| expr_259 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35732c | 130 |
| expr_261 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x35732c | 131 |
| expr_263 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100001aa, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x35732c | 132 |
| expr_265 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x35732c | 133 |
| expr_267 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x35732c | 134 |
| expr_269 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35732c | 135 |
| expr_271 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x35732c | 136 |
| expr_273 | ExprNode | (unique, 0x1000035a, 4) (const, 0x1b1, 4), (unique, 0x10000342, 8) | — | — |
| stmt_274 | StmtNode | load | 0x35732c | 137 |
| expr_275 | ExprNode | (unique, 0x1000035e, 4) (const, 0x1b1, 4), (unique, 0x10000352, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x35732c | 138 |
| expr_277 | ExprNode | (unique, 0x10000422, 8) (unique, 0x100000de, 8) | — | — |
| stmt_278 | StmtNode | store | 0x357334 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x357334 | 140 |
| expr_281 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x87, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x357334 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x357334 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_286 | StmtNode | store | 0x357338 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x3f000000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x357338 | 144 |
| expr_289 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x89, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x357338 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x89, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x357338 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x357338 | 147 |
| expr_295 | ExprNode | (unique, 0x100001ca, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x35733c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042a, 8), (register, 0x5008, 8) | — | — |
| stmt_298 | StmtNode | store | 0x35733c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036a, 8), (unique, 0x1000035a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x35733c | 150 |
| expr_301 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x145, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x35733c | 151 |
| expr_303 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x146, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x35733c | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x145, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x35733c | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x146, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x35733c | 154 |
| expr_309 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x35733c | 155 |
| expr_311 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x35733c | 156 |
| expr_313 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x35733c | 157 |
| expr_315 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x35733c | 158 |
| expr_317 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x35733c | 159 |
| expr_319 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | store | 0x35733c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037a, 8), (unique, 0x1000035e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x35733c | 161 |
| expr_323 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_324 | StmtNode | store | 0x357340 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x3f000000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x357340 | 163 |
| expr_327 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x8e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x357340 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x357340 | 165 |
| expr_331 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x357340 | 166 |
| expr_333 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000382, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x357340 | 167 |
| expr_335 | ExprNode | (unique, 0x10000392, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x357340 | 168 |
| expr_337 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | store | 0x357340 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x357344 | 170 |
| expr_341 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_342 | StmtNode | assignment | 0x357344 | 171 |
| expr_343 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x90, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x357344 | 172 |
| expr_345 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x357344 | 173 |
| expr_347 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0x810a58, 8) | — | — |
| stmt_348 | StmtNode | call | 0x35734c | 174 |
| expr_349 | ExprNode | None (ram, 0x31ca80, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x35734c | 175 |
| expr_351 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x93, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x35734c | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_354 | StmtNode | call | 0x357354 | 177 |
| expr_355 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x357354 | 178 |
| expr_357 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x96, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x357354 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_360 | StmtNode | call | 0x35735c | 180 |
| expr_361 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x35735c | 181 |
| expr_363 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x99, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x35735c | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x357360 | 183 |
| expr_367 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x357360 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x357364 | 185 |
| expr_371 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (const, 0x84, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x357368 | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x357368 | 187 |
| expr_375 | ExprNode | None (ram, 0x3573b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x35736c | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x35736c | 189 |
| expr_379 | ExprNode | None (ram, 0x3573b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | load | 0x357370 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x357370 | 191 |
| expr_383 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | call | 0x357378 | 192 |
| expr_385 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x357378 | 193 |
| expr_387 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xa5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x357378 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa5, 4) | — | — |
| stmt_390 | StmtNode | load | 0x35737c | 195 |
| expr_391 | ExprNode | (unique, 0x100003a2, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x35737c | 196 |
| expr_393 | ExprNode | (unique, 0x10000432, 8) (unique, 0x4a100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x35737c | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x35737c | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003a2, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x35737c | 199 |
| expr_399 | ExprNode | (register, 0x4008, 8) (unique, 0x10000432, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x357380 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x357384 | 201 |
| expr_403 | ExprNode | None (ram, 0x3573b8, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x35738c | 202 |
| expr_405 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (const, 0x84, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x357390 | 203 |
| expr_407 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x357390 | 204 |
| expr_409 | ExprNode | None (ram, 0x3573e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x357394 | 205 |
| expr_411 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x357394 | 206 |
| expr_413 | ExprNode | None (ram, 0x3573e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_414 | StmtNode | load | 0x357398 | 207 |
| expr_415 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000020a, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x357398 | 208 |
| expr_417 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | call | 0x3573a0 | 209 |
| expr_419 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3573a0 | 210 |
| expr_421 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xd9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3573a0 | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_424 | StmtNode | load | 0x3573a4 | 212 |
| expr_425 | ExprNode | (unique, 0x100003a6, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3573a4 | 213 |
| expr_427 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x4a100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x3573a4 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3573a4 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003a6, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3573a4 | 216 |
| expr_433 | ExprNode | (register, 0x4008, 8) (unique, 0x100003ba, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3573a8 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x3573ac | 218 |
| expr_437 | ExprNode | None (ram, 0x3573ec, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x3573b0 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3573b4 | 220 |
| expr_441 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | call | 0x3573b8 | 221 |
| expr_443 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3573b8 | 222 |
| expr_445 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3573b8 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3573b8 | 224 |
| expr_449 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xac, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3573b8 | 225 |
| expr_451 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3573b8 | 226 |
| expr_453 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3573b8 | 227 |
| expr_455 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_456 | StmtNode | call | 0x3573c0 | 228 |
| expr_457 | ExprNode | None (ram, 0x331a90, 8), (register, 0x4000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3573c0 | 229 |
| expr_459 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xaf, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3573c0 | 230 |
| expr_461 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaf, 4) | — | — |
| stmt_462 | StmtNode | call | 0x3573c4 | 231 |
| expr_463 | ExprNode | None (ram, 0x3280b0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3573c4 | 232 |
| expr_465 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xb1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3573c4 | 233 |
| expr_467 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb1, 4) | — | — |
| stmt_468 | StmtNode | call | 0x3573c8 | 234 |
| expr_469 | ExprNode | None (ram, 0x32ea00, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3573c8 | 235 |
| expr_471 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xb3, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3573c8 | 236 |
| expr_473 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_474 | StmtNode | call | 0x3573e0 | 237 |
| expr_475 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1700, 4) | — | — |
| stmt_476 | StmtNode | return | 0x3573e0 | 238 |
| expr_477 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3573e0 | 239 |
| expr_479 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xca, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3573e0 | 240 |
| expr_481 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x3573e0 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357278 | (unique, 0x100003b2, 8) = (unique, 0x100003aa, 8) + (const, 0x8, 8) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x8, 8) | exact |
| 1 | 0x357278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x357278 | (unique, 0x100003aa, 8) = cast((register, 0x4018, 8)) | (unique, 0x100003aa, 8) | (register, 0x4018, 8) | inferred |
| 3 | 0x357278 | (unique, 0xc200, 8) = cast((unique, 0x100003b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b2, 8) | inferred |
| 4 | 0x357288 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x357288 | if ((unique, 0x31600, 1)) goto (ram, 0x357388, 1) |  | (ram, 0x357388, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x35728c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x357290 | (register, 0x4000, 4) = (ram, 0x32d9e0, 8)() | (register, 0x4000, 4) | (ram, 0x32d9e0, 8) | inferred |
| 8 | 0x357290 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x27, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x27, 4) | inferred |
| 9 | 0x357290 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 10 | 0x357294 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x357294 | if ((unique, 0x31500, 1)) goto (ram, 0x3572b4, 1) |  | (ram, 0x3572b4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3572a0 | (unique, 0x100003ca, 8) = (unique, 0x100003c2, 8) + (const, 0x10, 8) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x10, 8) | exact |
| 13 | 0x3572a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x3572a0 | (unique, 0x100003c2, 8) = cast((register, 0x4018, 8)) | (unique, 0x100003c2, 8) | (register, 0x4018, 8) | inferred |
| 15 | 0x3572a0 | (unique, 0xc000, 8) = cast((unique, 0x100003ca, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ca, 8) | inferred |
| 16 | 0x3572a8 | (register, 0x4040, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4040, 8) | (ram, 0x990108, 4) | inferred |
| 17 | 0x3572ac | (unique, 0x100003d2, 8) = (register, 0x40b8, 8) + (register, 0x4040, 8) | (unique, 0x100003d2, 8) | (register, 0x40b8, 8), (register, 0x4040, 8) | exact |
| 18 | 0x3572ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3572ac | (unique, 0xe300, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0xe300, 8) | (unique, 0x100003d2, 8) | inferred |
| 20 | 0x3572b0 | (ram, 0x329d80, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x0, 4)) |  | (ram, 0x329d80, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 21 | 0x3572b0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3e, 4) | inferred |
| 22 | 0x3572b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x3572b4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 24 | 0x3572b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x3572b8 | (ram, 0x32c000, 8)((const, 0x1702, 4)) |  | (ram, 0x32c000, 8), (const, 0x1702, 4) | inferred |
| 26 | 0x3572b8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x41, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x41, 4) | inferred |
| 27 | 0x3572b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 28 | 0x3572bc | (ram, 0x327ea0, 8)() |  | (ram, 0x327ea0, 8) | inferred |
| 29 | 0x3572bc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x43, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x43, 4) | inferred |
| 30 | 0x3572bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 31 | 0x3572c0 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 32 | 0x3572c0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x45, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x45, 4) | inferred |
| 33 | 0x3572c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 34 | 0x3572c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003da, 8) | exact |
| 35 | 0x3572c4 | (unique, 0x100003da, 8) = cast((register, 0x4018, 8)) | (unique, 0x100003da, 8) | (register, 0x4018, 8) | inferred |
| 36 | 0x3572c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3572c8 | if ((unique, 0x31600, 1)) goto (ram, 0x357360, 1) |  | (ram, 0x357360, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x3572cc | (register, 0x4000, 1) = (ram, 0x3301d0, 8)() | (register, 0x4000, 1) | (ram, 0x3301d0, 8) | inferred |
| 39 | 0x3572cc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x4b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x4b, 4) | inferred |
| 40 | 0x3572cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 41 | 0x3572d4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 42 | 0x3572d4 | if ((unique, 0x31300, 1)) goto (ram, 0x357360, 1) |  | (ram, 0x357360, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x3572d8 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 44 | 0x3572d8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x51, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x51, 4) | inferred |
| 45 | 0x3572d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 46 | 0x3572e0 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 47 | 0x3572e0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x54, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x54, 4) | inferred |
| 48 | 0x3572e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 49 | 0x3572f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e2, 8) | exact |
| 50 | 0x3572f4 | (unique, 0x100003e2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003e2, 8) | (ram, 0x99a358, 8) | inferred |
| 51 | 0x3572f8 | (unique, 0x100003ea, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100003ea, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 52 | 0x3572f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3572f8 | (unique, 0xc200, 8) = cast((unique, 0x100003ea, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ea, 8) | inferred |
| 54 | 0x357300 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x357300 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x61, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x61, 4) | inferred |
| 56 | 0x357300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 57 | 0x357304 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003f2, 8) | exact |
| 58 | 0x357304 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x357304 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 60 | 0x357304 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x357304 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 62 | 0x357304 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x357304 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x4, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x4, 8) | inferred |
| 64 | 0x357304 | (unique, 0x10000282, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000282, 4) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 65 | 0x357304 | (unique, 0x10000286, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000286, 4) | (const, 0x1b1, 4), (unique, 0x1000027a, 8) | exact |
| 66 | 0x357304 | (unique, 0x100003f2, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100000c6, 8) | inferred |
| 67 | 0x357314 | *((unique, 0x100003fa, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003fa, 8), (register, 0x5008, 8) | exact |
| 68 | 0x357314 | *((unique, 0x10000292, 8)) = (unique, 0x10000282, 4) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x10000282, 4) | exact |
| 69 | 0x357314 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x13c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x13c, 4) | inferred |
| 70 | 0x357314 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x13d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x13d, 4) | inferred |
| 71 | 0x357314 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13c, 4) | inferred |
| 72 | 0x357314 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13d, 4) | inferred |
| 73 | 0x357314 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x357314 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 75 | 0x357314 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x357314 | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x357314 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x357314 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x4, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x4, 8) | inferred |
| 79 | 0x357314 | *((unique, 0x100002a2, 8)) = (unique, 0x10000286, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (unique, 0x10000286, 4) | exact |
| 80 | 0x357314 | (unique, 0x100003fa, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100000e6, 8) | inferred |
| 81 | 0x357318 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 82 | 0x357318 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 83 | 0x357318 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 84 | 0x357318 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 85 | 0x357318 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 86 | 0x357318 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 87 | 0x357318 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x4, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x4, 8) | inferred |
| 88 | 0x357318 | (unique, 0x100002ca, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ca, 4) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 89 | 0x357318 | (unique, 0x100002ce, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ce, 4) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 90 | 0x357318 | (unique, 0x10000402, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x10000402, 8) | (unique, 0x100000ce, 8) | inferred |
| 91 | 0x357320 | *((unique, 0x1000040a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040a, 8), (register, 0x5008, 8) | exact |
| 92 | 0x357320 | *((unique, 0x100002da, 8)) = (unique, 0x100002ca, 4) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002ca, 4) | exact |
| 93 | 0x357320 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x13f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x13f, 4) | inferred |
| 94 | 0x357320 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x140, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x140, 4) | inferred |
| 95 | 0x357320 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13f, 4) | inferred |
| 96 | 0x357320 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x140, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x140, 4) | inferred |
| 97 | 0x357320 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 98 | 0x357320 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 99 | 0x357320 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 100 | 0x357320 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 101 | 0x357320 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 102 | 0x357320 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x4, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x4, 8) | inferred |
| 103 | 0x357320 | *((unique, 0x100002ea, 8)) = (unique, 0x100002ce, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x100002ce, 4) | exact |
| 104 | 0x357320 | (unique, 0x1000040a, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100000ee, 8) | inferred |
| 105 | 0x357324 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000412, 8) | exact |
| 106 | 0x357324 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x357324 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 108 | 0x357324 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x357324 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 110 | 0x357324 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 111 | 0x357324 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x4, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (const, 0x4, 8) | inferred |
| 112 | 0x357324 | (unique, 0x10000312, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000312, 4) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 113 | 0x357324 | (unique, 0x10000316, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000316, 4) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 114 | 0x357324 | (unique, 0x10000412, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x10000412, 8) | (unique, 0x100000d6, 8) | inferred |
| 115 | 0x357328 | *((unique, 0x1000041a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000041a, 8), (register, 0x5008, 8) | exact |
| 116 | 0x357328 | *((unique, 0x10000322, 8)) = (unique, 0x10000312, 4) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (unique, 0x10000312, 4) | exact |
| 117 | 0x357328 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x142, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x142, 4) | inferred |
| 118 | 0x357328 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x143, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x143, 4) | inferred |
| 119 | 0x357328 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x142, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x142, 4) | inferred |
| 120 | 0x357328 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x143, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x143, 4) | inferred |
| 121 | 0x357328 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x357328 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 123 | 0x357328 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x357328 | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 125 | 0x357328 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 126 | 0x357328 | (unique, 0x10000332, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x4, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0x4, 8) | inferred |
| 127 | 0x357328 | *((unique, 0x10000332, 8)) = (unique, 0x10000316, 4) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (unique, 0x10000316, 4) | exact |
| 128 | 0x357328 | (unique, 0x1000041a, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100000f6, 8) | inferred |
| 129 | 0x35732c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 130 | 0x35732c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 131 | 0x35732c | (unique, 0x100000de, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x8, 8)) | (unique, 0x100000de, 8) | (unique, 0x100001aa, 8), (const, 0x8, 8) | inferred |
| 132 | 0x35732c | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x35732c | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 134 | 0x35732c | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 135 | 0x35732c | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x4, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x4, 8) | inferred |
| 136 | 0x35732c | (unique, 0x1000035a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000035a, 4) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 137 | 0x35732c | (unique, 0x1000035e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000035e, 4) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 138 | 0x35732c | (unique, 0x10000422, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x10000422, 8) | (unique, 0x100000de, 8) | inferred |
| 139 | 0x357334 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 140 | 0x357334 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x87, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x87, 4) | inferred |
| 141 | 0x357334 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 142 | 0x357334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 143 | 0x357338 | *((unique, 0x100001ca, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x3f000000, 4) | exact |
| 144 | 0x357338 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x89, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x89, 4) | inferred |
| 145 | 0x357338 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x89, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x89, 4) | inferred |
| 146 | 0x357338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 147 | 0x357338 | (unique, 0x100001ca, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x35733c | *((unique, 0x1000042a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000042a, 8), (register, 0x5008, 8) | exact |
| 149 | 0x35733c | *((unique, 0x1000036a, 8)) = (unique, 0x1000035a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036a, 8), (unique, 0x1000035a, 4) | exact |
| 150 | 0x35733c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x145, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x145, 4) | inferred |
| 151 | 0x35733c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x146, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x146, 4) | inferred |
| 152 | 0x35733c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x145, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x145, 4) | inferred |
| 153 | 0x35733c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x146, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x146, 4) | inferred |
| 154 | 0x35733c | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 155 | 0x35733c | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 156 | 0x35733c | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 157 | 0x35733c | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 158 | 0x35733c | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 159 | 0x35733c | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 160 | 0x35733c | *((unique, 0x1000037a, 8)) = (unique, 0x1000035e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (unique, 0x1000035e, 4) | exact |
| 161 | 0x35733c | (unique, 0x1000042a, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100000fe, 8) | inferred |
| 162 | 0x357340 | *((unique, 0x1000038a, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x3f000000, 4) | exact |
| 163 | 0x357340 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x8e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x8e, 4) | inferred |
| 164 | 0x357340 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 165 | 0x357340 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 166 | 0x357340 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x4, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x4, 8) | inferred |
| 167 | 0x357340 | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 168 | 0x357340 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x8, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x8, 8) | inferred |
| 169 | 0x357340 | *((unique, 0x1000039a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 4) | exact |
| 170 | 0x357344 | (ram, 0x330c30, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000010a, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 171 | 0x357344 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x90, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x90, 4) | inferred |
| 172 | 0x357344 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 173 | 0x357344 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0x810a58, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0x810a58, 8) | inferred |
| 174 | 0x35734c | (ram, 0x31ca80, 8)((register, 0x4000, 8)) |  | (ram, 0x31ca80, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x35734c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x93, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x93, 4) | inferred |
| 176 | 0x35734c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 177 | 0x357354 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x357354 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x96, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x96, 4) | inferred |
| 179 | 0x357354 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 180 | 0x35735c | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x35735c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x99, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x99, 4) | inferred |
| 182 | 0x35735c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 183 | 0x357360 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 184 | 0x357360 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 185 | 0x357364 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0x84, 4) | inferred |
| 186 | 0x357368 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 187 | 0x357368 | if ((unique, 0x31500, 1)) goto (ram, 0x3573b0, 1) |  | (ram, 0x3573b0, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x35736c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 189 | 0x35736c | if ((unique, 0x31600, 1)) goto (ram, 0x3573b0, 1) |  | (ram, 0x3573b0, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x357370 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 191 | 0x357370 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 192 | 0x357378 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 193 | 0x357378 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xa5, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xa5, 4) | inferred |
| 194 | 0x357378 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa5, 4) | inferred |
| 195 | 0x35737c | (unique, 0x100003a2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a2, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x35737c | (unique, 0x10000432, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000432, 8) | (unique, 0x4a100, 1) | inferred |
| 197 | 0x35737c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 198 | 0x35737c | (unique, 0x4a100, 1) = subpiece((unique, 0x100003a2, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003a2, 4), (const, 0x0, 4) | inferred |
| 199 | 0x35737c | (register, 0x4008, 8) = cast((unique, 0x10000432, 8)) | (register, 0x4008, 8) | (unique, 0x10000432, 8) | inferred |
| 200 | 0x357380 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 201 | 0x357384 | branch((ram, 0x3573b8, 1)) |  | (ram, 0x3573b8, 1) | inferred |
| 202 | 0x35738c | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0x84, 4) | inferred |
| 203 | 0x357390 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 204 | 0x357390 | if ((unique, 0x31500, 1)) goto (ram, 0x3573e4, 1) |  | (ram, 0x3573e4, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x357394 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 206 | 0x357394 | if ((unique, 0x31600, 1)) goto (ram, 0x3573e4, 1) |  | (ram, 0x3573e4, 1), (unique, 0x31600, 1) | inferred |
| 207 | 0x357398 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000020a, 8) | exact |
| 208 | 0x357398 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3573a0 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 210 | 0x3573a0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xd9, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xd9, 4) | inferred |
| 211 | 0x3573a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 212 | 0x3573a4 | (unique, 0x100003a6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a6, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x3573a4 | (unique, 0x100003ba, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100003ba, 8) | (unique, 0x4a100, 1) | inferred |
| 214 | 0x3573a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 215 | 0x3573a4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003a6, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003a6, 4), (const, 0x0, 4) | inferred |
| 216 | 0x3573a4 | (register, 0x4008, 8) = cast((unique, 0x100003ba, 8)) | (register, 0x4008, 8) | (unique, 0x100003ba, 8) | inferred |
| 217 | 0x3573a8 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 218 | 0x3573ac | branch((ram, 0x3573ec, 1)) |  | (ram, 0x3573ec, 1) | inferred |
| 219 | 0x3573b0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 220 | 0x3573b4 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 221 | 0x3573b8 | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 222 | 0x3573b8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 223 | 0x3573b8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 224 | 0x3573b8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xac, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xac, 4) | inferred |
| 225 | 0x3573b8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 226 | 0x3573b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 227 | 0x3573b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 228 | 0x3573c0 | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 229 | 0x3573c0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xaf, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xaf, 4) | inferred |
| 230 | 0x3573c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaf, 4) | inferred |
| 231 | 0x3573c4 | (ram, 0x3280b0, 8)() |  | (ram, 0x3280b0, 8) | inferred |
| 232 | 0x3573c4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xb1, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xb1, 4) | inferred |
| 233 | 0x3573c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb1, 4) | inferred |
| 234 | 0x3573c8 | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 235 | 0x3573c8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xb3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xb3, 4) | inferred |
| 236 | 0x3573c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 237 | 0x3573e0 | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 238 | 0x3573e0 | return  |  | (const, 0x0, 8) | inferred |
| 239 | 0x3573e0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xca, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xca, 4) | inferred |
| 240 | 0x3573e0 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 241 | 0x3573e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 242 | 0x3573e0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 243 | 0x3573e4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 244 | 0x3573e8 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 245 | 0x3573ec | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 246 | 0x3573ec | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 247 | 0x3573ec | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 248 | 0x3573ec | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xe0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xe0, 4) | inferred |
| 249 | 0x3573ec | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 250 | 0x3573ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 251 | 0x3573ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 252 | 0x357404 | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x357404 | return  |  | (const, 0x0, 8) | inferred |
| 254 | 0x357404 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xf7, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xf7, 4) | inferred |
| 255 | 0x357404 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 256 | 0x357404 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 257 | 0x357404 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x357260\n0x357288"]
    BB1["Block 1\n0x357388\n0x357390"]
    BB2["Block 2\n0x357394\n0x357394"]
    BB3["Block 3\n0x3573e4\n0x3573e8"]
    BB4["Block 4\n0x357398\n0x3573ac"]
    BB5["Block 5\n0x3573ec\n0x357404"]
    BB6["Block 6\n0x35728c\n0x357294"]
    BB7["Block 7\n0x357298\n0x3572b0"]
    BB8["Block 8\n0x3572b4\n0x3572c8"]
    BB9["Block 9\n0x3572cc\n0x3572d4"]
    BB10["Block 10\n0x3572d8\n0x35735c"]
    BB11["Block 11\n0x357360\n0x357368"]
    BB12["Block 12\n0x35736c\n0x35736c"]
    BB13["Block 13\n0x3573b0\n0x3573b4"]
    BB14["Block 14\n0x357370\n0x357384"]
    BB15["Block 15\n0x3573b8\n0x3573e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357260 | 0x357288 | 0 | 2 |
| 1 | 0x357388 | 0x357390 | 1 | 2 |
| 2 | 0x357394 | 0x357394 | 1 | 2 |
| 3 | 0x3573e4 | 0x3573e8 | 2 | 1 |
| 4 | 0x357398 | 0x3573ac | 1 | 1 |
| 5 | 0x3573ec | 0x357404 | 2 | 0 |
| 6 | 0x35728c | 0x357294 | 1 | 2 |
| 7 | 0x357298 | 0x3572b0 | 1 | 1 |
| 8 | 0x3572b4 | 0x3572c8 | 2 | 2 |
| 9 | 0x3572cc | 0x3572d4 | 1 | 2 |
| 10 | 0x3572d8 | 0x35735c | 1 | 1 |
| 11 | 0x357360 | 0x357368 | 3 | 2 |
| 12 | 0x35736c | 0x35736c | 1 | 2 |
| 13 | 0x3573b0 | 0x3573b4 | 2 | 1 |
| 14 | 0x357370 | 0x357384 | 1 | 1 |
| 15 | 0x3573b8 | 0x3573e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x357260\n0x35728b"]
    BB1["Block 1\n0x35728c\n0x357297"]
    BB2["Block 2\n0x357298\n0x3572b3"]
    BB3["Block 3\n0x3572b4\n0x3572cb"]
    BB4["Block 4\n0x3572cc\n0x3572d7"]
    BB5["Block 5\n0x3572d8\n0x35735f"]
    BB6["Block 6\n0x357360\n0x35736b"]
    BB7["Block 7\n0x35736c\n0x35736f"]
    BB8["Block 8\n0x357370\n0x357387"]
    BB9["Block 9\n0x357388\n0x357393"]
    BB10["Block 10\n0x357394\n0x357397"]
    BB11["Block 11\n0x357398\n0x3573af"]
    BB12["Block 12\n0x3573b0\n0x3573b7"]
    BB13["Block 13\n0x3573b8\n0x3573e3"]
    BB14["Block 14\n0x3573e4\n0x3573eb"]
    BB15["Block 15\n0x3573ec\n0x357407"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357260 | 0x35728b | 11 |
| 1 | 0x35728c | 0x357297 | 3 |
| 2 | 0x357298 | 0x3572b3 | 7 |
| 3 | 0x3572b4 | 0x3572cb | 6 |
| 4 | 0x3572cc | 0x3572d7 | 3 |
| 5 | 0x3572d8 | 0x35735f | 34 |
| 6 | 0x357360 | 0x35736b | 3 |
| 7 | 0x35736c | 0x35736f | 1 |
| 8 | 0x357370 | 0x357387 | 6 |
| 9 | 0x357388 | 0x357393 | 3 |
| 10 | 0x357394 | 0x357397 | 1 |
| 11 | 0x357398 | 0x3573af | 6 |
| 12 | 0x3573b0 | 0x3573b7 | 2 |
| 13 | 0x3573b8 | 0x3573e3 | 11 |
| 14 | 0x3573e4 | 0x3573eb | 2 |
| 15 | 0x3573ec | 0x357407 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 11 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | envMapDataVoid | void * |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | baseTexture | RwTexture * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d9e0, 8) |
| call_arg | callee: (ram, 0x329d80, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x327ea0, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x3301d0, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| call_arg | callee: (ram, 0x32f880, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| global_write | addr: (unique, 0x100003fa, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| global_write | addr: (unique, 0x1000040a, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x1000041a, 8) |
| global_write | addr: (unique, 0x10000322, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x1000042a, 8) |
| global_write | addr: (unique, 0x1000036a, 8) |
| global_write | addr: (unique, 0x1000037a, 8) |
| global_write | addr: (unique, 0x1000038a, 8) |
| global_write | addr: (unique, 0x1000039a, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x31ca80, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x32e910, 8) |

## Call Graph

```mermaid
flowchart LR
    openglMatFXEnvMapRenderMP["openglMatFXEnvMapRenderMP"]
    GetMobileEffectSetting_callee["GetMobileEffectSetting"]
    openglMatFXEnvMapRenderMP -->|"call"| GetMobileEffectSetting_callee
    emu_SetEnvMap_callee["emu_SetEnvMap"]
    openglMatFXEnvMapRenderMP -->|"call"| emu_SetEnvMap_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    openglMatFXEnvMapRenderMP -->|"call"| emu_glMatrixMode_callee
    emu_glPushMatrix_callee["emu_glPushMatrix"]
    openglMatFXEnvMapRenderMP -->|"call"| emu_glPushMatrix_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    openglMatFXEnvMapRenderMP -->|"call"| emu_glLoadIdentity_callee
    emu_ArraysGetShareResource_callee["emu_ArraysGetShareResource"]
    openglMatFXEnvMapRenderMP -->|"call"| emu_ArraysGetShareResource_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    openglMatFXEnvMapRenderMP -->|"call"| RwMatrixCreate_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    openglMatFXEnvMapRenderMP -->|"call"| RwMatrixCreate_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    openglMatFXEnvMapRenderMP -->|"call"| RwFrameGetLTM_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    openglMatFXEnvMapRenderMP -->|"call"| RwMatrixMultiply_callee
    _rwOpenGLApplyRwMatrix_callee["_rwOpenGLApplyRwMatrix"]
    openglMatFXEnvMapRenderMP -->|"call"| _rwOpenGLApplyRwMatrix_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    openglMatFXEnvMapRenderMP -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    openglMatFXEnvMapRenderMP -->|"call"| RwMatrixDestroy_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    openglMatFXEnvMapRenderMP -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    openglMatFXEnvMapRenderMP -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXEnvMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    openglMatFXEnvMapRenderMP -->|"call"| DrawStored_callee
    emu_ResetEnvMap_callee["emu_ResetEnvMap"]
    openglMatFXEnvMapRenderMP -->|"call"| emu_ResetEnvMap_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    openglMatFXEnvMapRenderMP -->|"call"| emu_glPopMatrix_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    openglMatFXEnvMapRenderMP -->|"call"| emu_glMatrixMode_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    openglMatFXEnvMapRenderMP -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    openglMatFXEnvMapRenderMP -->|"call"| DrawStored_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMobileEffectSetting` | `—` | `0x32d9e0` | `0x357290` | No | Yes | GetMobileEffectSetting |
| `emu_SetEnvMap` | `—` | `0x329d80` | `0x3572b0` | No | Yes | emu_SetEnvMap |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x3572b8` | No | Yes | emu_glMatrixMode |
| `emu_glPushMatrix` | `—` | `0x327ea0` | `0x3572bc` | No | Yes | emu_glPushMatrix |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x3572c0` | No | Yes | emu_glLoadIdentity |
| `emu_ArraysGetShareResource` | `—` | `0x3301d0` | `0x3572cc` | No | Yes | emu_ArraysGetShareResource |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x3572d8` | No | Yes | RwMatrixCreate |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x3572e0` | No | Yes | RwMatrixCreate |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x357300` | No | Yes | RwFrameGetLTM |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x357344` | No | Yes | RwMatrixMultiply |
| `_rwOpenGLApplyRwMatrix` | `—` | `0x31ca80` | `0x35734c` | No | Yes | _rwOpenGLApplyRwMatrix |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x357354` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x35735c` | No | Yes | RwMatrixDestroy |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x357378` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x3573a0` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3573b8` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x3573c0` | No | Yes | DrawStored |
| `emu_ResetEnvMap` | `—` | `0x3280b0` | `0x3573c4` | No | Yes | emu_ResetEnvMap |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x3573c8` | No | Yes | emu_glPopMatrix |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x3573e0` | No | Yes | emu_glMatrixMode |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x3573ec` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x357404` | No | Yes | DrawStored |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867b20` | — | — | INDIRECTION | No | Yes |
| `0x88b820` | — | — | DATA | No | Yes |
| `0x3571a0` | _rpMatFXPipelinesCreate | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | openglMatFXEnvMapRenderMP | — | WRITE | Yes | Yes |
