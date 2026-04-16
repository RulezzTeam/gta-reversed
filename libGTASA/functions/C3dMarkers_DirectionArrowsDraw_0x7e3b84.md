# Function: `DirectionArrowsDraw`

> **Qualified Name:** `C3dMarkers::DirectionArrowsDraw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e3b84` |
| **Signature** | `void DirectionArrowsDraw(void)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x7e3b84` .. `0x7e3f63` |

## Function Metadata

**Comment:**

specialfx.cpp:361
DWARF DIE: 128e9a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e3b84
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void DirectionArrowsDraw(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwFrameSetIdentity @ 0x324900 | (global)
 * CALLEE: RwFrameTranslate @ 0x322850 | (global)
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpRender @ 0x3265c0 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpClump * | RpClump
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: long | long
 */

/* specialfx.cpp:361
   DWARF DIE: 128e9a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void C3dMarkers::DirectionArrowsDraw(void)

{
  bool bVar1;
  RpClump *clump;
  RwFrame *frame;
  long lVar2;
  float fVar3;
  CVector CVar4;
  RwV3d local_1f0;
  CVector local_1e0;
  CMatrix local_1d0;
  CMatrix local_180;
  CMatrix CStack_130;
  CVector local_e0;
  RwV3d local_d0;
  CMatrix local_c0;
  
                    /* Unresolved local var: bool bRenderStatesWereChanged@[???] */
  lVar2 = 0;
  bVar1 = false;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
    if ((&ms_directionArrows[0].bActive)[lVar2] != false) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwV3d pos@[???]
                       Unresolved local var: CMatrix m_mat@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CMatrix aMat@[???]
                       Unresolved local var: CVector norm@[???]
                       Unresolved local var: RwV3d scale@[???] */
      if (!bVar1) {
        RwRenderStateGet(rwRENDERSTATECULLMODE,&CPostEffects::ms_imf.cullMode);
        RwRenderStateGet(rwRENDERSTATEZTESTENABLE,&CPostEffects::ms_imf.bZTest);
        RwRenderStateGet(rwRENDERSTATEZWRITEENABLE,&CPostEffects::ms_imf.bZWrite);
        RwRenderStateGet(rwRENDERSTATEVERTEXALPHAENABLE,&CPostEffects::ms_imf.bVertexAlpha);
        RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
        RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
        RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
      }
      clump = m_pRpClumpArray[5];
      local_d0.z = *(RwReal *)((long)&ms_directionArrows[0].pos.super_RwV3d.z + lVar2);
      local_d0._0_8_ = *(undefined8 *)((long)&ms_directionArrows[0].pos.super_RwV3d.x + lVar2);
      frame = (m_pRpClumpArray[5]->object).parent;
      RwFrameSetIdentity(frame);
      RwFrameTranslate(frame,&local_d0,rwCOMBINEREPLACE);
      local_e0.super_RwV3d.x = *(float *)((long)&ms_directionArrows[0].normal.super_RwV3d.x + lVar2)
      ;
      local_e0.super_RwV3d.y = *(float *)((long)&ms_directionArrows[0].normal.super_RwV3d.y + lVar2)
      ;
      local_e0.super_RwV3d.z = *(float *)((long)&ms_directionArrows[0].normal.super_RwV3d.z + lVar2)
      ;
      CMatrix::CMatrix(&CStack_130,&frame->modelling,false);
      CMatrix::UpdateRW(&CStack_130);
                    /* Begin: inline void CMatrix(CMatrix * this) */
      local_180.m_pRwMat = (RwMatrix *)0x0;
      local_180.m_owner = 0;
      CMatrix::Attach(&local_180,CStack_130.m_pRwMat,false);
                    /* Begin: inline void CMatrix(CMatrix * this) */
      local_1d0.m_pRwMat = (RwMatrix *)0x0;
      local_1d0.m_owner = 0;
      CMatrix::SetUnity(&local_1d0);
      if (((local_e0.super_RwV3d.x != 0.0) || (local_e0.super_RwV3d.y != 0.0)) ||
         (local_e0.super_RwV3d.z != 1.0)) {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: CVector z_vec@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVector vec2@[???] */
        local_1f0.x = 0.0;
        local_1f0.y = 0.0;
        local_1f0.z = 1.0;
        CVar4 = CrossProduct((CVector *)&local_1f0,&local_e0);
        local_c0.zx = CVar4.super_RwV3d.z;
        local_c0.yx = CVar4.super_RwV3d.y;
        local_c0.xx = CVar4.super_RwV3d.x;
        CVector::Normalise((CVector *)&local_c0);
        CVar4 = CrossProduct(&local_e0,(CVector *)&local_c0);
        local_1e0.super_RwV3d.z = CVar4.super_RwV3d.z;
        local_1e0.super_RwV3d.y = CVar4.super_RwV3d.y;
        local_1e0.super_RwV3d.x = CVar4.super_RwV3d.x;
        CVector::Normalise(&local_1e0);
        local_1d0.xx = local_c0.xx;
        local_1d0.xy = local_1e0.super_RwV3d.x;
        local_1d0.xz = local_e0.super_RwV3d.x;
        local_1d0.yz = local_e0.super_RwV3d.y;
        local_1d0.yx = local_c0.yx;
        local_1d0.zx = local_c0.zx;
        local_1d0.yy = local_1e0.super_RwV3d.y;
        local_1d0.zy = local_1e0.super_RwV3d.z;
        local_1d0.zz = local_e0.super_RwV3d.z;
      }
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
      operator*(&local_c0,&local_180,&local_1d0);
      CMatrix::operator=(&local_180,&local_c0);
      CMatrix::~CMatrix(&local_c0);
      fVar3 = *(float *)((long)&ms_directionArrows[0].fSize + lVar2);
                    /* Begin: inline void Scale(CMatrix * this, float s) */
      local_180.xx = fVar3 * local_180.xx;
      local_180.yx = fVar3 * local_180.yx;
      local_180.zx = fVar3 * local_180.zx;
      local_180.xy = fVar3 * local_180.xy;
      local_180.yy = fVar3 * local_180.yy;
      local_180.zy = fVar3 * local_180.zy;
      local_180.xz = fVar3 * local_180.xz;
      local_180.yz = fVar3 * local_180.yz;
      local_180.zz = fVar3 * local_180.zz;
      CMatrix::UpdateRW(&local_180);
      RwFrameUpdateObjects(frame);
      m_user3dMarkerColor.super_RwRGBA_Base.field_0 =
           (RwRGBA_Base)(anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xff000000;
      RpClumpForAllAtomics(clump,User3dMarkerAtomicCB,(void *)0x0);
      RpClumpRender(clump);
                    /* Begin: inline void Scale(CMatrix * this, float s) */
      local_180.xx = local_180.xx * 0.8;
      local_180.yx = local_180.yx * 0.8;
      local_180.zx = local_180.zx * 0.8;
      local_180.xy = local_180.xy * 0.8;
      local_180.yy = local_180.yy * 0.8;
      local_180.zy = local_180.zy * 0.8;
      local_180.xz = local_180.xz * 0.8;
      local_180.yz = local_180.yz * 0.8;
      local_180.zz = local_180.zz * 0.8;
      CMatrix::UpdateRW(&local_180);
      RwFrameUpdateObjects(frame);
      m_user3dMarkerColor.super_RwRGBA_Base.field_0.field_0.green =
           (char)*(undefined4 *)((long)&ms_directionArrows[0].g + lVar2);
      m_user3dMarkerColor.super_RwRGBA_Base.field_0.field_0.red =
           (char)*(undefined4 *)((long)&ms_directionArrows[0].r + lVar2);
      m_user3dMarkerColor.super_RwRGBA_Base.field_0.field_0.blue =
           (char)*(undefined4 *)((long)&ms_directionArrows[0].b + lVar2);
      m_user3dMarkerColor.super_RwRGBA_Base.field_0.field_0.alpha =
           (char)*(undefined4 *)((long)&ms_directionArrows[0].a + lVar2);
      RpClumpForAllAtomics(clump,User3dMarkerAtomicCB,(void *)0x0);
      RpClumpRender(clump);
      (&ms_directionArrows[0].bActive)[lVar2] = false;
      CMatrix::~CMatrix(&local_1d0);
      CMatrix::~CMatrix(&local_180);
      CMatrix::~CMatrix(&CStack_130);
      bVar1 = true;
    }
    lVar2 = lVar2 + 0x30;
  } while (lVar2 != 0xf0);
  if (bVar1) {
    RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)(ulong)CPostEffects::ms_imf.cullMode);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)(long)CPostEffects::ms_imf.bZTest);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)(long)CPostEffects::ms_imf.bZWrite);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)(long)CPostEffects::ms_imf.bVertexAlpha)
    ;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3bd8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e3bdc` | **COPY** | `(unique, 0x1000035a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7e3be8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x7e3be8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7e3be8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7e3be8` | **MULTIEQUAL** | `(unique, 0x10000356, 1)` | `(unique, 0x1000035a, 1), (unique, 0x10000357, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7e3be8` | **MULTIEQUAL** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (ram, 0xdea680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7e3be8` | **MULTIEQUAL** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (ram, 0xdea684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7e3be8` | **MULTIEQUAL** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (ram, 0xdea688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7e3be8` | **MULTIEQUAL** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (ram, 0xdea690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7e3be8` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7e3be8` | **MULTIEQUAL** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7e3be8` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7e3be8` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7e3be8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000046d, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7e3bec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x7e3bec` | **CBRANCH** | `` | `(ram, 0x7e3f00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7e3bf0` | **CBRANCH** | `` | `(ram, 0x7e3c54, 1), (unique, 0x1000035b, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7e3bf0` | **BOOL_NEGATE** | `(unique, 0x1000035b, 1)` | `(unique, 0x10000356, 1)` | Boolean NOT (logical negation) |
| 54 | `0x7e3bfc` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x10000385, 8)` | Direct function call |
| 55 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e3bfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e3bfc` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e3bfc` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e3bfc` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e3bfc` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e3bfc` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e3bfc` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e3bfc` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7e3bfc` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7e3c08` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x10000395, 8)` | Direct function call |
| 100 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7e3c08` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7e3c08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e3c08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e3c08` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e3c08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e3c08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e3c08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e3c08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e3c08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e3c08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e3c08` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e3c08` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e3c08` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7e3c08` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e3c08` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e3c08` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e3c08` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7e3c08` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7e3c14` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x100003a5, 8)` | Direct function call |
| 145 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e3c14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e3c14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e3c14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7e3c14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e3c14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e3c14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e3c14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e3c14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e3c14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e3c14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e3c14` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e3c14` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e3c14` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e3c14` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e3c14` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e3c14` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e3c14` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7e3c14` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7e3c20` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0xc, 4), (unique, 0x100003b5, 8)` | Direct function call |
| 190 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e3c20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e3c20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e3c20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e3c20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e3c20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7e3c20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7e3c20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e3c20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e3c20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e3c20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e3c20` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e3c20` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e3c20` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e3c20` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e3c20` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e3c20` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e3c20` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(const, 0x0, 8), (const, 0xdea540, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7e3c20` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7e3c2c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 235 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7e3c2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7e3c2c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e3c2c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e3c2c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7e3c2c` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7e3c2c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7e3c2c` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7e3c38` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 278 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7e3c38` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7e3c38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e3c38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e3c38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e3c38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e3c38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e3c38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7e3c38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e3c38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e3c38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e3c38` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e3c38` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e3c38` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7e3c38` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e3c38` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e3c38` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e3c44` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 321 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7e3c44` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7e3c44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7e3c44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7e3c44` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e3c44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e3c44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e3c44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e3c44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e3c44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7e3c44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7e3c44` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7e3c44` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7e3c44` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7e3c44` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7e3c44` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7e3c44` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7e3c50` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 364 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7e3c50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7e3c50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7e3c50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7e3c50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7e3c50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7e3c50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7e3c50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7e3c50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7e3c50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7e3c50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7e3c50` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7e3c50` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e3c50` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7e3c50` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7e3c50` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7e3c50` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7e3c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7e3c54` | **MULTIEQUAL** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (ram, 0xdea680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7e3c54` | **MULTIEQUAL** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (ram, 0xdea684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7e3c54` | **MULTIEQUAL** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (ram, 0xdea688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7e3c54` | **MULTIEQUAL** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (ram, 0xdea690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7e3c54` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7e3c54` | **MULTIEQUAL** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7e3c54` | **COPY** | `(unique, 0x10000776, 8)` | `(ram, 0xdfbb50, 8)` | Direct copy/assignment of a value |
| 447 | `0x7e3c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 448 | `0x7e3c58` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7e3c58` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100003dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7e3c58` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7e3c58` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x100006b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7e3c58` | **INT_ADD** | `(unique, 0x10000786, 8)` | `(unique, 0x1000077e, 8), (register, 0x40b8, 8)` | Integer addition |
| 453 | `0x7e3c58` | **CAST** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000716, 8)` | Type cast without changing bit representation |
| 454 | `0x7e3c58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000786, 8)` | Type cast without changing bit representation |
| 455 | `0x7e3c5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 456 | `0x7e3c5c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7e3c5c` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100003cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7e3c5c` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7e3c5c` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7e3c5c` | **INT_ADD** | `(unique, 0x10000796, 8)` | `(unique, 0x1000078e, 8), (register, 0x40b8, 8)` | Integer addition |
| 461 | `0x7e3c5c` | **CAST** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000726, 8)` | Type cast without changing bit representation |
| 462 | `0x7e3c5c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000796, 8)` | Type cast without changing bit representation |
| 463 | `0x7e3c6c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x7e3c6c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(ram, 0xdfbb50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7e3c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7e3c74` | **CALL** | `` | `(ram, 0x324900, 8), (register, 0x40a8, 8)` | Direct function call |
| 467 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7e3c74` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7e3c74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7e3c74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7e3c74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7e3c74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7e3c74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x4048, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7e3c74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7e3c74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7e3c74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7e3c74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7e3c74` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7e3c74` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7e3c74` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7e3c74` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7e3c74` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7e3c74` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7e3c78` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x7e3c84` | **CALL** | `` | `(ram, 0x322850, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 511 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7e3c84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7e3c84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7e3c84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7e3c84` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7e3c84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7e3c84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7e3c84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7e3c84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7e3c84` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7e3c84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7e3c84` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7e3c84` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7e3c84` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7e3c84` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7e3c84` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7e3c84` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7e3c88` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 554 | `0x7e3c88` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 555 | `0x7e3c88` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7e3c88` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7e3c88` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100003fd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7e3c88` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x1000040d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7e3c88` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7e3c88` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x10000615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7e3c88` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x100006dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7e3c88` | **INT_ADD** | `(unique, 0x100007a6, 8)` | `(unique, 0x1000079e, 8), (register, 0x40b8, 8)` | Integer addition |
| 563 | `0x7e3c88` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x100006ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7e3c88` | **INT_ADD** | `(unique, 0x100007b6, 8)` | `(unique, 0x100007ae, 8), (register, 0x40b8, 8)` | Integer addition |
| 565 | `0x7e3c88` | **CAST** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000736, 8)` | Type cast without changing bit representation |
| 566 | `0x7e3c88` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100007a6, 8)` | Type cast without changing bit representation |
| 567 | `0x7e3c88` | **CAST** | `(unique, 0x100007ae, 8)` | `(unique, 0x1000074e, 8)` | Type cast without changing bit representation |
| 568 | `0x7e3c88` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100007b6, 8)` | Type cast without changing bit representation |
| 569 | `0x7e3c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 570 | `0x7e3c8c` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x7e3c8c` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x1000041d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x7e3c8c` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x7e3c8c` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(unique, 0x100006fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7e3c8c` | **INT_ADD** | `(unique, 0x100007c6, 8)` | `(unique, 0x100007be, 8), (register, 0x40b8, 8)` | Integer addition |
| 575 | `0x7e3c8c` | **CAST** | `(unique, 0x100007be, 8)` | `(unique, 0x10000766, 8)` | Type cast without changing bit representation |
| 576 | `0x7e3c8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007c6, 8)` | Type cast without changing bit representation |
| 577 | `0x7e3c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7e3c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7e3ca4` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 580 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x47c00, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x48000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7e3ca4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7e3ca4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7e3ca4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7e3ca4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7e3ca4` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7e3ca4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7e3ca4` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7e3ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7e3cac` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 624 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7e3cac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7e3cac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7e3cac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7e3cac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7e3cac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7e3cac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7e3cac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7e3cac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7e3cac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7e3cac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7e3cac` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7e3cac` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7e3cac` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7e3cac` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7e3cac` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7e3cac` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7e3cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7e3cbc` | **COPY** | `(stack, 0xfffffffffffffec0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 668 | `0x7e3cc0` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 669 | `0x7e3cc4` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff10,...` | Direct function call |
| 670 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7e3cc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7e3cc4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7e3cc4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7e3cc4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x7e3cc4` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x7e3cc4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x7e3cc4` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7e3cc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7e3ccc` | **COPY** | `(stack, 0xfffffffffffffe70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 714 | `0x7e3cd0` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 715 | `0x7e3cd4` | **CALL** | `` | `(ram, 0x32e580, 8), (unique, 0x23700, 8)` | Direct function call |
| 716 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7e3cd4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7e3cd4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7e3cd4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7e3cd4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7e3cd4` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7e3cd4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7e3cd4` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7e3cdc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 759 | `0x7e3ce0` | **CBRANCH** | `` | `(ram, 0x7e3cfc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 760 | `0x7e3ce8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 761 | `0x7e3cec` | **CBRANCH** | `` | `(ram, 0x7e3cfc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 762 | `0x7e3cf4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 763 | `0x7e3cf8` | **CBRANCH** | `` | `(ram, 0x7e3d70, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 764 | `0x7e3d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x7e3d04` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x7e3d08` | **PIECE** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe10, 4)` | Concatenate two values into a larger one |
| 767 | `0x7e3d08` | **COPY** | `(stack, 0xfffffffffffffe10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 768 | `0x7e3d08` | **COPY** | `(stack, 0xfffffffffffffe14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 769 | `0x7e3d0c` | **COPY** | `(stack, 0xfffffffffffffe18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 770 | `0x7e3d10` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100007ce, 8), (register, 0x4008, 8)` | Direct function call |
| 771 | `0x7e3d10` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 772 | `0x7e3d10` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 773 | `0x7e3d10` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 774 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7e3d10` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7e3d10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7e3d10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7e3d10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7e3d10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7e3d10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7e3d10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7e3d10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7e3d10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7e3d10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7e3d10` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7e3d10` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7e3d10` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7e3d10` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7e3d10` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7e3d10` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7e3d10` | **CAST** | `(unique, 0x100007ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 817 | `0x7e3d14` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x7e3d20` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100007d6, 8)` | Direct function call |
| 819 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7e3d20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7e3d20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7e3d20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7e3d20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7e3d20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7e3d20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7e3d20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7e3d20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7e3d20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7e3d20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7e3d20` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7e3d20` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7e3d20` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7e3d20` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7e3d20` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7e3d20` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7e3d20` | **CAST** | `(unique, 0x100007d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 862 | `0x7e3d24` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x7e3d28` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x7e3d2c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100007de, 8)` | Direct function call |
| 865 | `0x7e3d2c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 866 | `0x7e3d2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 867 | `0x7e3d2c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 868 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7e3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7e3d2c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7e3d2c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7e3d2c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7e3d2c` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7e3d2c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7e3d2c` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7e3d2c` | **CAST** | `(unique, 0x100007de, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 911 | `0x7e3d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe20, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x7e3d3c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 913 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(register, 0x5000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(register, 0x5020, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x5040, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7e3d3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7e3d3c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7e3d3c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x7e3d3c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7e3d3c` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7e3d3c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7e3d3c` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7e3d44` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 956 | `0x7e3d4c` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe20, 4)` | Direct copy/assignment of a value |
| 957 | `0x7e3d54` | **COPY** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 958 | `0x7e3d54` | **COPY** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 959 | `0x7e3d5c` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 960 | `0x7e3d5c` | **COPY** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 961 | `0x7e3d64` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe24, 4)` | Direct copy/assignment of a value |
| 962 | `0x7e3d64` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe28, 4)` | Direct copy/assignment of a value |
| 963 | `0x7e3d6c` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xffffffffffffff28, 4)` | Direct copy/assignment of a value |
| 964 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7e3d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7e3d70` | **MULTIEQUAL** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (ram, 0xdea680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7e3d70` | **MULTIEQUAL** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (ram, 0xdea684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x7e3d70` | **MULTIEQUAL** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (ram, 0xdea688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x7e3d70` | **MULTIEQUAL** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (ram, 0xdea690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7e3d70` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x7e3d70` | **MULTIEQUAL** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x7e3d70` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x7e3d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x7e3d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x7e3d7c` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1010 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7e3d7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7e3d7c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7e3d7c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7e3d7c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7e3d7c` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7e3d7c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7e3d7c` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7e3d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x7e3d84` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x7e3d88` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1055 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7e3d88` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7e3d88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7e3d88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7e3d88` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7e3d88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7e3d88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7e3d88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x7e3d88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7e3d88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x7e3d88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7e3d88` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7e3d88` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7e3d88` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7e3d88` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7e3d88` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7e3d88` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7e3d8c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x7e3d90` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 1099 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7e3d90` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7e3d90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7e3d90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7e3d90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7e3d90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7e3d90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7e3d90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7e3d90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7e3d90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7e3d90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7e3d90` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7e3d90` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7e3d90` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x7e3d90` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7e3d90` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x7e3d90` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7e3d94` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x7e3d94` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x7e3d94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000565, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1144 | `0x7e3d98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1145 | `0x7e3d98` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x7e3d98` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x100003ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x7e3d98` | **INT_ADD** | `(unique, 0x100007ee, 8)` | `(unique, 0x100007e6, 8), (register, 0x40b8, 8)` | Integer addition |
| 1148 | `0x7e3d98` | **CAST** | `(unique, 0x100007e6, 8)` | `(unique, 0x10000645, 8)` | Type cast without changing bit representation |
| 1149 | `0x7e3d98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007ee, 8)` | Type cast without changing bit representation |
| 1150 | `0x7e3da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x7e3da4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe80, 4)` | Floating-point multiplication |
| 1152 | `0x7e3db0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe84, 4)` | Floating-point multiplication |
| 1153 | `0x7e3dbc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe88, 4)` | Floating-point multiplication |
| 1154 | `0x7e3dc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe90, 4)` | Floating-point multiplication |
| 1155 | `0x7e3dd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe94, 4)` | Floating-point multiplication |
| 1156 | `0x7e3de0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffe98, 4)` | Floating-point multiplication |
| 1157 | `0x7e3dec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffea0, 4)` | Floating-point multiplication |
| 1158 | `0x7e3df8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffea4, 4)` | Floating-point multiplication |
| 1159 | `0x7e3e04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffea8, 4)` | Floating-point multiplication |
| 1160 | `0x7e3e0c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1161 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x5020, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(register, 0x5020, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x5020, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x5020, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(register, 0x5020, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x5020, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(register, 0x5020, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(register, 0x5020, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5000, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7e3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7e3e0c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7e3e0c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7e3e0c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7e3e0c` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7e3e0c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7e3e0c` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7e3e14` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a8, 8)` | Direct function call |
| 1204 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x7e3e14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x7e3e14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x7e3e14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x7e3e14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x7e3e14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x7e3e14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x7e3e14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x7e3e14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x7e3e14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x7e3e14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x7e3e14` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x7e3e14` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x7e3e14` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x7e3e14` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x7e3e14` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x7e3e14` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x7e3e24` | **COPY** | `(unique, 0x100007f6, 4)` | `(const, 0xff000000, 4)` | Direct copy/assignment of a value |
| 1247 | `0x7e3e24` | **CAST** | `(ram, 0xdfe4b4, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| 1248 | `0x7e3e28` | **CALL** | `` | `(ram, 0x31d940, 8), (unique, 0x10000776, 8), (unique, 0x1000036d, 8),...` | Direct function call |
| 1249 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x7e3e28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7e3e28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7e3e28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7e3e28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7e3e28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7e3e28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7e3e28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7e3e28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7e3e28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7e3e28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x7e3e28` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x7e3e28` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x7e3e28` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x7e3e28` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x7e3e28` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x7e3e28` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x7e3e28` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0x7e3a58, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x7e3e30` | **CALL** | `` | `(ram, 0x3265c0, 8), (unique, 0x10000776, 8)` | Direct function call |
| 1293 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x7e3e30` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x7e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x7e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x7e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x7e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x7e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x7e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x7e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x7e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x7e3e30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x7e3e30` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x7e3e30` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x7e3e30` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x7e3e30` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x7e3e30` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7e3e30` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7e3e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x7e3e3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1337 | `0x7e3e48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1338 | `0x7e3e54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1339 | `0x7e3e60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1340 | `0x7e3e6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1341 | `0x7e3e78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1342 | `0x7e3e84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1343 | `0x7e3e90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1344 | `0x7e3e9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1345 | `0x7e3ea4` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 1346 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x5000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(register, 0x5000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x5000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x5000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(register, 0x5000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x5000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(register, 0x5000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(register, 0x5000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7e3ea4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7e3ea4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7e3ea4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x7e3ea4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7e3ea4` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7e3ea4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7e3ea4` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7e3eac` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a8, 8)` | Direct function call |
| 1389 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x7e3eac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x7e3eac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x7e3eac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x7e3eac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x7e3eac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x7e3eac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x7e3eac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x7e3eac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x7e3eac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x7e3eac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x7e3eac` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x7e3eac` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x7e3eac` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x7e3eac` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x7e3eac` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x7e3eac` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x7e3eb0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1432 | `0x7e3eb0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1433 | `0x7e3eb0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x7e3eb0` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x7e3eb0` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x1000042d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x7e3eb0` | **INT_ADD** | `(unique, 0x10000802, 8)` | `(unique, 0x100007fa, 8), (register, 0x40b8, 8)` | Integer addition |
| 1437 | `0x7e3eb0` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x1000043d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x7e3eb0` | **INT_ADD** | `(unique, 0x10000812, 8)` | `(unique, 0x1000080a, 8), (register, 0x40b8, 8)` | Integer addition |
| 1439 | `0x7e3eb0` | **CAST** | `(unique, 0x100007fa, 8)` | `(unique, 0x1000065d, 8)` | Type cast without changing bit representation |
| 1440 | `0x7e3eb0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000802, 8)` | Type cast without changing bit representation |
| 1441 | `0x7e3eb0` | **CAST** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000675, 8)` | Type cast without changing bit representation |
| 1442 | `0x7e3eb0` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000812, 8)` | Type cast without changing bit representation |
| 1443 | `0x7e3eb4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1444 | `0x7e3eb4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1445 | `0x7e3eb4` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x7e3eb4` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(const, 0x0, 8), (const, 0xdfe4b8, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x7e3eb4` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x1000044d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x7e3eb4` | **INT_ADD** | `(unique, 0x10000822, 8)` | `(unique, 0x1000081a, 8), (register, 0x40b8, 8)` | Integer addition |
| 1449 | `0x7e3eb4` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000045d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x7e3eb4` | **INT_ADD** | `(unique, 0x10000832, 8)` | `(unique, 0x1000082a, 8), (register, 0x40b8, 8)` | Integer addition |
| 1451 | `0x7e3eb4` | **CAST** | `(unique, 0x1000081a, 8)` | `(unique, 0x1000068d, 8)` | Type cast without changing bit representation |
| 1452 | `0x7e3eb4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000822, 8)` | Type cast without changing bit representation |
| 1453 | `0x7e3eb4` | **CAST** | `(unique, 0x1000082a, 8)` | `(unique, 0x100006a5, 8)` | Type cast without changing bit representation |
| 1454 | `0x7e3eb4` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000832, 8)` | Type cast without changing bit representation |
| 1455 | `0x7e3ec8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1456 | `0x7e3ec8` | **SUBPIECE** | `(unique, 0x10000362, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1457 | `0x7e3ec8` | **PIECE** | `(unique, 0x10000369, 2)` | `(unique, 0x1000036a, 1), (unique, 0x10000369, 1)` | Concatenate two values into a larger one |
| 1458 | `0x7e3ec8` | **COPY** | `(unique, 0x1000036a, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1459 | `0x7e3ec8` | **COPY** | `(unique, 0x10000369, 1)` | `(unique, 0x10000362, 1)` | Direct copy/assignment of a value |
| 1460 | `0x7e3ecc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1461 | `0x7e3ecc` | **PIECE** | `(unique, 0x10000369, 3)` | `(unique, 0x1000036b, 1), (unique, 0x10000369, 2)` | Concatenate two values into a larger one |
| 1462 | `0x7e3ecc` | **COPY** | `(unique, 0x1000036b, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1463 | `0x7e3ed0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1464 | `0x7e3ed0` | **PIECE** | `(unique, 0x10000369, 4)` | `(unique, 0x1000036c, 1), (unique, 0x10000369, 3)` | Concatenate two values into a larger one |
| 1465 | `0x7e3ed0` | **COPY** | `(unique, 0x1000036c, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1466 | `0x7e3ed4` | **CALL** | `` | `(ram, 0x31d940, 8), (unique, 0x10000776, 8), (unique, 0x10000375, 8),...` | Direct function call |
| 1467 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x7e3ed4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x7e3ed4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x7e3ed4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x7e3ed4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x7e3ed4` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x7e3ed4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x7e3ed4` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(unique, 0x10000369, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x7e3ed4` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(const, 0x0, 8), (const, 0x7e3a58, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x7e3edc` | **CALL** | `` | `(ram, 0x3265c0, 8), (unique, 0x10000776, 8)` | Direct function call |
| 1511 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x7e3edc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x7e3edc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x7e3edc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x7e3edc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x7e3edc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x7e3edc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x7e3edc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x7e3edc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x7e3edc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x7e3edc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x7e3edc` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x7e3edc` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x7e3edc` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x7e3edc` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x7e3edc` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x7e3edc` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x7e3ee0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe30, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x7e3ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 1555 | `0x7e3ee4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x7e3ee4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x7e3ee4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x7e3ee4` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x7e3ee4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x7e3ee4` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x7e3ee8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1562 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x7e3ee8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x7e3ee8` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x7e3ee8` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x7e3ee8` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x7e3ee8` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x7e3ee8` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7e3ee8` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7e3eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x7e3ef0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1606 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x7e3ef0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x7e3ef0` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x7e3ef0` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x7e3ef0` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x7e3ef0` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7e3ef0` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7e3ef0` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7e3ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x7e3ef8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1650 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7e3ef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x7e3ef8` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7e3ef8` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x7e3ef8` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7e3ef8` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x7e3ef8` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x7e3ef8` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x7e3efc` | **COPY** | `(unique, 0x10000359, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1693 | `0x7e3f00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Integer addition |
| 1694 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x7e3f00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x7e3f00` | **MULTIEQUAL** | `(unique, 0x10000357, 1)` | `(unique, 0x10000356, 1), (unique, 0x10000359, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x7e3f00` | **MULTIEQUAL** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (ram, 0xdea680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x7e3f00` | **MULTIEQUAL** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (ram, 0xdea684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x7e3f00` | **MULTIEQUAL** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (ram, 0xdea688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x7e3f00` | **MULTIEQUAL** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (ram, 0xdea690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x7e3f00` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x7e3f00` | **MULTIEQUAL** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x7e3f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xf0, 8)` | Integer inequality comparison (!=) |
| 1738 | `0x7e3f08` | **CBRANCH** | `` | `(ram, 0x7e3be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1739 | `0x7e3f0c` | **CBRANCH** | `` | `(ram, 0x7e3f40, 1), (unique, 0x10000357, 1)` | Conditional branch based on boolean condition |
| 1740 | `0x7e3f10` | **INT_ZEXT** | `(unique, 0x1000083a, 8)` | `(ram, 0xdea680, 4)` | Zero-extend integer to a larger bit-width |
| 1741 | `0x7e3f10` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000083a, 8)` | Type cast without changing bit representation |
| 1742 | `0x7e3f18` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8)` | Direct function call |
| 1743 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x7e3f18` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x7e3f18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x7e3f18` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x7e3f18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x7e3f18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x7e3f18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x7e3f18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x7e3f18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x7e3f18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x7e3f18` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x7e3f18` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x7e3f18` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x7e3f18` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x7e3f18` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x7e3f18` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x7e3f1c` | **INT_SEXT** | `(unique, 0x10000842, 8)` | `(ram, 0xdea684, 4)` | Sign-extend integer to a larger bit-width |
| 1785 | `0x7e3f1c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000842, 8)` | Type cast without changing bit representation |
| 1786 | `0x7e3f24` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 1787 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x7e3f24` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x7e3f24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x7e3f24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x7e3f24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x7e3f24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x7e3f24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x7e3f24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x7e3f24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x7e3f24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x7e3f24` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x7e3f24` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x7e3f24` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x7e3f24` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x7e3f24` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x7e3f24` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x7e3f28` | **INT_SEXT** | `(unique, 0x1000084a, 8)` | `(ram, 0xdea688, 4)` | Sign-extend integer to a larger bit-width |
| 1829 | `0x7e3f28` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000084a, 8)` | Type cast without changing bit representation |
| 1830 | `0x7e3f30` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 1831 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x7e3f30` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x7e3f30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x7e3f30` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x7e3f30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x7e3f30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x7e3f30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x7e3f30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x7e3f30` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x7e3f30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x7e3f30` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x7e3f30` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x7e3f30` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x7e3f30` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x7e3f30` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x7e3f30` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x7e3f34` | **INT_SEXT** | `(unique, 0x10000852, 8)` | `(ram, 0xdea690, 4)` | Sign-extend integer to a larger bit-width |
| 1873 | `0x7e3f34` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000852, 8)` | Type cast without changing bit representation |
| 1874 | `0x7e3f3c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 1875 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x7e3f3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x7e3f3c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x7e3f3c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x7e3f3c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x7e3f3c` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x7e3f3c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x7e3f3c` | **INDIRECT** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x7e3f40` | **MULTIEQUAL** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (ram, 0xdea680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x7e3f40` | **MULTIEQUAL** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (ram, 0xdea684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x7e3f40` | **MULTIEQUAL** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (ram, 0xdea688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x7e3f40` | **MULTIEQUAL** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (ram, 0xdea690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x7e3f40` | **MULTIEQUAL** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x7e3f40` | **MULTIEQUAL** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x7e3f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1923 | `0x7e3f60` | **COPY** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4)` | Direct copy/assignment of a value |
| 1924 | `0x7e3f60` | **COPY** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4)` | Direct copy/assignment of a value |
| 1925 | `0x7e3f60` | **COPY** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4)` | Direct copy/assignment of a value |
| 1926 | `0x7e3f60` | **COPY** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4)` | Direct copy/assignment of a value |
| 1927 | `0x7e3f60` | **COPY** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8)` | Direct copy/assignment of a value |
| 1928 | `0x7e3f60` | **COPY** | `(ram, 0xdfe4b4, 4)` | `(ram, 0xdfe4b4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_d0 | (register, 0x4048, 8) | ? | — | 169 | 4015 | 3846 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4047 | 4047 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4007 | 4047 | 40 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4007 | 4008 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4008 | 4009 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4009 | 4010 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4010 | 4011 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4011 | 4012 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4012 | 4013 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4013 | 4014 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4014 | 4014 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4015 | 4016 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4016 | 4017 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4017 | 4018 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4018 | 4019 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4019 | 4020 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4020 | 4044 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4021 | 4022 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4022 | 4023 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4023 | 4024 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4024 | 4044 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4025 | 4044 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4025 | 4026 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4026 | 4027 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4027 | 4028 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4028 | 4029 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4029 | 4030 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4030 | 4031 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4031 | 4032 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4032 | 4033 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4033 | 4034 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4034 | 4035 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4035 | 4036 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4036 | 4037 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4037 | 4038 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4038 | 4043 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4039 | 4047 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4039 | 4040 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4040 | 4041 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4041 | 4042 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 4042 | 4042 | 0 |
| local_e0 | (unique, 0x47c00, 4) | ? | — | 190 | 3894 | 3704 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3924 | 3924 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3884 | 3924 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3884 | 3885 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3885 | 3886 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3886 | 3887 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3887 | 3888 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3888 | 3889 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3889 | 3890 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3890 | 3891 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3891 | 3923 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3892 | 3923 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3892 | 3893 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3893 | 3893 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3894 | 3895 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3895 | 3896 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3896 | 3897 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 2643 | 3921 | 1278 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3898 | 3899 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3899 | 3900 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3900 | 3901 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 408 | 3921 | 3513 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3902 | 3921 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3902 | 3903 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3903 | 3904 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3904 | 3905 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3905 | 3906 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3906 | 3907 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3907 | 3908 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3908 | 3909 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3909 | 3910 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3910 | 3911 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3911 | 3912 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3912 | 3913 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3913 | 3914 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3914 | 3915 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3915 | 3920 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3916 | 3924 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3916 | 3917 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3917 | 3918 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3918 | 3919 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3919 | 3919 | 0 |
| local_c0 | (register, 0x5000, 4) | ? | — | 1008 | 4104 | 3096 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4129 | 4129 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4089 | 4129 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4089 | 4090 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4090 | 4091 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4091 | 4092 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4092 | 4093 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4093 | 4094 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4094 | 4095 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4095 | 4096 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4096 | 4128 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4097 | 4128 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4097 | 4098 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4098 | 4099 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4099 | 4100 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4100 | 4101 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4101 | 4102 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4102 | 4126 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4103 | 4103 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4104 | 4105 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4105 | 4106 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 386 | 4126 | 3740 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4107 | 4126 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4107 | 4108 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4108 | 4109 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4109 | 4110 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4110 | 4111 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4111 | 4112 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4112 | 4113 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4113 | 4114 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4114 | 4115 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4115 | 4116 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4116 | 4117 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4117 | 4118 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4118 | 4119 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4119 | 4120 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4120 | 4125 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4121 | 4129 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4121 | 4122 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4122 | 4123 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4123 | 4124 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4124 | 4124 | 0 |
| local_1e0 | (register, 0x5000, 4) | ? | — | 1012 | 2835 | 1823 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2858 | 2858 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2818 | 2858 | 40 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2818 | 2819 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2819 | 2820 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2820 | 2821 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2821 | 2822 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2822 | 2823 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2823 | 2824 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2824 | 2825 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2825 | 2857 | 32 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2826 | 2857 | 31 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2826 | 2827 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2827 | 2828 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2828 | 2829 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2829 | 2830 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2830 | 2831 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2831 | 2855 | 24 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2832 | 2833 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2833 | 2834 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2834 | 2834 | 0 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 396 | 2855 | 2459 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2836 | 2855 | 19 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2836 | 2837 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2837 | 2838 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2838 | 2839 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2839 | 2840 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2840 | 2841 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2841 | 2842 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2842 | 2843 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2843 | 2844 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2844 | 2845 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2845 | 2846 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2846 | 2847 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2847 | 2848 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2848 | 2849 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2849 | 2854 | 5 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2850 | 2858 | 8 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2850 | 2851 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2851 | 2852 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2852 | 2853 | 1 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | ? | — | 2853 | 2853 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2776 | 2776 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2736 | 2776 | 40 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2736 | 2737 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2737 | 2738 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2738 | 2739 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2739 | 2740 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2740 | 2741 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2741 | 2742 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2742 | 2743 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2743 | 2775 | 32 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2744 | 2775 | 31 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2744 | 2745 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2745 | 2746 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2746 | 2747 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2747 | 2748 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2748 | 2749 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2749 | 2773 | 24 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2750 | 5204 | 2454 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2750 | 2751 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2751 | 2752 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2752 | 2753 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2753 | 2773 | 20 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2754 | 2773 | 19 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2754 | 2755 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2755 | 2756 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2756 | 2757 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2757 | 2758 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2758 | 2759 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2759 | 2760 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2760 | 2761 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2761 | 2762 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2762 | 2763 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2763 | 2764 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2764 | 2765 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2765 | 2766 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2766 | 2767 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2767 | 2772 | 5 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2768 | 2776 | 8 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2768 | 2769 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2769 | 2770 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2770 | 2771 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | ? | — | 2771 | 2771 | 0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3883 | 3883 | 0 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3843 | 3883 | 40 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3843 | 3844 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3844 | 3845 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3845 | 3846 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3846 | 3847 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3847 | 3848 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3848 | 3849 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3849 | 3850 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3850 | 3882 | 32 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3851 | 3882 | 31 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3851 | 3852 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3852 | 3853 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3853 | 3854 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 254 | 3855 | 3601 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3855 | 3856 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3856 | 3880 | 24 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3857 | 3858 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3858 | 3859 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3859 | 3860 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3860 | 3880 | 20 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3861 | 3880 | 19 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3861 | 3862 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3862 | 3863 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3863 | 3864 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3864 | 3865 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3865 | 3866 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3866 | 3867 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3867 | 3868 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3868 | 3869 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3869 | 3870 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3870 | 3871 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3871 | 3872 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3872 | 3873 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3873 | 3874 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3874 | 3879 | 5 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 3879 | 3883 | 4 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3350 | 3350 | 0 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3310 | 3350 | 40 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3310 | 3311 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3311 | 3312 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3312 | 3313 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3313 | 3314 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3314 | 3315 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3315 | 3316 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3316 | 3317 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3317 | 3349 | 32 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3318 | 3349 | 31 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3318 | 3319 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3319 | 3320 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3320 | 3321 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3321 | 3322 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3322 | 3322 | 0 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 264 | 3323 | 3059 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3323 | 3347 | 24 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3324 | 3325 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3325 | 3326 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3326 | 3327 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3327 | 3347 | 20 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3328 | 3347 | 19 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3328 | 3329 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3329 | 3330 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3330 | 3331 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3331 | 3332 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3332 | 3333 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3333 | 3334 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3334 | 3335 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3335 | 3336 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3336 | 3337 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3337 | 3338 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3338 | 3339 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3339 | 3340 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3340 | 3341 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3341 | 3346 | 5 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3342 | 3350 | 8 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3342 | 3343 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3343 | 3344 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3344 | 3345 | 1 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | ? | — | 3345 | 3345 | 0 |
| frame | (register, 0x40a8, 8) | ? | — | 179 | 5120 | 4941 |
| clump | (unique, 0x10000776, 8) | ? | — | 612 | 5211 | 4599 |
| bVar1 | (unique, 0x10000356, 1) | ? | — | 4787 | 4792 | 5 |
| bVar1 | (unique, 0x10000357, 1) | ? | — | 836 | 4788 | 3952 |
| bVar1 | (unique, 0x10000359, 1) | ? | — | 4788 | 4790 | 2 |
| bVar1 | (unique, 0x1000035a, 1) | ? | — | 4787 | 4791 | 4 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 348 | 1008 | 660 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 361 | 1012 | 651 |
| fVar3 | (register, 0x5000, 4) | ? | — | 472 | 594 | 122 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3801 | 3801 | 0 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3761 | 3801 | 40 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3761 | 3762 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3762 | 3763 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3763 | 3764 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3764 | 3765 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3765 | 3766 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3766 | 3767 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3767 | 3768 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3768 | 3800 | 32 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3769 | 3800 | 31 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3769 | 3770 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3770 | 3771 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3771 | 3772 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3772 | 3772 | 0 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 249 | 3773 | 3524 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3773 | 3774 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3774 | 3798 | 24 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3775 | 3776 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3776 | 3777 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3777 | 3778 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3778 | 3798 | 20 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3779 | 3798 | 19 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3779 | 3780 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3780 | 3781 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3781 | 3782 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3782 | 3783 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3783 | 3784 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3784 | 3785 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3785 | 3786 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3786 | 3787 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3787 | 3788 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3788 | 3789 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3789 | 3790 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3790 | 3791 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3791 | 3792 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3792 | 3797 | 5 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3793 | 3801 | 8 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3793 | 3794 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3794 | 3795 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3795 | 3796 | 1 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | ? | — | 3796 | 3796 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 816 | 1882 | 1066 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 816 | 5203 | 4387 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 70 | 1882 | 1812 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7e3be8 | INDIRECT@0x7e3bfc, MULTIEQUAL@0x7e3f00 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7e3d70 | INDIRECT@0x7e3d7c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7e3f00 | MULTIEQUAL@0x7e3be8, INDIRECT@0x7e3f18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7e3be8 | INDIRECT@0x7e3bfc, MULTIEQUAL@0x7e3c54, MULTIEQUAL@0x7e3f00 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7e3c54 | INDIRECT@0x7e3c74 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7e3d70 | INDIRECT@0x7e3d7c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7e3f00 | MULTIEQUAL@0x7e3be8, INDIRECT@0x7e3f18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e3be8 | INDIRECT@0x7e3bfc, MULTIEQUAL@0x7e3c54, MULTIEQUAL@0x7e3f00 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e3c54 | INDIRECT@0x7e3c74 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e3d70 | INDIRECT@0x7e3d7c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7e3f00 | MULTIEQUAL@0x7e3be8, INDIRECT@0x7e3f18 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | 0x7e3be8 | INDIRECT@0x7e3bfc, MULTIEQUAL@0x7e3c54, MULTIEQUAL@0x7e3f00 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | 0x7e3c54 | INDIRECT@0x7e3c74 |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | 0x7e3d70 | INDIRECT@0x7e3d7c |
| local_1e0 | (stack, 0xfffffffffffffe20, 4) | 0x7e3f00 | MULTIEQUAL@0x7e3be8, INDIRECT@0x7e3f18 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | 0x7e3be8 | INDIRECT@0x7e3bfc, MULTIEQUAL@0x7e3c54, MULTIEQUAL@0x7e3f00 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | 0x7e3c54 | INDIRECT@0x7e3c74 |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | 0x7e3d70 | INDIRECT@0x7e3d7c |
| local_1f0 | (stack, 0xfffffffffffffe10, 8) | 0x7e3f00 | MULTIEQUAL@0x7e3be8, INDIRECT@0x7e3f18 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x7e3be8 | INDIRECT@0x7e3bfc, MULTIEQUAL@0x7e3c54, MULTIEQUAL@0x7e3f00 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x7e3c54 | INDIRECT@0x7e3c74 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x7e3d70 | INDIRECT@0x7e3d7c |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x7e3f00 | MULTIEQUAL@0x7e3be8 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | 0x7e3be8 | INDIRECT@0x7e3bfc, MULTIEQUAL@0x7e3c54, MULTIEQUAL@0x7e3f00 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | 0x7e3c54 | INDIRECT@0x7e3c74 |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | 0x7e3d70 | INDIRECT@0x7e3d7c |
| local_1d0 | (stack, 0xfffffffffffffe70, 8) | 0x7e3f00 | MULTIEQUAL@0x7e3be8, INDIRECT@0x7e3f18 |
| bVar1 | (unique, 0x10000356, 1) | 0x7e3be8 | BOOL_NEGATE@0x7e3bf0, MULTIEQUAL@0x7e3f00 |
| bVar1 | (unique, 0x10000357, 1) | 0x7e3f00 | MULTIEQUAL@0x7e3be8, CBRANCH@0x7e3f0c |
| local_180 | (stack, 0xfffffffffffffec0, 8) | 0x7e3be8 | INDIRECT@0x7e3bfc, MULTIEQUAL@0x7e3c54, MULTIEQUAL@0x7e3f00 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | 0x7e3c54 | INDIRECT@0x7e3c74 |
| local_180 | (stack, 0xfffffffffffffec0, 8) | 0x7e3d70 | INDIRECT@0x7e3d7c |
| local_180 | (stack, 0xfffffffffffffec0, 8) | 0x7e3f00 | MULTIEQUAL@0x7e3be8, INDIRECT@0x7e3f18 |
| lVar2 | (register, 0x40b8, 8) | 0x7e3be8 | PTRADD@0x7e3be8, INT_ADD@0x7e3c58, INT_ADD@0x7e3c5c, INT_ADD@0x7e3c88, INT_ADD@0x7e3c88... |

### SSA Def-Use Graph

Nodes: 342 | Edges: 731

## Decompiler AST

Nodes: 3872 | Edges: 3871

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e3b84 | — |
| block_1 | BlockNode | B1 | 0x7e3be8 | — |
| block_2 | BlockNode | B2 | 0x7e3bf0 | — |
| block_3 | BlockNode | B3 | 0x7e3bf4 | — |
| block_4 | BlockNode | B4 | 0x7e3c54 | — |
| block_5 | BlockNode | B5 | 0x7e3ce4 | — |
| block_6 | BlockNode | B6 | 0x7e3cf0 | — |
| block_7 | BlockNode | B7 | 0x7e3cfc | — |
| block_8 | BlockNode | B8 | 0x7e3d70 | — |
| block_9 | BlockNode | B9 | 0x7e3f00 | — |
| block_10 | BlockNode | B10 | 0x7e3f0c | — |
| block_11 | BlockNode | B11 | 0x7e3f10 | — |
| block_12 | BlockNode | B12 | 0x7e3f40 | — |
| stmt_0 | StmtNode | assignment | 0x7e3bd8 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e3bdc | 1 |
| expr_3 | ExprNode | (unique, 0x1000035a, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7e3be8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e3be8 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e3be8 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe10, 8) (stack, 0xfffffffffffffe10, 8), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x7e3be8 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x7e3be8 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x7e3be8 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x7e3be8 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x7e3be8 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x7e3be8 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x7e3be8 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x7e3be8 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x7e3be8 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x7e3be8 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x7e3be8 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x7e3be8 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x7e3be8 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x7e3be8 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x7e3be8 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x7e3be8 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x7e3be8 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x7e3be8 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x7e3be8 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x7e3be8 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x7e3be8 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x7e3be8 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x7e3be8 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x7e3be8 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x7e3be8 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x7e3be8 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x7e3be8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x7e3be8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x7e3be8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x7e3be8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x7e3be8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x7e3be8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x7e3be8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x7e3be8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x7e3be8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x7e3be8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000356, 1) (unique, 0x1000035a, 1), (unique, 0x10000357, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e3be8 | 41 |
| expr_83 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (ram, 0xdea680, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e3be8 | 42 |
| expr_85 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (ram, 0xdea684, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e3be8 | 43 |
| expr_87 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (ram, 0xdea688, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e3be8 | 44 |
| expr_89 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (ram, 0xdea690, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e3be8 | 45 |
| expr_91 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e3be8 | 46 |
| expr_93 | ExprNode | (ram, 0xdfe4b4, 4) (ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e3be8 | 47 |
| expr_95 | ExprNode | (unique, 0x100003bd, 8) (const, 0x0, 8), (const, 0xdfe4b8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e3be8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e3be8 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000046d, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x7e3bec | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x7e3bec | 51 |
| expr_103 | ExprNode | None (ram, 0x7e3f00, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x7e3bf0 | 52 |
| expr_105 | ExprNode | None (ram, 0x7e3c54, 1), (unique, 0x1000035b, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e3bf0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000035b, 1) (unique, 0x10000356, 1) | — | — |
| stmt_108 | StmtNode | call | 0x7e3bfc | 54 |
| expr_109 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x10000385, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e3bfc | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe10, 8) (stack, 0xfffffffffffffe10, 8), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e3bfc | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x67, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e3bfc | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x67, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e3bfc | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x67, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e3bfc | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e3bfc | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x67, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e3bfc | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x67, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e3bfc | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x67, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e3bfc | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e3bfc | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x67, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e3bfc | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x67, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e3bfc | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x67, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e3bfc | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x67, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e3bfc | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x67, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e3bfc | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x67, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e3bfc | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x67, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e3bfc | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x67, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e3bfc | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x67, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e3bfc | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x67, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e3bfc | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x67, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e3bfc | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x67, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e3bfc | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x67, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e3bfc | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x67, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e3bfc | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x67, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e3bfc | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x67, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e3bfc | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x67, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e3bfc | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x67, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e3bfc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x67, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e3bfc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x67, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e3bfc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x67, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e3bfc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x67, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e3bfc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x67, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e3bfc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x67, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e3bfc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x67, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e3bfc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x67, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e3bfc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x67, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e3bfc | 91 |
| expr_183 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x67, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e3bfc | 92 |
| expr_185 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x67, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e3bfc | 93 |
| expr_187 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x67, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e3bfc | 94 |
| expr_189 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x67, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e3bfc | 95 |
| expr_191 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x67, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e3bfc | 96 |
| expr_193 | ExprNode | (ram, 0xdfe4b4, 4) (ram, 0xdfe4b4, 4), (const, 0x67, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e3bfc | 97 |
| expr_195 | ExprNode | (unique, 0x1000037d, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e3bfc | 98 |
| expr_197 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x140, 8) | — | — |
| stmt_198 | StmtNode | call | 0x7e3c08 | 99 |
| expr_199 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x10000395, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e3c08 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffe10, 8) (stack, 0xfffffffffffffe10, 8), (const, 0x73, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e3c08 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x73, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e3c08 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x73, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e3c08 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x73, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e3c08 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x73, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e3c08 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x73, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e3c08 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x73, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e3c08 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x73, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e3c08 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x73, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e3c08 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x73, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e3c08 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x73, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e3c08 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x73, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e3c08 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x73, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e3c08 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x73, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e3c08 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x73, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e3c08 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x73, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e3c08 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x73, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e3c08 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x73, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e3c08 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x73, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e3c08 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x73, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e3c08 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x73, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e3c08 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x73, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e3c08 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x73, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e3c08 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x73, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e3c08 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x73, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e3c08 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x73, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e3c08 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x73, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e3c08 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x73, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e3c08 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x73, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e3c08 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x73, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e3c08 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x73, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e3c08 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x73, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e3c08 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x73, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e3c08 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x73, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e3c08 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x73, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e3c08 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x73, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e3c08 | 136 |
| expr_273 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x73, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e3c08 | 137 |
| expr_275 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x73, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e3c08 | 138 |
| expr_277 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x73, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e3c08 | 139 |
| expr_279 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x73, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e3c08 | 140 |
| expr_281 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x73, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e3c08 | 141 |
| expr_283 | ExprNode | (ram, 0xdfe4b4, 4) (ram, 0xdfe4b4, 4), (const, 0x73, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e3c08 | 142 |
| expr_285 | ExprNode | (unique, 0x1000038d, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e3c08 | 143 |
| expr_287 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x144, 8) | — | — |
| stmt_288 | StmtNode | call | 0x7e3c14 | 144 |
| expr_289 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x100003a5, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e3c14 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe10, 8) (stack, 0xfffffffffffffe10, 8), (const, 0x7d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e3c14 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x7d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e3c14 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x7d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e3c14 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x7d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e3c14 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x7d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e3c14 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x7d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e3c14 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x7d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e3c14 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x7d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e3c14 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x7d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e3c14 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x7d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e3c14 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x7d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e3c14 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x7d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e3c14 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x7d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e3c14 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x7d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e3c14 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x7d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e3c14 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x7d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e3c14 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x7d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e3c14 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x7d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e3c14 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x7d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e3c14 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x7d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e3c14 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x7d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e3c14 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x7d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e3c14 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x7d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e3c14 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x7d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e3c14 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x7d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e3c14 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e3c14 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x7d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e3c14 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x7d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e3c14 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x7d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e3c14 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x7d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e3c14 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x7d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e3c14 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x7d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e3c14 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e3c14 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x7d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e3c14 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x7d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e3c14 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e3c14 | 181 |
| expr_363 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x7d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e3c14 | 182 |
| expr_365 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x7d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e3c14 | 183 |
| expr_367 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x7d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e3c14 | 184 |
| expr_369 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x7d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e3c14 | 185 |
| expr_371 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x7d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e3c14 | 186 |
| expr_373 | ExprNode | (ram, 0xdfe4b4, 4) (ram, 0xdfe4b4, 4), (const, 0x7d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e3c14 | 187 |
| expr_375 | ExprNode | (unique, 0x1000039d, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e3c14 | 188 |
| expr_377 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x148, 8) | — | — |
| stmt_378 | StmtNode | call | 0x7e3c20 | 189 |
| expr_379 | ExprNode | None (ram, 0x3302c0, 8), (const, 0xc, 4), (unique, 0x100003b5, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e3c20 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe10, 8) (stack, 0xfffffffffffffe10, 8), (const, 0x89, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e3c20 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x89, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e3c20 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x89, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e3c20 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x89, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e3c20 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x89, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e3c20 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x89, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e3c20 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x89, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e3c20 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x89, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e3c20 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x89, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e3c20 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x89, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e3c20 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x89, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e3c20 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x89, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e3c20 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x89, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e3c20 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x89, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e3c20 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffe70, 8) (stack, 0xfffffffffffffe70, 8), (const, 0x89, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e3c20 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x89, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e3c20 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x89, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e3c20 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x89, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e3c20 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x89, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e3c20 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x89, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e3c20 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x89, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e3c20 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x89, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e3c20 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x89, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e3c20 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x89, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e3c20 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x89, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e3c20 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x89, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e3c20 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x89, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e3c20 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x89, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e3c20 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x89, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e3c20 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x89, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e3c20 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x89, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7e3c20 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x89, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e3c20 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x89, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e3c20 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x89, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e3c20 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x89, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e3c20 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x89, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e3c20 | 226 |
| expr_453 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x89, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e3c20 | 227 |
| expr_455 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x89, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e3c20 | 228 |
| expr_457 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x89, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e3c20 | 229 |
| expr_459 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x89, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e3c20 | 230 |
| expr_461 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x89, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e3c20 | 231 |
| expr_463 | ExprNode | (ram, 0xdfe4b4, 4) (ram, 0xdfe4b4, 4), (const, 0x89, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7e3c20 | 232 |
| expr_465 | ExprNode | (unique, 0x100003ad, 8) (const, 0x0, 8), (const, 0xdea540, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7e3c20 | 233 |
| expr_467 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (const, 0x150, 8) | — | — |
| stmt_468 | StmtNode | call | 0x7e3c2c | 234 |
| expr_469 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e3c2c | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffe10, 8) (stack, 0xfffffffffffffe10, 8), (const, 0x8d, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e3c2c | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e3c2c | 237 |
| expr_475 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x8d, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e3c2c | 238 |
| expr_477 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x8d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7e3c2c | 239 |
| expr_479 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x8d, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7e3c2c | 240 |
| expr_481 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x8d, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7e3c2c | 241 |
| expr_483 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x8d, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7e3c2c | 242 |
| expr_485 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x8d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e3bd8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7e3bdc | (unique, 0x1000035a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000035a, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7e3be8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x7e3be8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7e3be8 | (stack, 0xfffffffffffffe10, 8) = phi((stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8) | inferred |
| 5 | 0x7e3be8 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4) | inferred |
| 6 | 0x7e3be8 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 7 | 0x7e3be8 | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 8 | 0x7e3be8 | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4) | inferred |
| 9 | 0x7e3be8 | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4) | inferred |
| 10 | 0x7e3be8 | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4) | inferred |
| 11 | 0x7e3be8 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 12 | 0x7e3be8 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 13 | 0x7e3be8 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 14 | 0x7e3be8 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 15 | 0x7e3be8 | (stack, 0xfffffffffffffe50, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4) | inferred |
| 16 | 0x7e3be8 | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 17 | 0x7e3be8 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 18 | 0x7e3be8 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 19 | 0x7e3be8 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 20 | 0x7e3be8 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 21 | 0x7e3be8 | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4) | inferred |
| 22 | 0x7e3be8 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 23 | 0x7e3be8 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 24 | 0x7e3be8 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 25 | 0x7e3be8 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 26 | 0x7e3be8 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 27 | 0x7e3be8 | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 28 | 0x7e3be8 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 29 | 0x7e3be8 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 30 | 0x7e3be8 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 31 | 0x7e3be8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 32 | 0x7e3be8 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 33 | 0x7e3be8 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 34 | 0x7e3be8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 35 | 0x7e3be8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 36 | 0x7e3be8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 37 | 0x7e3be8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 38 | 0x7e3be8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 39 | 0x7e3be8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 40 | 0x7e3be8 | (unique, 0x10000356, 1) = phi((unique, 0x1000035a, 1), (unique, 0x10000357, 1)) | (unique, 0x10000356, 1) | (unique, 0x1000035a, 1), (unique, 0x10000357, 1) | inferred |
| 41 | 0x7e3be8 | (ram, 0xdea680, 4) = phi((ram, 0xdea680, 4), (ram, 0xdea680, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (ram, 0xdea680, 4) | inferred |
| 42 | 0x7e3be8 | (ram, 0xdea684, 4) = phi((ram, 0xdea684, 4), (ram, 0xdea684, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (ram, 0xdea684, 4) | inferred |
| 43 | 0x7e3be8 | (ram, 0xdea688, 4) = phi((ram, 0xdea688, 4), (ram, 0xdea688, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (ram, 0xdea688, 4) | inferred |
| 44 | 0x7e3be8 | (ram, 0xdea690, 4) = phi((ram, 0xdea690, 4), (ram, 0xdea690, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (ram, 0xdea690, 4) | inferred |
| 45 | 0x7e3be8 | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 46 | 0x7e3be8 | (ram, 0xdfe4b4, 4) = phi((ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4) | inferred |
| 47 | 0x7e3be8 | (unique, 0x100003bd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x100003bd, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 48 | 0x7e3be8 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7e3be8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000046d, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000046d, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 50 | 0x7e3bec | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 51 | 0x7e3bec | if ((unique, 0x31500, 1)) goto (ram, 0x7e3f00, 1) |  | (ram, 0x7e3f00, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x7e3bf0 | if ((unique, 0x1000035b, 1)) goto (ram, 0x7e3c54, 1) |  | (ram, 0x7e3c54, 1), (unique, 0x1000035b, 1) | inferred |
| 53 | 0x7e3bf0 | (unique, 0x1000035b, 1) = bool_negate((unique, 0x10000356, 1)) | (unique, 0x1000035b, 1) | (unique, 0x10000356, 1) | inferred |
| 54 | 0x7e3bfc | (ram, 0x3302c0, 8)((const, 0x14, 4), (unique, 0x10000385, 8)) |  | (ram, 0x3302c0, 8), (const, 0x14, 4), (unique, 0x10000385, 8) | inferred |
| 55 | 0x7e3bfc | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0x67, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0x67, 4) | inferred |
| 56 | 0x7e3bfc | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x67, 4) | inferred |
| 57 | 0x7e3bfc | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x67, 4) | inferred |
| 58 | 0x7e3bfc | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x67, 4) | inferred |
| 59 | 0x7e3bfc | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x67, 4) | inferred |
| 60 | 0x7e3bfc | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x67, 4) | inferred |
| 61 | 0x7e3bfc | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x67, 4) | inferred |
| 62 | 0x7e3bfc | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x67, 4) | inferred |
| 63 | 0x7e3bfc | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x67, 4) | inferred |
| 64 | 0x7e3bfc | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x67, 4) | inferred |
| 65 | 0x7e3bfc | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x67, 4) | inferred |
| 66 | 0x7e3bfc | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x67, 4) | inferred |
| 67 | 0x7e3bfc | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x67, 4) | inferred |
| 68 | 0x7e3bfc | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x67, 4) | inferred |
| 69 | 0x7e3bfc | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x67, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x67, 4) | inferred |
| 70 | 0x7e3bfc | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x67, 4) | inferred |
| 71 | 0x7e3bfc | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x67, 4) | inferred |
| 72 | 0x7e3bfc | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x67, 4) | inferred |
| 73 | 0x7e3bfc | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x67, 4) | inferred |
| 74 | 0x7e3bfc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x67, 4) | inferred |
| 75 | 0x7e3bfc | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x67, 4) | inferred |
| 76 | 0x7e3bfc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x67, 4) | inferred |
| 77 | 0x7e3bfc | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x67, 4) | inferred |
| 78 | 0x7e3bfc | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x67, 4) | inferred |
| 79 | 0x7e3bfc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x67, 4) | inferred |
| 80 | 0x7e3bfc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x67, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x67, 4) | inferred |
| 81 | 0x7e3bfc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x67, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x67, 4) | inferred |
| 82 | 0x7e3bfc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x67, 4) | inferred |
| 83 | 0x7e3bfc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x67, 4) | inferred |
| 84 | 0x7e3bfc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x67, 4) | inferred |
| 85 | 0x7e3bfc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x67, 4) | inferred |
| 86 | 0x7e3bfc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x67, 4) | inferred |
| 87 | 0x7e3bfc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x67, 4) | inferred |
| 88 | 0x7e3bfc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x67, 4) | inferred |
| 89 | 0x7e3bfc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x67, 4) | inferred |
| 90 | 0x7e3bfc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x67, 4) | inferred |
| 91 | 0x7e3bfc | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x67, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x67, 4) | inferred |
| 92 | 0x7e3bfc | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x67, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x67, 4) | inferred |
| 93 | 0x7e3bfc | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x67, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x67, 4) | inferred |
| 94 | 0x7e3bfc | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x67, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x67, 4) | inferred |
| 95 | 0x7e3bfc | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x67, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x67, 4) | inferred |
| 96 | 0x7e3bfc | (ram, 0xdfe4b4, 4) = indirect((ram, 0xdfe4b4, 4), (const, 0x67, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (const, 0x67, 4) | inferred |
| 97 | 0x7e3bfc | (unique, 0x1000037d, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000037d, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 98 | 0x7e3bfc | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x140, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x140, 8) | inferred |
| 99 | 0x7e3c08 | (ram, 0x3302c0, 8)((const, 0x6, 4), (unique, 0x10000395, 8)) |  | (ram, 0x3302c0, 8), (const, 0x6, 4), (unique, 0x10000395, 8) | inferred |
| 100 | 0x7e3c08 | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0x73, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0x73, 4) | inferred |
| 101 | 0x7e3c08 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x73, 4) | inferred |
| 102 | 0x7e3c08 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x73, 4) | inferred |
| 103 | 0x7e3c08 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x73, 4) | inferred |
| 104 | 0x7e3c08 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x73, 4) | inferred |
| 105 | 0x7e3c08 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x73, 4) | inferred |
| 106 | 0x7e3c08 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x73, 4) | inferred |
| 107 | 0x7e3c08 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x73, 4) | inferred |
| 108 | 0x7e3c08 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x73, 4) | inferred |
| 109 | 0x7e3c08 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x73, 4) | inferred |
| 110 | 0x7e3c08 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x73, 4) | inferred |
| 111 | 0x7e3c08 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x73, 4) | inferred |
| 112 | 0x7e3c08 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x73, 4) | inferred |
| 113 | 0x7e3c08 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x73, 4) | inferred |
| 114 | 0x7e3c08 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x73, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x73, 4) | inferred |
| 115 | 0x7e3c08 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x73, 4) | inferred |
| 116 | 0x7e3c08 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x73, 4) | inferred |
| 117 | 0x7e3c08 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x73, 4) | inferred |
| 118 | 0x7e3c08 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x73, 4) | inferred |
| 119 | 0x7e3c08 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x73, 4) | inferred |
| 120 | 0x7e3c08 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x73, 4) | inferred |
| 121 | 0x7e3c08 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x73, 4) | inferred |
| 122 | 0x7e3c08 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x73, 4) | inferred |
| 123 | 0x7e3c08 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x73, 4) | inferred |
| 124 | 0x7e3c08 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x73, 4) | inferred |
| 125 | 0x7e3c08 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x73, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x73, 4) | inferred |
| 126 | 0x7e3c08 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x73, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x73, 4) | inferred |
| 127 | 0x7e3c08 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x73, 4) | inferred |
| 128 | 0x7e3c08 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x73, 4) | inferred |
| 129 | 0x7e3c08 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x73, 4) | inferred |
| 130 | 0x7e3c08 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x73, 4) | inferred |
| 131 | 0x7e3c08 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x73, 4) | inferred |
| 132 | 0x7e3c08 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x73, 4) | inferred |
| 133 | 0x7e3c08 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x73, 4) | inferred |
| 134 | 0x7e3c08 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x73, 4) | inferred |
| 135 | 0x7e3c08 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x73, 4) | inferred |
| 136 | 0x7e3c08 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x73, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x73, 4) | inferred |
| 137 | 0x7e3c08 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x73, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x73, 4) | inferred |
| 138 | 0x7e3c08 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x73, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x73, 4) | inferred |
| 139 | 0x7e3c08 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x73, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x73, 4) | inferred |
| 140 | 0x7e3c08 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x73, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x73, 4) | inferred |
| 141 | 0x7e3c08 | (ram, 0xdfe4b4, 4) = indirect((ram, 0xdfe4b4, 4), (const, 0x73, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (const, 0x73, 4) | inferred |
| 142 | 0x7e3c08 | (unique, 0x1000038d, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000038d, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 143 | 0x7e3c08 | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x144, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x144, 8) | inferred |
| 144 | 0x7e3c14 | (ram, 0x3302c0, 8)((const, 0x8, 4), (unique, 0x100003a5, 8)) |  | (ram, 0x3302c0, 8), (const, 0x8, 4), (unique, 0x100003a5, 8) | inferred |
| 145 | 0x7e3c14 | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0x7d, 4) | inferred |
| 146 | 0x7e3c14 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x7d, 4) | inferred |
| 147 | 0x7e3c14 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x7d, 4) | inferred |
| 148 | 0x7e3c14 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x7d, 4) | inferred |
| 149 | 0x7e3c14 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x7d, 4) | inferred |
| 150 | 0x7e3c14 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x7d, 4) | inferred |
| 151 | 0x7e3c14 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x7d, 4) | inferred |
| 152 | 0x7e3c14 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x7d, 4) | inferred |
| 153 | 0x7e3c14 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x7d, 4) | inferred |
| 154 | 0x7e3c14 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x7d, 4) | inferred |
| 155 | 0x7e3c14 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x7d, 4) | inferred |
| 156 | 0x7e3c14 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x7d, 4) | inferred |
| 157 | 0x7e3c14 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x7d, 4) | inferred |
| 158 | 0x7e3c14 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x7d, 4) | inferred |
| 159 | 0x7e3c14 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x7d, 4) | inferred |
| 160 | 0x7e3c14 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x7d, 4) | inferred |
| 161 | 0x7e3c14 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x7d, 4) | inferred |
| 162 | 0x7e3c14 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x7d, 4) | inferred |
| 163 | 0x7e3c14 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x7d, 4) | inferred |
| 164 | 0x7e3c14 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x7d, 4) | inferred |
| 165 | 0x7e3c14 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x7d, 4) | inferred |
| 166 | 0x7e3c14 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x7d, 4) | inferred |
| 167 | 0x7e3c14 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x7d, 4) | inferred |
| 168 | 0x7e3c14 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x7d, 4) | inferred |
| 169 | 0x7e3c14 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x7d, 4) | inferred |
| 170 | 0x7e3c14 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4) | inferred |
| 171 | 0x7e3c14 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x7d, 4) | inferred |
| 172 | 0x7e3c14 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x7d, 4) | inferred |
| 173 | 0x7e3c14 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x7d, 4) | inferred |
| 174 | 0x7e3c14 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x7d, 4) | inferred |
| 175 | 0x7e3c14 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x7d, 4) | inferred |
| 176 | 0x7e3c14 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x7d, 4) | inferred |
| 177 | 0x7e3c14 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7d, 4) | inferred |
| 178 | 0x7e3c14 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x7d, 4) | inferred |
| 179 | 0x7e3c14 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x7d, 4) | inferred |
| 180 | 0x7e3c14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7d, 4) | inferred |
| 181 | 0x7e3c14 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x7d, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x7d, 4) | inferred |
| 182 | 0x7e3c14 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x7d, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x7d, 4) | inferred |
| 183 | 0x7e3c14 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x7d, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x7d, 4) | inferred |
| 184 | 0x7e3c14 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x7d, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x7d, 4) | inferred |
| 185 | 0x7e3c14 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x7d, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x7d, 4) | inferred |
| 186 | 0x7e3c14 | (ram, 0xdfe4b4, 4) = indirect((ram, 0xdfe4b4, 4), (const, 0x7d, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (const, 0x7d, 4) | inferred |
| 187 | 0x7e3c14 | (unique, 0x1000039d, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x1000039d, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 188 | 0x7e3c14 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x148, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x148, 8) | inferred |
| 189 | 0x7e3c20 | (ram, 0x3302c0, 8)((const, 0xc, 4), (unique, 0x100003b5, 8)) |  | (ram, 0x3302c0, 8), (const, 0xc, 4), (unique, 0x100003b5, 8) | inferred |
| 190 | 0x7e3c20 | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0x89, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0x89, 4) | inferred |
| 191 | 0x7e3c20 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x89, 4) | inferred |
| 192 | 0x7e3c20 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x89, 4) | inferred |
| 193 | 0x7e3c20 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x89, 4) | inferred |
| 194 | 0x7e3c20 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x89, 4) | inferred |
| 195 | 0x7e3c20 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x89, 4) | inferred |
| 196 | 0x7e3c20 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x89, 4) | inferred |
| 197 | 0x7e3c20 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x89, 4) | inferred |
| 198 | 0x7e3c20 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x89, 4) | inferred |
| 199 | 0x7e3c20 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x89, 4) | inferred |
| 200 | 0x7e3c20 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x89, 4) | inferred |
| 201 | 0x7e3c20 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x89, 4) | inferred |
| 202 | 0x7e3c20 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x89, 4) | inferred |
| 203 | 0x7e3c20 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x89, 4) | inferred |
| 204 | 0x7e3c20 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x89, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x89, 4) | inferred |
| 205 | 0x7e3c20 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x89, 4) | inferred |
| 206 | 0x7e3c20 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x89, 4) | inferred |
| 207 | 0x7e3c20 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x89, 4) | inferred |
| 208 | 0x7e3c20 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x89, 4) | inferred |
| 209 | 0x7e3c20 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x89, 4) | inferred |
| 210 | 0x7e3c20 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x89, 4) | inferred |
| 211 | 0x7e3c20 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x89, 4) | inferred |
| 212 | 0x7e3c20 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x89, 4) | inferred |
| 213 | 0x7e3c20 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x89, 4) | inferred |
| 214 | 0x7e3c20 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x89, 4) | inferred |
| 215 | 0x7e3c20 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x89, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x89, 4) | inferred |
| 216 | 0x7e3c20 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x89, 4) | inferred |
| 217 | 0x7e3c20 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x89, 4) | inferred |
| 218 | 0x7e3c20 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x89, 4) | inferred |
| 219 | 0x7e3c20 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x89, 4) | inferred |
| 220 | 0x7e3c20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x89, 4) | inferred |
| 221 | 0x7e3c20 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x89, 4) | inferred |
| 222 | 0x7e3c20 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x89, 4) | inferred |
| 223 | 0x7e3c20 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x89, 4) | inferred |
| 224 | 0x7e3c20 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x89, 4) | inferred |
| 225 | 0x7e3c20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x89, 4) | inferred |
| 226 | 0x7e3c20 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x89, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x89, 4) | inferred |
| 227 | 0x7e3c20 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x89, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x89, 4) | inferred |
| 228 | 0x7e3c20 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x89, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x89, 4) | inferred |
| 229 | 0x7e3c20 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x89, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x89, 4) | inferred |
| 230 | 0x7e3c20 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x89, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x89, 4) | inferred |
| 231 | 0x7e3c20 | (ram, 0xdfe4b4, 4) = indirect((ram, 0xdfe4b4, 4), (const, 0x89, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (const, 0x89, 4) | inferred |
| 232 | 0x7e3c20 | (unique, 0x100003ad, 8) = ptrsub((const, 0x0, 8), (const, 0xdea540, 8)) | (unique, 0x100003ad, 8) | (const, 0x0, 8), (const, 0xdea540, 8) | inferred |
| 233 | 0x7e3c20 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x150, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x150, 8) | inferred |
| 234 | 0x7e3c2c | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 235 | 0x7e3c2c | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0x8d, 4) | inferred |
| 236 | 0x7e3c2c | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x8d, 4) | inferred |
| 237 | 0x7e3c2c | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x8d, 4) | inferred |
| 238 | 0x7e3c2c | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x8d, 4) | inferred |
| 239 | 0x7e3c2c | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x8d, 4) | inferred |
| 240 | 0x7e3c2c | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x8d, 4) | inferred |
| 241 | 0x7e3c2c | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x8d, 4) | inferred |
| 242 | 0x7e3c2c | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x8d, 4) | inferred |
| 243 | 0x7e3c2c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x8d, 4) | inferred |
| 244 | 0x7e3c2c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x8d, 4) | inferred |
| 245 | 0x7e3c2c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x8d, 4) | inferred |
| 246 | 0x7e3c2c | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x8d, 4) | inferred |
| 247 | 0x7e3c2c | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x8d, 4) | inferred |
| 248 | 0x7e3c2c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x8d, 4) | inferred |
| 249 | 0x7e3c2c | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x8d, 4) | inferred |
| 250 | 0x7e3c2c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x8d, 4) | inferred |
| 251 | 0x7e3c2c | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x8d, 4) | inferred |
| 252 | 0x7e3c2c | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x8d, 4) | inferred |
| 253 | 0x7e3c2c | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x8d, 4) | inferred |
| 254 | 0x7e3c2c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x8d, 4) | inferred |
| 255 | 0x7e3c2c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x8d, 4) | inferred |
| 256 | 0x7e3c2c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x8d, 4) | inferred |
| 257 | 0x7e3c2c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x8d, 4) | inferred |
| 258 | 0x7e3c2c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x8d, 4) | inferred |
| 259 | 0x7e3c2c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x8d, 4) | inferred |
| 260 | 0x7e3c2c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x8d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x8d, 4) | inferred |
| 261 | 0x7e3c2c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4) | inferred |
| 262 | 0x7e3c2c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x8d, 4) | inferred |
| 263 | 0x7e3c2c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x8d, 4) | inferred |
| 264 | 0x7e3c2c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x8d, 4) | inferred |
| 265 | 0x7e3c2c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8d, 4) | inferred |
| 266 | 0x7e3c2c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8d, 4) | inferred |
| 267 | 0x7e3c2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8d, 4) | inferred |
| 268 | 0x7e3c2c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8d, 4) | inferred |
| 269 | 0x7e3c2c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8d, 4) | inferred |
| 270 | 0x7e3c2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8d, 4) | inferred |
| 271 | 0x7e3c2c | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x8d, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x8d, 4) | inferred |
| 272 | 0x7e3c2c | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x8d, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x8d, 4) | inferred |
| 273 | 0x7e3c2c | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x8d, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x8d, 4) | inferred |
| 274 | 0x7e3c2c | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x8d, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x8d, 4) | inferred |
| 275 | 0x7e3c2c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x8d, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x8d, 4) | inferred |
| 276 | 0x7e3c2c | (ram, 0xdfe4b4, 4) = indirect((ram, 0xdfe4b4, 4), (const, 0x8d, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (const, 0x8d, 4) | inferred |
| 277 | 0x7e3c38 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 278 | 0x7e3c38 | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0x93, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0x93, 4) | inferred |
| 279 | 0x7e3c38 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x93, 4) | inferred |
| 280 | 0x7e3c38 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x93, 4) | inferred |
| 281 | 0x7e3c38 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x93, 4) | inferred |
| 282 | 0x7e3c38 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x93, 4) | inferred |
| 283 | 0x7e3c38 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x93, 4) | inferred |
| 284 | 0x7e3c38 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x93, 4) | inferred |
| 285 | 0x7e3c38 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x93, 4) | inferred |
| 286 | 0x7e3c38 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x93, 4) | inferred |
| 287 | 0x7e3c38 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x93, 4) | inferred |
| 288 | 0x7e3c38 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x93, 4) | inferred |
| 289 | 0x7e3c38 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x93, 4) | inferred |
| 290 | 0x7e3c38 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x93, 4) | inferred |
| 291 | 0x7e3c38 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x93, 4) | inferred |
| 292 | 0x7e3c38 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x93, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x93, 4) | inferred |
| 293 | 0x7e3c38 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x93, 4) | inferred |
| 294 | 0x7e3c38 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x93, 4) | inferred |
| 295 | 0x7e3c38 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x93, 4) | inferred |
| 296 | 0x7e3c38 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x93, 4) | inferred |
| 297 | 0x7e3c38 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x93, 4) | inferred |
| 298 | 0x7e3c38 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x93, 4) | inferred |
| 299 | 0x7e3c38 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x93, 4) | inferred |
| 300 | 0x7e3c38 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x93, 4) | inferred |
| 301 | 0x7e3c38 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x93, 4) | inferred |
| 302 | 0x7e3c38 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x93, 4) | inferred |
| 303 | 0x7e3c38 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x93, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x93, 4) | inferred |
| 304 | 0x7e3c38 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x93, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x93, 4) | inferred |
| 305 | 0x7e3c38 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x93, 4) | inferred |
| 306 | 0x7e3c38 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x93, 4) | inferred |
| 307 | 0x7e3c38 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x93, 4) | inferred |
| 308 | 0x7e3c38 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x93, 4) | inferred |
| 309 | 0x7e3c38 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x93, 4) | inferred |
| 310 | 0x7e3c38 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x93, 4) | inferred |
| 311 | 0x7e3c38 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x93, 4) | inferred |
| 312 | 0x7e3c38 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x93, 4) | inferred |
| 313 | 0x7e3c38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x93, 4) | inferred |
| 314 | 0x7e3c38 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x93, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x93, 4) | inferred |
| 315 | 0x7e3c38 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x93, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x93, 4) | inferred |
| 316 | 0x7e3c38 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x93, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x93, 4) | inferred |
| 317 | 0x7e3c38 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x93, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x93, 4) | inferred |
| 318 | 0x7e3c38 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x93, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x93, 4) | inferred |
| 319 | 0x7e3c38 | (ram, 0xdfe4b4, 4) = indirect((ram, 0xdfe4b4, 4), (const, 0x93, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (const, 0x93, 4) | inferred |
| 320 | 0x7e3c44 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 321 | 0x7e3c44 | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0x97, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0x97, 4) | inferred |
| 322 | 0x7e3c44 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x97, 4) | inferred |
| 323 | 0x7e3c44 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x97, 4) | inferred |
| 324 | 0x7e3c44 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x97, 4) | inferred |
| 325 | 0x7e3c44 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x97, 4) | inferred |
| 326 | 0x7e3c44 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x97, 4) | inferred |
| 327 | 0x7e3c44 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x97, 4) | inferred |
| 328 | 0x7e3c44 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x97, 4) | inferred |
| 329 | 0x7e3c44 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x97, 4) | inferred |
| 330 | 0x7e3c44 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x97, 4) | inferred |
| 331 | 0x7e3c44 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x97, 4) | inferred |
| 332 | 0x7e3c44 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x97, 4) | inferred |
| 333 | 0x7e3c44 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x97, 4) | inferred |
| 334 | 0x7e3c44 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x97, 4) | inferred |
| 335 | 0x7e3c44 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x97, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x97, 4) | inferred |
| 336 | 0x7e3c44 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x97, 4) | inferred |
| 337 | 0x7e3c44 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x97, 4) | inferred |
| 338 | 0x7e3c44 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x97, 4) | inferred |
| 339 | 0x7e3c44 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x97, 4) | inferred |
| 340 | 0x7e3c44 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x97, 4) | inferred |
| 341 | 0x7e3c44 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x97, 4) | inferred |
| 342 | 0x7e3c44 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x97, 4) | inferred |
| 343 | 0x7e3c44 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x97, 4) | inferred |
| 344 | 0x7e3c44 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x97, 4) | inferred |
| 345 | 0x7e3c44 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x97, 4) | inferred |
| 346 | 0x7e3c44 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x97, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x97, 4) | inferred |
| 347 | 0x7e3c44 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x97, 4) | inferred |
| 348 | 0x7e3c44 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x97, 4) | inferred |
| 349 | 0x7e3c44 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x97, 4) | inferred |
| 350 | 0x7e3c44 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x97, 4) | inferred |
| 351 | 0x7e3c44 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x97, 4) | inferred |
| 352 | 0x7e3c44 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x97, 4) | inferred |
| 353 | 0x7e3c44 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x97, 4) | inferred |
| 354 | 0x7e3c44 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x97, 4) | inferred |
| 355 | 0x7e3c44 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x97, 4) | inferred |
| 356 | 0x7e3c44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x97, 4) | inferred |
| 357 | 0x7e3c44 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x97, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x97, 4) | inferred |
| 358 | 0x7e3c44 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x97, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x97, 4) | inferred |
| 359 | 0x7e3c44 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x97, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x97, 4) | inferred |
| 360 | 0x7e3c44 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x97, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x97, 4) | inferred |
| 361 | 0x7e3c44 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x97, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x97, 4) | inferred |
| 362 | 0x7e3c44 | (ram, 0xdfe4b4, 4) = indirect((ram, 0xdfe4b4, 4), (const, 0x97, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (const, 0x97, 4) | inferred |
| 363 | 0x7e3c50 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 364 | 0x7e3c50 | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0x9d, 4) | inferred |
| 365 | 0x7e3c50 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x9d, 4) | inferred |
| 366 | 0x7e3c50 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x9d, 4) | inferred |
| 367 | 0x7e3c50 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x9d, 4) | inferred |
| 368 | 0x7e3c50 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x9d, 4) | inferred |
| 369 | 0x7e3c50 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x9d, 4) | inferred |
| 370 | 0x7e3c50 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x9d, 4) | inferred |
| 371 | 0x7e3c50 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x9d, 4) | inferred |
| 372 | 0x7e3c50 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x9d, 4) | inferred |
| 373 | 0x7e3c50 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x9d, 4) | inferred |
| 374 | 0x7e3c50 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x9d, 4) | inferred |
| 375 | 0x7e3c50 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x9d, 4) | inferred |
| 376 | 0x7e3c50 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x9d, 4) | inferred |
| 377 | 0x7e3c50 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x9d, 4) | inferred |
| 378 | 0x7e3c50 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0x9d, 4) | inferred |
| 379 | 0x7e3c50 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x9d, 4) | inferred |
| 380 | 0x7e3c50 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x9d, 4) | inferred |
| 381 | 0x7e3c50 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x9d, 4) | inferred |
| 382 | 0x7e3c50 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x9d, 4) | inferred |
| 383 | 0x7e3c50 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x9d, 4) | inferred |
| 384 | 0x7e3c50 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x9d, 4) | inferred |
| 385 | 0x7e3c50 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x9d, 4) | inferred |
| 386 | 0x7e3c50 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x9d, 4) | inferred |
| 387 | 0x7e3c50 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x9d, 4) | inferred |
| 388 | 0x7e3c50 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x9d, 4) | inferred |
| 389 | 0x7e3c50 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x9d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x9d, 4) | inferred |
| 390 | 0x7e3c50 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x9d, 4) | inferred |
| 391 | 0x7e3c50 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x9d, 4) | inferred |
| 392 | 0x7e3c50 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x9d, 4) | inferred |
| 393 | 0x7e3c50 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x9d, 4) | inferred |
| 394 | 0x7e3c50 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x9d, 4) | inferred |
| 395 | 0x7e3c50 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x9d, 4) | inferred |
| 396 | 0x7e3c50 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x9d, 4) | inferred |
| 397 | 0x7e3c50 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x9d, 4) | inferred |
| 398 | 0x7e3c50 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x9d, 4) | inferred |
| 399 | 0x7e3c50 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9d, 4) | inferred |
| 400 | 0x7e3c50 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x9d, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x9d, 4) | inferred |
| 401 | 0x7e3c50 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x9d, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x9d, 4) | inferred |
| 402 | 0x7e3c50 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x9d, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x9d, 4) | inferred |
| 403 | 0x7e3c50 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x9d, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x9d, 4) | inferred |
| 404 | 0x7e3c50 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x9d, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x9d, 4) | inferred |
| 405 | 0x7e3c50 | (ram, 0xdfe4b4, 4) = indirect((ram, 0xdfe4b4, 4), (const, 0x9d, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (const, 0x9d, 4) | inferred |
| 406 | 0x7e3c54 | (stack, 0xfffffffffffffe10, 8) = phi((stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8) | inferred |
| 407 | 0x7e3c54 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4) | inferred |
| 408 | 0x7e3c54 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 409 | 0x7e3c54 | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 410 | 0x7e3c54 | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4) | inferred |
| 411 | 0x7e3c54 | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4) | inferred |
| 412 | 0x7e3c54 | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4) | inferred |
| 413 | 0x7e3c54 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 414 | 0x7e3c54 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 415 | 0x7e3c54 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 416 | 0x7e3c54 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 417 | 0x7e3c54 | (stack, 0xfffffffffffffe50, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4) | inferred |
| 418 | 0x7e3c54 | (stack, 0xfffffffffffffe54, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 419 | 0x7e3c54 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 420 | 0x7e3c54 | (stack, 0xfffffffffffffe70, 8) = phi((stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8) | inferred |
| 421 | 0x7e3c54 | (stack, 0xfffffffffffffe78, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 422 | 0x7e3c54 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 423 | 0x7e3c54 | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4) | inferred |
| 424 | 0x7e3c54 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 425 | 0x7e3c54 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 426 | 0x7e3c54 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 427 | 0x7e3c54 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 428 | 0x7e3c54 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 429 | 0x7e3c54 | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 430 | 0x7e3c54 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 431 | 0x7e3c54 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 432 | 0x7e3c54 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 433 | 0x7e3c54 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 434 | 0x7e3c54 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 435 | 0x7e3c54 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 436 | 0x7e3c54 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 437 | 0x7e3c54 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 438 | 0x7e3c54 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 439 | 0x7e3c54 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 440 | 0x7e3c54 | (ram, 0xdea680, 4) = phi((ram, 0xdea680, 4), (ram, 0xdea680, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (ram, 0xdea680, 4) | inferred |
| 441 | 0x7e3c54 | (ram, 0xdea684, 4) = phi((ram, 0xdea684, 4), (ram, 0xdea684, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (ram, 0xdea684, 4) | inferred |
| 442 | 0x7e3c54 | (ram, 0xdea688, 4) = phi((ram, 0xdea688, 4), (ram, 0xdea688, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (ram, 0xdea688, 4) | inferred |
| 443 | 0x7e3c54 | (ram, 0xdea690, 4) = phi((ram, 0xdea690, 4), (ram, 0xdea690, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (ram, 0xdea690, 4) | inferred |
| 444 | 0x7e3c54 | (ram, 0xdfbb50, 8) = phi((ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (ram, 0xdfbb50, 8) | inferred |
| 445 | 0x7e3c54 | (ram, 0xdfe4b4, 4) = phi((ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4)) | (ram, 0xdfe4b4, 4) | (ram, 0xdfe4b4, 4), (ram, 0xdfe4b4, 4) | inferred |
| 446 | 0x7e3c54 | (unique, 0x10000776, 8) = copy((ram, 0xdfbb50, 8)) | (unique, 0x10000776, 8) | (ram, 0xdfbb50, 8) | inferred |
| 447 | 0x7e3c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 448 | 0x7e3c58 | (unique, 0x100003dd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x100003dd, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 449 | 0x7e3c58 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x4, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100003dd, 8), (const, 0x4, 8) | inferred |
| 450 | 0x7e3c58 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x100005cd, 8), (const, 0x0, 8)) | (unique, 0x100006b5, 8) | (unique, 0x100005cd, 8), (const, 0x0, 8) | inferred |
| 451 | 0x7e3c58 | (unique, 0x10000716, 8) = ptrsub((unique, 0x100006b5, 8), (const, 0x8, 8)) | (unique, 0x10000716, 8) | (unique, 0x100006b5, 8), (const, 0x8, 8) | inferred |
| 452 | 0x7e3c58 | (unique, 0x10000786, 8) = (unique, 0x1000077e, 8) + (register, 0x40b8, 8) | (unique, 0x10000786, 8) | (unique, 0x1000077e, 8), (register, 0x40b8, 8) | exact |
| 453 | 0x7e3c58 | (unique, 0x1000077e, 8) = cast((unique, 0x10000716, 8)) | (unique, 0x1000077e, 8) | (unique, 0x10000716, 8) | inferred |
| 454 | 0x7e3c58 | (unique, 0xc000, 8) = cast((unique, 0x10000786, 8)) | (unique, 0xc000, 8) | (unique, 0x10000786, 8) | inferred |
| 455 | 0x7e3c5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 456 | 0x7e3c5c | (unique, 0x100003cd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe4b8, 8)) | (unique, 0x100003cd, 8) | (const, 0x0, 8), (const, 0xdfe4b8, 8) | inferred |
| 457 | 0x7e3c5c | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x4, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100003cd, 8), (const, 0x4, 8) | inferred |
| 458 | 0x7e3c5c | (unique, 0x100006c5, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x100005e5, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7e3c5c | (unique, 0x10000726, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (unique, 0x100006c5, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7e3c5c | (unique, 0x10000796, 8) = (unique, 0x1000078e, 8) + (register, 0x40b8, 8) | (unique, 0x10000796, 8) | (unique, 0x1000078e, 8), (register, 0x40b8, 8) | exact |
| 461 | 0x7e3c5c | (unique, 0x1000078e, 8) = cast((unique, 0x10000726, 8)) | (unique, 0x1000078e, 8) | (unique, 0x10000726, 8) | inferred |
| 462 | 0x7e3c5c | (unique, 0xcb00, 8) = cast((unique, 0x10000796, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000796, 8) | inferred |
| 463 | 0x7e3c6c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x7e3c6c | (unique, 0x100004ad, 8) = ptrsub((ram, 0xdfbb50, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (ram, 0xdfbb50, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7e3c6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ad, 8), (const, 0x8, 8) | inferred |
| 466 | 0x7e3c74 | (ram, 0x324900, 8)((register, 0x40a8, 8)) |  | (ram, 0x324900, 8), (register, 0x40a8, 8) | inferred |
| 467 | 0x7e3c74 | (stack, 0xfffffffffffffe10, 8) = indirect((stack, 0xfffffffffffffe10, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe10, 8) | (stack, 0xfffffffffffffe10, 8), (const, 0xb6, 4) | inferred |
| 468 | 0x7e3c74 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0xb6, 4) | inferred |
| 469 | 0x7e3c74 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xb6, 4) | inferred |
| 470 | 0x7e3c74 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xb6, 4) | inferred |
| 471 | 0x7e3c74 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xb6, 4) | inferred |
| 472 | 0x7e3c74 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xb6, 4) | inferred |
| 473 | 0x7e3c74 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0xb6, 4) | inferred |
| 474 | 0x7e3c74 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xb6, 4) | inferred |
| 475 | 0x7e3c74 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xb6, 4) | inferred |
| 476 | 0x7e3c74 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xb6, 4) | inferred |
| 477 | 0x7e3c74 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xb6, 4) | inferred |
| 478 | 0x7e3c74 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0xb6, 4) | inferred |
| 479 | 0x7e3c74 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0xb6, 4) | inferred |
| 480 | 0x7e3c74 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0xb6, 4) | inferred |
| 481 | 0x7e3c74 | (stack, 0xfffffffffffffe70, 8) = indirect((stack, 0xfffffffffffffe70, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe70, 8) | (stack, 0xfffffffffffffe70, 8), (const, 0xb6, 4) | inferred |
| 482 | 0x7e3c74 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0xb6, 4) | inferred |
| 483 | 0x7e3c74 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0xb6, 4) | inferred |
| 484 | 0x7e3c74 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0xb6, 4) | inferred |
| 485 | 0x7e3c74 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0xb6, 4) | inferred |
| 486 | 0x7e3c74 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xb6, 4) | inferred |
| 487 | 0x7e3c74 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xb6, 4) | inferred |
| 488 | 0x7e3c74 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xb6, 4) | inferred |
| 489 | 0x7e3c74 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xb6, 4) | inferred |
| 490 | 0x7e3c74 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xb6, 4) | inferred |
| 491 | 0x7e3c74 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xb6, 4) | inferred |
| 492 | 0x7e3c74 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xb6, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xb6, 4) | inferred |
| 493 | 0x7e3c74 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xb6, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xb6, 4) | inferred |
| 494 | 0x7e3c74 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xb6, 4) | inferred |
| 495 | 0x7e3c74 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xb6, 4) | inferred |
| 496 | 0x7e3c74 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xb6, 4) | inferred |
| 497 | 0x7e3c74 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb6, 4) | inferred |
| 498 | 0x7e3c74 | (stack, 0xffffffffffffff30, 8) = indirect((register, 0x4048, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff30, 8) | (register, 0x4048, 8), (const, 0xb6, 4) | inferred |
| 499 | 0x7e3c74 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x48f00, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x48f00, 4), (const, 0xb6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined4 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined4 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined4 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined4 | local | 0 | 0 | 0 |
| -460 | local_1cc | undefined4 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined4 | local | 0 | 0 | 0 |
| -444 | local_1bc | undefined4 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined4 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -380 | local_17c | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3b84\n0x7e3be4"]
    BB1["Block 1\n0x7e3be8\n0x7e3bec"]
    BB2["Block 2\n0x7e3bf0\n0x7e3bf0"]
    BB3["Block 3\n0x7e3bf4\n0x7e3c50"]
    BB4["Block 4\n0x7e3c54\n0x7e3ce0"]
    BB5["Block 5\n0x7e3ce4\n0x7e3cec"]
    BB6["Block 6\n0x7e3cf0\n0x7e3cf8"]
    BB7["Block 7\n0x7e3cfc\n0x7e3d6c"]
    BB8["Block 8\n0x7e3d70\n0x7e3efc"]
    BB9["Block 9\n0x7e3f00\n0x7e3f08"]
    BB10["Block 10\n0x7e3f0c\n0x7e3f0c"]
    BB11["Block 11\n0x7e3f10\n0x7e3f3c"]
    BB12["Block 12\n0x7e3f40\n0x7e3f60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e3b84 | 0x7e3be4 | 0 | 1 |
| 1 | 0x7e3be8 | 0x7e3bec | 2 | 2 |
| 2 | 0x7e3bf0 | 0x7e3bf0 | 1 | 2 |
| 3 | 0x7e3bf4 | 0x7e3c50 | 1 | 1 |
| 4 | 0x7e3c54 | 0x7e3ce0 | 2 | 2 |
| 5 | 0x7e3ce4 | 0x7e3cec | 1 | 2 |
| 6 | 0x7e3cf0 | 0x7e3cf8 | 1 | 2 |
| 7 | 0x7e3cfc | 0x7e3d6c | 3 | 1 |
| 8 | 0x7e3d70 | 0x7e3efc | 2 | 1 |
| 9 | 0x7e3f00 | 0x7e3f08 | 2 | 2 |
| 10 | 0x7e3f0c | 0x7e3f0c | 1 | 2 |
| 11 | 0x7e3f10 | 0x7e3f3c | 1 | 1 |
| 12 | 0x7e3f40 | 0x7e3f60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3b84\n0x7e3be7"]
    BB1["Block 1\n0x7e3be8\n0x7e3bef"]
    BB2["Block 2\n0x7e3bf0\n0x7e3bf3"]
    BB3["Block 3\n0x7e3bf4\n0x7e3c53"]
    BB4["Block 4\n0x7e3c54\n0x7e3ce3"]
    BB5["Block 5\n0x7e3ce4\n0x7e3cef"]
    BB6["Block 6\n0x7e3cf0\n0x7e3cfb"]
    BB7["Block 7\n0x7e3cfc\n0x7e3d6f"]
    BB8["Block 8\n0x7e3d70\n0x7e3eff"]
    BB9["Block 9\n0x7e3f00\n0x7e3f0b"]
    BB10["Block 10\n0x7e3f0c\n0x7e3f0f"]
    BB11["Block 11\n0x7e3f10\n0x7e3f3f"]
    BB12["Block 12\n0x7e3f40\n0x7e3f63"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e3b84 | 0x7e3be7 | 25 |
| 1 | 0x7e3be8 | 0x7e3bef | 2 |
| 2 | 0x7e3bf0 | 0x7e3bf3 | 1 |
| 3 | 0x7e3bf4 | 0x7e3c53 | 24 |
| 4 | 0x7e3c54 | 0x7e3ce3 | 36 |
| 5 | 0x7e3ce4 | 0x7e3cef | 3 |
| 6 | 0x7e3cf0 | 0x7e3cfb | 3 |
| 7 | 0x7e3cfc | 0x7e3d6f | 29 |
| 8 | 0x7e3d70 | 0x7e3eff | 100 |
| 9 | 0x7e3f00 | 0x7e3f0b | 3 |
| 10 | 0x7e3f0c | 0x7e3f0f | 1 |
| 11 | 0x7e3f10 | 0x7e3f3f | 12 |
| 12 | 0x7e3f40 | 0x7e3f63 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x324900, 8) |
| call_arg | callee: (ram, 0x322850, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3265c0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3265c0, 8) |
| global_write | addr: (unique, 0x24100, 8) |

## Call Graph

```mermaid
flowchart LR
    DirectionArrowsDraw["DirectionArrowsDraw"]
    Render_caller["Render"]
    Render_caller --> DirectionArrowsDraw
    RwRenderStateGet_callee["RwRenderStateGet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateGet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateSet_callee
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    DirectionArrowsDraw -->|"call"| RwFrameSetIdentity_callee
    RwFrameTranslate_callee["RwFrameTranslate"]
    DirectionArrowsDraw -->|"call"| RwFrameTranslate_callee
    CMatrix_callee["CMatrix"]
    DirectionArrowsDraw -->|"call"| CMatrix_callee
    UpdateRW_callee["UpdateRW"]
    DirectionArrowsDraw -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    DirectionArrowsDraw -->|"call"| Attach_callee
    SetUnity_callee["SetUnity"]
    DirectionArrowsDraw -->|"call"| SetUnity_callee
    CrossProduct_callee["CrossProduct"]
    DirectionArrowsDraw -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    DirectionArrowsDraw -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    DirectionArrowsDraw -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    DirectionArrowsDraw -->|"call"| Normalise_callee
    operator__callee["operator*"]
    DirectionArrowsDraw -->|"call"| operator__callee
    operator__callee["operator="]
    DirectionArrowsDraw -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    DirectionArrowsDraw -->|"call"| _CMatrix_callee
    UpdateRW_callee["UpdateRW"]
    DirectionArrowsDraw -->|"call"| UpdateRW_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    DirectionArrowsDraw -->|"call"| RwFrameUpdateObjects_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    DirectionArrowsDraw -->|"call"| RpClumpForAllAtomics_callee
    RpClumpRender_callee["RpClumpRender"]
    DirectionArrowsDraw -->|"call"| RpClumpRender_callee
    UpdateRW_callee["UpdateRW"]
    DirectionArrowsDraw -->|"call"| UpdateRW_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    DirectionArrowsDraw -->|"call"| RwFrameUpdateObjects_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    DirectionArrowsDraw -->|"call"| RpClumpForAllAtomics_callee
    RpClumpRender_callee["RpClumpRender"]
    DirectionArrowsDraw -->|"call"| RpClumpRender_callee
    _CMatrix_callee["~CMatrix"]
    DirectionArrowsDraw -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    DirectionArrowsDraw -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    DirectionArrowsDraw -->|"call"| _CMatrix_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DirectionArrowsDraw -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `C3dMarkers` | `0x7e5844` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7e3bfc` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7e3c08` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7e3c14` | No | Yes | RwRenderStateGet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x7e3c20` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3c2c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3c38` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3c44` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3c50` | No | Yes | RwRenderStateSet |
| `RwFrameSetIdentity` | `—` | `0x324900` | `0x7e3c74` | No | Yes | RwFrameSetIdentity |
| `RwFrameTranslate` | `—` | `0x322850` | `0x7e3c84` | No | Yes | RwFrameTranslate |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x7e3ca4` | No | Yes | CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7e3cac` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7e3cc4` | No | Yes | Attach |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x7e3cd4` | No | Yes | SetUnity |
| `CrossProduct` | `—` | `0x31aad0` | `0x7e3d10` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e3d20` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7e3d2c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e3d3c` | No | Yes | Normalise |
| `operator*` | `—` | `0x325af0` | `0x7e3d7c` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x7e3d88` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e3d90` | No | Yes | ~CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7e3e0c` | No | Yes | UpdateRW |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7e3e14` | No | Yes | RwFrameUpdateObjects |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7e3e28` | No | Yes | RpClumpForAllAtomics |
| `RpClumpRender` | `—` | `0x3265c0` | `0x7e3e30` | No | Yes | RpClumpRender |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7e3ea4` | No | Yes | UpdateRW |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7e3eac` | No | Yes | RwFrameUpdateObjects |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7e3ed4` | No | Yes | RpClumpForAllAtomics |
| `RpClumpRender` | `—` | `0x3265c0` | `0x7e3edc` | No | Yes | RpClumpRender |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e3ee8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e3ef0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7e3ef8` | No | Yes | ~CMatrix |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3f18` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3f24` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3f30` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e3f3c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886b60` | — | — | INDIRECTION | No | Yes |
| `0x90c108` | — | — | DATA | No | Yes |
| `0x7e5a04` | C3dMarkers::Render | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | C3dMarkers::DirectionArrowsDraw | C3dMarkers | WRITE | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

