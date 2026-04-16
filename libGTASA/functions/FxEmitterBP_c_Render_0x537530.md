_Part 1 of 2_ | [Next part](FxEmitterBP_c_Render_0x537530_2.md)

---

# Function: `Render`

> **Qualified Name:** `FxEmitterBP_c::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537530` |
| **Signature** | `void Render(FxEmitterBP_c * this, RwCamera * camPtr, uint32 txdHashKey, float brightness, bool8 doHeatHaze)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 925 |
| **Body Range** | `0x537530` .. `0x5383a3` |

## Function Metadata

**Comment:**

fxEmitter.cpp:556
DWARF DIE: 76c370
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(FxEmitterBP_c * this, RwCamera * camPtr, uint32 txdHashKey, float brightness, bool8 doHeatHaze)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x537530
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: void Render(FxEmitterBP_c * this, RwCamera * camPtr, uint32 txdHashKey, float brightness, bool8 doHeatHaze)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderHeatHaze @ 0x5383ec | FxEmitterBP_c
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: GetCompositeMatrix @ 0x322750 | FxSystem_c
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * CALLEE: ProcessRenderInfo @ 0x319bb0 | FxInfoManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FxPrtMult_c @ 0x32ee50 | FxPrtMult_c
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderPrimitive @ 0x32f760 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * CALLEE: RenderAddTri @ 0x536cd8 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: RwBlendFunction | RwBlendFunction
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: List_c * | List_c
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: int | int
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwCamera * | RwCamera
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fxEmitter.cpp:556
   DWARF DIE: 76c370
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(FxEmitterBP_c * this, RwCamera * camPtr, uint32 txdHashKey,
   float brightness, bool8 doHeatHaze) */

void __thiscall
FxEmitterBP_c::Render
          (FxEmitterBP_c *this,RwCamera *camPtr,uint32 txdHashKey,float brightness,bool8 doHeatHaze)

{
  List_c *this_00;
  uint uVar1;
  byte bVar2;
  RwBlendFunction RVar3;
  bool bVar4;
  int32 iVar5;
  int iVar6;
  RwMatrix *pRVar7;
  void *pvVar8;
  float *pfVar9;
  RwTexture *pRVar10;
  long lVar11;
  RwRaster *pRVar12;
  RwV3d *pRVar13;
  RwRaster *value;
  ListItem_c *pLVar14;
  void *pvVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_1e0;
  RwRaster *local_1b0;
  RwV3d local_1a8;
  RwV3d local_198;
  FxPrtMult_c local_188;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_168;
  byte bStack_164;
  byte bStack_163;
  byte bStack_162;
  byte bStack_161;
  int local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  int local_13c;
  float local_138;
  char local_134;
  byte local_133;
  char local_131;
  undefined1[16] local_130;
  undefined8 uStack_128;
  undefined1[16] local_120;
  undefined8 uStack_118;
  float local_110;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  undefined1[16] local_100;
  undefined8 uStack_f8;
  char local_f0;
  char local_ef;
  char local_ee;
  char local_ed;
  RwReal local_ec;
  RwReal local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  RwV3d local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: RwImVertexIndex[4] axisVertexIndices@[???]
                       Unresolved local var: float fadeAreaStart@[???]
                       Unresolved local var: float fadeAreaEnd@[???]
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: FxEmitterPrt_c * prtPtr@[???]
                       Unresolved local var: RwRaster * pNewRaster@[???]
                       Unresolved local var: RwMatrix * camMat@[???]
                       Unresolved local var: RwV3d prtUp@[???]
                       Unresolved local var: bool8 hasHeatHazeInfo@[???]
                       Unresolved local var: RwV3d prtRight@[???]
                       Unresolved local var: RwV3d prtAt@[???] */
                    /* Begin: inline bool8 IsFxInfoPresent(FxEmitterBP_c * this, int32 type)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  iVar6 = (this->super_FxPrimBP_c).m_fxInfoMan.m_numFxInfos;
  if (0 < iVar6) {
    lVar11 = 0;
    do {
      if ((this->super_FxPrimBP_c).m_fxInfoMan.m_fxInfoPtrs[lVar11]->m_type == 0x4008) {
        bVar4 = true;
        goto joined_r0x005375f4;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 < iVar6);
  }
  bVar4 = false;
joined_r0x005375f4:
  if (doHeatHaze == '\0') {
    this_00 = &(this->super_FxPrimBP_c).m_particleList;
    iVar5 = List_c::GetNumItems(this_00);
    if (bVar4) {
      if (0 < iVar5) {
        g_fxMan.m_foundHeatHazeInfo = '\x01';
      }
    }
    else if (iVar5 != 0) {
      local_1b0 = ((this->super_FxPrimBP_c).m_texturePtr)->raster;
      iVar5 = List_c::GetNumItems(this_00);
      if (iVar5 != 0) {
        RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,
                         (void *)(ulong)(this->super_FxPrimBP_c).m_alphaOn);
        if ((this->super_FxPrimBP_c).m_alphaOn == '\0') {
          RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)(ulong)g_blendFunctions[1]);
          RVar3 = g_blendFunctions[0];
        }
        else {
          RwRenderStateSet(rwRENDERSTATESRCBLEND,
                           (void *)(ulong)g_blendFunctions[(this->super_FxPrimBP_c).m_srcBlendId]);
          RVar3 = g_blendFunctions[(this->super_FxPrimBP_c).m_dstBlendId];
        }
        RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)(ulong)RVar3);
                    /* Begin: inline void RenderBegin(RwRaster * pRaster, RwMatrix * pMatrix, UInt32
                       rwFlags)
                       Unresolved local var: void * currRaster@[???] */
        g_pMatrix = (RwMatrix *)0x0;
        g_rwFlags = 1;
        g_numTris = 0;
        g_numVertices = 0;
        g_pVertex3d = TempVertexBuffer.m_3d;
        g_pRaster = local_1b0;
        RwRenderStateGet(rwRENDERSTATETEXTURERASTER,&local_168);
        if ((RwRaster *)
            CONCAT17(bStack_161,
                     CONCAT16(bStack_162,
                              CONCAT15(bStack_163,
                                       CONCAT14(bStack_164,
                                                CONCAT13(local_168.field_0.alpha,
                                                         CONCAT12(local_168.field_0.blue,
                                                                  CONCAT11(local_168.field_0.green,
                                                                           local_168.field_0.red))))
                                      ))) != local_1b0) {
          RwRenderStateSet(rwRENDERSTATETEXTURERASTER,local_1b0);
        }
        pLVar14 = this_00->m_head;
        if (pLVar14 != (ListItem_c *)0x0) {
          pvVar15 = (camPtr->object).object.parent;
          pRVar12 = (RwRaster *)0x0;
          value = (RwRaster *)0x0;
          local_1e0 = brightness;
          do {
            if (*(char *)((long)&pLVar14[4].m_prev + 3) == '\0') {
              local_c0.z = *(RwReal *)&pLVar14[2].m_prev;
              local_c0.x = SUB84(pLVar14[1].m_next,0);
              local_c0.y = (RwReal)((ulong)pLVar14[1].m_next >> 0x20);
            }
            else {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: RwMatrix * pSysMat@[???] */
              pRVar7 = FxManager_c::FxRwMatrixCreate(&g_fxMan);
              FxSystem_c::GetCompositeMatrix((FxSystem_c *)pLVar14[3].m_prev,pRVar7);
              RwV3dTransformPoints(&local_c0,(RwV3d *)&pLVar14[1].m_next,1,pRVar7);
              FxManager_c::FxRwMatrixDestroy(&g_fxMan,pRVar7);
            }
            FxInfoManager_c::ProcessRenderInfo
                      (&(this->super_FxPrimBP_c).m_fxInfoMan,
                       *(float *)((long)&pLVar14[3].m_prev[6].m_next + 4),
                       *(float *)((long)&pLVar14[1].m_prev + 4) / *(float *)&pLVar14[1].m_prev,0.0,
                       *(float *)((long)&pLVar14[3].m_prev[1].m_prev[1].m_prev + 4),'\0',
                       (RenderInfo_t *)&local_168.field_0);
            fVar22 = local_d0;
            if (-1 < local_ed) {
                    /* Begin: lexical_block_3_3
                       Unresolved local var: float bright@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vel@[???]
                       Unresolved local var: CVector pos@[???] */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
              iVar6 = rand();
              fVar22 = ((fVar22 + fVar22) * (float)iVar6 * 4.656613e-10 - fVar22) / 255.0;
              FxPrtMult_c::FxPrtMult_c(&local_188);
              local_188.m_red = (float)NEON_fminnm(local_e0 / 255.0 + fVar22,0x3f800000);
              if (local_188.m_red <= 0.0) {
                local_188.m_red = 0.0;
              }
              local_188.m_green = (float)NEON_fminnm(fVar22 + local_dc / 255.0,0x3f800000);
              if (local_188.m_green <= 0.0) {
                local_188.m_green = 0.0;
              }
              local_188.m_blue = (float)NEON_fminnm(fVar22 + local_d8 / 255.0,0x3f800000);
              local_188.m_alpha = local_d4 / 255.0;
              if (local_188.m_blue <= 0.0) {
                local_188.m_blue = 0.0;
              }
              local_188.m_size = local_cc;
              local_188.m_rot = 1.0;
              local_188.m_life = local_c8;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
              local_198.z = *(RwReal *)&pLVar14[2].m_prev;
              local_198._0_8_ = pLVar14[1].m_next;
              local_1a8.x = 0.0;
              local_1a8.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_1a8.z = 0.0;
              FxSystem_c::AddParticle
                        (g_fx.m_fxSysSmokeHuge,&local_198,&local_1a8,0.0,&local_188,-1.0,1.2,0.6,
                         '\0');
            }
            pRVar7 = FxManager_c::FxRwMatrixCreate(&g_fxMan);
            (pRVar7->at).z = 1.0;
            pRVar13 = &pRVar7->up;
            pRVar13->x = 0.0;
            uVar1 = pRVar7->flags;
            (pRVar7->right).x = 1.0;
            (pRVar7->right).y = 0.0;
            (pRVar7->at).x = 0.0;
            (pRVar7->at).y = 0.0;
            (pRVar7->up).y = 1.0;
            (pRVar7->up).z = 0.0;
            (pRVar7->pos).y = 0.0;
            (pRVar7->pos).z = 0.0;
            (pRVar7->pos).x = 0.0;
            (pRVar7->right).z = 0.0;
            pRVar7->flags = uVar1 | 0x20003;
            if (local_13c < 1) {
              if (local_ef != '\0') {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: RwV3d camToPrt@[???] */
                if (local_ee == '\0') {
                  local_b0.y = local_e8;
                  local_b0.x = local_ec;
                  local_b0.z = local_e4;
                }
                else {
                  local_b0._0_8_ = *(undefined8 *)((long)&pLVar14[2].m_prev + 4);
                  local_b0.z = *(float *)((long)&pLVar14[2].m_next + 4);
                  if (((local_b0.x == 0.0) && (local_b0.y == 0.0)) && (local_b0.z == 0.0)) {
                    local_b0.z = 1.0;
                  }
                }
                RwV3dNormalize(&local_b0,&local_b0);
                local_188.m_red = local_c0.x - *(float *)((long)pvVar15 + 0x50);
                local_188.m_green = local_c0.y - *(float *)((long)pvVar15 + 0x54);
                local_188.m_blue = local_c0.z - *(float *)((long)pvVar15 + 0x58);
                RwV3dNormalize((RwV3d *)&local_188,(RwV3d *)&local_188);
                fVar22 = local_188.m_green;
                fVar17 = local_188.m_red;
                fVar18 = local_188.m_blue;
                goto LAB_00537be4;
              }
              if (local_f0 == '\0') {
                uVar16 = *(undefined8 *)((long)pvVar15 + 0x50);
                *(undefined8 *)&(pRVar7->pos).z = *(undefined8 *)((long)pvVar15 + 0x58);
                (pRVar7->pos).x = (RwReal)(int)uVar16;
                (pRVar7->pos).y = (RwReal)(int)((ulong)uVar16 >> 0x20);
                uVar16 = *(undefined8 *)((long)pvVar15 + 0x40);
                *(undefined8 *)&(pRVar7->at).z = *(undefined8 *)((long)pvVar15 + 0x48);
                (pRVar7->at).x = (RwReal)(int)uVar16;
                (pRVar7->at).y = (RwReal)(int)((ulong)uVar16 >> 0x20);
                uVar16 = *(undefined8 *)((long)pvVar15 + 0x30);
                *(undefined8 *)&(pRVar7->up).z = *(undefined8 *)((long)pvVar15 + 0x38);
                (pRVar7->up).x = (RwReal)(int)uVar16;
                (pRVar7->up).y = (RwReal)(int)((ulong)uVar16 >> 0x20);
                uVar16 = *(undefined8 *)((long)pvVar15 + 0x20);
                *(undefined8 *)&(pRVar7->right).z = *(undefined8 *)((long)pvVar15 + 0x28);
                (pRVar7->right).x = (RwReal)(int)uVar16;
                (pRVar7->right).y = (RwReal)(int)((ulong)uVar16 >> 0x20);
                fVar18 = *(float *)((long)pvVar15 + 0x40);
                fVar22 = *(float *)((long)pvVar15 + 0x44);
                fVar17 = *(float *)((long)pvVar15 + 0x48);
              }
              else {
                *(undefined8 *)&(pRVar7->pos).z = uStack_f8;
                (pRVar7->pos).x = (RwReal)(undefined4)local_100;
                (pRVar7->pos).y = (RwReal)local_100._4_4_;
                *(ulong *)&(pRVar7->at).z = CONCAT44(uStack_104,fStack_108);
                (pRVar7->at).x = local_110;
                (pRVar7->at).y = fStack_10c;
                *(undefined8 *)&(pRVar7->up).z = uStack_118;
                (pRVar7->up).x = (RwReal)(undefined4)local_120;
                (pRVar7->up).y = (RwReal)local_120._4_4_;
                *(undefined8 *)&(pRVar7->right).z = uStack_128;
                (pRVar7->right).x = (RwReal)(undefined4)local_130;
                (pRVar7->right).y = (RwReal)local_130._4_4_;
                fVar22 = fStack_10c;
                fVar17 = fStack_108;
                fVar18 = local_110;
              }
            }
            else {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: RwV3d camToPrt@[???] */
              if (local_13c == 2) {
                    /* Begin: lexical_block_3_1_0
                       Unresolved local var: CVector vecCurrOffset@[???]
                       Unresolved local var: CVector vecPrevOffset@[???]
                       Begin: inline float GetTimeStepInSeconds(void) */
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                fVar17 = *(float *)&pLVar14[1].m_next;
                fVar18 = *(float *)((long)&pLVar14[1].m_next + 4);
                fVar22 = *(float *)&pLVar14[2].m_prev;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
                fVar19 = CTimer::ms_fTimeStep / 50.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                local_188.m_red =
                     local_138 *
                     ((fVar17 - *(float *)((long)pvVar15 + 0x50)) -
                     ((fVar17 - fVar19 * *(float *)((long)&pLVar14[2].m_prev + 4)) -
                     TheCamera.m_cameraMatrixOld.tx));
                local_188.m_green =
                     local_138 *
                     ((fVar18 - *(float *)((long)pvVar15 + 0x54)) -
                     ((fVar18 - fVar19 * *(float *)&pLVar14[2].m_next) -
                     TheCamera.m_cameraMatrixOld.ty));
                local_188.m_blue =
                     local_138 *
                     ((fVar22 - *(float *)((long)pvVar15 + 0x58)) -
                     ((fVar22 - fVar19 * *(float *)((long)&pLVar14[2].m_next + 4)) -
                     TheCamera.m_cameraMatrixOld.tz));
              }
              else {
                    /* Begin: lexical_block_3_1_1
                       Unresolved local var: RwV3d prevPos@[???] */
                fVar22 = *(float *)&pLVar14[2].m_prev;
                fVar17 = *(float *)&pLVar14[1].m_next;
                local_188.m_red =
                     fVar17 - (fVar17 - local_138 * *(float *)((long)&pLVar14[2].m_prev + 4));
                fVar18 = *(float *)((long)&pLVar14[1].m_next + 4);
                local_188.m_blue =
                     fVar22 - (fVar22 - *(float *)((long)&pLVar14[2].m_next + 4) * local_138);
                local_188.m_green =
                     fVar18 - (*(float *)((long)&pLVar14[1].m_next + 4) -
                              *(float *)&pLVar14[2].m_next * local_138);
              }
              local_b0.y = local_188.m_green;
              local_b0.x = local_188.m_red;
              if (((local_188.m_red == 0.0) && (local_188.m_green == 0.0)) &&
                 (local_188.m_blue == 0.0)) {
                local_b0.z = 1.0;
              }
              else {
                local_b0.z = local_188.m_blue;
                RwV3dNormalize(&local_b0,&local_b0);
                fVar17 = *(float *)&pLVar14[1].m_next;
                fVar18 = *(float *)((long)&pLVar14[1].m_next + 4);
                fVar22 = *(float *)&pLVar14[2].m_prev;
              }
              local_198.y = fVar18 - *(float *)((long)pvVar15 + 0x54);
              local_198.x = fVar17 - *(float *)((long)pvVar15 + 0x50);
              local_198.z = fVar22 - *(float *)((long)pvVar15 + 0x58);
              RwV3dNormalize(&local_198,&local_198);
              fVar22 = local_198.y;
              fVar17 = local_198.x;
              fVar18 = local_198.z;
LAB_00537be4:
              fVar20 = local_b0.y * fVar18 - local_b0.z * fVar22;
              fVar19 = local_b0.z * fVar17 - fVar18 * local_b0.x;
              fVar22 = fVar22 * local_b0.x - local_b0.y * fVar17;
              (pRVar7->right).x = fVar20;
              (pRVar7->right).y = fVar19;
              (pRVar7->right).z = fVar22;
              fVar18 = local_b0.y * fVar22 - local_b0.z * fVar19;
              (pRVar7->up).z = local_b0.z;
              fVar22 = local_b0.z * fVar20 - local_b0.x * fVar22;
              fVar17 = local_b0.x * fVar19 - local_b0.y * fVar20;
              pRVar13->x = local_b0.x;
              pRVar13->y = local_b0.y;
              (pRVar7->at).x = fVar18;
              (pRVar7->at).y = fVar22;
              (pRVar7->at).z = fVar17;
            }
            bVar2 = *(byte *)((long)&pLVar14[4].m_prev + 2);
            if (bVar2 == 0xff) {
              pfVar9 = (float *)((long)&pLVar14[4].m_prev + 4);
              fVar19 = *pfVar9;
              if (0.0 <= fVar19) goto joined_r0x00537d80;
              do {
                fVar19 = fVar19 + 360.0;
              } while (fVar19 < 0.0);
              *pfVar9 = fVar19;
              if (360.0 <= fVar19) goto LAB_00537d84;
LAB_00537c58:
              if (fVar19 <= 0.0) goto LAB_00537da0;
LAB_00537c60:
                    /* Begin: inline void RotateVecAboutVec(RwV3d * vecRes, RwV3d * vec, RwV3d *
                       axis, float angle)
                       Unresolved local var: float s@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float sx@[???]
                       Unresolved local var: float sy@[???]
                       Unresolved local var: float sz@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float txy@[???]
                       Unresolved local var: float txz@[???]
                       Unresolved local var: float tyz@[???]
                       Unresolved local var: float Ax@[???]
                       Unresolved local var: float By@[???]
                       Unresolved local var: float Cz@[???]
                       Unresolved local var: float Ay@[???]
                       Unresolved local var: float Bx@[???]
                       Unresolved local var: float Az@[???]
                       Unresolved local var: float Cx@[???]
                       Unresolved local var: float Bz@[???]
                       Unresolved local var: float Cy@[???]
                       Begin: inline float CosTabel(float Arg) */
              fVar25 = (pRVar7->right).x;
              fVar30 = (pRVar7->right).y;
              fVar19 = (fVar19 * 0.01745328 * 256.0) / 6.2831855;
                    /* Begin: inline float SinTabel(float Arg) */
              fVar20 = CMaths::ms_SinTable[(int)fVar19 & 0xff];
              fVar19 = CMaths::ms_SinTable[(int)(fVar19 + 64.0) & 0xff];
              fVar21 = 1.0 - fVar19;
              fVar31 = fVar18 * fVar21;
              fVar32 = fVar17 * fVar22 * fVar21;
              fVar33 = (pRVar7->right).z;
              fVar23 = fVar30 * (fVar19 + fVar22 * fVar21 * fVar22) +
                       (fVar17 * fVar20 + fVar22 * fVar31) * fVar25 +
                       fVar33 * (fVar32 - fVar18 * fVar20);
              fVar24 = fVar30 * (fVar22 * fVar31 - fVar17 * fVar20) +
                       (fVar19 + fVar31 * fVar18) * fVar25 +
                       fVar33 * (fVar22 * fVar20 + fVar17 * fVar31);
              fVar19 = fVar30 * (fVar18 * fVar20 + fVar32) +
                       (fVar17 * fVar31 - fVar22 * fVar20) * fVar25 +
                       fVar33 * (fVar19 + fVar17 * fVar21 * fVar17);
              local_b0.z = fVar18 * fVar23 - fVar22 * fVar24;
              local_b0.y = fVar17 * fVar24 - fVar18 * fVar19;
              local_b0.x = fVar22 * fVar19 - fVar17 * fVar23;
            }
            else {
              fVar19 = (float)bVar2;
              fVar19 = fVar19 + fVar19;
              *(float *)((long)&pLVar14[4].m_prev + 4) = fVar19;
joined_r0x00537d80:
              if (fVar19 < 360.0) goto LAB_00537c58;
LAB_00537d84:
              do {
                fVar19 = fVar19 + -360.0;
              } while (360.0 <= fVar19);
              *(float *)((long)&pLVar14[4].m_prev + 4) = fVar19;
              if (0.0 < fVar19) goto LAB_00537c60;
LAB_00537da0:
              local_b0.z = (pRVar7->up).z;
              fVar24 = (pRVar7->right).x;
              fVar23 = (pRVar7->right).y;
              fVar19 = (pRVar7->right).z;
              local_b0.x = pRVar13->x;
              local_b0.y = pRVar13->y;
            }
            FxManager_c::FxRwMatrixDestroy(&g_fxMan,pRVar7);
            fVar18 = (float)NEON_ucvtf((uint)*(byte *)((long)&pLVar14[3].m_next + 6));
            local_15c = local_15c + (fVar18 / 255.0 + -0.5) * local_154;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
            fVar17 = (float)NEON_ucvtf((uint)*(byte *)((long)&pLVar14[3].m_next + 7));
            local_158 = local_158 + (fVar17 / 255.0 + -0.5) * local_150;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
            uVar26 = (pRVar7->pos).y;
            uVar29 = (pRVar7->pos).z;
            bVar2 = *(byte *)((long)&pLVar14[3].m_next + 4);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar22 = local_c0.x - (pRVar7->pos).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar22 = (float)NEON_fminnm((4.0 - (local_158 * local_15c) /
                                               ((local_c0.y - (float)uVar26) *
                                                (local_c0.y - (float)uVar26) + fVar22 * fVar22 +
                                               (local_c0.z - (float)uVar29) *
                                               (local_c0.z - (float)uVar29))) * 0.5,0x3f800000);
            if (bVar2 != 0xff) {
              fVar20 = (float)bVar2 / 255.0;
              local_15c = local_15c * fVar20;
              local_158 = local_158 * fVar20;
            }
            fVar20 = (float)NEON_ucvtf((uint)local_168.field_0.alpha);
            fVar22 = fVar22 * fVar20;
            if (0.0 <= fVar22) {
              fVar25 = (float)NEON_ucvtf((uint)local_168.field_0.red);
              fVar21 = (float)NEON_ucvtf((uint)local_168.field_0.green);
              fVar20 = (float)NEON_ucvtf((uint)local_168.field_0.blue);
              if (local_160 == 2) {
                    /* Begin: lexical_block_3_9
                       Unresolved local var: float offset@[???]
                       Unresolved local var: float rand@[???] */
                fVar17 = (float)NEON_ucvtf((uint)bStack_161);
                fVar17 = fVar18 * 0.0078125 * fVar17 - fVar17;
                fVar25 = fVar17 + fVar25;
                fVar21 = fVar17 + fVar21;
                fVar17 = fVar17 + fVar20;
                if (fVar25 <= 0.0) {
                  fVar25 = 0.0;
                }
                if (fVar21 <= 0.0) {
                  fVar21 = 0.0;
                }
                if (fVar17 <= 0.0) {
                  fVar17 = 0.0;
                }
                fVar25 = (float)NEON_fminnm(fVar25,0x437f0000);
                fVar21 = (float)NEON_fminnm(fVar21,0x437f0000);
                fVar20 = (float)NEON_fminnm(fVar17,0x437f0000);
              }
              else if (local_160 == 1) {
                fVar30 = (float)NEON_ucvtf((uint)bStack_164);
                fVar31 = (float)NEON_ucvtf((uint)bStack_163);
                fVar32 = (float)NEON_ucvtf((uint)bStack_162);
                fVar33 = (float)NEON_ucvtf((uint)*(byte *)&pLVar14[4].m_prev);
                fVar25 = fVar25 + (fVar18 / 255.0) * (fVar30 - fVar25);
                fVar21 = fVar21 + (fVar17 / 255.0) * (fVar31 - fVar21);
                fVar20 = fVar20 + (fVar33 / 255.0) * (fVar32 - fVar20);
              }
              if (*(byte *)&pLVar14[3].m_next != 0xff) {
                fVar25 = fVar25 * ((float)*(byte *)&pLVar14[3].m_next / 255.0);
              }
              bVar2 = *(byte *)((long)&pLVar14[3].m_next + 1);
              if (bVar2 != 0xff) {
                fVar21 = fVar21 * ((float)bVar2 / 255.0);
              }
              bVar2 = *(byte *)((long)&pLVar14[3].m_next + 2);
              if (bVar2 != 0xff) {
                fVar20 = fVar20 * ((float)bVar2 / 255.0);
              }
              bVar2 = *(byte *)((long)&pLVar14[3].m_next + 3);
              if (bVar2 != 0xff) {
                fVar22 = fVar22 * ((float)bVar2 / 255.0);
              }
              if (local_131 == '\0') {
                bVar2 = *(byte *)((long)&pLVar14[4].m_prev + 1);
                fVar17 = (float)bVar2 * 0.01;
                if (100 < bVar2) {
                  fVar17 = local_1e0;
                }
                fVar20 = fVar20 * fVar17;
                local_168.field_0.red = (RwUInt8)(int)(fVar25 * fVar17);
                local_168.field_0.green = (RwUInt8)(int)(fVar21 * fVar17);
                local_1e0 = fVar17;
              }
              else {
                local_168.field_0.red = (RwUInt8)(int)fVar25;
                local_168.field_0.green = (RwUInt8)(int)fVar21;
              }
              local_168.field_0.blue = (RwUInt8)(int)fVar20;
              local_168.field_0.alpha = (RwUInt8)(int)fVar22;
              if (local_134 == '\0') {
switchD_00538034_caseD_1:
                pRVar10 = (this->super_FxPrimBP_c).m_texturePtr;
              }
              else {
                switch(local_133) {
                case 1:
                  goto switchD_00538034_caseD_1;
                case 2:
                  pRVar10 = (this->super_FxPrimBP_c).m_texturePtr2;
                  break;
                case 3:
                    /* Begin: lexical_block_3
                       Unresolved local var: RwMatrix * pPrtMat@[???]
                       Unresolved local var: RenderInfo_t renderInfo@[???]
                       Unresolved local var: RwV3d prtPos@[???]
                       Unresolved local var: float camDistSq@[???]
                       Unresolved local var: float camArea@[???]
                       Unresolved local var: float multAlpha@[???]
                       Unresolved local var: float alpha@[???]
                       Unresolved local var: float red@[???]
                       Unresolved local var: float green@[???]
                       Unresolved local var: float blue@[???]
                       Unresolved local var: RwV3d prevToCurrVec@[???]
                       Unresolved local var: RwV3d top@[???]
                       Unresolved local var: RwV3d bottom@[???]
                       Unresolved local var: RwV3d left@[???]
                       Unresolved local var: RwV3d right@[???] */
                  pRVar10 = (this->super_FxPrimBP_c).m_texturePtr3;
                  break;
                case 4:
                  pRVar10 = (this->super_FxPrimBP_c).m_texturePtr4;
                  break;
                default:
                  goto switchD_00538034_default;
                }
                if (pRVar10 == (RwTexture *)0x0) goto switchD_00538034_caseD_1;
              }
              pRVar12 = pRVar10->raster;
              value = pRVar12;
switchD_00538034_default:
              if (local_1b0 != pRVar12) {
                    /* Begin: inline void RenderEnd(void) */
                if ((g_numTris != 0) &&
                   (pvVar8 = RwIm3DTransform(TempVertexBuffer.m_3d,g_numTris * 3,g_pMatrix,g_rwFlags
                                            ), pvVar8 != (void *)0x0)) {
                  RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
                  RwIm3DEnd();
                }
                    /* Begin: inline void RenderBegin(RwRaster * pRaster, RwMatrix * pMatrix, UInt32
                       rwFlags)
                       Unresolved local var: void * currRaster@[???] */
                g_pMatrix = (RwMatrix *)0x0;
                g_numTris = 0;
                g_rwFlags = 1;
                g_numVertices = 0;
                g_pVertex3d = TempVertexBuffer.m_3d;
                g_pRaster = value;
                RwRenderStateGet(rwRENDERSTATETEXTURERASTER,&local_198);
                local_1b0 = pRVar12;
                if ((RwRaster *)local_198._0_8_ != value) {
                  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value);
                }
              }
              if (0 < local_13c) {
                    /* Begin: lexical_block_3_12
                       Unresolved local var: float distToPrev@[???] */
                local_14c = RwV3dLength((RwV3d *)&local_188);
                local_148 = 0.0;
              }
              fVar22 = local_158 * local_14c;
              fVar17 = local_158 * local_148;
              fVar20 = local_15c * local_144;
              fVar25 = local_15c * local_140;
              fVar30 = local_b0.x * fVar22;
              fVar27 = local_b0.y * fVar22;
              fVar22 = fVar22 * local_b0.z;
              fVar18 = local_b0.x * fVar17;
              fVar21 = local_b0.y * fVar17;
              fVar17 = local_b0.z * fVar17;
              fVar33 = fVar24 * fVar20;
              fVar32 = fVar23 * fVar20;
              fVar20 = fVar19 * fVar20;
              fVar24 = fVar24 * fVar25;
              fVar23 = fVar23 * fVar25;
              fVar19 = fVar19 * fVar25;
              fVar25 = fVar30 + local_c0.x;
              fVar31 = fVar27 + local_c0.y;
              fVar28 = fVar22 + local_c0.z;
              RenderAddTri(fVar33 + fVar25,fVar32 + fVar31,fVar20 + fVar28,
                           fVar18 + local_c0.x + fVar24,fVar23 + fVar21 + local_c0.y,
                           fVar19 + fVar17 + local_c0.z,fVar25 + fVar24,fVar23 + fVar31,
                           fVar19 + fVar28,0.0,0.0,1.0,1.0,1.0,0.0,(uint)local_168.field_0.red,
                           (uint)local_168.field_0.green,(uint)local_168.field_0.blue,
                           (uint)local_168.field_0.alpha,(uint)local_168.field_0.red,
                           (uint)local_168.field_0.green,(uint)local_168.field_0.blue,
                           (uint)local_168.field_0.alpha,(uint)local_168.field_0.red,
                           (uint)local_168.field_0.green,(uint)local_168.field_0.blue,
                           (uint)local_168.field_0.alpha);
              fVar18 = fVar18 + local_c0.x;
              fVar17 = fVar17 + local_c0.z;
              fVar21 = fVar21 + local_c0.y;
              RenderAddTri(fVar24 + fVar18,fVar23 + fVar21,fVar19 + fVar17,
                           fVar33 + fVar30 + local_c0.x,fVar32 + fVar27 + local_c0.y,
                           fVar20 + fVar22 + local_c0.z,fVar33 + fVar18,fVar32 + fVar21,
                           fVar20 + fVar17,1.0,1.0,0.0,0.0,0.0,1.0,(uint)local_168.field_0.red,
                           (uint)local_168.field_0.green,(uint)local_168.field_0.blue,
                           (uint)local_168.field_0.alpha,(uint)local_168.field_0.red,
                           (uint)local_168.field_0.green,(uint)local_168.field_0.blue,
                           (uint)local_168.field_0.alpha,(uint)local_168.field_0.red,
                           (uint)local_168.field_0.green,(uint)local_168.field_0.blue,
                           (uint)local_168.field_0.alpha);
            }
            pLVar14 = pLVar14->m_next;
          } while (pLVar14 != (ListItem_c *)0x0);
        }
                    /* Begin: inline void RenderEnd(void) */
        if (g_numTris != 0) {
          pvVar15 = RwIm3DTransform(TempVertexBuffer.m_3d,g_numTris * 3,g_pMatrix,g_rwFlags);
          if (pvVar15 != (void *)0x0) {
            RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
            RwIm3DEnd();
          }
          g_numTris = 0;
          g_numVertices = 0;
          g_pVertex3d = TempVertexBuffer.m_3d;
        }
      }
    }
  }
  else if (this->m_hasHeatHazeFxInfo != '\0') {
    RenderHeatHaze(this,camPtr,txdHashKey,brightness);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x537564` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e5, 8)` | Load value from memory address |
| 1 | `0x537564` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x537564` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x537564` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x537564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d5, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x537574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 6 | `0x537574` | **CBRANCH** | `` | `(ram, 0x5375a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x537578` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x537578` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x537578` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x100009f5, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x537578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53757c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x537584` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x537584` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x537584` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x537588` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x537588` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53758c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4008, 2)` | Integer equality comparison (==) |
| 18 | `0x537590` | **CBRANCH** | `` | `(ram, 0x5375ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x537594` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x53759c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 21 | `0x53759c` | **CBRANCH** | `` | `(ram, 0x537584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5375a0` | **COPY** | `(unique, 0x10000913, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x5375ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x5375ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5375b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x5375b0` | **CBRANCH** | `` | `(ram, 0x538374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5375e8` | **CALL** | `` | `(ram, 0x5383ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 28 | `0x5375e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x5375e8` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5375e8` | **COPY** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4)` | Direct copy/assignment of a value |
| 31 | `0x5375e8` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5375e8` | **COPY** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4)` | Direct copy/assignment of a value |
| 33 | `0x5375e8` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5375e8` | **COPY** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8)` | Direct copy/assignment of a value |
| 35 | `0x5375e8` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5375e8` | **COPY** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8)` | Direct copy/assignment of a value |
| 37 | `0x5375e8` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5375e8` | **COPY** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8)` | Direct copy/assignment of a value |
| 39 | `0x5375e8` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5375e8` | **COPY** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8)` | Direct copy/assignment of a value |
| 41 | `0x5375e8` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5375e8` | **COPY** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4)` | Direct copy/assignment of a value |
| 43 | `0x5375e8` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5375e8` | **COPY** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4)` | Direct copy/assignment of a value |
| 45 | `0x5375e8` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5375e8` | **COPY** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4)` | Direct copy/assignment of a value |
| 47 | `0x5375e8` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5375e8` | **COPY** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1)` | Direct copy/assignment of a value |
| 49 | `0x5375e8` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5375e8` | **COPY** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4)` | Direct copy/assignment of a value |
| 51 | `0x5375e8` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5375e8` | **COPY** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4)` | Direct copy/assignment of a value |
| 53 | `0x5375e8` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5375e8` | **COPY** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4)` | Direct copy/assignment of a value |
| 55 | `0x5375e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5375e8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 57 | `0x5375ec` | **COPY** | `(unique, 0x10000912, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x5375f4` | **INT_EQUAL** | `(unique, 0x1000096a, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x5375f4` | **CBRANCH** | `` | `(ram, 0x5375ac, 1), (unique, 0x1000096a, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5375f4` | **MULTIEQUAL** | `(unique, 0x1000096b, 1)` | `(unique, 0x10000912, 1), (unique, 0x10000913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5375f8` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5375f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a35, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x537600` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x537600` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x537600` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x537600` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x537600` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x537600` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x537600` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x537600` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x537600` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x537600` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x537600` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x537600` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x537600` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x537600` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x537600` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x537600` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x537600` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x537604` | **CBRANCH** | `` | `(ram, 0x537624, 1), (unique, 0x1000096b, 1)` | Conditional branch based on boolean condition |
| 141 | `0x53760c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 142 | `0x53760c` | **CBRANCH** | `` | `(ram, 0x538374, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x53761c` | **COPY** | `(ram, 0xb06490, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 144 | `0x537620` | **BRANCH** | `` | `(ram, 0x538374, 1)` | Unconditional jump to target address |
| 145 | `0x537624` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x537624` | **CBRANCH** | `` | `(ram, 0x538374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x537628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x537628` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x537628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x537630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a65, 8)` | Load value from memory address |
| 151 | `0x537630` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x537638` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 153 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x537638` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x537638` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x537638` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x537638` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x537638` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x537638` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x537638` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x537638` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x537638` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x537638` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x537638` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x537638` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x537638` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x537638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x537638` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x537638` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x53763c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x53763c` | **CBRANCH** | `` | `(ram, 0x538374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x537640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 232 | `0x537640` | **INT_ZEXT** | `(unique, 0x1000153d, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x537640` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x537640` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a6d, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x537640` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000153d, 8)` | Type cast without changing bit representation |
| 236 | `0x537648` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 237 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x537648` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x537648` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x537648` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x537648` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x537648` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x537648` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x537648` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x537648` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x537648` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x537648` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x537648` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x537648` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x537648` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x537648` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x537648` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x537648` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x53764c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 314 | `0x53764c` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x53764c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a85, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x537650` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 317 | `0x537650` | **CBRANCH** | `` | `(ram, 0x537678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x537658` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 319 | `0x537658` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 320 | `0x537658` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x537658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a9d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x537664` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 323 | `0x537664` | **INT_ZEXT** | `(unique, 0x1000154d, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x537664` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(const, 0x0, 8), (const, 0x95f918, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x537664` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000985, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x537664` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000154d, 8)` | Type cast without changing bit representation |
| 327 | `0x537668` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 328 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x537668` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x537668` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x537668` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x537668` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x537668` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x537668` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x537668` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x537668` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x537668` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x537668` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x537668` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x537668` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x537668` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x537668` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x537668` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x537668` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x53766c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 405 | `0x53766c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 406 | `0x53766c` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x53766c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000abd, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x537670` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 409 | `0x537670` | **INT_ZEXT** | `(unique, 0x10001555, 8)` | `(unique, 0x100002fe, 4)` | Zero-extend integer to a larger bit-width |
| 410 | `0x537670` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(const, 0x0, 8), (const, 0x95f918, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x537670` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000098d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x537670` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001555, 8)` | Type cast without changing bit representation |
| 413 | `0x537674` | **BRANCH** | `` | `(ram, 0x537690, 1)` | Unconditional jump to target address |
| 414 | `0x537674` | **COPY** | `(unique, 0x10001505, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 415 | `0x537684` | **INT_ZEXT** | `(unique, 0x10001545, 8)` | `(ram, 0x95f91c, 4)` | Zero-extend integer to a larger bit-width |
| 416 | `0x537684` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001545, 8)` | Type cast without changing bit representation |
| 417 | `0x537688` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 418 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x537688` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x537688` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x537688` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x537688` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x537688` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x537688` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x537688` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x537688` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x537688` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x537688` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x537688` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x537688` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x537688` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x537688` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x537688` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x537688` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xe54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x53768c` | **COPY** | `(unique, 0x10001509, 4)` | `(ram, 0x95f918, 4)` | Direct copy/assignment of a value |
| 495 | `0x537690` | **MULTIEQUAL** | `(unique, 0x100002fe, 4)` | `(unique, 0x10001505, 4), (unique, 0x10001509, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x537690` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x537690` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x537690` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x537690` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x537690` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x537690` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x537690` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x537690` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x537690` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x537690` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x537690` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x537690` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x537690` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x537690` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x537690` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x537690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x537694` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8)` | Direct function call |
| 573 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x537694` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x537694` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x537694` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x537694` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x537694` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x537694` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x537694` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x537694` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x537694` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x537694` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x537694` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x537694` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x537694` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x537694` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x537694` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x537694` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5376e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x5376e8` | **COPY** | `(ram, 0xb06360, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 651 | `0x5376ec` | **COPY** | `(ram, 0xb06370, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 652 | `0x5376f0` | **COPY** | `(ram, 0xb06374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 653 | `0x5376f4` | **COPY** | `(ram, 0xb06378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 654 | `0x5376f8` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5376f8` | **PTRSUB** | `(ram, 0xb06368, 8)` | `(unique, 0x1000155d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 656 | `0x5376fc` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 657 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5376fc` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5376fc` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5376fc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5376fc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(unique, 0x1000152d, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5376fc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5376fc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5376fc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5376fc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5376fc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5376fc` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5376fc` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5376fc` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5376fc` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5376fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5376fc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5376fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5376fc` | **COPY** | `(unique, 0x1000152d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 734 | `0x537700` | **PIECE** | `(unique, 0x100008e2, 2)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe98, 1)` | Concatenate two values into a larger one |
| 735 | `0x537700` | **PIECE** | `(unique, 0x100008e4, 3)` | `(stack, 0xfffffffffffffe9a, 1), (unique, 0x100008e2, 2)` | Concatenate two values into a larger one |
| 736 | `0x537700` | **PIECE** | `(unique, 0x100008e7, 4)` | `(stack, 0xfffffffffffffe9b, 1), (unique, 0x100008e4, 3)` | Concatenate two values into a larger one |
| 737 | `0x537700` | **PIECE** | `(unique, 0x100008eb, 5)` | `(stack, 0xfffffffffffffe9c, 1), (unique, 0x100008e7, 4)` | Concatenate two values into a larger one |
| 738 | `0x537700` | **PIECE** | `(unique, 0x100008f0, 6)` | `(stack, 0xfffffffffffffe9d, 1), (unique, 0x100008eb, 5)` | Concatenate two values into a larger one |
| 739 | `0x537700` | **PIECE** | `(unique, 0x100008f6, 7)` | `(stack, 0xfffffffffffffe9e, 1), (unique, 0x100008f0, 6)` | Concatenate two values into a larger one |
| 740 | `0x537700` | **PIECE** | `(unique, 0x10001565, 8)` | `(stack, 0xfffffffffffffe9f, 1), (unique, 0x100008f6, 7)` | Concatenate two values into a larger one |
| 741 | `0x537700` | **CAST** | `(unique, 0x100008da, 8)` | `(unique, 0x10001565, 8)` | Type cast without changing bit representation |
| 742 | `0x537704` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100008da, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 743 | `0x537708` | **CBRANCH** | `` | `(ram, 0x537718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 744 | `0x537714` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8)` | Direct function call |
| 745 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x537714` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x537714` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x537714` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x537714` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x537714` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x537714` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x537714` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x537714` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x537714` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x537714` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x537714` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x537714` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x537714` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x537714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x537714` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x537714` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x537718` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae5, 8)` | Load value from memory address |
| 822 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x537718` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x537718` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x537718` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x537718` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x537718` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x537718` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x537718` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x537718` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x537718` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x537718` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x537718` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x537718` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x537718` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x537718` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x537718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x537718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x537718` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x53771c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 900 | `0x53771c` | **CBRANCH** | `` | `(ram, 0x53830c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 901 | `0x537728` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x537728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000aed, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x53772c` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 904 | `0x53772c` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x53772c` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x53772c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x537778` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 908 | `0x53777c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 909 | `0x537794` | **INT_ADD** | `(unique, 0x10001575, 8)` | `(unique, 0x1000156d, 8), (const, 0x20, 8)` | Integer addition |
| 910 | `0x537794` | **CAST** | `(unique, 0x1000156d, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 911 | `0x537794` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001575, 8)` | Type cast without changing bit representation |
| 912 | `0x5377a8` | **BRANCH** | `` | `(ram, 0x5377f4, 1)` | Unconditional jump to target address |
| 913 | `0x5377a8` | **COPY** | `(unique, 0x10001525, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 914 | `0x5377ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 915 | `0x5377ac` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x5377ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x5377b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 918 | `0x5377b8` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x5377b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b45, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x5377bc` | **INT_EQUAL** | `(unique, 0x100012c8, 1)` | `(unique, 0x100012c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 921 | `0x5377bc` | **CBRANCH** | `` | `(ram, 0x538044, 1), (unique, 0x100012c8, 1)` | Conditional branch based on boolean condition |
| 922 | `0x5377bc` | **MULTIEQUAL** | `(unique, 0x100012c0, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5377c8` | **INT_ADD** | `(unique, 0x10001671, 8)` | `(unique, 0x10001669, 8), (const, 0x50, 8)` | Integer addition |
| 924 | `0x5377c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 925 | `0x5377c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 926 | `0x5377c8` | **INT_ADD** | `(unique, 0x10001681, 8)` | `(unique, 0x10001679, 8), (const, 0x58, 8)` | Integer addition |
| 927 | `0x5377c8` | **CAST** | `(unique, 0x10001669, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 928 | `0x5377c8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10001671, 8)` | Type cast without changing bit representation |
| 929 | `0x5377c8` | **CAST** | `(unique, 0x10001679, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 930 | `0x5377c8` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x10001681, 8)` | Type cast without changing bit representation |
| 931 | `0x5377cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001689, 8), (register, 0x5008, 8)` | Store value to memory address |
| 932 | `0x5377cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f1, 8), (unique, 0x10001699, 4)` | Store value to memory address |
| 933 | `0x5377cc` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5377cc` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5377cc` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5377cc` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5377cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5377cc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5377cc` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5377cc` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5377cc` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5377cc` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5377cc` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5377cc` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5377cc` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5377cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5377cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5377cc` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x5377cc` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000b65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5377cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 964 | `0x5377cc` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10001309, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 965 | `0x5377cc` | **PTRSUB** | `(unique, 0x100012e9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5377cc` | **PTRSUB** | `(unique, 0x100012f1, 8)` | `(unique, 0x100012e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x5377cc` | **PTRSUB** | `(unique, 0x100012f9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x5377cc` | **PTRSUB** | `(unique, 0x10001301, 8)` | `(unique, 0x100012f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x5377cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001301, 8), (unique, 0x1000169d, 4)` | Store value to memory address |
| 970 | `0x5377cc` | **INT_RIGHT** | `(unique, 0x10001309, 8)` | `(unique, 0x10001691, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 971 | `0x5377cc` | **CAST** | `(unique, 0x10001689, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 972 | `0x5377cc` | **CAST** | `(unique, 0x10001691, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 973 | `0x5377cc` | **CAST** | `(unique, 0x10001699, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 974 | `0x5377cc` | **CAST** | `(unique, 0x1000169d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 975 | `0x5377d0` | **INT_ADD** | `(unique, 0x100016a9, 8)` | `(unique, 0x100016a1, 8), (const, 0x40, 8)` | Integer addition |
| 976 | `0x5377d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 977 | `0x5377d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 978 | `0x5377d0` | **INT_ADD** | `(unique, 0x100016b9, 8)` | `(unique, 0x100016b1, 8), (const, 0x48, 8)` | Integer addition |
| 979 | `0x5377d0` | **CAST** | `(unique, 0x100016a1, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 980 | `0x5377d0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100016a9, 8)` | Type cast without changing bit representation |
| 981 | `0x5377d0` | **CAST** | `(unique, 0x100016b1, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 982 | `0x5377d0` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x100016b9, 8)` | Type cast without changing bit representation |
| 983 | `0x5377d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016c1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 984 | `0x5377d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001319, 8), (unique, 0x100016d1, 4)` | Store value to memory address |
| 985 | `0x5377d4` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5377d4` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5377d4` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5377d4` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5377d4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5377d4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5377d4` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5377d4` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5377d4` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5377d4` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5377d4` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5377d4` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5377d4` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5377d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5377d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5377d4` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x5377d4` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000b85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x5377d4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1016 | `0x5377d4` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10001331, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1017 | `0x5377d4` | **PTRSUB** | `(unique, 0x10001311, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x5377d4` | **PTRSUB** | `(unique, 0x10001319, 8)` | `(unique, 0x10001311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x5377d4` | **PTRSUB** | `(unique, 0x10001321, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5377d4` | **PTRSUB** | `(unique, 0x10001329, 8)` | `(unique, 0x10001321, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x5377d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001329, 8), (unique, 0x100016d5, 4)` | Store value to memory address |
| 1022 | `0x5377d4` | **INT_RIGHT** | `(unique, 0x10001331, 8)` | `(unique, 0x100016c9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1023 | `0x5377d4` | **CAST** | `(unique, 0x100016c1, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 1024 | `0x5377d4` | **CAST** | `(unique, 0x100016c9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1025 | `0x5377d4` | **CAST** | `(unique, 0x100016d1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1026 | `0x5377d4` | **CAST** | `(unique, 0x100016d5, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1027 | `0x5377d8` | **INT_ADD** | `(unique, 0x100016e1, 8)` | `(unique, 0x100016d9, 8), (const, 0x30, 8)` | Integer addition |
| 1028 | `0x5377d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 1029 | `0x5377d8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 1030 | `0x5377d8` | **INT_ADD** | `(unique, 0x100016f1, 8)` | `(unique, 0x100016e9, 8), (const, 0x38, 8)` | Integer addition |
| 1031 | `0x5377d8` | **CAST** | `(unique, 0x100016d9, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1032 | `0x5377d8` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100016e1, 8)` | Type cast without changing bit representation |
| 1033 | `0x5377d8` | **CAST** | `(unique, 0x100016e9, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1034 | `0x5377d8` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x100016f1, 8)` | Type cast without changing bit representation |
| 1035 | `0x5377dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016f9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1036 | `0x5377dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001341, 8), (unique, 0x10001709, 4)` | Store value to memory address |
| 1037 | `0x5377dc` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5377dc` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5377dc` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5377dc` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5377dc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5377dc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5377dc` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5377dc` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5377dc` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5377dc` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5377dc` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5377dc` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5377dc` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5377dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5377dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5377dc` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x5377dc` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000ba5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x5377dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1068 | `0x5377dc` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10001359, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1069 | `0x5377dc` | **PTRSUB** | `(unique, 0x10001339, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x5377dc` | **PTRSUB** | `(unique, 0x10001341, 8)` | `(unique, 0x10001339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x5377dc` | **PTRSUB** | `(unique, 0x10001349, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x5377dc` | **PTRSUB** | `(unique, 0x10001351, 8)` | `(unique, 0x10001349, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x5377dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001351, 8), (unique, 0x1000170d, 4)` | Store value to memory address |
| 1074 | `0x5377dc` | **INT_RIGHT** | `(unique, 0x10001359, 8)` | `(unique, 0x10001701, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1075 | `0x5377dc` | **CAST** | `(unique, 0x100016f9, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 1076 | `0x5377dc` | **CAST** | `(unique, 0x10001701, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1077 | `0x5377dc` | **CAST** | `(unique, 0x10001709, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1078 | `0x5377dc` | **CAST** | `(unique, 0x1000170d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1079 | `0x5377e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 1080 | `0x5377e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1081 | `0x5377e0` | **INT_ADD** | `(unique, 0x10001719, 8)` | `(unique, 0x10001711, 8), (const, 0x28, 8)` | Integer addition |
| 1082 | `0x5377e0` | **CAST** | `(unique, 0x10001711, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1083 | `0x5377e0` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x10001719, 8)` | Type cast without changing bit representation |
| 1084 | `0x5377e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001721, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1085 | `0x5377e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001369, 8), (unique, 0x10001731, 4)` | Store value to memory address |
| 1086 | `0x5377e4` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5377e4` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5377e4` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5377e4` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5377e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5377e4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5377e4` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5377e4` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5377e4` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5377e4` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5377e4` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5377e4` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5377e4` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5377e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5377e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5377e4` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5377e4` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000bc5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x5377e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1117 | `0x5377e4` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10001381, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1118 | `0x5377e4` | **PTRSUB** | `(unique, 0x10001361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x5377e4` | **PTRSUB** | `(unique, 0x10001369, 8)` | `(unique, 0x10001361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x5377e4` | **PTRSUB** | `(unique, 0x10001371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x5377e4` | **PTRSUB** | `(unique, 0x10001379, 8)` | `(unique, 0x10001371, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x5377e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001379, 8), (unique, 0x10001735, 4)` | Store value to memory address |
| 1123 | `0x5377e4` | **INT_RIGHT** | `(unique, 0x10001381, 8)` | `(unique, 0x10001729, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1124 | `0x5377e4` | **CAST** | `(unique, 0x10001721, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 1125 | `0x5377e4` | **CAST** | `(unique, 0x10001729, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1126 | `0x5377e4` | **CAST** | `(unique, 0x10001731, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1127 | `0x5377e4` | **CAST** | `(unique, 0x10001735, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1128 | `0x5377e8` | **INT_ADD** | `(unique, 0x10001741, 8)` | `(unique, 0x10001739, 8), (const, 0x40, 8)` | Integer addition |
| 1129 | `0x5377e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1130 | `0x5377e8` | **INT_ADD** | `(unique, 0x10001751, 8)` | `(unique, 0x10001749, 8), (const, 0x44, 8)` | Integer addition |
| 1131 | `0x5377e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1132 | `0x5377e8` | **CAST** | `(unique, 0x10001739, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1133 | `0x5377e8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001741, 8)` | Type cast without changing bit representation |
| 1134 | `0x5377e8` | **CAST** | `(unique, 0x10001749, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1135 | `0x5377e8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001751, 8)` | Type cast without changing bit representation |
| 1136 | `0x5377ec` | **INT_ADD** | `(unique, 0x10001761, 8)` | `(unique, 0x10001759, 8), (const, 0x48, 8)` | Integer addition |
| 1137 | `0x5377ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1138 | `0x5377ec` | **CAST** | `(unique, 0x10001759, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1139 | `0x5377ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001761, 8)` | Type cast without changing bit representation |
| 1140 | `0x5377f0` | **BRANCH** | `` | `(ram, 0x537c34, 1)` | Unconditional jump to target address |
| 1141 | `0x5377f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1142 | `0x5377f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5377f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5377f4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(unique, 0x10001525, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 8)` | `(register, 0x4040, 8), (stack, 0xfffffffffffffe50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5377f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5377f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5377f4` | **PTRADD** | `(unique, 0x10000f2b, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x5377f4` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000f2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x5377f4` | **INT_ADD** | `(unique, 0x10001585, 8)` | `(unique, 0x1000157d, 8), (const, 0x3, 8)` | Integer addition |
| 1226 | `0x5377f4` | **CAST** | `(unique, 0x1000157d, 8)` | `(unique, 0x10000f33, 8)` | Type cast without changing bit representation |
| 1227 | `0x5377f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001585, 8)` | Type cast without changing bit representation |
| 1228 | `0x5377f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1229 | `0x5377f8` | **CBRANCH** | `` | `(ram, 0x53783c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x537800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000995, 8)` | Direct function call |
| 1231 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x537800` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x537800` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x537800` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x537800` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x537800` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x537800` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x537800` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x537800` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x537800` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x537800` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x537800` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x537800` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x537800` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x537800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x537800` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x537800` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x537800` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x537804` | **LOAD** | `(unique, 0x1000159d, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f4b, 8)` | Load value from memory address |
| 1309 | `0x537804` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x537804` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x537804` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000159d, 8)` | Type cast without changing bit representation |
| 1312 | `0x537814` | **CALL** | `` | `(ram, 0x322750, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 1313 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x537814` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x537814` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x537814` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x537814` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x537814` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x537814` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x537814` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x537814` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x537814` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x537814` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x537814` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x537814` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x537814` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x537814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x537814` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x537814` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x537818` | **PTRADD** | `(unique, 0x10000f53, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1390 | `0x537818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f53, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x53781c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x537828` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x4000, 8), (unique, 0x100015a5, 8), (...` | Direct function call |
| 1393 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x537828` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x537828` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x537828` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x537828` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x537828` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x537828` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x537828` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x537828` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x537828` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x537828` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x537828` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x537828` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x537828` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x537828` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x537828` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x537828` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x537828` | **CAST** | `(unique, 0x100015a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1470 | `0x537834` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x1000099d, 8), (register, 0x4000, 8)` | Direct function call |
| 1471 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x537834` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x537834` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x537834` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x537834` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x537834` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x537834` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x537834` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x537834` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x537834` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x537834` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x537834` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x537834` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x537834` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x537834` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x537834` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x537834` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x537834` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x537838` | **BRANCH** | `` | `(ram, 0x53784c, 1)` | Unconditional jump to target address |
| 1549 | `0x53783c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000158d, 8)` | Load value from memory address |
| 1550 | `0x53783c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1551 | `0x53783c` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x53783c` | **CAST** | `(unique, 0x1000158d, 8)` | `(unique, 0x10000f6b, 8)` | Type cast without changing bit representation |
| 1553 | `0x537844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1554 | `0x537844` | **PTRADD** | `(unique, 0x10000f73, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1555 | `0x537844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x537848` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1557 | `0x537848` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10001389, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1558 | `0x537848` | **INT_RIGHT** | `(unique, 0x10001389, 8)` | `(unique, 0x10001595, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1559 | `0x537848` | **CAST** | `(unique, 0x10001595, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1560 | `0x53784c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f8b, 8)` | Load value from memory address |
| 1561 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x53784c` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x53784c` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x53784c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x53784c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x53784c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1638 | `0x53784c` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x537850` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100015ad, 8)` | Load value from memory address |
| 1640 | `0x537850` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1641 | `0x537850` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1642 | `0x537850` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x537850` | **PTRADD** | `(unique, 0x10000fa3, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1644 | `0x537850` | **PTRSUB** | `(unique, 0x10000fab, 8)` | `(unique, 0x10000fa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x537850` | **INT_ADD** | `(unique, 0x100015bd, 8)` | `(unique, 0x100015b5, 8), (const, 0x4, 8)` | Integer addition |
| 1646 | `0x537850` | **CAST** | `(unique, 0x100015ad, 8)` | `(unique, 0x10000f9b, 8)` | Type cast without changing bit representation |
| 1647 | `0x537850` | **CAST** | `(unique, 0x100015b5, 8)` | `(unique, 0x10000fab, 8)` | Type cast without changing bit representation |
| 1648 | `0x537850` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015bd, 8)` | Type cast without changing bit representation |
| 1649 | `0x537858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x53785c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100012a0, 8)` | Load value from memory address |
| 1651 | `0x53785c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1652 | `0x53785c` | **PTRSUB** | `(unique, 0x100012a0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x537860` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1654 | `0x537860` | **PTRADD** | `(unique, 0x100012a8, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1655 | `0x537860` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(unique, 0x100012a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x537860` | **INT_ADD** | `(unique, 0x100015cd, 8)` | `(unique, 0x100015c5, 8), (const, 0x4, 8)` | Integer addition |
| 1657 | `0x537860` | **CAST** | `(unique, 0x100015c5, 8)` | `(unique, 0x100012b0, 8)` | Type cast without changing bit representation |
| 1658 | `0x537860` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100015cd, 8)` | Type cast without changing bit representation |
| 1659 | `0x537864` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 1660 | `0x53786c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1661 | `0x53786c` | **PTRADD** | `(unique, 0x100012c9, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1662 | `0x53786c` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(unique, 0x100012c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x53786c` | **INT_ADD** | `(unique, 0x100015dd, 8)` | `(unique, 0x100015d5, 8), (const, 0x4, 8)` | Integer addition |
| 1664 | `0x53786c` | **CAST** | `(unique, 0x100015d5, 8)` | `(unique, 0x100012d1, 8)` | Type cast without changing bit representation |
| 1665 | `0x53786c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100015dd, 8)` | Type cast without changing bit representation |
| 1666 | `0x537874` | **CALL** | `` | `(ram, 0x319bb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 1667 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x537874` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x537874` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x537874` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x537874` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x537874` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x537874` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x537874` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x537874` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x537874` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x537874` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x537874` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x537874` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x537874` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x537874` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x537874` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x537874` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x537874` | **COPY** | `(unique, 0x100014b1, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 1744 | `0x537874` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1745 | `0x537874` | **CAST** | `(unique, 0x100015ed, 8)` | `(unique, 0x100015e5, 8)` | Type cast without changing bit representation |
| 1746 | `0x53787c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (stack, 0xffffffffffffff13, 1)` | Signed integer less-than (<) |
| 1747 | `0x53787c` | **CBRANCH** | `` | `(ram, 0x537950, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1748 | `0x537884` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1749 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x537884` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x537884` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x537884` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x537884` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x537884` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x537884` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x537884` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x537884` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x537884` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x537884` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x537884` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x537884` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x537884` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x537884` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x537884` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x537884` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x53788c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1826 | `0x537890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x537894` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1828 | `0x537898` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100014b1, 4), (unique, 0x100014b1, 4)` | Floating-point addition |
| 1829 | `0x53789c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1830 | `0x53789c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x100014b1, 4)` | Floating-point subtraction |
| 1831 | `0x5378a0` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1832 | `0x5378a4` | **CALL** | `` | `(ram, 0x32ee50, 8), (unique, 0x23700, 8)` | Direct function call |
| 1833 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5378a4` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5378a4` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5378a4` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5378a4` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5378a4` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5378a4` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5378a4` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5378a4` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5378a4` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5378a4` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5378a4` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5378a4` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5378a4` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5378a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5378a4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5378a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5378b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1910 | `0x5378bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point addition |
| 1911 | `0x5378c0` | **CALLOTHER** | `(unique, 0x100015f5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1912 | `0x5378c0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100015f5, 4)` | Type cast without changing bit representation |
| 1913 | `0x5378c4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1914 | `0x5378c8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1915 | `0x5378c8` | **CBRANCH** | `` | `(ram, 0x5378cc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x5378c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1917 | `0x5378cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1918 | `0x5378cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x5378d8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1920 | `0x5378dc` | **CALLOTHER** | `(unique, 0x100015f9, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1921 | `0x5378dc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100015f9, 4)` | Type cast without changing bit representation |
| 1922 | `0x5378e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1923 | `0x5378ec` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1924 | `0x5378ec` | **CBRANCH** | `` | `(ram, 0x5378f0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1925 | `0x5378ec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1926 | `0x5378f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x5378f4` | **CALLOTHER** | `(unique, 0x100015fd, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1928 | `0x5378f4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100015fd, 4)` | Type cast without changing bit representation |
| 1929 | `0x5378f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1930 | `0x5378fc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1931 | `0x5378fc` | **CBRANCH** | `` | `(ram, 0x537900, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1932 | `0x5378fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1933 | `0x537900` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x537904` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 1935 | `0x537904` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1936 | `0x537908` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 1937 | `0x53790c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001601, 8)` | Load value from memory address |
| 1938 | `0x53790c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1939 | `0x53790c` | **PTRSUB** | `(unique, 0x10000fc3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x53790c` | **CAST** | `(unique, 0x10001601, 8)` | `(unique, 0x10000fc3, 8)` | Type cast without changing bit representation |
| 1941 | `0x537914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x537918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x537920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1944 | `0x537920` | **PTRADD** | `(unique, 0x10000fcb, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1945 | `0x537920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fcb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x537930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x537944` | **PIECE** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe58, 4)` | Concatenate two values into a larger one |
| 1948 | `0x537944` | **COPY** | `(stack, 0xfffffffffffffe58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1949 | `0x537944` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1950 | `0x537948` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1951 | `0x53794c` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062e8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 1952 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(register, 0x4040, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x48f00, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x5000, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(register, 0x5020, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x5020, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(register, 0x5000, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x53794c` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x53794c` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x53794c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x53794c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x53794c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x53794c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x53794c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x53794c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x53794c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x53794c` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x53794c` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x53794c` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x53794c` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x53794c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x53794c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x53794c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x537950` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x537950` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x537950` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x537950` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x537950` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x537950` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x537950` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x537950` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x537950` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x537950` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x537950` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x537950` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x537950` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x537950` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x537950` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x537950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x537954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x100009a5, 8)` | Direct function call |
| 2105 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x537954` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x537954` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x537954` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x537954` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x537954` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x537954` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x537954` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x537954` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x537954` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x537954` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x537954` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x537954` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x537954` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x537954` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x537954` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x537954` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x537954` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x537960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2183 | `0x537960` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x537960` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x537960` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x537960` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x537960` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x537960` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x537960` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x537960` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x537960` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x537960` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x537960` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x537960` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x537960` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x537960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x537960` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x537960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x537964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2d, 8), (const, 0x0, 4)` | Store value to memory address |
| 2200 | `0x537964` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x537964` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x537964` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x537964` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x537964` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x537964` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x537964` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x537964` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x537964` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x537964` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x537964` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x537964` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x537964` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x537964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x537964` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x537964` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x537968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2217 | `0x537968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x537974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001399, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2219 | `0x537974` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x537974` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x537974` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x537974` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x537974` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x537974` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x537974` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x537974` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x537974` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x537974` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x537974` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x537974` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x537974` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x537974` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x537974` | **PTRSUB** | `(unique, 0x10001391, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x537974` | **PTRSUB** | `(unique, 0x10001399, 8)` | `(unique, 0x10001391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x537974` | **PTRSUB** | `(unique, 0x100013a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x537974` | **PTRSUB** | `(unique, 0x100013a9, 8)` | `(unique, 0x100013a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x537974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 2238 | `0x537978` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 2239 | `0x53797c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 2240 | `0x53797c` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x53797c` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x53797c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x53797c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x53797c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x53797c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x53797c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x53797c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x53797c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x53797c` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x53797c` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x53797c` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x53797c` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x53797c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x53797c` | **PTRSUB** | `(unique, 0x100013b1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x53797c` | **PTRSUB** | `(unique, 0x100013b9, 8)` | `(unique, 0x100013b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x53797c` | **PTRSUB** | `(unique, 0x100013c1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x53797c` | **PTRSUB** | `(unique, 0x100013c9, 8)` | `(unique, 0x100013c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x53797c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 2259 | `0x537980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2260 | `0x537980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 2261 | `0x537980` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x537980` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x537980` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x537980` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x537980` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x537980` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x537980` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x537980` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x537980` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x537980` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x537980` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x537980` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x537980` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x537980` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x537980` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x537980` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x537980` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x537980` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x537980` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x537980` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x537980` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x537980` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x537980` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x537980` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x537980` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x537980` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x537980` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x537980` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x537980` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x537980` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2291 | `0x537980` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x537980` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000c5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x537984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 2294 | `0x537984` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x537984` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x537984` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x537984` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x537984` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x537984` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x537984` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x537984` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x537984` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x537984` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x537984` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x537984` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x537984` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x537984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x537984` | **PTRSUB** | `(unique, 0x100013d1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x537984` | **PTRSUB** | `(unique, 0x100013d9, 8)` | `(unique, 0x100013d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x537984` | **PTRSUB** | `(unique, 0x100013e1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x537984` | **PTRSUB** | `(unique, 0x100013e9, 8)` | `(unique, 0x100013e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2312 | `0x537984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 2313 | `0x537988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9d, 8), (const, 0x0, 4)` | Store value to memory address |
| 2314 | `0x537988` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x537988` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x537988` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x537988` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x537988` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x537988` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x537988` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x537988` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x537988` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x537988` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x537988` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x537988` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x537988` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x537988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x537988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x537988` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x53798c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 2331 | `0x53798c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 2332 | `0x53798c` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x53798c` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x53798c` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x53798c` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x53798c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x53798c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x53798c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x53798c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x53798c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x53798c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x53798c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x53798c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x53798c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x53798c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x53798c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x53798c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x53798c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x53798c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x53798c` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x53798c` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x53798c` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x53798c` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x53798c` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x53798c` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x53798c` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x53798c` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x53798c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x53798c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x53798c` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2361 | `0x53798c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x53798c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ca5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x537998` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2364 | `0x537998` | **CBRANCH** | `` | `(ram, 0x537a28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2365 | `0x53799c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2366 | `0x5379a0` | **CBRANCH** | `` | `(ram, 0x537a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2367 | `0x5379a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100017f9, 8)` | Load value from memory address |
| 2368 | `0x5379a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2369 | `0x5379a8` | **PTRADD** | `(unique, 0x10000fdb, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2370 | `0x5379a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000fdb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x5379a8` | **PTRADD** | `(unique, 0x10000feb, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2372 | `0x5379a8` | **PTRSUB** | `(unique, 0x10000ff3, 8)` | `(unique, 0x10000feb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x5379a8` | **INT_ADD** | `(unique, 0x10001809, 8)` | `(unique, 0x10001801, 8), (const, 0x4, 8)` | Integer addition |
| 2374 | `0x5379a8` | **CAST** | `(unique, 0x100017f9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2375 | `0x5379a8` | **CAST** | `(unique, 0x10001801, 8)` | `(unique, 0x10000ff3, 8)` | Type cast without changing bit representation |
| 2376 | `0x5379a8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001809, 8)` | Type cast without changing bit representation |
| 2377 | `0x5379ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001811, 8)` | Load value from memory address |
| 2378 | `0x5379ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2379 | `0x5379ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2380 | `0x5379ac` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2381 | `0x5379ac` | **PTRADD** | `(unique, 0x10001013, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2382 | `0x5379ac` | **PTRSUB** | `(unique, 0x1000101b, 8)` | `(unique, 0x10001013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x5379ac` | **INT_ADD** | `(unique, 0x10001821, 8)` | `(unique, 0x10001819, 8), (const, 0x4, 8)` | Integer addition |
| 2384 | `0x5379ac` | **CAST** | `(unique, 0x10001811, 8)` | `(unique, 0x1000100b, 8)` | Type cast without changing bit representation |
| 2385 | `0x5379ac` | **CAST** | `(unique, 0x10001819, 8)` | `(unique, 0x1000101b, 8)` | Type cast without changing bit representation |
| 2386 | `0x5379ac` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001821, 8)` | Type cast without changing bit representation |
| 2387 | `0x5379b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001829, 8)` | Load value from memory address |
| 2388 | `0x5379b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2389 | `0x5379b0` | **PTRADD** | `(unique, 0x1000102b, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2390 | `0x5379b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000102b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2391 | `0x5379b0` | **PTRADD** | `(unique, 0x1000103b, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2392 | `0x5379b0` | **PTRSUB** | `(unique, 0x10001043, 8)` | `(unique, 0x1000103b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x5379b0` | **INT_ADD** | `(unique, 0x10001839, 8)` | `(unique, 0x10001831, 8), (const, 0x4, 8)` | Integer addition |
| 2394 | `0x5379b0` | **CAST** | `(unique, 0x10001829, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2395 | `0x5379b0` | **CAST** | `(unique, 0x10001831, 8)` | `(unique, 0x10001043, 8)` | Type cast without changing bit representation |
| 2396 | `0x5379b0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001839, 8)` | Type cast without changing bit representation |
| 2397 | `0x5379d4` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2398 | `0x5379d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2399 | `0x5379d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2400 | `0x5379dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2401 | `0x5379dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2402 | `0x5379e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2403 | `0x5379e0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2404 | `0x5379e4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xcbb2c0, 4)` | Floating-point subtraction |
| 2405 | `0x5379e8` | **INT_ADD** | `(unique, 0x10001849, 8)` | `(unique, 0x10001841, 8), (const, 0x50, 8)` | Integer addition |
| 2406 | `0x5379e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2407 | `0x5379e8` | **INT_ADD** | `(unique, 0x10001859, 8)` | `(unique, 0x10001851, 8), (const, 0x54, 8)` | Integer addition |
| 2408 | `0x5379e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2409 | `0x5379e8` | **CAST** | `(unique, 0x10001841, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 2410 | `0x5379e8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001849, 8)` | Type cast without changing bit representation |
| 2411 | `0x5379e8` | **CAST** | `(unique, 0x10001851, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 2412 | `0x5379e8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001859, 8)` | Type cast without changing bit representation |
| 2413 | `0x5379ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (ram, 0xcbb2c4, 4)` | Floating-point subtraction |
| 2414 | `0x5379f0` | **INT_ADD** | `(unique, 0x10001869, 8)` | `(unique, 0x10001861, 8), (const, 0x58, 8)` | Integer addition |
| 2415 | `0x5379f0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2416 | `0x5379f0` | **CAST** | `(unique, 0x10001861, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 2417 | `0x5379f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001869, 8)` | Type cast without changing bit representation |
| 2418 | `0x5379f4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (ram, 0xcbb2c8, 4)` | Floating-point subtraction |
| 2419 | `0x5379fc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 2420 | `0x537a00` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 2421 | `0x537a04` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 2422 | `0x537a08` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2423 | `0x537a0c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2424 | `0x537a10` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2425 | `0x537a14` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2426 | `0x537a18` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2427 | `0x537a1c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2428 | `0x537a24` | **BRANCH** | `` | `(ram, 0x537aa8, 1)` | Unconditional jump to target address |
| 2429 | `0x537a2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2430 | `0x537a2c` | **CBRANCH** | `` | `(ram, 0x537b40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2431 | `0x537a34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2432 | `0x537a34` | **CBRANCH** | `` | `(ram, 0x537b7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2433 | `0x537a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2434 | `0x537a38` | **PTRADD** | `(unique, 0x10001053, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2435 | `0x537a38` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(unique, 0x10001053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2436 | `0x537a38` | **INT_ADD** | `(unique, 0x10001611, 8)` | `(unique, 0x10001609, 8), (const, 0x4, 8)` | Integer addition |
| 2437 | `0x537a38` | **CAST** | `(unique, 0x10001609, 8)` | `(unique, 0x1000105b, 8)` | Type cast without changing bit representation |
| 2438 | `0x537a38` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001611, 8)` | Type cast without changing bit representation |
| 2439 | `0x537a40` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2440 | `0x537a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2441 | `0x537a44` | **PTRADD** | `(unique, 0x1000106b, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2442 | `0x537a44` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(unique, 0x1000106b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x537a44` | **INT_ADD** | `(unique, 0x10001621, 8)` | `(unique, 0x10001619, 8), (const, 0x4, 8)` | Integer addition |
| 2444 | `0x537a44` | **CAST** | `(unique, 0x10001619, 8)` | `(unique, 0x10001073, 8)` | Type cast without changing bit representation |
| 2445 | `0x537a44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001621, 8)` | Type cast without changing bit representation |
| 2446 | `0x537a48` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2447 | `0x537a50` | **CBRANCH** | `` | `(ram, 0x537b90, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2448 | `0x537a54` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2449 | `0x537a58` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2450 | `0x537a5c` | **CBRANCH** | `` | `(ram, 0x537b90, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2451 | `0x537a64` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2452 | `0x537a68` | **CBRANCH** | `` | `(ram, 0x537b90, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2453 | `0x537a6c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2454 | `0x537a70` | **BRANCH** | `` | `(ram, 0x537b90, 1)` | Unconditional jump to target address |
| 2455 | `0x537a74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100017a1, 8)` | Load value from memory address |
| 2456 | `0x537a74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2457 | `0x537a74` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2458 | `0x537a74` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2459 | `0x537a74` | **PTRADD** | `(unique, 0x10001093, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2460 | `0x537a74` | **PTRSUB** | `(unique, 0x1000109b, 8)` | `(unique, 0x10001093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2461 | `0x537a74` | **INT_ADD** | `(unique, 0x100017b1, 8)` | `(unique, 0x100017a9, 8), (const, 0x4, 8)` | Integer addition |
| 2462 | `0x537a74` | **CAST** | `(unique, 0x100017a1, 8)` | `(unique, 0x1000108b, 8)` | Type cast without changing bit representation |
| 2463 | `0x537a74` | **CAST** | `(unique, 0x100017a9, 8)` | `(unique, 0x1000109b, 8)` | Type cast without changing bit representation |
| 2464 | `0x537a74` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100017b1, 8)` | Type cast without changing bit representation |
| 2465 | `0x537a7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100017b9, 8)` | Load value from memory address |
| 2466 | `0x537a7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2467 | `0x537a7c` | **PTRADD** | `(unique, 0x100010ab, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2468 | `0x537a7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x537a7c` | **PTRADD** | `(unique, 0x100010bb, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2470 | `0x537a7c` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(unique, 0x100010bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x537a7c` | **INT_ADD** | `(unique, 0x100017c9, 8)` | `(unique, 0x100017c1, 8), (const, 0x4, 8)` | Integer addition |
| 2472 | `0x537a7c` | **CAST** | `(unique, 0x100017b9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2473 | `0x537a7c` | **CAST** | `(unique, 0x100017c1, 8)` | `(unique, 0x100010c3, 8)` | Type cast without changing bit representation |
| 2474 | `0x537a7c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100017c9, 8)` | Type cast without changing bit representation |
| 2475 | `0x537a80` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100017d1, 8)` | Load value from memory address |
| 2476 | `0x537a80` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2477 | `0x537a80` | **PTRADD** | `(unique, 0x100010d3, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2478 | `0x537a80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2479 | `0x537a80` | **PTRADD** | `(unique, 0x100010e3, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2480 | `0x537a80` | **PTRSUB** | `(unique, 0x100010eb, 8)` | `(unique, 0x100010e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x537a80` | **INT_ADD** | `(unique, 0x100017e1, 8)` | `(unique, 0x100017d9, 8), (const, 0x4, 8)` | Integer addition |
| 2482 | `0x537a80` | **CAST** | `(unique, 0x100017d1, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2483 | `0x537a80` | **CAST** | `(unique, 0x100017d9, 8)` | `(unique, 0x100010eb, 8)` | Type cast without changing bit representation |
| 2484 | `0x537a80` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100017e1, 8)` | Type cast without changing bit representation |
| 2485 | `0x537a84` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xfffffffffffffec8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2486 | `0x537a84` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2487 | `0x537a88` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2488 | `0x537a90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2489 | `0x537a90` | **PTRADD** | `(unique, 0x100010fb, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2490 | `0x537a90` | **PTRSUB** | `(unique, 0x10001103, 8)` | `(unique, 0x100010fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x537a90` | **INT_ADD** | `(unique, 0x100017f1, 8)` | `(unique, 0x100017e9, 8), (const, 0x4, 8)` | Integer addition |
| 2492 | `0x537a90` | **CAST** | `(unique, 0x100017e9, 8)` | `(unique, 0x10001103, 8)` | Type cast without changing bit representation |
| 2493 | `0x537a90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100017f1, 8)` | Type cast without changing bit representation |
| 2494 | `0x537a94` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (stack, 0xfffffffffffffec8, 4)` | Floating-point multiplication |
| 2495 | `0x537a94` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2496 | `0x537a98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xfffffffffffffec8, 4)` | Floating-point multiplication |
| 2497 | `0x537a98` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2498 | `0x537a9c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2499 | `0x537aa0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2500 | `0x537aa8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x537aa8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x537aa8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x537aa8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x537aa8` | **PIECE** | `(unique, 0x100008d2, 8)` | `(unique, 0x100008d6, 4), (unique, 0x100008d2, 4)` | Concatenate two values into a larger one |
| 2505 | `0x537aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x537aa8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x537aa8` | **COPY** | `(unique, 0x100008d6, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Direct copy/assignment of a value |
| 2508 | `0x537aa8` | **COPY** | `(unique, 0x100008d2, 4)` | `(stack, 0xfffffffffffffe78, 4)` | Direct copy/assignment of a value |
| 2509 | `0x537ac0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2510 | `0x537ac4` | **CBRANCH** | `` | `(ram, 0x537ae8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2511 | `0x537acc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2512 | `0x537ad0` | **CBRANCH** | `` | `(ram, 0x537ae8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2513 | `0x537ad8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2514 | `0x537adc` | **CBRANCH** | `` | `(ram, 0x537ae8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2515 | `0x537ae0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2516 | `0x537ae4` | **BRANCH** | `` | `(ram, 0x537afc, 1)` | Unconditional jump to target address |
| 2517 | `0x537ae8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2518 | `0x537aec` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2519 | `0x537af0` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2520 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x5060, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100008d2, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001529, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x537af0` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x537af0` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x537af0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x537af0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x537af0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x537af0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x537af0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x537af0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x537af0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x537af0` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x537af0` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x537af0` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x537af0` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x537af0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x537af0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x537af0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xcab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x537af0` | **COPY** | `(unique, 0x10001529, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2597 | `0x537af4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001871, 8)` | Load value from memory address |
| 2598 | `0x537af4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2599 | `0x537af4` | **PTRADD** | `(unique, 0x10001113, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2600 | `0x537af4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001113, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x537af4` | **PTRADD** | `(unique, 0x10001123, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2602 | `0x537af4` | **PTRSUB** | `(unique, 0x1000112b, 8)` | `(unique, 0x10001123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x537af4` | **INT_ADD** | `(unique, 0x10001881, 8)` | `(unique, 0x10001879, 8), (const, 0x4, 8)` | Integer addition |
| 2604 | `0x537af4` | **CAST** | `(unique, 0x10001871, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2605 | `0x537af4` | **CAST** | `(unique, 0x10001879, 8)` | `(unique, 0x1000112b, 8)` | Type cast without changing bit representation |
| 2606 | `0x537af4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001881, 8)` | Type cast without changing bit representation |
| 2607 | `0x537af8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001889, 8)` | Load value from memory address |
| 2608 | `0x537af8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2609 | `0x537af8` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2610 | `0x537af8` | **CAST** | `(unique, 0x10001889, 8)` | `(unique, 0x10001143, 8)` | Type cast without changing bit representation |
| 2611 | `0x537afc` | **INT_ADD** | `(unique, 0x10001899, 8)` | `(unique, 0x10001891, 8), (const, 0x50, 8)` | Integer addition |
| 2612 | `0x537afc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2613 | `0x537afc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x537afc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x537afc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2617 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x5060, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100008d2, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x537afc` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x537afc` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x537afc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x537afc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x537afc` | **CAST** | `(unique, 0x10001891, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 2691 | `0x537afc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001899, 8)` | Type cast without changing bit representation |
| 2692 | `0x537b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 2693 | `0x537b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 2694 | `0x537b08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2695 | `0x537b10` | **INT_ADD** | `(unique, 0x100018a9, 8)` | `(unique, 0x100018a1, 8), (const, 0x54, 8)` | Integer addition |
| 2696 | `0x537b10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2697 | `0x537b10` | **CAST** | `(unique, 0x100018a1, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 2698 | `0x537b10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018a9, 8)` | Type cast without changing bit representation |
| 2699 | `0x537b14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2700 | `0x537b18` | **PIECE** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe68, 4)` | Concatenate two values into a larger one |
| 2701 | `0x537b18` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2702 | `0x537b18` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2703 | `0x537b1c` | **INT_ADD** | `(unique, 0x100018b9, 8)` | `(unique, 0x100018b1, 8), (const, 0x58, 8)` | Integer addition |
| 2704 | `0x537b1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2705 | `0x537b1c` | **CAST** | `(unique, 0x100018b1, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 2706 | `0x537b1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018b9, 8)` | Type cast without changing bit representation |
| 2707 | `0x537b20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2708 | `0x537b28` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2709 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(register, 0x5000, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x537b28` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x537b28` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x537b28` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x537b28` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x537b28` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x537b28` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x537b28` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x537b28` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x537b28` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x537b28` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x537b28` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x537b28` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x537b28` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x537b28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x537b28` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x537b28` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x537b2c` | **SUBPIECE** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2786 | `0x537b30` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2787 | `0x537b34` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2788 | `0x537b38` | **SUBPIECE** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2789 | `0x537b3c` | **BRANCH** | `` | `(ram, 0x537be4, 1)` | Unconditional jump to target address |
| 2790 | `0x537b3c` | **COPY** | `(unique, 0x100014e9, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Direct copy/assignment of a value |
| 2791 | `0x537b3c` | **COPY** | `(unique, 0x10001501, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Direct copy/assignment of a value |
| 2792 | `0x537b3c` | **COPY** | `(unique, 0x10001519, 4)` | `(stack, 0xfffffffffffffe70, 4)` | Direct copy/assignment of a value |
| 2793 | `0x537b44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2794 | `0x537b44` | **CBRANCH** | `` | `(ram, 0x5377c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2795 | `0x537b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001769, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 2796 | `0x537b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f9, 8), (unique, 0x10001771, 4)` | Store value to memory address |
| 2797 | `0x537b50` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x537b50` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x537b50` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x537b50` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x537b50` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x537b50` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x537b50` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x537b50` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x537b50` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x537b50` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x537b50` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x537b50` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x537b50` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x537b50` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x537b50` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x537b50` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x537b50` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x537b50` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x537b50` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x537b50` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x537b50` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x537b50` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x537b50` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x537b50` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x537b50` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x537b50` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x537b50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x537b50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x537b50` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x537b50` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000ced, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2827 | `0x537b50` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2828 | `0x537b50` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2829 | `0x537b50` | **PTRSUB** | `(unique, 0x100013f1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2830 | `0x537b50` | **PTRSUB** | `(unique, 0x100013f9, 8)` | `(unique, 0x100013f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x537b50` | **PTRSUB** | `(unique, 0x10001401, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2832 | `0x537b50` | **PTRSUB** | `(unique, 0x10001409, 8)` | `(unique, 0x10001401, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2833 | `0x537b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001409, 8), (unique, 0x10001775, 4)` | Store value to memory address |
| 2834 | `0x537b50` | **CAST** | `(unique, 0x10001769, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 2835 | `0x537b50` | **CAST** | `(unique, 0x10001771, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| 2836 | `0x537b50` | **CAST** | `(unique, 0x10001775, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| 2837 | `0x537b54` | **PIECE** | `(unique, 0x10000979, 8)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4)` | Concatenate two values into a larger one |
| 2838 | `0x537b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001779, 8), (unique, 0x10000979, 8)` | Store value to memory address |
| 2839 | `0x537b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001419, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 2840 | `0x537b58` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x537b58` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x537b58` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x537b58` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x537b58` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x537b58` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x537b58` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x537b58` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x537b58` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x537b58` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x537b58` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x537b58` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x537b58` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x537b58` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x537b58` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x537b58` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x537b58` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x537b58` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x537b58` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x537b58` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x537b58` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x537b58` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x537b58` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x537b58` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x537b58` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x537b58` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x537b58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x537b58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x537b58` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2869 | `0x537b58` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000d0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2870 | `0x537b58` | **PTRSUB** | `(unique, 0x10001411, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2871 | `0x537b58` | **PTRSUB** | `(unique, 0x10001419, 8)` | `(unique, 0x10001411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2872 | `0x537b58` | **PTRSUB** | `(unique, 0x10001421, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2873 | `0x537b58` | **PTRSUB** | `(unique, 0x10001429, 8)` | `(unique, 0x10001421, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2874 | `0x537b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001429, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 2875 | `0x537b58` | **CAST** | `(unique, 0x10001779, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 2876 | `0x537b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001781, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 2877 | `0x537b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001439, 8), (unique, 0x10001789, 4)` | Store value to memory address |
| 2878 | `0x537b60` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x537b60` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x537b60` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x537b60` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x537b60` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x537b60` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x537b60` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x537b60` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x537b60` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x537b60` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x537b60` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x537b60` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x537b60` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x537b60` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x537b60` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x537b60` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x537b60` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x537b60` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x537b60` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x537b60` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x537b60` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x537b60` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x537b60` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x537b60` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x537b60` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x537b60` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x537b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x537b60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x537b60` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2907 | `0x537b60` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000d2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2908 | `0x537b60` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2909 | `0x537b60` | **SUBPIECE** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2910 | `0x537b60` | **PTRSUB** | `(unique, 0x10001431, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2911 | `0x537b60` | **PTRSUB** | `(unique, 0x10001439, 8)` | `(unique, 0x10001431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2912 | `0x537b60` | **PTRSUB** | `(unique, 0x10001441, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2913 | `0x537b60` | **PTRSUB** | `(unique, 0x10001449, 8)` | `(unique, 0x10001441, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x537b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001449, 8), (unique, 0x1000178d, 4)` | Store value to memory address |
| 2915 | `0x537b60` | **CAST** | `(unique, 0x10001781, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 2916 | `0x537b60` | **CAST** | `(unique, 0x10001789, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Type cast without changing bit representation |
| 2917 | `0x537b60` | **CAST** | `(unique, 0x1000178d, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Type cast without changing bit representation |
| 2918 | `0x537b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001791, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 2919 | `0x537b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001459, 8), (unique, 0x10001799, 4)` | Store value to memory address |
| 2920 | `0x537b68` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x537b68` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x537b68` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x537b68` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x537b68` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x537b68` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x537b68` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x537b68` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x537b68` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x537b68` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x537b68` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x537b68` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x537b68` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x537b68` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x537b68` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x537b68` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x537b68` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x537b68` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x537b68` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x537b68` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x537b68` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x537b68` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x537b68` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x537b68` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x537b68` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x537b68` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x537b68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x537b68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x537b68` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2949 | `0x537b68` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000d4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2950 | `0x537b68` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2951 | `0x537b68` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2952 | `0x537b68` | **PTRSUB** | `(unique, 0x10001451, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2953 | `0x537b68` | **PTRSUB** | `(unique, 0x10001459, 8)` | `(unique, 0x10001451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2954 | `0x537b68` | **PTRSUB** | `(unique, 0x10001461, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2955 | `0x537b68` | **PTRSUB** | `(unique, 0x10001469, 8)` | `(unique, 0x10001461, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2956 | `0x537b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001469, 8), (unique, 0x1000179d, 4)` | Store value to memory address |
| 2957 | `0x537b68` | **CAST** | `(unique, 0x10001791, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 2958 | `0x537b68` | **CAST** | `(unique, 0x10001799, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Type cast without changing bit representation |
| 2959 | `0x537b68` | **CAST** | `(unique, 0x1000179d, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Type cast without changing bit representation |
| 2960 | `0x537b78` | **BRANCH** | `` | `(ram, 0x537c34, 1)` | Unconditional jump to target address |
| 2961 | `0x537b78` | **COPY** | `(unique, 0x100014e1, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| 2962 | `0x537b78` | **COPY** | `(unique, 0x100014f1, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| 2963 | `0x537b78` | **COPY** | `(unique, 0x10001511, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 2964 | `0x537b88` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2965 | `0x537b88` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 2966 | `0x537b88` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 2967 | `0x537b8c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| 2968 | `0x537b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x537b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x537b90` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2971 | `0x537b94` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2972 | `0x537b98` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2973 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x537b98` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x537b98` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x537b98` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x537b98` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x537b98` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x537b98` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x537b98` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x537b98` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x537b98` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x537b98` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x537b98` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x537b98` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x537b98` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x537b98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x537b98` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x537b98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x537ba0` | **INT_ADD** | `(unique, 0x10001631, 8)` | `(unique, 0x10001629, 8), (const, 0x50, 8)` | Integer addition |
| 3050 | `0x537ba0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3051 | `0x537ba0` | **CAST** | `(unique, 0x10001629, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 3052 | `0x537ba0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001631, 8)` | Type cast without changing bit representation |
| 3053 | `0x537ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x537ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 3055 | `0x537bac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3056 | `0x537bb4` | **INT_ADD** | `(unique, 0x10001641, 8)` | `(unique, 0x10001639, 8), (const, 0x54, 8)` | Integer addition |
| 3057 | `0x537bb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3058 | `0x537bb4` | **CAST** | `(unique, 0x10001639, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 3059 | `0x537bb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001641, 8)` | Type cast without changing bit representation |
| 3060 | `0x537bb8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3061 | `0x537bc4` | **INT_ADD** | `(unique, 0x10001651, 8)` | `(unique, 0x10001649, 8), (const, 0x58, 8)` | Integer addition |
| 3062 | `0x537bc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3063 | `0x537bc4` | **CAST** | `(unique, 0x10001649, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 3064 | `0x537bc4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001651, 8)` | Type cast without changing bit representation |
| 3065 | `0x537bc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3066 | `0x537bd0` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x10001659, 8), (unique, 0x10001661, 8)` | Direct function call |
| 3067 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x5000, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(register, 0x5000, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x5000, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x537bd0` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x537bd0` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x537bd0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x537bd0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x537bd0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x537bd0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x537bd0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x537bd0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x537bd0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x537bd0` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x537bd0` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x537bd0` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x537bd0` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x537bd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x537bd0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x537bd0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xdab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x537bd0` | **CAST** | `(unique, 0x10001659, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3144 | `0x537bd0` | **CAST** | `(unique, 0x10001661, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3145 | `0x537bd8` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3146 | `0x537bdc` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3147 | `0x537be0` | **COPY** | `(unique, 0x100014e5, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Direct copy/assignment of a value |
| 3148 | `0x537be0` | **COPY** | `(unique, 0x100014fd, 4)` | `(stack, 0xfffffffffffffe78, 4)` | Direct copy/assignment of a value |
| 3149 | `0x537be0` | **COPY** | `(unique, 0x10001515, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Direct copy/assignment of a value |
| 3150 | `0x537be4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3151 | `0x537be4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100014e9, 4), (unique, 0x100014e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x537be4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3153 | `0x537be4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x537be4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10001501, 4), (unique, 0x100014fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3155 | `0x537be4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001519, 4), (unique, 0x10001515, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3157 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3164 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3165 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3166 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3167 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3168 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3169 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x537be4` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x537be4` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x537be4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3229 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3230 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x537be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3232 | `0x537be8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3233 | `0x537bec` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3234 | `0x537bec` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 3235 | `0x537bf0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3236 | `0x537bf4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3237 | `0x537bf4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 3238 | `0x537bf8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3239 | `0x537bf8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3240 | `0x537bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000114b, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 3241 | `0x537bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 3242 | `0x537bfc` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x537bfc` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x537bfc` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x537bfc` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x537bfc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x537bfc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x537bfc` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x537bfc` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x537bfc` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x537bfc` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x537bfc` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x537bfc` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x537bfc` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x537bfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x537bfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x537bfc` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x537bfc` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x537bfc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000d8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x537bfc` | **PTRSUB** | `(unique, 0x1000114b, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x537c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3275 | `0x537c00` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x537c00` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x537c00` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x537c00` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x537c00` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x537c00` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x537c00` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x537c00` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x537c00` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x537c00` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x537c00` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x537c00` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x537c00` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x537c00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x537c00` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3290 | `0x537c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000da5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3291 | `0x537c08` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3292 | `0x537c0c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3293 | `0x537c10` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3294 | `0x537c10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3295 | `0x537c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 3296 | `0x537c14` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x537c14` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x537c14` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x537c14` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x537c14` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x537c14` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x537c14` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x537c14` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x537c14` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x537c14` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x537c14` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x537c14` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x537c14` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x537c14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x537c14` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3311 | `0x537c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3312 | `0x537c1c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3313 | `0x537c20` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3314 | `0x537c20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 3315 | `0x537c24` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3316 | `0x537c24` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3317 | `0x537c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001471, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 3318 | `0x537c28` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x537c28` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x537c28` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x537c28` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x537c28` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x537c28` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x537c28` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x537c28` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x537c28` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x537c28` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x537c28` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x537c28` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x537c28` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x537c28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x537c28` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3333 | `0x537c28` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3334 | `0x537c28` | **PTRSUB** | `(unique, 0x10001471, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x537c28` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x537c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001479, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 3337 | `0x537c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ddd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3338 | `0x537c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3339 | `0x537c2c` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x537c2c` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x537c2c` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x537c2c` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x537c2c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x537c2c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x537c2c` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x537c2c` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x537c2c` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x537c2c` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x537c2c` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x537c2c` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x537c2c` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x537c2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x537c2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x537c2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3368 | `0x537c2c` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3369 | `0x537c2c` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x537c2c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000de5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3371 | `0x537c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3372 | `0x537c30` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x537c30` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x537c30` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x537c30` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x537c30` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x537c30` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x537c30` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x537c30` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x537c30` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x537c30` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x537c30` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x537c30` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x537c30` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x537c30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x537c30` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3387 | `0x537c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dfd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x537c30` | **COPY** | `(unique, 0x100014dd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3389 | `0x537c30` | **COPY** | `(unique, 0x100014ed, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3390 | `0x537c30` | **COPY** | `(unique, 0x1000150d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3391 | `0x537c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3392 | `0x537c34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100014dd, 4), (unique, 0x100014e1, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x537c34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100014ed, 4), (unique, 0x100014f1, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x537c34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000150d, 4), (unique, 0x10001511, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3433 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x537c34` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x537c34` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x537c34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x537c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x537c34` | **PTRADD** | `(unique, 0x10001153, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3470 | `0x537c34` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(unique, 0x10001153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3471 | `0x537c34` | **INT_ADD** | `(unique, 0x100018c9, 8)` | `(unique, 0x100018c1, 8), (const, 0x2, 8)` | Integer addition |
| 3472 | `0x537c34` | **CAST** | `(unique, 0x100018c1, 8)` | `(unique, 0x1000115b, 8)` | Type cast without changing bit representation |
| 3473 | `0x537c34` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100018c9, 8)` | Type cast without changing bit representation |
| 3474 | `0x537c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 3475 | `0x537c3c` | **CBRANCH** | `` | `(ram, 0x537d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3476 | `0x537c40` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000927, 4)` | P-code operation |
| 3477 | `0x537c40` | **INT_ZEXT** | `(unique, 0x10000927, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3478 | `0x537c44` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3479 | `0x537c4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3480 | `0x537c4c` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x537c4c` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x537c4c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x537c4c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x537c4c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x537c4c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x537c4c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x537c4c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x537c4c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x537c4c` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x537c4c` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x537c4c` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x537c4c` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x537c4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x537c4c` | **PTRADD** | `(unique, 0x1000116b, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3495 | `0x537c4c` | **PTRSUB** | `(unique, 0x10001173, 8)` | `(unique, 0x1000116b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3496 | `0x537c4c` | **INT_ADD** | `(unique, 0x100018e9, 8)` | `(unique, 0x100018e1, 8), (const, 0x4, 8)` | Integer addition |
| 3497 | `0x537c4c` | **CAST** | `(unique, 0x100018e1, 8)` | `(unique, 0x10001173, 8)` | Type cast without changing bit representation |
| 3498 | `0x537c4c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100018e9, 8)` | Type cast without changing bit representation |
| 3499 | `0x537c58` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000096c, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x537c58` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x537c58` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x537c58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x537c5c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3515 | `0x537c5c` | **CBRANCH** | `` | `(ram, 0x537da0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3516 | `0x537c60` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x537c60` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x537c60` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x537c60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x537c80` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| 3532 | `0x537c88` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10001183, 8)` | Load value from memory address |
| 3533 | `0x537c88` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3534 | `0x537c88` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x537c88` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3536 | `0x537c88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3537 | `0x537c88` | **PTRSUB** | `(unique, 0x10001183, 8)` | `(unique, 0x10000e15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3538 | `0x537c8c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 3539 | `0x537c94` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 3540 | `0x537c98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 3541 | `0x537c9c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 3542 | `0x537ca0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 3543 | `0x537ca4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3544 | `0x537ca4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 3545 | `0x537ca4` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 3546 | `0x537ca4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100009b5, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3547 | `0x537ca8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 3548 | `0x537cac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 3549 | `0x537cb0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3550 | `0x537cb0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 3551 | `0x537cb0` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 3552 | `0x537cb0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100009bd, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3553 | `0x537cb4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3554 | `0x537cb8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3555 | `0x537cbc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3556 | `0x537cc0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3557 | `0x537cc4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3558 | `0x537cc8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3559 | `0x537ccc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3560 | `0x537cd0` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 3561 | `0x537cd4` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 3562 | `0x537cd8` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 3563 | `0x537cdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3564 | `0x537cdc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3565 | `0x537ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3566 | `0x537ce0` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3567 | `0x537ce4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3568 | `0x537ce4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3569 | `0x537ce8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3570 | `0x537cec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point addition |
| 3571 | `0x537cf0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 3572 | `0x537cf4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x52a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 3573 | `0x537cf8` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3574 | `0x537cfc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 3575 | `0x537d00` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3576 | `0x537d00` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3577 | `0x537d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3578 | `0x537d04` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 3579 | `0x537d08` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3580 | `0x537d0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 3581 | `0x537d0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3582 | `0x537d10` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3583 | `0x537d14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 3584 | `0x537d14` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3585 | `0x537d18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 3586 | `0x537d18` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3587 | `0x537d1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 3588 | `0x537d1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3589 | `0x537d20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 3590 | `0x537d20` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3591 | `0x537d24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3592 | `0x537d24` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3593 | `0x537d28` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 3594 | `0x537d2c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3595 | `0x537d2c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3596 | `0x537d34` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3597 | `0x537d38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 3598 | `0x537d3c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 3599 | `0x537d3c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 3600 | `0x537d40` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 3601 | `0x537d40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3602 | `0x537d44` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 3603 | `0x537d44` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3604 | `0x537d44` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3605 | `0x537d4c` | **BRANCH** | `` | `(ram, 0x537db8, 1)` | Unconditional jump to target address |
| 3606 | `0x537d54` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3607 | `0x537d54` | **PTRADD** | `(unique, 0x1000118b, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3608 | `0x537d54` | **PTRSUB** | `(unique, 0x10001193, 8)` | `(unique, 0x1000118b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x537d54` | **INT_ADD** | `(unique, 0x100018d9, 8)` | `(unique, 0x100018d1, 8), (const, 0x4, 8)` | Integer addition |
| 3610 | `0x537d54` | **CAST** | `(unique, 0x100018d1, 8)` | `(unique, 0x10001193, 8)` | Type cast without changing bit representation |
| 3611 | `0x537d54` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100018d9, 8)` | Type cast without changing bit representation |
| 3612 | `0x537d58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 3613 | `0x537d5c` | **CBRANCH** | `` | `(ram, 0x537d7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3614 | `0x537d60` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 3615 | `0x537d60` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x537d64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3617 | `0x537d68` | **CBRANCH** | `` | `(ram, 0x537d60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3618 | `0x537d6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3619 | `0x537d6c` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x537d6c` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x537d6c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x537d6c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x537d6c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x537d6c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x537d6c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x537d6c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x537d6c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x537d6c` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x537d6c` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x537d6c` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x537d6c` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x537d6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x537d70` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43b40000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 3634 | `0x537d74` | **CBRANCH** | `` | `(ram, 0x537c58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3635 | `0x537d7c` | **FLOAT_LESS** | `(unique, 0x10000970, 1)` | `(unique, 0x1000096c, 4), (const, 0x43b40000, 4)` | Floating-point less-than |
| 3636 | `0x537d80` | **CBRANCH** | `` | `(ram, 0x537c58, 1), (unique, 0x10000970, 1)` | Conditional branch based on boolean condition |
| 3637 | `0x537d80` | **MULTIEQUAL** | `(unique, 0x1000096c, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x537d80` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x537d80` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x537d80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x537d84` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000096c, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x537d84` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x537d84` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x537d84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x537d84` | **PTRADD** | `(unique, 0x100011a3, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3668 | `0x537d84` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(unique, 0x100011a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3669 | `0x537d84` | **INT_ADD** | `(unique, 0x100018f9, 8)` | `(unique, 0x100018f1, 8), (const, 0x4, 8)` | Integer addition |
| 3670 | `0x537d84` | **CAST** | `(unique, 0x100018f1, 8)` | `(unique, 0x100011ab, 8)` | Type cast without changing bit representation |
| 3671 | `0x537d84` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100018f9, 8)` | Type cast without changing bit representation |
| 3672 | `0x537d88` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 3673 | `0x537d8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43b40000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 3674 | `0x537d90` | **CBRANCH** | `` | `(ram, 0x537d84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3675 | `0x537d94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3676 | `0x537d94` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x537d94` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x537d94` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x537d94` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x537d94` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x537d94` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x537d94` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x537d94` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x537d94` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x537d94` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x537d94` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x537d94` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x537d94` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x537d94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x537d9c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 3691 | `0x537d9c` | **CBRANCH** | `` | `(ram, 0x537c60, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3692 | `0x537da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3693 | `0x537da0` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x537da0` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x537da0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3707 | `0x537da0` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3708 | `0x537da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3709 | `0x537da4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100011bb, 8)` | Load value from memory address |
| 3710 | `0x537da4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3711 | `0x537da4` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3712 | `0x537da4` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3713 | `0x537da4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3714 | `0x537da4` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(unique, 0x10000e75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3715 | `0x537da8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3716 | `0x537da8` | **PTRSUB** | `(unique, 0x10000e95, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3717 | `0x537da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3718 | `0x537db0` | **PTRSUB** | `(unique, 0x10001481, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3719 | `0x537db0` | **PTRSUB** | `(unique, 0x10001489, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3720 | `0x537db0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 3721 | `0x537db0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001481, 8)` | Load value from memory address |
| 3722 | `0x537db0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001489, 8)` | Load value from memory address |
| 3723 | `0x537db8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x537db8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x537db8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x537db8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x537db8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x537db8` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x537db8` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x537db8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x537dc0` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x100009ad, 8), (register, 0x4000, 8)` | Direct function call |
| 3743 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x537dc0` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x537dc0` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x537dc0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x537dc0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x537dc0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x537dc0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x537dc0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x537dc0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x537dc0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x537dc0` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x537dc0` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x537dc0` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x537dc0` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x537dc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x537dc0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x537dc0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x537dc0` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 3820 | `0x537dc4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3821 | `0x537dc4` | **PTRADD** | `(unique, 0x100011c3, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3822 | `0x537dc4` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(unique, 0x100011c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3823 | `0x537dc4` | **INT_ADD** | `(unique, 0x10001909, 8)` | `(unique, 0x10001901, 8), (const, 0x6, 8)` | Integer addition |
| 3824 | `0x537dc4` | **CAST** | `(unique, 0x10001901, 8)` | `(unique, 0x100011cb, 8)` | Type cast without changing bit representation |
| 3825 | `0x537dc4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001909, 8)` | Type cast without changing bit representation |
| 3826 | `0x537dd4` | **CALLOTHER** | `(unique, 0x10001911, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3827 | `0x537dd4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 3828 | `0x537dd4` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10001911, 4)` | Type cast without changing bit representation |
| 3829 | `0x537dd8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 3830 | `0x537ddc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 3831 | `0x537de0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeac, 4)` | Floating-point multiplication |
| 3832 | `0x537de0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3833 | `0x537de8` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3834 | `0x537de8` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 3835 | `0x537de8` | **PTRADD** | `(unique, 0x100011db, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3836 | `0x537de8` | **PTRSUB** | `(unique, 0x100011e3, 8)` | `(unique, 0x100011db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3837 | `0x537de8` | **INT_ADD** | `(unique, 0x1000191d, 8)` | `(unique, 0x10001915, 8), (const, 0x7, 8)` | Integer addition |
| 3838 | `0x537de8` | **CAST** | `(unique, 0x10001915, 8)` | `(unique, 0x100011e3, 8)` | Type cast without changing bit representation |
| 3839 | `0x537de8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000191d, 8)` | Type cast without changing bit representation |
| 3840 | `0x537df4` | **CALLOTHER** | `(unique, 0x10001925, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3841 | `0x537df4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001925, 4)` | Type cast without changing bit representation |
| 3842 | `0x537df8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 3843 | `0x537dfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 3844 | `0x537e00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point multiplication |
| 3845 | `0x537e00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3846 | `0x537e0c` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3847 | `0x537e0c` | **PTRSUB** | `(unique, 0x10001499, 8)` | `(unique, 0x10001491, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3848 | `0x537e0c` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3849 | `0x537e0c` | **PTRSUB** | `(unique, 0x100014a9, 8)` | `(unique, 0x100014a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3850 | `0x537e0c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10001499, 8)` | Load value from memory address |
| 3851 | `0x537e0c` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (unique, 0x100014a9, 8)` | Load value from memory address |
| 3852 | `0x537e10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ecd, 8)` | Load value from memory address |
| 3853 | `0x537e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3854 | `0x537e10` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3855 | `0x537e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3856 | `0x537e14` | **PTRADD** | `(unique, 0x100011f3, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3857 | `0x537e14` | **PTRSUB** | `(unique, 0x100011fb, 8)` | `(unique, 0x100011f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3858 | `0x537e14` | **INT_ADD** | `(unique, 0x10001931, 8)` | `(unique, 0x10001929, 8), (const, 0x4, 8)` | Integer addition |
| 3859 | `0x537e14` | **CAST** | `(unique, 0x10001929, 8)` | `(unique, 0x100011fb, 8)` | Type cast without changing bit representation |
| 3860 | `0x537e14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001931, 8)` | Type cast without changing bit representation |
| 3861 | `0x537e18` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10001939, 4)` | Floating-point subtraction |
| 3862 | `0x537e18` | **FLOAT_SUB** | `(register, 0x50e4, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x1000193d, 4)` | Floating-point subtraction |
| 3863 | `0x537e18` | **CAST** | `(unique, 0x10001939, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 3864 | `0x537e18` | **CAST** | `(unique, 0x1000193d, 4)` | `(register, 0x5204, 4)` | Type cast without changing bit representation |
| 3865 | `0x537e1c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3866 | `0x537e20` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3867 | `0x537e20` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 3868 | `0x537e24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3869 | `0x537e24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3870 | `0x537e2c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3871 | `0x537e30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 3872 | `0x537e34` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 3873 | `0x537e3c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x40800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3874 | `0x537e40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3875 | `0x537e44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 3876 | `0x537e48` | **CALLOTHER** | `(unique, 0x10001941, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3877 | `0x537e48` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001941, 4)` | Type cast without changing bit representation |
| 3878 | `0x537e4c` | **CBRANCH** | `` | `(ram, 0x537e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3879 | `0x537e50` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x1000093e, 4)` | P-code operation |
| 3880 | `0x537e50` | **INT_ZEXT** | `(unique, 0x1000093e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3881 | `0x537e54` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 3882 | `0x537e58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3883 | `0x537e5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3884 | `0x537e68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x537e68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x537e74` | **CALLOTHER** | `(unique, 0x10001945, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3887 | `0x537e74` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe9b, 1)` | Zero-extend integer to a larger bit-width |
| 3888 | `0x537e74` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001945, 4)` | Type cast without changing bit representation |
| 3889 | `0x537e78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3890 | `0x537e7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3891 | `0x537e80` | **CBRANCH** | `` | `(ram, 0x538304, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3892 | `0x537e84` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe98, 1)` | Zero-extend integer to a larger bit-width |
| 3893 | `0x537e88` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffe99, 1)` | Zero-extend integer to a larger bit-width |
| 3894 | `0x537e94` | **CALLOTHER** | `(unique, 0x10001949, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3895 | `0x537e94` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10001949, 4)` | Type cast without changing bit representation |
| 3896 | `0x537e98` | **CALLOTHER** | `(unique, 0x1000194d, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3897 | `0x537e98` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000194d, 4)` | Type cast without changing bit representation |
| 3898 | `0x537e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3899 | `0x537ea0` | **CALLOTHER** | `(unique, 0x10001951, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3900 | `0x537ea0` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(stack, 0xfffffffffffffe9a, 1)` | Zero-extend integer to a larger bit-width |
| 3901 | `0x537ea0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001951, 4)` | Type cast without changing bit representation |
| 3902 | `0x537ea4` | **CBRANCH** | `` | `(ram, 0x537ef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3903 | `0x537eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3904 | `0x537eb4` | **CBRANCH** | `` | `(ram, 0x537f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3905 | `0x537eb8` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(stack, 0xfffffffffffffe9c, 1)` | Zero-extend integer to a larger bit-width |
| 3906 | `0x537ec4` | **LOAD** | `(register, 0x5220, 1)` | `(const, 0x1b1, 4), (unique, 0x10001965, 8)` | Load value from memory address |
| 3907 | `0x537ec4` | **INT_ZEXT** | `(register, 0x5220, 4)` | `(register, 0x5220, 1)` | Zero-extend integer to a larger bit-width |
| 3908 | `0x537ec4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3909 | `0x537ec4` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3910 | `0x537ec4` | **CAST** | `(unique, 0x10001965, 8)` | `(unique, 0x10001213, 8)` | Type cast without changing bit representation |
| 3911 | `0x537ec8` | **CALLOTHER** | `(unique, 0x1000196d, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3912 | `0x537ec8` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x1000196d, 4)` | Type cast without changing bit representation |
| 3913 | `0x537ecc` | **CALLOTHER** | `(unique, 0x10001971, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3914 | `0x537ecc` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(stack, 0xfffffffffffffe9d, 1)` | Zero-extend integer to a larger bit-width |
| 3915 | `0x537ecc` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x10001971, 4)` | Type cast without changing bit representation |
| 3916 | `0x537ed0` | **CALLOTHER** | `(unique, 0x10001975, 4)` | `(const, 0x10a, 4), (register, 0x5200, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3917 | `0x537ed0` | **INT_ZEXT** | `(register, 0x5200, 4)` | `(stack, 0xfffffffffffffe9e, 1)` | Zero-extend integer to a larger bit-width |
| 3918 | `0x537ed0` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x10001975, 4)` | Type cast without changing bit representation |
| 3919 | `0x537ed4` | **CALLOTHER** | `(unique, 0x10001979, 4)` | `(const, 0x10a, 4), (register, 0x5220, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3920 | `0x537ed4` | **CAST** | `(register, 0x5220, 4)` | `(unique, 0x10001979, 4)` | Type cast without changing bit representation |
| 3921 | `0x537ed8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3922 | `0x537edc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 3923 | `0x537ee0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3924 | `0x537ee4` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 3925 | `0x537ee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 3926 | `0x537ee8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3927 | `0x537eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3928 | `0x537eec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3929 | `0x537ef0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 3930 | `0x537ef0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3931 | `0x537ef4` | **BRANCH** | `` | `(ram, 0x537f40, 1)` | Unconditional jump to target address |
| 3932 | `0x537f00` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(stack, 0xfffffffffffffe9f, 1)` | Zero-extend integer to a larger bit-width |
| 3933 | `0x537f0c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 3934 | `0x537f10` | **CALLOTHER** | `(unique, 0x10001955, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3935 | `0x537f10` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10001955, 4)` | Type cast without changing bit representation |
| 3936 | `0x537f14` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 3937 | `0x537f14` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3938 | `0x537f18` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3939 | `0x537f1c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 3940 | `0x537f20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3941 | `0x537f28` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3942 | `0x537f28` | **CBRANCH** | `` | `(ram, 0x537f2c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3943 | `0x537f28` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3944 | `0x537f2c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3945 | `0x537f2c` | **CBRANCH** | `` | `(ram, 0x537f30, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3946 | `0x537f2c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3947 | `0x537f2c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x537f30` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3949 | `0x537f30` | **CBRANCH** | `` | `(ram, 0x537f34, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 3950 | `0x537f30` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3951 | `0x537f30` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x537f34` | **CALLOTHER** | `(unique, 0x10001959, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3953 | `0x537f34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x537f34` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10001959, 4)` | Type cast without changing bit representation |
| 3955 | `0x537f38` | **CALLOTHER** | `(unique, 0x1000195d, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3956 | `0x537f38` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000195d, 4)` | Type cast without changing bit representation |
| 3957 | `0x537f3c` | **CALLOTHER** | `(unique, 0x10001961, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3958 | `0x537f3c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001961, 4)` | Type cast without changing bit representation |
| 3959 | `0x537f40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000197d, 8)` | Load value from memory address |
| 3960 | `0x537f40` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3961 | `0x537f40` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x537f40` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3963 | `0x537f40` | **PTRADD** | `(unique, 0x1000121b, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3964 | `0x537f40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000121b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3965 | `0x537f40` | **CAST** | `(unique, 0x1000197d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3966 | `0x537f44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 3967 | `0x537f48` | **CBRANCH** | `` | `(ram, 0x537f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3968 | `0x537f4c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000949, 4)` | P-code operation |
| 3969 | `0x537f4c` | **INT_ZEXT** | `(unique, 0x10000949, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3970 | `0x537f50` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 3971 | `0x537f54` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3972 | `0x537f58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3973 | `0x537f58` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x537f58` | **PTRADD** | `(unique, 0x1000122b, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3975 | `0x537f58` | **PTRSUB** | `(unique, 0x10001233, 8)` | `(unique, 0x1000122b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3976 | `0x537f58` | **INT_ADD** | `(unique, 0x1000198d, 8)` | `(unique, 0x10001985, 8), (const, 0x1, 8)` | Integer addition |
| 3977 | `0x537f58` | **CAST** | `(unique, 0x10001985, 8)` | `(unique, 0x10001233, 8)` | Type cast without changing bit representation |
| 3978 | `0x537f58` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000198d, 8)` | Type cast without changing bit representation |
| 3979 | `0x537f5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 3980 | `0x537f60` | **CBRANCH** | `` | `(ram, 0x537f70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3981 | `0x537f64` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000094e, 4)` | P-code operation |
| 3982 | `0x537f64` | **INT_ZEXT** | `(unique, 0x1000094e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3983 | `0x537f68` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 3984 | `0x537f6c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3985 | `0x537f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3986 | `0x537f70` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x537f70` | **PTRADD** | `(unique, 0x10001243, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3988 | `0x537f70` | **PTRSUB** | `(unique, 0x1000124b, 8)` | `(unique, 0x10001243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3989 | `0x537f70` | **INT_ADD** | `(unique, 0x1000199d, 8)` | `(unique, 0x10001995, 8), (const, 0x2, 8)` | Integer addition |
| 3990 | `0x537f70` | **CAST** | `(unique, 0x10001995, 8)` | `(unique, 0x1000124b, 8)` | Type cast without changing bit representation |
| 3991 | `0x537f70` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000199d, 8)` | Type cast without changing bit representation |
| 3992 | `0x537f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 3993 | `0x537f78` | **CBRANCH** | `` | `(ram, 0x537f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3994 | `0x537f7c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000953, 4)` | P-code operation |
| 3995 | `0x537f7c` | **INT_ZEXT** | `(unique, 0x10000953, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3996 | `0x537f80` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 3997 | `0x537f84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3998 | `0x537f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3999 | `0x537f88` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x537f88` | **PTRADD** | `(unique, 0x1000125b, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4001 | `0x537f88` | **PTRSUB** | `(unique, 0x10001263, 8)` | `(unique, 0x1000125b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4002 | `0x537f88` | **INT_ADD** | `(unique, 0x100019ad, 8)` | `(unique, 0x100019a5, 8), (const, 0x3, 8)` | Integer addition |
| 4003 | `0x537f88` | **CAST** | `(unique, 0x100019a5, 8)` | `(unique, 0x10001263, 8)` | Type cast without changing bit representation |
| 4004 | `0x537f88` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100019ad, 8)` | Type cast without changing bit representation |
| 4005 | `0x537f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 4006 | `0x537f90` | **CBRANCH** | `` | `(ram, 0x537fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4007 | `0x537f94` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000958, 4)` | P-code operation |
| 4008 | `0x537f94` | **INT_ZEXT** | `(unique, 0x10000958, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4009 | `0x537f98` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 4010 | `0x537f9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 4011 | `0x537fa0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x537fa4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4013 | `0x537fa4` | **CBRANCH** | `` | `(ram, 0x537fbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4014 | `0x537fa8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 4015 | `0x537fac` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 4016 | `0x537fb0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4017 | `0x537fb4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4018 | `0x537fb8` | **BRANCH** | `` | `(ram, 0x537ffc, 1)` | Unconditional jump to target address |
| 4019 | `0x537fb8` | **COPY** | `(unique, 0x1000151d, 4)` | `(stack, 0xfffffffffffffe20, 4)` | Direct copy/assignment of a value |
| 4020 | `0x537fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4021 | `0x537fbc` | **PTRADD** | `(unique, 0x10001273, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4022 | `0x537fbc` | **PTRSUB** | `(unique, 0x1000127b, 8)` | `(unique, 0x10001273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4023 | `0x537fbc` | **INT_ADD** | `(unique, 0x100019bd, 8)` | `(unique, 0x100019b5, 8), (const, 0x1, 8)` | Integer addition |
| 4024 | `0x537fbc` | **CAST** | `(unique, 0x100019b5, 8)` | `(unique, 0x1000127b, 8)` | Type cast without changing bit representation |
| 4025 | `0x537fbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100019bd, 8)` | Type cast without changing bit representation |
| 4026 | `0x537fc8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x1000095d, 4)` | P-code operation |
| 4027 | `0x537fc8` | **INT_ZEXT** | `(unique, 0x1000095d, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4028 | `0x537fcc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x64, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 4029 | `0x537fd0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 4030 | `0x537fd8` | **CBRANCH** | `` | `(ram, 0x537fdc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4031 | `0x537fd8` | **COPY** | `(unique, 0x100014f5, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 4032 | `0x537fd8` | **COPY** | `(unique, 0x100014f9, 4)` | `(stack, 0xfffffffffffffe20, 4)` | Direct copy/assignment of a value |
| 4033 | `0x537fdc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 4034 | `0x537fdc` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100014f5, 4), (unique, 0x100014f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4035 | `0x537fe0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 4036 | `0x537fe4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 4037 | `0x537fe8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 4038 | `0x537fec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 4039 | `0x537ff0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4040 | `0x537ff4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4041 | `0x537ff8` | **COPY** | `(unique, 0x10001521, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4042 | `0x537ffc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 4043 | `0x537ffc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4044 | `0x537ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(unique, 0x1000151d, 4), (unique, 0x10001521, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4045 | `0x537ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x537ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(unique, 0x74700, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x538000` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4048 | `0x538008` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4049 | `0x53800c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4050 | `0x538010` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4051 | `0x538010` | **CBRANCH** | `` | `(ram, 0x538040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4052 | `0x538034` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffecd, 1)` | Indirect (computed) branch; target from register/memory |
| 4053 | `0x538034` | **COPY** | `(unique, 0x100014cd, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 4054 | `0x538038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4055 | `0x538038` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4056 | `0x538038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ed5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4057 | `0x538040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4058 | `0x538040` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4059 | `0x538040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4060 | `0x538044` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f05, 8)` | Load value from memory address |
| 4061 | `0x538044` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100012c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x538044` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4063 | `0x538048` | **COPY** | `(unique, 0x100014d5, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 4064 | `0x53804c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x53804c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100014cd, 8), (unique, 0x100014d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x538050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe50, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 4067 | `0x538054` | **CBRANCH** | `` | `(ram, 0x53811c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4068 | `0x538054` | **COPY** | `(unique, 0x100014b5, 8)` | `(stack, 0xfffffffffffffe50, 8)` | Direct copy/assignment of a value |
| 4069 | `0x53805c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06374, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4070 | `0x53805c` | **CBRANCH** | `` | `(ram, 0x5380b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4071 | `0x538068` | **INT_MULT** | `(unique, 0x100008ca, 4)` | `(ram, 0xb06374, 4), (const, 0x3, 4)` | Integer multiplication |
| 4072 | `0x538080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100019c5, 8), (unique, 0x100008ca, 4),...` | Direct function call |
| 4073 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(unique, 0x74700, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(unique, 0x74700, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x538080` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x538080` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x538080` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x538080` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x538080` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x538080` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x538080` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x538080` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x538080` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x538080` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x538080` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x538080` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x538080` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x538080` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x538080` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x538080` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x538080` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x538080` | **PTRSUB** | `(unique, 0x100019c5, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4151 | `0x538084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4152 | `0x538084` | **CBRANCH** | `` | `(ram, 0x538094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4153 | `0x53808c` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 4154 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x53808c` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x53808c` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x53808c` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x53808c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x53808c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x53808c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x53808c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x53808c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x53808c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x53808c` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x53808c` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x53808c` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x53808c` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x53808c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x53808c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x53808c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x538090` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 4231 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x538090` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x538090` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x538090` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x538090` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x538090` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x538090` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x538090` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x538090` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x538090` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x538090` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x538090` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x538090` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x538090` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x538090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x538090` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x538090` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4308 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4309 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4315 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffe9a, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffe9b, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4325 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4326 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4327 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4328 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4329 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4330 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4331 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4332 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4333 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4334 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4335 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4336 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x5380b0` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x5380b0` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x5380b0` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x5380b0` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x5380b0` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x5380b0` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x5380b0` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x5380b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x5380b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x5380c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 4378 | `0x5380d0` | **COPY** | `(ram, 0xb06360, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4379 | `0x5380dc` | **COPY** | `(ram, 0xb06374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4380 | `0x5380e0` | **COPY** | `(ram, 0xb06370, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4381 | `0x5380ec` | **COPY** | `(ram, 0xb06378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4382 | `0x5380f8` | **PTRSUB** | `(unique, 0x100019cd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 4383 | `0x5380f8` | **PTRSUB** | `(ram, 0xb06368, 8)` | `(unique, 0x100019cd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4384 | `0x5380fc` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 4385 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x5380fc` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x5380fc` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x5380fc` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x5380fc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(unique, 0x10001535, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x5380fc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x5380fc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x5380fc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x5380fc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x5380fc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x5380fc` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x5380fc` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x5380fc` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x5380fc` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x5380fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x5380fc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x5380fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x5380fc` | **COPY** | `(unique, 0x10001535, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 4462 | `0x538104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100019d5, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 4463 | `0x538104` | **CAST** | `(unique, 0x100019d5, 8)` | `(stack, 0xfffffffffffffe68, 8)` | Type cast without changing bit representation |
| 4464 | `0x538108` | **CBRANCH** | `` | `(ram, 0x538118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4465 | `0x538108` | **COPY** | `(unique, 0x100014bd, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 4466 | `0x538114` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x40c0, 8)` | Direct function call |
| 4467 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x538114` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x538114` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x538114` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x538114` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x538114` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x538114` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x538114` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x538114` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x538114` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x538114` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x538114` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x538114` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x538114` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x538114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x538114` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x538114` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x53811c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100014b5, 8), (unique, 0x100014bd, 8), (unique, 0x100014bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4544 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4548 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4549 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4550 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4552 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4554 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffe9a, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(unique, 0x74700, 1), (stack, 0xfffffffffffffe9b, 1), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4561 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4562 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4568 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4574 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4575 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4576 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4577 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4578 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4579 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4580 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4581 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4582 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4583 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4584 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4585 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4586 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4587 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4588 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4589 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4590 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4592 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4593 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4594 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4595 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4596 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4597 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4598 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4599 | `0x53811c` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4600 | `0x53811c` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4601 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4602 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4603 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4604 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4605 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4606 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4607 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4608 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4609 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4610 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4611 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4612 | `0x53811c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4613 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4614 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4615 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4616 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4617 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4618 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4619 | `0x53811c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4620 | `0x53812c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffec4, 4)` | Signed integer less-than (<) |
| 4621 | `0x53812c` | **CBRANCH** | `` | `(ram, 0x538148, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4622 | `0x538130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 4623 | `0x538134` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (unique, 0x100019dd, 8)` | Direct function call |
| 4624 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x538134` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x538134` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x538134` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x538134` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x538134` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x538134` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x538134` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x538134` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x538134` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x538134` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x538134` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x538134` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x538134` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x538134` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x538134` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x538134` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x94d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x538134` | **CAST** | `(unique, 0x100019dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4701 | `0x538140` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4702 | `0x538144` | **BRANCH** | `` | `(ram, 0x538150, 1)` | Unconditional jump to target address |
| 4703 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4704 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4705 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4706 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4707 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4708 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4709 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4710 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4711 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4712 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4713 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4714 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4715 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4716 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4717 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4718 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4719 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4720 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4721 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4722 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4723 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4724 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4725 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4726 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4727 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4728 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4729 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4730 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4731 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4732 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4733 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4734 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4735 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4736 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4737 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4738 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4739 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4740 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4741 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4742 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4743 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4744 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4745 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4746 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4747 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4748 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4749 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4750 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4751 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4752 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4753 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4754 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4755 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4756 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4757 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4758 | `0x538150` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x538150` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4760 | `0x538150` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x538150` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4762 | `0x538150` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4763 | `0x538150` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4764 | `0x538150` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4765 | `0x538150` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4766 | `0x538150` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4767 | `0x538150` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x538150` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4769 | `0x538150` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4770 | `0x538150` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4771 | `0x538150` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4772 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4773 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4774 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4775 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4776 | `0x538150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4777 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4778 | `0x538150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4779 | `0x538154` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4780 | `0x538154` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4781 | `0x538180` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffeb4, 4)` | Floating-point multiplication |
| 4782 | `0x538184` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point multiplication |
| 4783 | `0x538188` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point multiplication |
| 4784 | `0x53818c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point multiplication |
| 4785 | `0x538190` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4786 | `0x538194` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4787 | `0x538198` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 4788 | `0x53819c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4789 | `0x5381a0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4790 | `0x5381a4` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4791 | `0x5381b4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4792 | `0x5381b8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4793 | `0x5381bc` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4794 | `0x5381c0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 4795 | `0x5381c4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 4796 | `0x5381c8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 4797 | `0x5381cc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 4798 | `0x5381d0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 4799 | `0x5381d4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5280, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 4800 | `0x5381d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 4801 | `0x5381dc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 4802 | `0x5381e0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 4803 | `0x5381e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 4804 | `0x5381ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 4805 | `0x5381f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5200, 4)` | Floating-point addition |
| 4806 | `0x5381f4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 4807 | `0x5381f8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point addition |
| 4808 | `0x5381fc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 4809 | `0x538200` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 4810 | `0x538204` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5140, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 4811 | `0x538208` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (register, 0x5200, 4)` | Floating-point addition |
| 4812 | `0x53821c` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(stack, 0xfffffffffffffe9b, 1)` | Zero-extend integer to a larger bit-width |
| 4813 | `0x538220` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xfffffffffffffe9a, 1)` | Zero-extend integer to a larger bit-width |
| 4814 | `0x538224` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xfffffffffffffe99, 1)` | Zero-extend integer to a larger bit-width |
| 4815 | `0x538228` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xfffffffffffffe98, 1)` | Zero-extend integer to a larger bit-width |
| 4816 | `0x538248` | **CALL** | `` | `(ram, 0x536cd8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 4817 | `0x538248` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xfffffffffffffe98, 1)` | Zero-extend integer to a larger bit-width |
| 4818 | `0x538248` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(stack, 0xfffffffffffffe99, 1)` | Zero-extend integer to a larger bit-width |
| 4819 | `0x538248` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(stack, 0xfffffffffffffe9a, 1)` | Zero-extend integer to a larger bit-width |
| 4820 | `0x538248` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(stack, 0xfffffffffffffe9b, 1)` | Zero-extend integer to a larger bit-width |
| 4821 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x538248` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x538248` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x538248` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x538248` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x538248` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x538248` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x538248` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x538248` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x538248` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x538248` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x538248` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x538248` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x538248` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x538248` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x538248` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x538248` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x538260` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 4898 | `0x538270` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 4899 | `0x538274` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 4900 | `0x538288` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 4901 | `0x538290` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point addition |
| 4902 | `0x538298` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(stack, 0xfffffffffffffe9b, 1)` | Zero-extend integer to a larger bit-width |
| 4903 | `0x53829c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 4904 | `0x5382a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 4905 | `0x5382a8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point addition |
| 4906 | `0x5382ac` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 4907 | `0x5382b0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5280, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 4908 | `0x5382b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 4909 | `0x5382b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5200, 4)` | Floating-point addition |
| 4910 | `0x5382bc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5180, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 4911 | `0x5382c0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 4912 | `0x5382c4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5180, 4), (register, 0x5200, 4)` | Floating-point addition |
| 4913 | `0x5382c8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xfffffffffffffe9a, 1)` | Zero-extend integer to a larger bit-width |
| 4914 | `0x5382cc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xfffffffffffffe99, 1)` | Zero-extend integer to a larger bit-width |
| 4915 | `0x5382d0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xfffffffffffffe98, 1)` | Zero-extend integer to a larger bit-width |
| 4916 | `0x5382f0` | **CALL** | `` | `(ram, 0x536cd8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 4917 | `0x5382f0` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xfffffffffffffe98, 1)` | Zero-extend integer to a larger bit-width |
| 4918 | `0x5382f0` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(stack, 0xfffffffffffffe99, 1)` | Zero-extend integer to a larger bit-width |
| 4919 | `0x5382f0` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(stack, 0xfffffffffffffe9a, 1)` | Zero-extend integer to a larger bit-width |
| 4920 | `0x5382f0` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(stack, 0xfffffffffffffe9b, 1)` | Zero-extend integer to a larger bit-width |
| 4921 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4923 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x5382f0` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4977 | `0x5382f0` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4978 | `0x5382f0` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4979 | `0x5382f0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x5382f0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4981 | `0x5382f0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x5382f0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x5382f0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x5382f0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x5382f0` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x5382f0` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x5382f0` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x5382f0` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x5382f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x5382f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x5382f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x538304` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4998 | `0x538304` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4999 | `0x538304` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5000 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5001 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 8)` | `(stack, 0xfffffffffffffe50, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5002 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5003 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5004 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5005 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5006 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5007 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5008 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5009 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5010 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5011 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5012 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5013 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5014 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5015 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5016 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5017 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 1)` | `(stack, 0xfffffffffffffe9c, 1), (stack, 0xfffffffffffffe9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5018 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9d, 1)` | `(stack, 0xfffffffffffffe9d, 1), (stack, 0xfffffffffffffe9d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5019 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9e, 1)` | `(stack, 0xfffffffffffffe9e, 1), (stack, 0xfffffffffffffe9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5020 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9f, 1)` | `(stack, 0xfffffffffffffe9f, 1), (stack, 0xfffffffffffffe9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5021 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5022 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5023 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5024 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5025 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5026 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5027 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5028 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5029 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5030 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5031 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5032 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5033 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5034 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecf, 1)` | `(stack, 0xfffffffffffffecf, 1), (stack, 0xfffffffffffffecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5035 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5036 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5037 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5038 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5039 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5040 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5041 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff13, 1)` | `(stack, 0xffffffffffffff13, 1), (stack, 0xffffffffffffff13, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5042 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5043 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5044 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5045 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5046 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5047 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5048 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5049 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5050 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5051 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5052 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5053 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5054 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5055 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5056 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5057 | `0x538304` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5058 | `0x538304` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5059 | `0x538304` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5060 | `0x538304` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5061 | `0x538304` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5062 | `0x538304` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5063 | `0x538304` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5064 | `0x538304` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5065 | `0x538304` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5066 | `0x538304` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5067 | `0x538304` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5068 | `0x538304` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5069 | `0x538304` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5070 | `0x538304` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5071 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5072 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5073 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5074 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5075 | `0x538304` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5076 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5077 | `0x538304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5078 | `0x538304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5079 | `0x538308` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5080 | `0x538308` | **CBRANCH** | `` | `(ram, 0x5377f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5081 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (stack, 0xfffffffffffffe58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5082 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5083 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5084 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5085 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5086 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5087 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5088 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5089 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5090 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5091 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5092 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5093 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5094 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5095 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5096 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5097 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5098 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5099 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5100 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5101 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5102 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5103 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5104 | `0x53830c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5105 | `0x53830c` | **MULTIEQUAL** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (ram, 0x95f918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5106 | `0x53830c` | **MULTIEQUAL** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (ram, 0x95f91c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5107 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (ram, 0xb062e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5108 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5109 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5110 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5111 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5112 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5113 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5114 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (ram, 0xb06490, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5115 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (ram, 0xcbb2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5116 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (ram, 0xcbb2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5117 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (ram, 0xcbb2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5118 | `0x53830c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5119 | `0x538318` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06374, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5120 | `0x538318` | **CBRANCH** | `` | `(ram, 0x538374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5121 | `0x538328` | **INT_MULT** | `(unique, 0x100008ce, 4)` | `(ram, 0xb06374, 4), (const, 0x3, 4)` | Integer multiplication |
| 5122 | `0x538344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100019e5, 8), (unique, 0x100008ce, 4),...` | Direct function call |
| 5123 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 8)` | `(stack, 0xfffffffffffffe58, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x538344` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x538344` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x538344` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x538344` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x538344` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x538344` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x538344` | **INDIRECT** | `(ram, 0x95f918, 4)` | `(ram, 0x95f918, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5148 | `0x538344` | **INDIRECT** | `(ram, 0x95f91c, 4)` | `(ram, 0x95f91c, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5149 | `0x538344` | **INDIRECT** | `(ram, 0xb062e8, 8)` | `(ram, 0xb062e8, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5150 | `0x538344` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5151 | `0x538344` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5152 | `0x538344` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5153 | `0x538344` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5154 | `0x538344` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5155 | `0x538344` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5156 | `0x538344` | **INDIRECT** | `(ram, 0xb06490, 1)` | `(ram, 0xb06490, 1), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5157 | `0x538344` | **INDIRECT** | `(ram, 0xcbb2c0, 4)` | `(ram, 0xcbb2c0, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5158 | `0x538344` | **INDIRECT** | `(ram, 0xcbb2c4, 4)` | `(ram, 0xcbb2c4, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5159 | `0x538344` | **INDIRECT** | `(ram, 0xcbb2c8, 4)` | `(ram, 0xcbb2c8, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](FxEmitterBP_c_Render_0x537530_2.md)