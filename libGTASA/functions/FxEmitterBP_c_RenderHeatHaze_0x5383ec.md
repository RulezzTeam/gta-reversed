# Function: `RenderHeatHaze`

> **Qualified Name:** `FxEmitterBP_c::RenderHeatHaze`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5383ec` |
| **Signature** | `void RenderHeatHaze(FxEmitterBP_c * this, RwCamera * camPtr, uint32 txdHashKey, float brightness)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 571 |
| **Body Range** | `0x5383ec` .. `0x538cd7` |

## Function Metadata

**Comment:**

fxEmitter.cpp:1278
DWARF DIE: 76ca2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderHeatHaze(FxEmitterBP_c * this, RwCamera * camPtr, uint32 txdHashKey, float brightness)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5383ec
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: void RenderHeatHaze(FxEmitterBP_c * this, RwCamera * camPtr, uint32 txdHashKey, float brightness)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: GetCompositeMatrix @ 0x322750 | FxSystem_c
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * CALLEE: ProcessRenderInfo @ 0x319bb0 | FxInfoManager_c
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderPrimitive @ 0x32f760 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: RenderAddTri @ 0x536cd8 | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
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
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwTexture * | RwTexture
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 | undefined1
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: List_c * | List_c
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwCamera * | RwCamera
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* fxEmitter.cpp:1278
   DWARF DIE: 76ca2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderHeatHaze(FxEmitterBP_c * this, RwCamera * camPtr, uint32
   txdHashKey, float brightness) */

void __thiscall
FxEmitterBP_c::RenderHeatHaze
          (FxEmitterBP_c *this,RwCamera *camPtr,uint32 txdHashKey,float brightness)

{
  List_c *this_00;
  byte bVar1;
  int32 iVar2;
  uint uVar3;
  RwMatrix *pRVar4;
  void *pvVar5;
  uint g1;
  uint b1;
  float *pfVar6;
  RwTexture *pRVar7;
  RwRaster *value;
  RwV3d *pRVar8;
  RwRaster *value_00;
  ListItem_c *pLVar9;
  void *pvVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  RwV3d local_178;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_168;
  undefined4 uStack_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float fStack_148;
  float local_144;
  float fStack_140;
  char local_134;
  byte local_133;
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
  RwReal local_ec;
  RwReal local_e8;
  float local_e4;
  ulonglong local_c0;
  float local_b8;
  RwV3d local_b0;
  
                    /* Unresolved local var: RwImVertexIndex[4] axisVertexIndices@[???]
                       Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: FxEmitterPrt_c * prtPtr@[???]
                       Unresolved local var: RwRaster * pNewRaster@[???]
                       Unresolved local var: RwMatrix * camMat@[???]
                       Unresolved local var: RwV3d prtUp@[???]
                       Unresolved local var: RwV3d prtRight@[???]
                       Unresolved local var: RwV3d prtAt@[???] */
  this_00 = &(this->super_FxPrimBP_c).m_particleList;
  iVar2 = List_c::GetNumItems(this_00);
  if (iVar2 != 0) {
    value = ((this->super_FxPrimBP_c).m_texturePtr)->raster;
    iVar2 = List_c::GetNumItems(this_00);
    if (iVar2 != 0) {
                    /* Begin: inline void RenderBegin(RwRaster * pRaster, RwMatrix * pMatrix, UInt32
                       rwFlags)
                       Unresolved local var: void * currRaster@[???] */
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
      g_pMatrix = (RwMatrix *)0x0;
      g_rwFlags = 1;
      g_numTris = 0;
      g_numVertices = 0;
      g_pVertex3d = TempVertexBuffer.m_3d;
      g_pRaster = value;
      RwRenderStateGet(rwRENDERSTATETEXTURERASTER,&local_168);
      if ((RwRaster *)
          CONCAT44(uStack_164,
                   CONCAT13(local_168.field_0.alpha,
                            CONCAT12(local_168.field_0.blue,
                                     CONCAT11(local_168.field_0.green,local_168.field_0.red)))) !=
          value) {
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value);
      }
      pLVar9 = this_00->m_head;
      if (pLVar9 != (ListItem_c *)0x0) {
        pvVar10 = (camPtr->object).object.parent;
        value_00 = (RwRaster *)0x0;
        do {
          if (*(char *)((long)&pLVar9[4].m_prev + 3) == '\0') {
            local_b8 = *(float *)&pLVar9[2].m_prev;
            local_c0 = pLVar9[1].m_next;
          }
          else {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: RwMatrix * pSysMat@[???] */
            pRVar4 = FxManager_c::FxRwMatrixCreate(&g_fxMan);
            FxSystem_c::GetCompositeMatrix((FxSystem_c *)pLVar9[3].m_prev,pRVar4);
            RwV3dTransformPoints((RwV3d *)&local_c0,(RwV3d *)&pLVar9[1].m_next,1,pRVar4);
            FxManager_c::FxRwMatrixDestroy(&g_fxMan,pRVar4);
          }
          FxInfoManager_c::ProcessRenderInfo
                    (&(this->super_FxPrimBP_c).m_fxInfoMan,
                     *(float *)((long)&pLVar9[3].m_prev[6].m_next + 4),
                     *(float *)((long)&pLVar9[1].m_prev + 4) / *(float *)&pLVar9[1].m_prev,0.0,
                     *(float *)((long)&pLVar9[3].m_prev[1].m_prev[1].m_prev + 4),'\0',
                     (RenderInfo_t *)&local_168.field_0);
          pRVar4 = FxManager_c::FxRwMatrixCreate(&g_fxMan);
          (pRVar4->at).z = 1.0;
          pRVar8 = &pRVar4->up;
          pRVar8->x = 0.0;
          uVar3 = pRVar4->flags;
          (pRVar4->right).x = 1.0;
          (pRVar4->right).y = 0.0;
          (pRVar4->at).x = 0.0;
          (pRVar4->at).y = 0.0;
          (pRVar4->up).y = 1.0;
          (pRVar4->up).z = 0.0;
          (pRVar4->pos).y = 0.0;
          (pRVar4->pos).z = 0.0;
          (pRVar4->pos).x = 0.0;
          (pRVar4->right).z = 0.0;
          pRVar4->flags = uVar3 | 0x20003;
          if (local_ef == '\0') {
            if (local_f0 == '\0') {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwMatrix * pPrtMat@[???]
                       Unresolved local var: RenderInfo_t renderInfo@[???]
                       Unresolved local var: RwV3d prtPos@[???]
                       Unresolved local var: RwV3d top@[???]
                       Unresolved local var: RwV3d bottom@[???]
                       Unresolved local var: RwV3d left@[???]
                       Unresolved local var: RwV3d right@[???] */
              uVar13 = *(undefined8 *)((long)pvVar10 + 0x50);
              *(undefined8 *)&(pRVar4->pos).z = *(undefined8 *)((long)pvVar10 + 0x58);
              (pRVar4->pos).x = (RwReal)(int)uVar13;
              (pRVar4->pos).y = (RwReal)(int)((ulong)uVar13 >> 0x20);
              uVar13 = *(undefined8 *)((long)pvVar10 + 0x40);
              *(undefined8 *)&(pRVar4->at).z = *(undefined8 *)((long)pvVar10 + 0x48);
              (pRVar4->at).x = (RwReal)(int)uVar13;
              (pRVar4->at).y = (RwReal)(int)((ulong)uVar13 >> 0x20);
              uVar13 = *(undefined8 *)((long)pvVar10 + 0x30);
              *(undefined8 *)&(pRVar4->up).z = *(undefined8 *)((long)pvVar10 + 0x38);
              (pRVar4->up).x = (RwReal)(int)uVar13;
              (pRVar4->up).y = (RwReal)(int)((ulong)uVar13 >> 0x20);
              uVar13 = *(undefined8 *)((long)pvVar10 + 0x20);
              *(undefined8 *)&(pRVar4->right).z = *(undefined8 *)((long)pvVar10 + 0x28);
              (pRVar4->right).x = (RwReal)(int)uVar13;
              (pRVar4->right).y = (RwReal)(int)((ulong)uVar13 >> 0x20);
              fVar12 = *(float *)((long)pvVar10 + 0x40);
              fVar14 = *(float *)((long)pvVar10 + 0x44);
              fVar11 = *(float *)((long)pvVar10 + 0x48);
            }
            else {
              *(undefined8 *)&(pRVar4->pos).z = uStack_f8;
              (pRVar4->pos).x = (RwReal)(undefined4)local_100;
              (pRVar4->pos).y = (RwReal)local_100._4_4_;
              *(ulong *)&(pRVar4->at).z = CONCAT44(uStack_104,fStack_108);
              (pRVar4->at).x = local_110;
              (pRVar4->at).y = fStack_10c;
              *(undefined8 *)&(pRVar4->up).z = uStack_118;
              (pRVar4->up).x = (RwReal)(undefined4)local_120;
              (pRVar4->up).y = (RwReal)local_120._4_4_;
              *(undefined8 *)&(pRVar4->right).z = uStack_128;
              (pRVar4->right).x = (RwReal)(undefined4)local_130;
              (pRVar4->right).y = (RwReal)local_130._4_4_;
              fVar11 = fStack_108;
              fVar12 = local_110;
              fVar14 = fStack_10c;
            }
          }
          else {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: RwV3d camToPrt@[???] */
            if (local_ee == '\0') {
              local_b0.y = local_e8;
              local_b0.x = local_ec;
              local_b0.z = local_e4;
            }
            else {
              local_b0.z = *(float *)((long)&pLVar9[2].m_next + 4);
              local_b0._0_8_ = *(undefined8 *)((long)&pLVar9[2].m_prev + 4);
            }
            RwV3dNormalize(&local_b0,&local_b0);
            local_178.x = (float)local_c0 - *(float *)((long)pvVar10 + 0x50);
            local_178.y = local_c0._4_4_ - *(float *)((long)pvVar10 + 0x54);
            local_178.z = local_b8 - *(float *)((long)pvVar10 + 0x58);
            RwV3dNormalize(&local_178,&local_178);
            fVar19 = local_b0.y * local_178.z - local_b0.z * local_178.y;
            fVar17 = local_b0.z * local_178.x - local_178.z * local_b0.x;
            fVar11 = local_178.y * local_b0.x - local_b0.y * local_178.x;
            (pRVar4->right).x = fVar19;
            (pRVar4->right).y = fVar17;
            (pRVar4->right).z = fVar11;
            fVar12 = local_b0.y * fVar11 - local_b0.z * fVar17;
            (pRVar4->up).z = local_b0.z;
            fVar14 = local_b0.z * fVar19 - local_b0.x * fVar11;
            fVar11 = local_b0.x * fVar17 - local_b0.y * fVar19;
            pRVar8->x = local_b0.x;
            pRVar8->y = local_b0.y;
            (pRVar4->at).x = fVar12;
            (pRVar4->at).y = fVar14;
            (pRVar4->at).z = fVar11;
          }
          bVar1 = *(byte *)((long)&pLVar9[4].m_prev + 2);
          if (bVar1 == 0xff) {
            pfVar6 = (float *)((long)&pLVar9[4].m_prev + 4);
            fVar17 = *pfVar6;
            if (fVar17 < 0.0) {
              do {
                fVar17 = fVar17 + 360.0;
              } while (fVar17 < 0.0);
              *pfVar6 = fVar17;
              goto joined_r0x005388c4;
            }
            if (360.0 <= fVar17) goto LAB_005388c8;
LAB_005387cc:
            if (0.0 < fVar17) goto LAB_005387d4;
LAB_005388e4:
            local_b0.z = (pRVar4->up).z;
            fVar19 = (pRVar4->right).x;
            fVar20 = (pRVar4->right).y;
            fVar17 = (pRVar4->right).z;
            local_b0.x = pRVar8->x;
            local_b0.y = pRVar8->y;
          }
          else {
            fVar17 = (float)bVar1;
            fVar17 = fVar17 + fVar17;
            *(float *)((long)&pLVar9[4].m_prev + 4) = fVar17;
joined_r0x005388c4:
            if (fVar17 < 360.0) goto LAB_005387cc;
LAB_005388c8:
            do {
              fVar17 = fVar17 + -360.0;
            } while (360.0 <= fVar17);
            *(float *)((long)&pLVar9[4].m_prev + 4) = fVar17;
            if (fVar17 <= 0.0) goto LAB_005388e4;
LAB_005387d4:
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
                       Unresolved local var: float Cy@[???] */
                    /* Begin: inline float CosTabel(float Arg) */
            fVar16 = (pRVar4->right).x;
            fVar18 = (pRVar4->right).y;
            fVar17 = (fVar17 * 0.01745328 * 256.0) / 6.2831855;
                    /* Begin: inline float SinTabel(float Arg) */
            fVar15 = CMaths::ms_SinTable[(int)fVar17 & 0xff];
            fVar17 = CMaths::ms_SinTable[(int)(fVar17 + 64.0) & 0xff];
            fVar23 = 1.0 - fVar17;
            fVar24 = fVar12 * fVar23;
            fVar25 = fVar11 * fVar14 * fVar23;
            fVar26 = (pRVar4->right).z;
            fVar20 = fVar18 * (fVar17 + fVar14 * fVar23 * fVar14) +
                     (fVar11 * fVar15 + fVar14 * fVar24) * fVar16 +
                     fVar26 * (fVar25 - fVar12 * fVar15);
            fVar19 = fVar18 * (fVar14 * fVar24 - fVar11 * fVar15) +
                     (fVar17 + fVar24 * fVar12) * fVar16 +
                     fVar26 * (fVar14 * fVar15 + fVar11 * fVar24);
            fVar17 = fVar18 * (fVar12 * fVar15 + fVar25) +
                     (fVar11 * fVar24 - fVar14 * fVar15) * fVar16 +
                     fVar26 * (fVar17 + fVar11 * fVar23 * fVar11);
            local_b0.z = fVar12 * fVar20 - fVar14 * fVar19;
            local_b0.y = fVar11 * fVar19 - fVar12 * fVar17;
            local_b0.x = fVar14 * fVar17 - fVar11 * fVar20;
          }
          FxManager_c::FxRwMatrixDestroy(&g_fxMan,pRVar4);
          fVar11 = (float)NEON_ucvtf((uint)*(byte *)((long)&pLVar9[3].m_next + 6));
          local_15c = local_15c + (fVar11 / 255.0 + -0.5) * local_154;
          fVar11 = (float)NEON_ucvtf((uint)*(byte *)((long)&pLVar9[3].m_next + 7));
          local_158 = local_158 + (fVar11 / 255.0 + -0.5) * local_150;
          bVar1 = *(byte *)((long)&pLVar9[3].m_next + 4);
          if (bVar1 != 0xff) {
            fVar11 = (float)bVar1 / 255.0;
            local_15c = fVar11 * local_15c;
            local_158 = local_158 * fVar11;
          }
          local_168.field_0.red = 0;
          local_168.field_0.green = 0;
          local_168.field_0.blue = 0;
          if (local_134 == '\0') {
switchD_005389a4_caseD_1:
            pRVar7 = (this->super_FxPrimBP_c).m_texturePtr;
          }
          else {
            switch(local_133) {
            case 1:
              goto switchD_005389a4_caseD_1;
            case 2:
              pRVar7 = (this->super_FxPrimBP_c).m_texturePtr2;
              break;
            case 3:
              pRVar7 = (this->super_FxPrimBP_c).m_texturePtr3;
              break;
            case 4:
              pRVar7 = (this->super_FxPrimBP_c).m_texturePtr4;
              break;
            default:
              goto switchD_005389a4_default;
            }
            if (pRVar7 == (RwTexture *)0x0) goto switchD_005389a4_caseD_1;
          }
          value_00 = pRVar7->raster;
switchD_005389a4_default:
          if (value == value_00) {
            b1 = 0;
            g1 = 0;
            uVar3 = 0;
          }
          else {
                    /* Begin: inline void RenderEnd(void) */
            if ((g_numTris != 0) &&
               (pvVar5 = RwIm3DTransform(TempVertexBuffer.m_3d,g_numTris * 3,g_pMatrix,g_rwFlags),
               pvVar5 != (void *)0x0)) {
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
            g_pRaster = value_00;
            RwRenderStateGet(rwRENDERSTATETEXTURERASTER,&local_178);
            if ((RwRaster *)CONCAT44(local_178.y,local_178.x) != value_00) {
              RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value_00);
            }
            uVar3 = (uint)local_168.field_0.red;
            g1 = (uint)local_168.field_0.green;
            b1 = (uint)local_168.field_0.blue;
            value = value_00;
          }
          fVar15 = local_158 * local_14c;
          fVar12 = local_158 * fStack_148;
          fVar16 = local_15c * local_144;
          fVar11 = local_15c * fStack_140;
          fVar23 = local_b0.x * fVar15;
          fVar21 = local_b0.y * fVar15;
          fVar15 = fVar15 * local_b0.z;
          fVar18 = local_b0.x * fVar12;
          fVar14 = local_b0.y * fVar12;
          fVar12 = local_b0.z * fVar12;
          fVar26 = fVar19 * fVar16;
          fVar25 = fVar20 * fVar16;
          fVar16 = fVar17 * fVar16;
          fVar19 = fVar19 * fVar11;
          fVar20 = fVar20 * fVar11;
          fVar17 = fVar17 * fVar11;
          fVar11 = fVar23 + (float)local_c0;
          fVar24 = fVar21 + local_c0._4_4_;
          fVar22 = fVar15 + local_b8;
          RenderAddTri(fVar26 + fVar11,fVar25 + fVar24,fVar16 + fVar22,
                       fVar18 + (float)local_c0 + fVar19,fVar20 + fVar14 + local_c0._4_4_,
                       fVar17 + fVar12 + local_b8,fVar11 + fVar19,fVar20 + fVar24,fVar17 + fVar22,
                       0.0,0.0,1.0,1.0,1.0,0.0,uVar3,g1,b1,(uint)local_168.field_0.alpha,uVar3,g1,b1
                       ,(uint)local_168.field_0.alpha,uVar3,g1,b1,(uint)local_168.field_0.alpha);
          fVar18 = fVar18 + (float)local_c0;
          fVar14 = fVar14 + local_c0._4_4_;
          fVar12 = fVar12 + local_b8;
          RenderAddTri(fVar19 + fVar18,fVar20 + fVar14,fVar17 + fVar12,
                       fVar26 + fVar23 + (float)local_c0,fVar25 + fVar21 + local_c0._4_4_,
                       fVar16 + fVar15 + local_b8,fVar26 + fVar18,fVar25 + fVar14,fVar16 + fVar12,
                       1.0,1.0,0.0,0.0,0.0,1.0,(uint)local_168.field_0.red,
                       (uint)local_168.field_0.green,(uint)local_168.field_0.blue,
                       (uint)local_168.field_0.alpha,(uint)local_168.field_0.red,
                       (uint)local_168.field_0.green,(uint)local_168.field_0.blue,
                       (uint)local_168.field_0.alpha,(uint)local_168.field_0.red,
                       (uint)local_168.field_0.green,(uint)local_168.field_0.blue,
                       (uint)local_168.field_0.alpha);
                    /* Begin: inline ListItem_c * GetNext(List_c * this, ListItem_c * item) */
          pLVar9 = pLVar9->m_next;
        } while (pLVar9 != (ListItem_c *)0x0);
      }
                    /* Begin: inline void RenderEnd(void) */
      if (g_numTris != 0) {
        pvVar10 = RwIm3DTransform(TempVertexBuffer.m_3d,g_numTris * 3,g_pMatrix,g_rwFlags);
        if (pvVar10 != (void *)0x0) {
          RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
          RwIm3DEnd();
        }
        g_numTris = 0;
        g_numVertices = 0;
        g_pVertex3d = TempVertexBuffer.m_3d;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538420` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x538420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000679, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53842c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x53842c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x53842c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x53842c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x53842c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x53842c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x53842c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x53842c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x53842c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x538430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x538430` | **CBRANCH** | `` | `(ram, 0x538ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x538434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x538434` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x538434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000689, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53843c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 53 | `0x53843c` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x538440` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 55 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x538440` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x538440` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x538440` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x538440` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x538440` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x538440` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x538440` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x538440` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x538444` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x538444` | **CBRANCH** | `` | `(ram, 0x538ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x538454` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 102 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x538454` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x538454` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x538454` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x538454` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x538454` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x538454` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x538454` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x538454` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x538460` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 147 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x538460` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x538460` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x538460` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x538460` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x538460` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x538460` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x538460` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x538460` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x53846c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 192 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x53846c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x53846c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x53846c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x53846c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x53846c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x53846c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x53846c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x53846c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5384ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5384b4` | **COPY** | `(ram, 0xb06360, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 238 | `0x5384b8` | **COPY** | `(ram, 0xb06370, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 239 | `0x5384bc` | **COPY** | `(ram, 0xb06374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x5384c0` | **COPY** | `(ram, 0xb06378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x5384c4` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5384c4` | **PTRSUB** | `(ram, 0xb06368, 8)` | `(unique, 0x10000e63, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x5384c8` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 244 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5384c8` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(unique, 0x10000e53, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5384c8` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5384c8` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5384c8` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5384c8` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5384c8` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5384c8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5384c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5384c8` | **COPY** | `(unique, 0x10000e53, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 289 | `0x5384cc` | **PIECE** | `(unique, 0x100005f6, 2)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe98, 1)` | Concatenate two values into a larger one |
| 290 | `0x5384cc` | **PIECE** | `(unique, 0x100005f8, 3)` | `(stack, 0xfffffffffffffe9a, 1), (unique, 0x100005f6, 2)` | Concatenate two values into a larger one |
| 291 | `0x5384cc` | **PIECE** | `(unique, 0x100005fb, 4)` | `(stack, 0xfffffffffffffe9b, 1), (unique, 0x100005f8, 3)` | Concatenate two values into a larger one |
| 292 | `0x5384cc` | **PIECE** | `(unique, 0x10000e6b, 8)` | `(stack, 0xfffffffffffffe9c, 4), (unique, 0x100005fb, 4)` | Concatenate two values into a larger one |
| 293 | `0x5384cc` | **CAST** | `(unique, 0x100005ee, 8)` | `(unique, 0x10000e6b, 8)` | Type cast without changing bit representation |
| 294 | `0x5384d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005ee, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 295 | `0x5384d4` | **CBRANCH** | `` | `(ram, 0x5384e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5384e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x40a8, 8)` | Direct function call |
| 297 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5384e0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5384e0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5384e0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5384e0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5384e0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5384e0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5384e0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5384e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5384e4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8)` | Load value from memory address |
| 341 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5384e4` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5384e4` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5384e4` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5384e4` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5384e4` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5384e4` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5384e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5384e4` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5384e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 386 | `0x5384e8` | **CBRANCH** | `` | `(ram, 0x538c40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 387 | `0x5384f4` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5384f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006b1, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5384f8` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x5384f8` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5384f8` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x100006c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5384f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x538544` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 394 | `0x538550` | **INT_ADD** | `(unique, 0x10000e7b, 8)` | `(unique, 0x10000e73, 8), (const, 0x20, 8)` | Integer addition |
| 395 | `0x538550` | **CAST** | `(unique, 0x10000e73, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 396 | `0x538550` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e7b, 8)` | Type cast without changing bit representation |
| 397 | `0x538564` | **BRANCH** | `` | `(ram, 0x5385b0, 1)` | Unconditional jump to target address |
| 398 | `0x53856c` | **INT_ADD** | `(unique, 0x10000f03, 8)` | `(unique, 0x10000efb, 8), (const, 0x50, 8)` | Integer addition |
| 399 | `0x53856c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 400 | `0x53856c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 401 | `0x53856c` | **INT_ADD** | `(unique, 0x10000f13, 8)` | `(unique, 0x10000f0b, 8), (const, 0x58, 8)` | Integer addition |
| 402 | `0x53856c` | **CAST** | `(unique, 0x10000efb, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 403 | `0x53856c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000f03, 8)` | Type cast without changing bit representation |
| 404 | `0x53856c` | **CAST** | `(unique, 0x10000f0b, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 405 | `0x53856c` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000f13, 8)` | Type cast without changing bit representation |
| 406 | `0x538570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 407 | `0x538570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9b, 8), (unique, 0x10000f2b, 4)` | Store value to memory address |
| 408 | `0x538570` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x538570` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x538570` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x538570` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x538570` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x538570` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x538570` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x538570` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x538570` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x538570` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x538570` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x538570` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x538570` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x538570` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x100006d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x538570` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x538570` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000cb3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x538570` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x538570` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000c93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x538570` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x538570` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(unique, 0x10000ca3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x538570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cab, 8), (unique, 0x10000f2f, 4)` | Store value to memory address |
| 429 | `0x538570` | **INT_RIGHT** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000f23, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 430 | `0x538570` | **CAST** | `(unique, 0x10000f1b, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 431 | `0x538570` | **CAST** | `(unique, 0x10000f23, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 432 | `0x538570` | **CAST** | `(unique, 0x10000f2b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 433 | `0x538570` | **CAST** | `(unique, 0x10000f2f, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 434 | `0x538574` | **INT_ADD** | `(unique, 0x10000f3b, 8)` | `(unique, 0x10000f33, 8), (const, 0x40, 8)` | Integer addition |
| 435 | `0x538574` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8)` | Load value from memory address |
| 436 | `0x538574` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 437 | `0x538574` | **INT_ADD** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000f43, 8), (const, 0x48, 8)` | Integer addition |
| 438 | `0x538574` | **CAST** | `(unique, 0x10000f33, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 439 | `0x538574` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000f3b, 8)` | Type cast without changing bit representation |
| 440 | `0x538574` | **CAST** | `(unique, 0x10000f43, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 441 | `0x538574` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000f4b, 8)` | Type cast without changing bit representation |
| 442 | `0x538578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f53, 8), (register, 0x5008, 8)` | Store value to memory address |
| 443 | `0x538578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc3, 8), (unique, 0x10000f63, 4)` | Store value to memory address |
| 444 | `0x538578` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x538578` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x538578` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x538578` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x538578` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x538578` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x538578` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x538578` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x538578` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x538578` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x538578` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x538578` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x538578` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x538578` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100006f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x538578` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x538578` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000cdb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x538578` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x538578` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(unique, 0x10000cbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x538578` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x538578` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000ccb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x538578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd3, 8), (unique, 0x10000f67, 4)` | Store value to memory address |
| 465 | `0x538578` | **INT_RIGHT** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000f5b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 466 | `0x538578` | **CAST** | `(unique, 0x10000f53, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 467 | `0x538578` | **CAST** | `(unique, 0x10000f5b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 468 | `0x538578` | **CAST** | `(unique, 0x10000f63, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 469 | `0x538578` | **CAST** | `(unique, 0x10000f67, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 470 | `0x53857c` | **INT_ADD** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000f6b, 8), (const, 0x30, 8)` | Integer addition |
| 471 | `0x53857c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 472 | `0x53857c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 473 | `0x53857c` | **INT_ADD** | `(unique, 0x10000f83, 8)` | `(unique, 0x10000f7b, 8), (const, 0x38, 8)` | Integer addition |
| 474 | `0x53857c` | **CAST** | `(unique, 0x10000f6b, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 475 | `0x53857c` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000f73, 8)` | Type cast without changing bit representation |
| 476 | `0x53857c` | **CAST** | `(unique, 0x10000f7b, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 477 | `0x53857c` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000f83, 8)` | Type cast without changing bit representation |
| 478 | `0x538580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f8b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 479 | `0x538580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ceb, 8), (unique, 0x10000f9b, 4)` | Store value to memory address |
| 480 | `0x538580` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x538580` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x538580` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x538580` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x538580` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x538580` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x538580` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x538580` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x538580` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x538580` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x538580` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x538580` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x538580` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x538580` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000709, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x538580` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x538580` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000d03, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 496 | `0x538580` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x538580` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(unique, 0x10000ce3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x538580` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x538580` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(unique, 0x10000cf3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x538580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cfb, 8), (unique, 0x10000f9f, 4)` | Store value to memory address |
| 501 | `0x538580` | **INT_RIGHT** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000f93, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 502 | `0x538580` | **CAST** | `(unique, 0x10000f8b, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 503 | `0x538580` | **CAST** | `(unique, 0x10000f93, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 504 | `0x538580` | **CAST** | `(unique, 0x10000f9b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 505 | `0x538580` | **CAST** | `(unique, 0x10000f9f, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 506 | `0x538584` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 507 | `0x538584` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 508 | `0x538584` | **INT_ADD** | `(unique, 0x10000fab, 8)` | `(unique, 0x10000fa3, 8), (const, 0x28, 8)` | Integer addition |
| 509 | `0x538584` | **CAST** | `(unique, 0x10000fa3, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 510 | `0x538584` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000fab, 8)` | Type cast without changing bit representation |
| 511 | `0x538588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb3, 8), (register, 0x5008, 8)` | Store value to memory address |
| 512 | `0x538588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d13, 8), (unique, 0x10000fc3, 4)` | Store value to memory address |
| 513 | `0x538588` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x538588` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x538588` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x538588` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x538588` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x538588` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x538588` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x538588` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x538588` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x538588` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x538588` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x538588` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x538588` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x538588` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000721, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x538588` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 528 | `0x538588` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000d2b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 529 | `0x538588` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x538588` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000d0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x538588` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x538588` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0x10000d1b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x538588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d23, 8), (unique, 0x10000fc7, 4)` | Store value to memory address |
| 534 | `0x538588` | **INT_RIGHT** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000fbb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 535 | `0x538588` | **CAST** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 536 | `0x538588` | **CAST** | `(unique, 0x10000fbb, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 537 | `0x538588` | **CAST** | `(unique, 0x10000fc3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 538 | `0x538588` | **CAST** | `(unique, 0x10000fc7, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 539 | `0x53858c` | **INT_ADD** | `(unique, 0x10000fd3, 8)` | `(unique, 0x10000fcb, 8), (const, 0x40, 8)` | Integer addition |
| 540 | `0x53858c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 541 | `0x53858c` | **INT_ADD** | `(unique, 0x10000fe3, 8)` | `(unique, 0x10000fdb, 8), (const, 0x44, 8)` | Integer addition |
| 542 | `0x53858c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 543 | `0x53858c` | **CAST** | `(unique, 0x10000fcb, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 544 | `0x53858c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000fd3, 8)` | Type cast without changing bit representation |
| 545 | `0x53858c` | **CAST** | `(unique, 0x10000fdb, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 546 | `0x53858c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000fe3, 8)` | Type cast without changing bit representation |
| 547 | `0x538590` | **INT_ADD** | `(unique, 0x10000ff3, 8)` | `(unique, 0x10000feb, 8), (const, 0x48, 8)` | Integer addition |
| 548 | `0x538590` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x538590` | **CAST** | `(unique, 0x10000feb, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 550 | `0x538590` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ff3, 8)` | Type cast without changing bit representation |
| 551 | `0x538594` | **BRANCH** | `` | `(ram, 0x53878c, 1)` | Unconditional jump to target address |
| 552 | `0x538598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x538598` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x538598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000731, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x5385a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x5385a4` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5385a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000741, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5385a8` | **INT_EQUAL** | `(unique, 0x10000c72, 1)` | `(unique, 0x10000c6a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 559 | `0x5385a8` | **CBRANCH** | `` | `(ram, 0x5389b4, 1), (unique, 0x10000c72, 1)` | Conditional branch based on boolean condition |
| 560 | `0x5385a8` | **MULTIEQUAL** | `(unique, 0x10000c6a, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5385b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 562 | `0x5385b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x5385b0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5385b0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5385b0` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x5385b0` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x5385b0` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x5385b0` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5385b0` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x5385b0` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5385b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5385b0` | **PTRADD** | `(unique, 0x10000a05, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x5385b0` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5385b0` | **INT_ADD** | `(unique, 0x10000e8b, 8)` | `(unique, 0x10000e83, 8), (const, 0x3, 8)` | Integer addition |
| 611 | `0x5385b0` | **CAST** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000a0d, 8)` | Type cast without changing bit representation |
| 612 | `0x5385b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e8b, 8)` | Type cast without changing bit representation |
| 613 | `0x5385b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 614 | `0x5385b4` | **CBRANCH** | `` | `(ram, 0x5385f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 615 | `0x5385bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000639, 8)` | Direct function call |
| 616 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5385bc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5385bc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5385bc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5385bc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5385bc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5385bc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5385bc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5385bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5385bc` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5385c0` | **LOAD** | `(unique, 0x10000e9b, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a25, 8)` | Load value from memory address |
| 661 | `0x5385c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x5385c0` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5385c0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000e9b, 8)` | Type cast without changing bit representation |
| 664 | `0x5385d0` | **CALL** | `` | `(ram, 0x322750, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 665 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5385d0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5385d0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5385d0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5385d0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5385d0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5385d0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5385d0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5385d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5385d4` | **PTRADD** | `(unique, 0x10000a2d, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x5385d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x5385d8` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x5385d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ea3, 8)` | Type cast without changing bit representation |
| 712 | `0x5385e4` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x4000, 8), (unique, 0x10000eab, 8), (...` | Direct function call |
| 713 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5385e4` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5385e4` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5385e4` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5385e4` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5385e4` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5385e4` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5385e4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5385e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5385e4` | **CAST** | `(unique, 0x10000eab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 757 | `0x5385f0` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x10000641, 8), (register, 0x4000, 8)` | Direct function call |
| 758 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5385f0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5385f0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5385f0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5385f0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5385f0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5385f0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5385f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5385f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5385f0` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x5385f4` | **BRANCH** | `` | `(ram, 0x538608, 1)` | Unconditional jump to target address |
| 803 | `0x5385f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e93, 8)` | Load value from memory address |
| 804 | `0x5385f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x5385f8` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x5385f8` | **CAST** | `(unique, 0x10000e93, 8)` | `(unique, 0x10000a45, 8)` | Type cast without changing bit representation |
| 807 | `0x538600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 808 | `0x538600` | **PTRADD** | `(unique, 0x10000a4d, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x538600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x538608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a65, 8)` | Load value from memory address |
| 811 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x538608` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x538608` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x538608` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x538608` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x538608` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x538608` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x538608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x538608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x538608` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 855 | `0x538608` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x53860c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eb3, 8)` | Load value from memory address |
| 857 | `0x53860c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 858 | `0x53860c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x53860c` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x53860c` | **PTRADD** | `(unique, 0x10000a7d, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x53860c` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x53860c` | **INT_ADD** | `(unique, 0x10000ec3, 8)` | `(unique, 0x10000ebb, 8), (const, 0x4, 8)` | Integer addition |
| 863 | `0x53860c` | **CAST** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000a75, 8)` | Type cast without changing bit representation |
| 864 | `0x53860c` | **CAST** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000a85, 8)` | Type cast without changing bit representation |
| 865 | `0x53860c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ec3, 8)` | Type cast without changing bit representation |
| 866 | `0x538614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x538618` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c4a, 8)` | Load value from memory address |
| 868 | `0x538618` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 869 | `0x538618` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x53861c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 871 | `0x53861c` | **PTRADD** | `(unique, 0x10000c52, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x53861c` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(unique, 0x10000c52, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x53861c` | **INT_ADD** | `(unique, 0x10000ed3, 8)` | `(unique, 0x10000ecb, 8), (const, 0x4, 8)` | Integer addition |
| 874 | `0x53861c` | **CAST** | `(unique, 0x10000ecb, 8)` | `(unique, 0x10000c5a, 8)` | Type cast without changing bit representation |
| 875 | `0x53861c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ed3, 8)` | Type cast without changing bit representation |
| 876 | `0x538620` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 877 | `0x538628` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 878 | `0x538628` | **PTRADD** | `(unique, 0x10000c73, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x538628` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x10000c73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x538628` | **INT_ADD** | `(unique, 0x10000ee3, 8)` | `(unique, 0x10000edb, 8), (const, 0x4, 8)` | Integer addition |
| 881 | `0x538628` | **CAST** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000c7b, 8)` | Type cast without changing bit representation |
| 882 | `0x538628` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee3, 8)` | Type cast without changing bit representation |
| 883 | `0x538630` | **CALL** | `` | `(ram, 0x319bb0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 884 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x538630` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x538630` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x538630` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x538630` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x538630` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x538630` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x538630` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x538630` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x538630` | **PTRSUB** | `(unique, 0x10000eeb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 928 | `0x538630` | **CAST** | `(unique, 0x10000ef3, 8)` | `(unique, 0x10000eeb, 8)` | Type cast without changing bit representation |
| 929 | `0x538638` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000649, 8)` | Direct function call |
| 930 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x538638` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x538638` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x538638` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x538638` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x538638` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x538638` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x538638` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x538638` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x538638` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x538644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 975 | `0x538644` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x538644` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x538644` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x538644` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x538644` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x538644` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x538644` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x538644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000761, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x538648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000779, 8), (const, 0x0, 4)` | Store value to memory address |
| 984 | `0x538648` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x538648` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x538648` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x538648` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x538648` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x538648` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x538648` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x538648` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x53864c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 993 | `0x53864c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x538658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d3b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 995 | `0x538658` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x538658` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x538658` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x538658` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x538658` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x538658` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x538658` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x538658` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000d33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x538658` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x538658` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000d43, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x538658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4b, 8), (const, 0x0, 4)` | Store value to memory address |
| 1006 | `0x53865c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 1007 | `0x538660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5b, 8), (const, 0x0, 4)` | Store value to memory address |
| 1008 | `0x538660` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x538660` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x538660` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x538660` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x538660` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x538660` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x538660` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x538660` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000d53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x538660` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x538660` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000d63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x538660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6b, 8), (const, 0x0, 4)` | Store value to memory address |
| 1019 | `0x538664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1020 | `0x538664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1021 | `0x538664` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x538664` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x538664` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x538664` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x538664` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x538664` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x538664` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x538664` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x538664` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x538664` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x538664` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x538664` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x538664` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x538664` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x538664` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000799, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x538664` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100007a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x538668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7b, 8), (const, 0x0, 4)` | Store value to memory address |
| 1038 | `0x538668` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x538668` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x538668` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x538668` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x538668` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x538668` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x538668` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x538668` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000d73, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x538668` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x538668` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(unique, 0x10000d83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x538668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8b, 8), (const, 0x0, 4)` | Store value to memory address |
| 1049 | `0x53866c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 1050 | `0x53866c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x53866c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x53866c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x53866c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x53866c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x53866c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x53866c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x53866c` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x538670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1059 | `0x538670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 1060 | `0x538670` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x538670` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x538670` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x538670` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x538670` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x538670` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x538670` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x538670` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x538670` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x538670` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x538670` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x538670` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x538670` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x538670` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x538670` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x538678` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1076 | `0x538678` | **CBRANCH** | `` | `(ram, 0x538698, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x538680` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1078 | `0x538680` | **CBRANCH** | `` | `(ram, 0x5386d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x538684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1080 | `0x538684` | **PTRADD** | `(unique, 0x10000abd, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x538684` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000abd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x538684` | **INT_ADD** | `(unique, 0x1000103b, 8)` | `(unique, 0x10001033, 8), (const, 0x4, 8)` | Integer addition |
| 1083 | `0x538684` | **CAST** | `(unique, 0x10001033, 8)` | `(unique, 0x10000ac5, 8)` | Type cast without changing bit representation |
| 1084 | `0x538684` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000103b, 8)` | Type cast without changing bit representation |
| 1085 | `0x53868c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1086 | `0x53868c` | **PTRADD** | `(unique, 0x10000ad5, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x53868c` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0x10000ad5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x53868c` | **INT_ADD** | `(unique, 0x1000104b, 8)` | `(unique, 0x10001043, 8), (const, 0x4, 8)` | Integer addition |
| 1089 | `0x53868c` | **CAST** | `(unique, 0x10001043, 8)` | `(unique, 0x10000add, 8)` | Type cast without changing bit representation |
| 1090 | `0x53868c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000104b, 8)` | Type cast without changing bit representation |
| 1091 | `0x538694` | **BRANCH** | `` | `(ram, 0x5386e8, 1)` | Unconditional jump to target address |
| 1092 | `0x53869c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1093 | `0x53869c` | **CBRANCH** | `` | `(ram, 0x538568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x5386a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ffb, 8), (stack, 0xffffffffffffff0...` | Store value to memory address |
| 1095 | `0x5386a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9b, 8), (unique, 0x10001003, 4)` | Store value to memory address |
| 1096 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5386a8` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5386a8` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x5386a8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x100007f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x5386a8` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1111 | `0x5386a8` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1112 | `0x5386a8` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x5386a8` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(unique, 0x10000d93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5386a8` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5386a8` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(unique, 0x10000da3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x5386a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dab, 8), (unique, 0x10001007, 4)` | Store value to memory address |
| 1117 | `0x5386a8` | **CAST** | `(unique, 0x10000ffb, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 1118 | `0x5386a8` | **CAST** | `(unique, 0x10001003, 4)` | `(stack, 0xffffffffffffff00, 4)` | Type cast without changing bit representation |
| 1119 | `0x5386a8` | **CAST** | `(unique, 0x10001007, 4)` | `(stack, 0xffffffffffffff04, 4)` | Type cast without changing bit representation |
| 1120 | `0x5386ac` | **PIECE** | `(unique, 0x10000631, 8)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4)` | Concatenate two values into a larger one |
| 1121 | `0x5386b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000100b, 8), (unique, 0x10000631, 8)` | Store value to memory address |
| 1122 | `0x5386b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbb, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 1123 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5386b0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5386b0` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5386b0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000811, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x5386b0` | **PTRSUB** | `(unique, 0x10000db3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x5386b0` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(unique, 0x10000db3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x5386b0` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x5386b0` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x10000dc3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x5386b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dcb, 8), (stack, 0xfffffffffffffef...` | Store value to memory address |
| 1142 | `0x5386b0` | **CAST** | `(unique, 0x1000100b, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 1143 | `0x5386b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001013, 8), (stack, 0xfffffffffffffee...` | Store value to memory address |
| 1144 | `0x5386b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ddb, 8), (unique, 0x1000101b, 4)` | Store value to memory address |
| 1145 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5386b8` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5386b8` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x5386b8` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000829, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x5386b8` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1160 | `0x5386b8` | **SUBPIECE** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1161 | `0x5386b8` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x5386b8` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x10000dd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x5386b8` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x5386b8` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x10000de3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x5386b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000deb, 8), (unique, 0x1000101f, 4)` | Store value to memory address |
| 1166 | `0x5386b8` | **CAST** | `(unique, 0x10001013, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 1167 | `0x5386b8` | **CAST** | `(unique, 0x1000101b, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Type cast without changing bit representation |
| 1168 | `0x5386b8` | **CAST** | `(unique, 0x1000101f, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Type cast without changing bit representation |
| 1169 | `0x5386c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001023, 8), (stack, 0xfffffffffffffed...` | Store value to memory address |
| 1170 | `0x5386c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dfb, 8), (unique, 0x1000102b, 4)` | Store value to memory address |
| 1171 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5386c0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5386c0` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x5386c0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000841, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x5386c0` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1186 | `0x5386c0` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1187 | `0x5386c0` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x5386c0` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(unique, 0x10000df3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x5386c0` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5386c0` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(unique, 0x10000e03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5386c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0b, 8), (unique, 0x1000102f, 4)` | Store value to memory address |
| 1192 | `0x5386c0` | **CAST** | `(unique, 0x10001023, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 1193 | `0x5386c0` | **CAST** | `(unique, 0x1000102b, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Type cast without changing bit representation |
| 1194 | `0x5386c0` | **CAST** | `(unique, 0x1000102f, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Type cast without changing bit representation |
| 1195 | `0x5386d0` | **BRANCH** | `` | `(ram, 0x53878c, 1)` | Unconditional jump to target address |
| 1196 | `0x5386d0` | **COPY** | `(unique, 0x10000e3f, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| 1197 | `0x5386d0` | **COPY** | `(unique, 0x10000e47, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 1198 | `0x5386d0` | **COPY** | `(unique, 0x10000e4f, 4)` | `(stack, 0xfffffffffffffef4, 4)` | Direct copy/assignment of a value |
| 1199 | `0x5386e0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1200 | `0x5386e0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 1201 | `0x5386e0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 1202 | `0x5386e4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| 1203 | `0x5386e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x5386e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x5386e8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x5386ec` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x5386f0` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1208 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5386f0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5386f0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5386f0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5386f0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5386f0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5386f0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5386f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5386f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5386f4` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1252 | `0x5386f4` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1253 | `0x5386f8` | **INT_ADD** | `(unique, 0x1000105b, 8)` | `(unique, 0x10001053, 8), (const, 0x50, 8)` | Integer addition |
| 1254 | `0x5386f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1255 | `0x5386f8` | **CAST** | `(unique, 0x10001053, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1256 | `0x5386f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000105b, 8)` | Type cast without changing bit representation |
| 1257 | `0x5386fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x538700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x538704` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1260 | `0x53870c` | **INT_ADD** | `(unique, 0x1000106b, 8)` | `(unique, 0x10001063, 8), (const, 0x54, 8)` | Integer addition |
| 1261 | `0x53870c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1262 | `0x53870c` | **CAST** | `(unique, 0x10001063, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1263 | `0x53870c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000106b, 8)` | Type cast without changing bit representation |
| 1264 | `0x538710` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1265 | `0x53871c` | **INT_ADD** | `(unique, 0x1000107b, 8)` | `(unique, 0x10001073, 8), (const, 0x58, 8)` | Integer addition |
| 1266 | `0x53871c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1267 | `0x53871c` | **CAST** | `(unique, 0x10001073, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1268 | `0x53871c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000107b, 8)` | Type cast without changing bit representation |
| 1269 | `0x538720` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1270 | `0x538728` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1271 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x5000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(register, 0x5000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x5000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x538728` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x538728` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x538728` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x538728` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x538728` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x538728` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x538728` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x538728` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x538730` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1315 | `0x538734` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1316 | `0x53873c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffffffe8c, 4)` | Floating-point multiplication |
| 1317 | `0x538740` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 1318 | `0x538744` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xfffffffffffffe90, 4)` | Floating-point multiplication |
| 1319 | `0x538744` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1320 | `0x538748` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xfffffffffffffe88, 4)` | Floating-point multiplication |
| 1321 | `0x53874c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffffffe88, 4)` | Floating-point multiplication |
| 1322 | `0x53874c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1323 | `0x538750` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 1324 | `0x538750` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1325 | `0x538754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0d, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1326 | `0x538754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1327 | `0x538754` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x538754` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x538754` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x538754` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x538754` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x538754` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x538754` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x538754` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x538754` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x538754` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x538754` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x538754` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x538754` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x538754` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x538754` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000871, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x538754` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000879, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x538758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1344 | `0x538758` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x538758` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x538758` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x538758` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x538758` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x538758` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x538758` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x538758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000889, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x538760` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1353 | `0x538764` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1354 | `0x538768` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1355 | `0x538768` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1356 | `0x53876c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 1357 | `0x53876c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x53876c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x53876c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x53876c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x53876c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x53876c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x53876c` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x53876c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000899, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x538774` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1366 | `0x538778` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1367 | `0x538778` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1368 | `0x53877c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1369 | `0x53877c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1370 | `0x538780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e13, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1371 | `0x538780` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x538780` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x538780` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x538780` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x538780` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x538780` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x538780` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1378 | `0x538780` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1379 | `0x538780` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x538780` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x538780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e1b, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1382 | `0x538784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1383 | `0x538784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1384 | `0x538784` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x538784` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x538784` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x538784` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x538784` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x538784` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x538784` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x538784` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x538784` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x538784` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x538784` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x538784` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x538784` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x538784` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x538784` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x538784` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100008b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x538788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1401 | `0x538788` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x538788` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x538788` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x538788` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x538788` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x538788` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x538788` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x538788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x538788` | **COPY** | `(unique, 0x10000e3b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1410 | `0x538788` | **COPY** | `(unique, 0x10000e43, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1411 | `0x538788` | **COPY** | `(unique, 0x10000e4b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1412 | `0x53878c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1413 | `0x53878c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000e3b, 4), (unique, 0x10000e3f, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x53878c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000e43, 4), (unique, 0x10000e47, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x53878c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000e4b, 4), (unique, 0x10000e4f, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x53878c` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x53878c` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x53878c` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x53878c` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x53878c` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x53878c` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x53878c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x53878c` | **PTRADD** | `(unique, 0x10000b3d, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x53878c` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x53878c` | **INT_ADD** | `(unique, 0x1000108b, 8)` | `(unique, 0x10001083, 8), (const, 0x2, 8)` | Integer addition |
| 1460 | `0x53878c` | **CAST** | `(unique, 0x10001083, 8)` | `(unique, 0x10000b45, 8)` | Type cast without changing bit representation |
| 1461 | `0x53878c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000108b, 8)` | Type cast without changing bit representation |
| 1462 | `0x538790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 1463 | `0x538794` | **CBRANCH** | `` | `(ram, 0x5387b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1464 | `0x538798` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000605, 4)` | P-code operation |
| 1465 | `0x538798` | **INT_ZEXT** | `(unique, 0x10000605, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1466 | `0x53879c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1467 | `0x5387a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1468 | `0x5387a4` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5387a4` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5387a4` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5387a4` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5387a4` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5387a4` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5387a4` | **PTRADD** | `(unique, 0x10000b55, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1475 | `0x5387a4` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x5387a4` | **INT_ADD** | `(unique, 0x100010ab, 8)` | `(unique, 0x100010a3, 8), (const, 0x4, 8)` | Integer addition |
| 1477 | `0x5387a4` | **CAST** | `(unique, 0x100010a3, 8)` | `(unique, 0x10000b5d, 8)` | Type cast without changing bit representation |
| 1478 | `0x5387a4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100010ab, 8)` | Type cast without changing bit representation |
| 1479 | `0x5387b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1480 | `0x5387b8` | **PTRADD** | `(unique, 0x10000b6d, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1481 | `0x5387b8` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(unique, 0x10000b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x5387b8` | **INT_ADD** | `(unique, 0x1000109b, 8)` | `(unique, 0x10001093, 8), (const, 0x4, 8)` | Integer addition |
| 1483 | `0x5387b8` | **CAST** | `(unique, 0x10001093, 8)` | `(unique, 0x10000b75, 8)` | Type cast without changing bit representation |
| 1484 | `0x5387b8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000109b, 8)` | Type cast without changing bit representation |
| 1485 | `0x5387bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1486 | `0x5387c0` | **CBRANCH** | `` | `(ram, 0x5388b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1487 | `0x5387c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43b40000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1488 | `0x5387c8` | **CBRANCH** | `` | `(ram, 0x5388c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1489 | `0x5387cc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x10000979, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x5387cc` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (unique, 0x1000097e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x5387cc` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (unique, 0x10000986, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5387cc` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (unique, 0x1000098e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x5387cc` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (unique, 0x10000996, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x5387cc` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (unique, 0x1000099a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5387cc` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (unique, 0x1000099e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5387d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1497 | `0x5387d0` | **CBRANCH** | `` | `(ram, 0x5388e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1498 | `0x5387d4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5387d4` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x5387d4` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x5387d4` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x5387d4` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x5387d4` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x5387d4` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5387e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| 1506 | `0x5387e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 1507 | `0x5387ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b85, 8)` | Load value from memory address |
| 1508 | `0x5387ec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1509 | `0x5387ec` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x5387ec` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5387ec` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x100008d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x5387ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x5387f0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 1514 | `0x5387fc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 1515 | `0x538800` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 1516 | `0x538804` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 1517 | `0x538808` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1518 | `0x538808` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1519 | `0x538808` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x538808` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000659, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1521 | `0x53880c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 1522 | `0x538810` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 1523 | `0x538814` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1524 | `0x538814` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1525 | `0x538814` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x538814` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000661, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1527 | `0x538818` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1528 | `0x53881c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1529 | `0x538820` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1530 | `0x538824` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1531 | `0x538828` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1532 | `0x53882c` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1533 | `0x538830` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1534 | `0x538834` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1535 | `0x538838` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1536 | `0x53883c` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1537 | `0x538840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1538 | `0x538840` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1539 | `0x538844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1540 | `0x538844` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1541 | `0x538848` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1542 | `0x538848` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1543 | `0x53884c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1544 | `0x538850` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point addition |
| 1545 | `0x538854` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5200, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 1546 | `0x538858` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x52a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1547 | `0x53885c` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1548 | `0x538860` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 1549 | `0x538864` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1550 | `0x538864` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x538864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000901, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x538868` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 1553 | `0x53886c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1554 | `0x538870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1555 | `0x538870` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1556 | `0x538874` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1557 | `0x538878` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1558 | `0x538878` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1559 | `0x53887c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 1560 | `0x53887c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1561 | `0x538880` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1562 | `0x538880` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1563 | `0x538884` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 1564 | `0x538884` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1565 | `0x538888` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1566 | `0x538888` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1567 | `0x53888c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1568 | `0x538890` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1569 | `0x538890` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1570 | `0x538894` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1571 | `0x538898` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1572 | `0x53889c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1573 | `0x53889c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1574 | `0x5388a0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1575 | `0x5388a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1576 | `0x5388a4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1577 | `0x5388a4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1578 | `0x5388a4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1579 | `0x5388ac` | **BRANCH** | `` | `(ram, 0x5388fc, 1)` | Unconditional jump to target address |
| 1580 | `0x5388b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 1581 | `0x5388b0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x5388b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1583 | `0x5388b8` | **CBRANCH** | `` | `(ram, 0x5388b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1584 | `0x5388bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1585 | `0x5388bc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5388bc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5388bc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5388bc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5388bc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5388bc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5388c0` | **FLOAT_LESS** | `(unique, 0x1000097d, 1)` | `(unique, 0x10000979, 4), (const, 0x43b40000, 4)` | Floating-point less-than |
| 1592 | `0x5388c4` | **CBRANCH** | `` | `(ram, 0x5387cc, 1), (unique, 0x1000097d, 1)` | Conditional branch based on boolean condition |
| 1593 | `0x5388c4` | **MULTIEQUAL** | `(unique, 0x10000979, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x5388c4` | **MULTIEQUAL** | `(unique, 0x1000097e, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x5388c4` | **MULTIEQUAL** | `(unique, 0x10000986, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x5388c4` | **MULTIEQUAL** | `(unique, 0x1000098e, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x5388c4` | **MULTIEQUAL** | `(unique, 0x10000996, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x5388c4` | **MULTIEQUAL** | `(unique, 0x1000099a, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x5388c4` | **MULTIEQUAL** | `(unique, 0x1000099e, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x5388c8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000979, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x5388c8` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(unique, 0x1000097e, 8), (ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x5388c8` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(unique, 0x10000986, 8), (ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x5388c8` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(unique, 0x1000098e, 8), (ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x5388c8` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(unique, 0x10000996, 4), (ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x5388c8` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(unique, 0x1000099a, 4), (ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x5388c8` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(unique, 0x1000099e, 4), (ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x5388c8` | **PTRADD** | `(unique, 0x10000b9d, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1608 | `0x5388c8` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10000b9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x5388c8` | **INT_ADD** | `(unique, 0x100010bb, 8)` | `(unique, 0x100010b3, 8), (const, 0x4, 8)` | Integer addition |
| 1610 | `0x5388c8` | **CAST** | `(unique, 0x100010b3, 8)` | `(unique, 0x10000ba5, 8)` | Type cast without changing bit representation |
| 1611 | `0x5388c8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100010bb, 8)` | Type cast without changing bit representation |
| 1612 | `0x5388cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 1613 | `0x5388d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43b40000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1614 | `0x5388d4` | **CBRANCH** | `` | `(ram, 0x5388c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1615 | `0x5388d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1616 | `0x5388d8` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5388d8` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5388d8` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5388d8` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5388d8` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5388d8` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5388e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1623 | `0x5388e0` | **CBRANCH** | `` | `(ram, 0x5387d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x5388e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1625 | `0x5388e4` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x5388e4` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x5388e4` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x5388e4` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x5388e4` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x5388e4` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x5388e4` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x5388e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000911, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x5388e8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bbd, 8)` | Load value from memory address |
| 1634 | `0x5388e8` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1635 | `0x5388e8` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x5388e8` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x5388e8` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x5388e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000929, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x5388ec` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1640 | `0x5388ec` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x5388ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000939, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x5388f4` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x5388f4` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x5388f4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1645 | `0x5388f4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e23, 8)` | Load value from memory address |
| 1646 | `0x5388f4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e2b, 8)` | Load value from memory address |
| 1647 | `0x5388fc` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x5388fc` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x5388fc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x5388fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x5388fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x5388fc` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x5388fc` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5388fc` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5388fc` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5388fc` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x5388fc` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x538904` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x10000651, 8), (register, 0x4000, 8)` | Direct function call |
| 1659 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x538904` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x538904` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x538904` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x538904` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x538904` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x538904` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x538904` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x538904` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x538904` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x538908` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1704 | `0x538908` | **PTRADD** | `(unique, 0x10000bd5, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1705 | `0x538908` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x10000bd5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x538908` | **INT_ADD** | `(unique, 0x100010cb, 8)` | `(unique, 0x100010c3, 8), (const, 0x6, 8)` | Integer addition |
| 1707 | `0x538908` | **CAST** | `(unique, 0x100010c3, 8)` | `(unique, 0x10000bdd, 8)` | Type cast without changing bit representation |
| 1708 | `0x538908` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010cb, 8)` | Type cast without changing bit representation |
| 1709 | `0x538918` | **CALLOTHER** | `(unique, 0x100010d3, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1710 | `0x538918` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 1711 | `0x538918` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100010d3, 4)` | Type cast without changing bit representation |
| 1712 | `0x53891c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1713 | `0x538924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 1714 | `0x538928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffeac, 4)` | Floating-point multiplication |
| 1715 | `0x538928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1716 | `0x53892c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1717 | `0x53892c` | **PTRADD** | `(unique, 0x10000bed, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1718 | `0x53892c` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000bed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x53892c` | **INT_ADD** | `(unique, 0x100010df, 8)` | `(unique, 0x100010d7, 8), (const, 0x7, 8)` | Integer addition |
| 1720 | `0x53892c` | **CAST** | `(unique, 0x100010d7, 8)` | `(unique, 0x10000bf5, 8)` | Type cast without changing bit representation |
| 1721 | `0x53892c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010df, 8)` | Type cast without changing bit representation |
| 1722 | `0x538938` | **CALLOTHER** | `(unique, 0x100010e7, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1723 | `0x538938` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 1724 | `0x538938` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100010e7, 4)` | Type cast without changing bit representation |
| 1725 | `0x53893c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1726 | `0x538940` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 1727 | `0x538944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point multiplication |
| 1728 | `0x538944` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1729 | `0x53894c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1730 | `0x53894c` | **PTRADD** | `(unique, 0x10000c05, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1731 | `0x53894c` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10000c05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x53894c` | **INT_ADD** | `(unique, 0x100010f3, 8)` | `(unique, 0x100010eb, 8), (const, 0x4, 8)` | Integer addition |
| 1733 | `0x53894c` | **CAST** | `(unique, 0x100010eb, 8)` | `(unique, 0x10000c0d, 8)` | Type cast without changing bit representation |
| 1734 | `0x53894c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100010f3, 8)` | Type cast without changing bit representation |
| 1735 | `0x538950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 1736 | `0x538954` | **CBRANCH** | `` | `(ram, 0x53896c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1737 | `0x538958` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000061d, 4)` | P-code operation |
| 1738 | `0x538958` | **INT_ZEXT** | `(unique, 0x1000061d, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1739 | `0x53895c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1740 | `0x538960` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1741 | `0x538964` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1742 | `0x53896c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x53896c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x538978` | **COPY** | `(stack, 0xfffffffffffffe98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1745 | `0x538978` | **COPY** | `(stack, 0xfffffffffffffe99, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1746 | `0x53897c` | **COPY** | `(stack, 0xfffffffffffffe9a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1747 | `0x538980` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1748 | `0x538980` | **CBRANCH** | `` | `(ram, 0x5389b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1749 | `0x5389a4` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffecd, 1)` | Indirect (computed) branch; target from register/memory |
| 1750 | `0x5389a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1751 | `0x5389a8` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x5389a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000949, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x5389b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1754 | `0x5389b0` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x5389b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000959, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x5389b4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000969, 8)` | Load value from memory address |
| 1757 | `0x5389b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000c6a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x5389b4` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x5389b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x40c0, 8)` | Integer equality comparison (==) |
| 1760 | `0x5389b8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x5389bc` | **CBRANCH** | `` | `(ram, 0x538aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1762 | `0x5389cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06374, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1763 | `0x5389cc` | **CBRANCH** | `` | `(ram, 0x538a20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x5389d8` | **INT_MULT** | `(unique, 0x100005de, 4)` | `(ram, 0xb06374, 4), (const, 0x3, 4)` | Integer multiplication |
| 1765 | `0x5389f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100010fb, 8), (unique, 0x100005de, 4),...` | Direct function call |
| 1766 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(register, 0x5000, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5020, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5389f0` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5389f0` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5389f0` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5389f0` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5389f0` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5389f0` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5389f0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5389f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5389f0` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x5389f0` | **PTRSUB** | `(unique, 0x100010fb, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1811 | `0x5389f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1812 | `0x5389f4` | **CBRANCH** | `` | `(ram, 0x538a04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1813 | `0x5389fc` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 1814 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5389fc` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5389fc` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5389fc` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5389fc` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5389fc` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5389fc` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5389fc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5389fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x538a00` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 1858 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x538a00` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x538a00` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x538a00` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x538a00` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x538a00` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x538a00` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x538a00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x538a00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffea4, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x538a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x538a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x538a40` | **COPY** | `(ram, 0xb06360, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1940 | `0x538a4c` | **COPY** | `(ram, 0xb06374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1941 | `0x538a50` | **COPY** | `(ram, 0xb06370, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1942 | `0x538a5c` | **COPY** | `(ram, 0xb06378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1943 | `0x538a68` | **PTRSUB** | `(unique, 0x10001103, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x538a68` | **PTRSUB** | `(ram, 0xb06368, 8)` | `(unique, 0x10001103, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1945 | `0x538a6c` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 1946 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x538a6c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(unique, 0x10000e5b, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x538a6c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x538a6c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x538a6c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x538a6c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x538a6c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x538a6c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x538a6c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x538a6c` | **COPY** | `(unique, 0x10000e5b, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1990 | `0x538a70` | **PIECE** | `(unique, 0x1000110b, 8)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe88, 4)` | Concatenate two values into a larger one |
| 1991 | `0x538a70` | **CAST** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000110b, 8)` | Type cast without changing bit representation |
| 1992 | `0x538a74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005e6, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 1993 | `0x538a78` | **CBRANCH** | `` | `(ram, 0x538a88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1994 | `0x538a84` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x40c0, 8)` | Direct function call |
| 1995 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x538a84` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x538a84` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x538a84` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x538a84` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x538a84` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x538a84` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x538a84` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x538a84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x538a88` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x538a88` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x538a88` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x538a88` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x538a88` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x538a88` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x538a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x538a8c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xfffffffffffffe98, 1)` | Zero-extend integer to a larger bit-width |
| 2082 | `0x538a90` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xfffffffffffffe99, 1)` | Zero-extend integer to a larger bit-width |
| 2083 | `0x538a94` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xfffffffffffffe9a, 1)` | Zero-extend integer to a larger bit-width |
| 2084 | `0x538a9c` | **BRANCH** | `` | `(ram, 0x538aac, 1)` | Unconditional jump to target address |
| 2085 | `0x538a9c` | **COPY** | `(unique, 0x10000e33, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 2086 | `0x538aa0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2087 | `0x538aa4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2088 | `0x538aa8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2089 | `0x538aac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000e33, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x538aac` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x538aac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x538aac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x538aac` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x538aac` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x538aac` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x538aac` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x538aac` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x538aac` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x538aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x538ab0` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2137 | `0x538ab0` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2138 | `0x538abc` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2139 | `0x538abc` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2140 | `0x538ac8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffeb4, 4)` | Floating-point multiplication |
| 2141 | `0x538acc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffeb8, 4)` | Floating-point multiplication |
| 2142 | `0x538ad0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffebc, 4)` | Floating-point multiplication |
| 2143 | `0x538ad4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffec0, 4)` | Floating-point multiplication |
| 2144 | `0x538ad8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2145 | `0x538adc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2146 | `0x538ae0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 2147 | `0x538ae4` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2148 | `0x538ae8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2149 | `0x538aec` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2150 | `0x538afc` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2151 | `0x538b00` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x51c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2152 | `0x538b04` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2153 | `0x538b08` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2154 | `0x538b0c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2155 | `0x538b10` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2156 | `0x538b14` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 2157 | `0x538b18` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 2158 | `0x538b1c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 2159 | `0x538b20` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 2160 | `0x538b24` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 2161 | `0x538b28` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 2162 | `0x538b2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 2163 | `0x538b30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 2164 | `0x538b34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5200, 4)` | Floating-point addition |
| 2165 | `0x538b38` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 2166 | `0x538b3c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2167 | `0x538b40` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 2168 | `0x538b44` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 2169 | `0x538b48` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x51c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 2170 | `0x538b4c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5120, 4), (register, 0x5200, 4)` | Floating-point addition |
| 2171 | `0x538b60` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(stack, 0xfffffffffffffe9b, 1)` | Zero-extend integer to a larger bit-width |
| 2172 | `0x538b8c` | **CALL** | `` | `(ram, 0x536cd8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2173 | `0x538b8c` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(stack, 0xfffffffffffffe9b, 1)` | Zero-extend integer to a larger bit-width |
| 2174 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x538b8c` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x538b8c` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x538b8c` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x538b8c` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x538b8c` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x538b8c` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x538b8c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x538b8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x538b90` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2218 | `0x538b90` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2219 | `0x538ba0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 2220 | `0x538ba4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 2221 | `0x538bb8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| 2222 | `0x538bc0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 2223 | `0x538bc4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2224 | `0x538bcc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 2225 | `0x538bd4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 2226 | `0x538bd8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point addition |
| 2227 | `0x538bdc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 2228 | `0x538be0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 2229 | `0x538be4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 2230 | `0x538be8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5200, 4)` | Floating-point addition |
| 2231 | `0x538bec` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 2232 | `0x538bf0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5180, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 2233 | `0x538bf4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (register, 0x5200, 4)` | Floating-point addition |
| 2234 | `0x538c04` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(stack, 0xfffffffffffffe9b, 1)` | Zero-extend integer to a larger bit-width |
| 2235 | `0x538c08` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xfffffffffffffe9a, 1)` | Zero-extend integer to a larger bit-width |
| 2236 | `0x538c0c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xfffffffffffffe99, 1)` | Zero-extend integer to a larger bit-width |
| 2237 | `0x538c10` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xfffffffffffffe98, 1)` | Zero-extend integer to a larger bit-width |
| 2238 | `0x538c30` | **CALL** | `` | `(ram, 0x536cd8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2239 | `0x538c30` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xfffffffffffffe98, 1)` | Zero-extend integer to a larger bit-width |
| 2240 | `0x538c30` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(stack, 0xfffffffffffffe99, 1)` | Zero-extend integer to a larger bit-width |
| 2241 | `0x538c30` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(stack, 0xfffffffffffffe9a, 1)` | Zero-extend integer to a larger bit-width |
| 2242 | `0x538c30` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(stack, 0xfffffffffffffe9b, 1)` | Zero-extend integer to a larger bit-width |
| 2243 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 1)` | `(stack, 0xfffffffffffffecc, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffecd, 1)` | `(stack, 0xfffffffffffffecd, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 1)` | `(stack, 0xffffffffffffff10, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff11, 1)` | `(stack, 0xffffffffffffff11, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x538c30` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x538c30` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x538c30` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x538c30` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x538c30` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x538c30` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x538c30` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x538c30` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x538c34` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2287 | `0x538c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2288 | `0x538c3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2289 | `0x538c3c` | **CBRANCH** | `` | `(ram, 0x5385b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2290 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x538c40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x538c40` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x538c40` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x538c40` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x538c40` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x538c40` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x538c40` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x538c4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06374, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2309 | `0x538c4c` | **CBRANCH** | `` | `(ram, 0x538ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2310 | `0x538c5c` | **INT_MULT** | `(unique, 0x100005e2, 4)` | `(ram, 0xb06374, 4), (const, 0x3, 4)` | Integer multiplication |
| 2311 | `0x538c78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10001113, 8), (unique, 0x100005e2, 4),...` | Direct function call |
| 2312 | `0x538c78` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x538c78` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x538c78` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x538c78` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x538c78` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x538c78` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x538c78` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x538c78` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x538c78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x538c78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x538c78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x538c78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x538c78` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x538c78` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x538c78` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x538c78` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x538c78` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x538c78` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x538c78` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2331 | `0x538c78` | **PTRSUB** | `(unique, 0x10001113, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2332 | `0x538c7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2333 | `0x538c7c` | **CBRANCH** | `` | `(ram, 0x538c8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2334 | `0x538c84` | **CALL** | `` | `(ram, 0x32f760, 8), (const, 0x3, 4)` | Direct function call |
| 2335 | `0x538c84` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x538c84` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x538c84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x538c84` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x538c84` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x538c84` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x538c84` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x538c84` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x538c84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x538c84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x538c84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x538c84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x538c84` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x538c84` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x538c84` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x538c84` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x538c84` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x538c84` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x538c88` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 2354 | `0x538c88` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x538c88` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x538c88` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x538c88` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x538c88` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x538c88` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x538c88` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x538c88` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x538c88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x538c88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x538c88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x538c88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x538c88` | **INDIRECT** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x538c88` | **INDIRECT** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x538c88` | **INDIRECT** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x538c88` | **INDIRECT** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x538c88` | **INDIRECT** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x538c88` | **INDIRECT** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x538c8c` | **COPY** | `(ram, 0xb06374, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2373 | `0x538c8c` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x538c8c` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x538c8c` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x538c98` | **COPY** | `(ram, 0xb06378, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2377 | `0x538ca4` | **PTRSUB** | `(unique, 0x1000111b, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 2378 | `0x538ca4` | **PTRSUB** | `(ram, 0xb06368, 8)` | `(unique, 0x1000111b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2379 | `0x538ca8` | **MULTIEQUAL** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8), (ram, 0xb06358, 8), (ram, 0xb06358, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x538ca8` | **MULTIEQUAL** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8), (ram, 0xb06360, 8), (ram, 0xb06360, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x538ca8` | **MULTIEQUAL** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8), (ram, 0xb06368, 8), (ram, 0xb06368, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x538ca8` | **MULTIEQUAL** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4), (ram, 0xb06370, 4), (ram, 0xb06370, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x538ca8` | **MULTIEQUAL** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4), (ram, 0xb06374, 4), (ram, 0xb06374, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x538ca8` | **MULTIEQUAL** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4), (ram, 0xb06378, 4), (ram, 0xb06378, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x538cd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2386 | `0x538cd4` | **COPY** | `(ram, 0xb06358, 8)` | `(ram, 0xb06358, 8)` | Direct copy/assignment of a value |
| 2387 | `0x538cd4` | **COPY** | `(ram, 0xb06360, 8)` | `(ram, 0xb06360, 8)` | Direct copy/assignment of a value |
| 2388 | `0x538cd4` | **COPY** | `(ram, 0xb06368, 8)` | `(ram, 0xb06368, 8)` | Direct copy/assignment of a value |
| 2389 | `0x538cd4` | **COPY** | `(ram, 0xb06370, 4)` | `(ram, 0xb06370, 4)` | Direct copy/assignment of a value |
| 2390 | `0x538cd4` | **COPY** | `(ram, 0xb06374, 4)` | `(ram, 0xb06374, 4)` | Direct copy/assignment of a value |
| 2391 | `0x538cd4` | **COPY** | `(ram, 0xb06378, 4)` | `(ram, 0xb06378, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar22 | (register, 0x5200, 4) | ? | — | 1402 | 1462 | 60 |
| fVar23 | (register, 0x50e0, 4) | ? | — | 1321 | 1550 | 229 |
| fVar23 | (register, 0x5220, 4) | ? | — | 777 | 792 | 15 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 1382 | 1583 | 201 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 1367 | 8172 | 6805 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 874 | 8172 | 7298 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 1836 | 8172 | 6336 |
| fVar21 | (register, 0x5200, 4) | ? | — | 1326 | 1572 | 246 |
| fVar26 | (register, 0x5180, 4) | ? | — | 1362 | 1618 | 256 |
| fVar26 | (register, 0x52c0, 4) | ? | — | 849 | 879 | 30 |
| fVar24 | (register, 0x50e0, 4) | ? | — | 1397 | 1457 | 60 |
| fVar24 | (register, 0x5240, 4) | ? | — | 782 | 812 | 30 |
| fVar25 | (register, 0x5100, 4) | ? | — | 1367 | 1593 | 226 |
| fVar25 | (register, 0x52c0, 4) | ? | — | 807 | 843 | 36 |
| fVar14 | (unique, 0x10000e4b, 4) | ? | — | 8069 | 12321 | 4252 |
| fVar14 | (unique, 0x10000e4f, 4) | ? | — | 8069 | 12322 | 4253 |
| fVar14 | (register, 0x5020, 4) | ? | — | 767 | 8069 | 7302 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2072 | 8069 | 5997 |
| fVar14 | (register, 0x5020, 4) | ? | — | 596 | 12321 | 11725 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1341 | 1530 | 189 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 1530 | 1593 | 63 |
| fVar15 | (register, 0x5060, 4) | ? | — | 745 | 772 | 27 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1331 | 1598 | 267 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1301 | 1331 | 30 |
| fVar12 | (unique, 0x10000e43, 4) | ? | — | 8064 | 12319 | 4255 |
| fVar12 | (unique, 0x10000e47, 4) | ? | — | 8064 | 12320 | 4256 |
| fVar12 | (register, 0x5000, 4) | ? | — | 762 | 8064 | 7302 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2066 | 8064 | 5998 |
| fVar12 | (register, 0x5000, 4) | ? | — | 581 | 12319 | 11738 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1306 | 1346 | 40 |
| fVar12 | (register, 0x5140, 4) | ? | — | 1346 | 1561 | 215 |
| fVar12 | (register, 0x5200, 4) | ? | — | 1561 | 1623 | 62 |
| uVar13 | (register, 0x5000, 8) | ? | — | 2216 | 12349 | 10133 |
| uVar13 | (register, 0x5000, 8) | ? | — | 2219 | 12357 | 10138 |
| uVar13 | (register, 0x5000, 8) | ? | — | 2222 | 12365 | 10143 |
| uVar13 | (register, 0x5000, 8) | ? | — | 2225 | 12371 | 10146 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 715 | 866 | 151 |
| fVar18 | (register, 0x50c0, 4) | ? | — | 1525 | 1618 | 93 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 1336 | 1525 | 189 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 539 | 595 | 56 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 1377 | 1603 | 226 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 1362 | 8175 | 6813 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 878 | 8175 | 7297 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 1830 | 8175 | 6345 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9393 | 9393 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9393 | 9394 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9394 | 9395 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9395 | 9396 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9396 | 9397 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9397 | 9398 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9387 | 9429 | 42 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9399 | 9429 | 30 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9423 | 9429 | 6 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9400 | 9428 | 28 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9400 | 9401 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9401 | 9402 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9402 | 9403 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9403 | 9428 | 25 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9404 | 9428 | 24 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9404 | 9405 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9405 | 9425 | 20 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9406 | 9407 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9407 | 9425 | 18 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9408 | 9425 | 17 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9408 | 9408 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9391 | 9422 | 31 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9409 | 9422 | 13 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9410 | 9411 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9411 | 9422 | 11 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9412 | 9422 | 10 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9412 | 9419 | 7 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9413 | 9419 | 6 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 1229 | 9420 | 8191 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9414 | 9420 | 6 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 3111 | 9415 | 6304 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9415 | 9424 | 9 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9416 | 9423 | 7 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9416 | 9417 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9417 | 9418 | 1 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 9418 | 9418 | 0 |
| fVar16 | (register, 0x5080, 4) | ? | — | 709 | 875 | 166 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 1311 | 1372 | 61 |
| fVar16 | (register, 0x5160, 4) | ? | — | 1372 | 1623 | 251 |
| fVar17 | (unique, 0x10000979, 4) | ? | — | 4680 | 12110 | 7430 |
| fVar17 | (register, 0x5060, 4) | ? | — | 692 | 4684 | 3992 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1935 | 4682 | 2747 |
| fVar17 | (register, 0x5060, 4) | ? | — | 672 | 4684 | 4012 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1861 | 4680 | 2819 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1861 | 8198 | 6337 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1901 | 8147 | 6246 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1935 | 12110 | 10175 |
| fVar17 | (register, 0x5060, 4) | ? | — | 635 | 12110 | 11475 |
| fVar17 | (register, 0x5060, 4) | ? | — | 630 | 635 | 5 |
| fVar17 | (register, 0x5060, 4) | ? | — | 720 | 737 | 17 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 550 | 601 | 51 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 757 | 817 | 60 |
| fVar17 | (register, 0x5120, 4) | ? | — | 1387 | 1608 | 221 |
| fVar17 | (register, 0x5160, 4) | ? | — | 1372 | 8213 | 6841 |
| fVar17 | (register, 0x5160, 4) | ? | — | 880 | 8213 | 7333 |
| fVar17 | (register, 0x5160, 4) | ? | — | 1842 | 8213 | 6371 |
| local_178 | (register, 0x5000, 4) | ? | — | 451 | 9290 | 8839 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9276 | 9276 | 0 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9276 | 9277 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9277 | 9278 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9278 | 9279 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9279 | 9280 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9280 | 9281 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9281 | 9312 | 31 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9282 | 9312 | 30 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9306 | 9312 | 6 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9283 | 9311 | 28 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9283 | 9284 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9284 | 9285 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9285 | 9286 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9286 | 9311 | 25 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9287 | 9311 | 24 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9287 | 9288 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9288 | 9308 | 20 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9289 | 9289 | 0 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 544 | 9308 | 8764 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9291 | 9308 | 17 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9291 | 9305 | 14 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9292 | 9305 | 13 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9293 | 9294 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9294 | 9305 | 11 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9295 | 9305 | 10 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9275 | 9302 | 27 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9296 | 9302 | 6 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9302 | 9303 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9297 | 9303 | 6 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9297 | 9298 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9298 | 9307 | 9 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9299 | 9306 | 7 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9299 | 9300 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9300 | 9301 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | ? | — | 9301 | 9301 | 0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9654 | 9654 | 0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9654 | 9655 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9655 | 9656 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9656 | 9657 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9657 | 9658 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9658 | 9659 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9659 | 9690 | 31 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9660 | 9690 | 30 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9685 | 9690 | 5 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9661 | 9689 | 28 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9661 | 9662 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9662 | 9663 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9663 | 9664 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9664 | 9689 | 25 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9665 | 9689 | 24 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9665 | 9666 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9666 | 9686 | 20 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9667 | 9668 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9668 | 9686 | 18 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9669 | 9686 | 17 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 962 | 9683 | 8721 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9670 | 9683 | 13 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9671 | 9672 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9672 | 9683 | 11 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9673 | 9683 | 10 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9673 | 9680 | 7 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9674 | 9680 | 6 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9680 | 9681 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9675 | 9681 | 6 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9675 | 9676 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 9676 | 9685 | 9 |
| value | (unique, 0x10000e33, 8) | ? | — | 3823 | 12316 | 8493 |
| value | (register, 0x40a8, 8) | ? | — | 3823 | 3825 | 2 |
| value | (register, 0x40a8, 8) | ? | — | 1099 | 3825 | 2726 |
| value | (register, 0x40a8, 8) | ? | — | 78 | 12323 | 12245 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9691 | 9691 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9691 | 9692 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9692 | 9693 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9693 | 9694 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9694 | 9695 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9695 | 9696 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9696 | 9727 | 31 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9697 | 9727 | 30 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9722 | 9727 | 5 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9698 | 9726 | 28 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9698 | 9699 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9699 | 9700 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9700 | 9701 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9701 | 9726 | 25 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9702 | 9726 | 24 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9702 | 9703 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9703 | 9723 | 20 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9704 | 9705 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9705 | 9723 | 18 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9706 | 9723 | 17 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 993 | 9720 | 8727 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9707 | 9720 | 13 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9708 | 9709 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9709 | 9720 | 11 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9710 | 9720 | 10 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9710 | 9717 | 7 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9711 | 9717 | 6 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9717 | 9718 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9712 | 9718 | 6 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9712 | 9713 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 9713 | 9722 | 9 |
| pRVar8 | (register, 0x40b0, 8) | ? | — | 12045 | 12312 | 267 |
| local_15c | (register, 0x5000, 4) | ? | — | 8249 | 9607 | 1358 |
| local_15c | (register, 0x5000, 4) | ? | — | 963 | 8249 | 7286 |
| local_15c | (register, 0x5000, 4) | ? | — | 1024 | 8249 | 7225 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9578 | 9578 | 0 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9578 | 9579 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9579 | 9580 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9580 | 9581 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9581 | 9582 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9582 | 9583 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9583 | 9615 | 32 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9584 | 9615 | 31 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9608 | 9615 | 7 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9585 | 9614 | 29 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9585 | 9586 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9586 | 9587 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9587 | 9588 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9588 | 9614 | 26 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9589 | 9614 | 25 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9589 | 9590 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9590 | 9611 | 21 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9591 | 9592 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9592 | 9611 | 19 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9593 | 9611 | 18 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 963 | 9593 | 8630 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9594 | 9607 | 13 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9595 | 9596 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9596 | 9607 | 11 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9597 | 9607 | 10 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9597 | 9604 | 7 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9598 | 9604 | 6 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9604 | 9605 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1311 | 9605 | 8294 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9599 | 9600 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9600 | 9609 | 9 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9601 | 9608 | 7 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9601 | 9602 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9602 | 9603 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 9603 | 9603 | 0 |
| pfVar6 | (register, 0x4040, 8) | ? | — | 1901 | 12403 | 10502 |
| local_158 | (register, 0x5020, 4) | ? | — | 8250 | 9645 | 1395 |
| local_158 | (register, 0x5020, 4) | ? | — | 994 | 8250 | 7256 |
| local_158 | (register, 0x5020, 4) | ? | — | 1029 | 8250 | 7221 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9616 | 9616 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9616 | 9617 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9617 | 9618 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9618 | 9619 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9619 | 9620 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9620 | 9621 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9621 | 9653 | 32 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9622 | 9653 | 31 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9646 | 9653 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9623 | 9652 | 29 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9623 | 9624 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9624 | 9625 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9625 | 9626 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9626 | 9652 | 26 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9627 | 9652 | 25 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9627 | 9628 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9628 | 9649 | 21 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9629 | 9630 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9630 | 9649 | 19 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9631 | 9649 | 18 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 994 | 9631 | 8637 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9632 | 9645 | 13 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9633 | 9634 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9634 | 9645 | 11 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9635 | 9645 | 10 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9635 | 9642 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9636 | 9642 | 6 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9642 | 9643 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1301 | 9643 | 8342 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9637 | 9638 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9638 | 9647 | 9 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9639 | 9646 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9639 | 9640 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9640 | 9641 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 9641 | 9641 | 0 |
| pRVar7 | (unique, 0x10000c6a, 8) | ? | — | 2097 | 12214 | 10117 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 3563 | 12108 | 8545 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 1823 | 3563 | 1740 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 2106 | 12214 | 10108 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 2096 | 12214 | 10118 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 2101 | 12214 | 10113 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9876 | 9876 | 0 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9876 | 9877 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9877 | 9878 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9878 | 9879 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9879 | 9880 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9880 | 9881 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9881 | 9912 | 31 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9882 | 9912 | 30 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9907 | 9912 | 5 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9883 | 9911 | 28 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9883 | 9884 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9884 | 9885 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9885 | 9886 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9886 | 9911 | 25 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9887 | 9911 | 24 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9887 | 9888 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9888 | 9908 | 20 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9889 | 9890 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9890 | 9908 | 18 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9891 | 9908 | 17 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 1052 | 9905 | 8853 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9892 | 9905 | 13 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9893 | 9894 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9894 | 9905 | 11 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9895 | 9905 | 10 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9895 | 9902 | 7 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9896 | 9902 | 6 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9902 | 9903 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9897 | 9903 | 6 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9897 | 9898 | 1 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | ? | — | 9898 | 9907 | 9 |
| pvVar10 | (register, 0x4000, 8) | ? | — | 1706 | 1707 | 1 |
| pvVar10 | (register, 0x40e0, 8) | ? | — | 179 | 12398 | 12219 |
| fVar11 | (unique, 0x10000e3b, 4) | ? | — | 4486 | 12317 | 7831 |
| fVar11 | (unique, 0x10000e3f, 4) | ? | — | 4486 | 12318 | 7832 |
| fVar11 | (register, 0x5000, 4) | ? | — | 556 | 580 | 24 |
| fVar11 | (register, 0x5000, 4) | ? | — | 949 | 12410 | 11461 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1316 | 1387 | 71 |
| fVar11 | (register, 0x5020, 4) | ? | — | 983 | 12413 | 11430 |
| fVar11 | (register, 0x5040, 4) | ? | — | 772 | 4486 | 3714 |
| fVar11 | (register, 0x5040, 4) | ? | — | 2078 | 4486 | 2408 |
| fVar11 | (register, 0x5040, 4) | ? | — | 602 | 12317 | 11715 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1019 | 1029 | 10 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 1392 | 1452 | 60 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9913 | 9913 | 0 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9913 | 9914 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9914 | 9915 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9915 | 9916 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9916 | 9917 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9917 | 9918 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9918 | 9949 | 31 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9919 | 9949 | 30 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9944 | 9949 | 5 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9920 | 9948 | 28 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9920 | 9921 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9921 | 9922 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9922 | 9923 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9923 | 9948 | 25 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9924 | 9948 | 24 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9924 | 9925 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9925 | 9945 | 20 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9926 | 9927 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9927 | 9945 | 18 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9928 | 9945 | 17 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 1094 | 9942 | 8848 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9929 | 9942 | 13 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9930 | 9931 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9931 | 9942 | 11 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9932 | 9942 | 10 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9932 | 9939 | 7 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9933 | 9939 | 6 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9939 | 9940 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9934 | 9940 | 6 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9934 | 9935 | 1 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | ? | — | 9935 | 9944 | 9 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9728 | 9728 | 0 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9728 | 9729 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9729 | 9730 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9730 | 9731 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9731 | 9732 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9732 | 9733 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9733 | 9764 | 31 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9734 | 9764 | 30 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9759 | 9764 | 5 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9735 | 9763 | 28 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9735 | 9736 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9736 | 9737 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9737 | 9738 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9738 | 9763 | 25 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9739 | 9763 | 24 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9739 | 9740 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9740 | 9760 | 20 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9741 | 9742 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9742 | 9760 | 18 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9743 | 9760 | 17 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9743 | 9757 | 14 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9744 | 9757 | 13 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9745 | 9746 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9746 | 9757 | 11 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9747 | 9757 | 10 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9747 | 9754 | 7 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9748 | 9754 | 6 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9754 | 9755 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1301 | 9755 | 8454 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9749 | 9750 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 9750 | 9759 | 9 |
| value_00 | (register, 0x40c0, 8) | ? | — | 1099 | 12324 | 11225 |
| value_00 | (register, 0x40c0, 8) | ? | — | 3832 | 3834 | 2 |
| value_00 | (register, 0x40c0, 8) | ? | — | 1825 | 3832 | 2007 |
| value_00 | (register, 0x40c0, 8) | ? | — | 240 | 3834 | 3594 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9802 | 9802 | 0 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9802 | 9803 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9803 | 9804 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9804 | 9805 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9805 | 9806 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9806 | 9807 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9807 | 9838 | 31 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9808 | 9838 | 30 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9833 | 9838 | 5 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9809 | 9837 | 28 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9809 | 9810 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9810 | 9811 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9811 | 9812 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9812 | 9837 | 25 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9813 | 9837 | 24 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9813 | 9814 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9814 | 9834 | 20 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9815 | 9816 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9816 | 9834 | 18 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9817 | 9834 | 17 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9817 | 9831 | 14 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9818 | 9831 | 13 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9819 | 9820 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9820 | 9831 | 11 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9821 | 9831 | 10 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9821 | 9828 | 7 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9822 | 9828 | 6 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9828 | 9829 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1311 | 9829 | 8518 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9823 | 9824 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 9824 | 9833 | 9 |
| pLVar9 | (register, 0x40d8, 8) | ? | — | 3843 | 12202 | 8359 |
| pLVar9 | (register, 0x40d8, 8) | ? | — | 161 | 3843 | 3682 |
| pLVar9 | (register, 0x40d8, 8) | ? | — | 1659 | 3843 | 2184 |
| iVar2 | (register, 0x4000, 4) | ? | — | 71 | 72 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 80 | 81 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9950 | 9950 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9950 | 9951 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9951 | 9952 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9952 | 9953 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9953 | 9954 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9954 | 9955 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9955 | 9986 | 31 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9956 | 9986 | 30 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9981 | 9986 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9957 | 9985 | 28 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9957 | 9958 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9958 | 9959 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9959 | 9960 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9960 | 9985 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9961 | 9985 | 24 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9961 | 9962 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 2243 | 12320 | 10077 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9963 | 9964 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9964 | 9982 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9965 | 9982 | 17 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9965 | 9979 | 14 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9966 | 9979 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9967 | 9968 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9968 | 9979 | 11 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9969 | 9979 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9969 | 9976 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9970 | 9976 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9976 | 9977 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9971 | 9977 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9971 | 9972 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 9972 | 9981 | 9 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11931 | 11931 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11931 | 11932 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11932 | 11933 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11933 | 11934 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11934 | 11935 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11935 | 11936 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11936 | 11967 | 31 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11937 | 11967 | 30 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11962 | 11967 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11938 | 11966 | 28 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11938 | 11939 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11939 | 11940 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11940 | 11941 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11941 | 11966 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11942 | 11966 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11942 | 11943 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11943 | 12275 | 332 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11944 | 11945 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11945 | 11963 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11946 | 11963 | 17 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11946 | 11960 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11947 | 11960 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11948 | 11949 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11949 | 11960 | 11 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11950 | 11960 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11950 | 11957 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11951 | 11957 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11957 | 11958 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11952 | 11958 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11952 | 11953 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 11953 | 11962 | 9 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 359 | 367 | 8 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1497 | 8278 | 6781 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1229 | 8278 | 7049 |
| uVar3 | (register, 0x4000, 4) | ? | — | 8277 | 8278 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 11711 | 11711 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 11711 | 11712 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitterBP_c * | 1 |
| txdHashKey | typedef uint32 dword | 1 |
| camPtr | RwCamera * | 1 |
| brightness | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar20 | (register, 0x51c0, 4) | 0x5388fc | FLOAT_MULT@0x538b00, FLOAT_MULT@0x538b0c |
| fVar14 | (register, 0x5020, 4) | 0x53878c | FLOAT_MULT@0x53881c, FLOAT_MULT@0x53882c, FLOAT_MULT@0x538834, FLOAT_MULT@0x538844, FLO... |
| fVar12 | (register, 0x5000, 4) | 0x53878c | FLOAT_MULT@0x538818, FLOAT_MULT@0x538828, FLOAT_MULT@0x538840, FLOAT_MULT@0x538894, FLO... |
| fVar19 | (register, 0x51a0, 4) | 0x5388fc | FLOAT_MULT@0x538afc, FLOAT_MULT@0x538b08 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x5384e4 | MULTIEQUAL@0x5385b0, MULTIEQUAL@0x538c40 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x538608 | INDIRECT@0x538630 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x53878c | INDIRECT@0x538904 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x538a20 | INDIRECT@0x538a6c |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x538a88 | INT_ZEXT@0x538a8c, MULTIEQUAL@0x538aac |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x538aac | INDIRECT@0x538b8c |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x538c40 | INDIRECT@0x538c78 |
| fVar17 | (unique, 0x10000979, 4) | 0x5388c4 | FLOAT_LESS@0x5388c0, MULTIEQUAL@0x5388c8, MULTIEQUAL@0x5387cc |
| fVar17 | (register, 0x5060, 4) | 0x5387d4 | FLOAT_MULT@0x5387e0 |
| fVar17 | (register, 0x5060, 4) | 0x5388b0 | FLOAT_ADD@0x5388b0 |
| fVar17 | (register, 0x5060, 4) | 0x5387cc | FLOAT_LESS@0x5387d0, MULTIEQUAL@0x5387d4 |
| fVar17 | (register, 0x5060, 4) | 0x5388c8 | FLOAT_ADD@0x5388cc |
| fVar17 | (register, 0x5160, 4) | 0x5388fc | FLOAT_MULT@0x538b04, FLOAT_MULT@0x538b10 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0, MULTIEQUAL@0x538c40 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x538608 | INDIRECT@0x538630 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x53878c | INDIRECT@0x538904 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x538aac | INDIRECT@0x538b8c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x538c40 | INDIRECT@0x538c78 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x538608 | INDIRECT@0x538630 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x53878c | INDIRECT@0x538904 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x538aac | INDIRECT@0x538b8c |
| value | (register, 0x40a8, 8) | 0x538aac | MULTIEQUAL@0x5385b0 |
| value | (register, 0x40a8, 8) | 0x5385b0 | INT_EQUAL@0x5389b8, MULTIEQUAL@0x538aac |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x538608 | INDIRECT@0x538630 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x53878c | INDIRECT@0x538904 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x538aac | INDIRECT@0x538b8c |
| local_15c | (register, 0x5000, 4) | 0x53896c | INDIRECT@0x5389f0, MULTIEQUAL@0x538a20, MULTIEQUAL@0x538aac |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0, MULTIEQUAL@0x538c40 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x538608 | INDIRECT@0x538630 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x53878c | INDIRECT@0x538904 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x538aac | FLOAT_MULT@0x538ad0, FLOAT_MULT@0x538ad4, INDIRECT@0x538b8c |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x538c40 | INDIRECT@0x538c78 |
| local_158 | (register, 0x5020, 4) | 0x53896c | INDIRECT@0x5389f0, MULTIEQUAL@0x538a20, MULTIEQUAL@0x538aac |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0, MULTIEQUAL@0x538c40 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x538608 | INDIRECT@0x538630 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x53878c | INDIRECT@0x538904 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x538aac | FLOAT_MULT@0x538ac8, FLOAT_MULT@0x538acc, INDIRECT@0x538b8c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x538c40 | INDIRECT@0x538c78 |
| pRVar7 | (unique, 0x10000c6a, 8) | 0x5385a8 | INT_EQUAL@0x5385a8, MULTIEQUAL@0x5389b4 |
| pRVar7 | (register, 0x4040, 8) | 0x5389b4 | PTRSUB@0x5389b4 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | 0x538608 | INDIRECT@0x538630 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | 0x53878c | INDIRECT@0x538904 |
| local_134 | (stack, 0xfffffffffffffecc, 1) | 0x538a20 | INDIRECT@0x538a6c |
| local_134 | (stack, 0xfffffffffffffecc, 1) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_134 | (stack, 0xfffffffffffffecc, 1) | 0x538aac | INDIRECT@0x538b8c |
| fVar11 | (register, 0x5040, 4) | 0x53878c | FLOAT_MULT@0x538820, FLOAT_MULT@0x538830, FLOAT_MULT@0x538838, FLOAT_MULT@0x53883c, FLO... |
| local_133 | (stack, 0xfffffffffffffecd, 1) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | 0x538608 | INDIRECT@0x538630 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | 0x53878c | INDIRECT@0x538904 |
| local_133 | (stack, 0xfffffffffffffecd, 1) | 0x538a20 | INDIRECT@0x538a6c |
| local_133 | (stack, 0xfffffffffffffecd, 1) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_133 | (stack, 0xfffffffffffffecd, 1) | 0x538aac | INDIRECT@0x538b8c |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x538608 | INDIRECT@0x538630 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x53878c | INDIRECT@0x538904 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x538aac | FLOAT_MULT@0x538ac8, INDIRECT@0x538b8c |
| value_00 | (register, 0x40c0, 8) | 0x5389b8 | MULTIEQUAL@0x5385b0, INT_EQUAL@0x5389b8, COPY@0x538a6c, INT_NOTEQUAL@0x538a74, CALL@0x5... |
| value_00 | (register, 0x40c0, 8) | 0x5385b0 | MULTIEQUAL@0x5389b8 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x538608 | INDIRECT@0x538630 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x53878c | INDIRECT@0x538904 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x538aac | FLOAT_MULT@0x538ad0, INDIRECT@0x538b8c |
| pLVar9 | (register, 0x40d8, 8) | 0x5385b0 | PTRADD@0x5385b0, PTRADD@0x5385f8, PTRADD@0x538600, PTRADD@0x5385c0, PTRADD@0x5385d4, PT... |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x538608 | INDIRECT@0x538630 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x53878c | INDIRECT@0x538904 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x538aac | INDIRECT@0x538b8c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x538608 | INDIRECT@0x538630 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x53878c | INDIRECT@0x538904 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x538a20 | INDIRECT@0x538a6c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x538aac | INDIRECT@0x538b8c |
| uVar3 | (register, 0x4000, 4) | 0x538aac | CALL@0x538b8c, CALL@0x538b8c, CALL@0x538b8c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x538608 | INDIRECT@0x538630 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x53878c | INDIRECT@0x538904 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x538a20 | INDIRECT@0x538a6c |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x538aac | INDIRECT@0x538b8c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x538608 | INDIRECT@0x538630 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x53878c | INDIRECT@0x538904 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x538a20 | INDIRECT@0x538a6c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x538aac | INDIRECT@0x538b8c |
| g1 | (register, 0x4008, 4) | 0x538aac | CALL@0x538b8c, CALL@0x538b8c, CALL@0x538b8c |
| local_ee | (stack, 0xffffffffffffff12, 1) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_ee | (stack, 0xffffffffffffff12, 1) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_ee | (stack, 0xffffffffffffff12, 1) | 0x538608 | INDIRECT@0x538630 |
| local_ee | (stack, 0xffffffffffffff12, 1) | 0x53878c | INDIRECT@0x538904 |
| local_ee | (stack, 0xffffffffffffff12, 1) | 0x538a20 | INDIRECT@0x538a6c |
| local_ee | (stack, 0xffffffffffffff12, 1) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_ee | (stack, 0xffffffffffffff12, 1) | 0x538aac | INDIRECT@0x538b8c |
| b1 | (register, 0x4010, 4) | 0x538aac | CALL@0x538b8c, CALL@0x538b8c, CALL@0x538b8c |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x538608 | INDIRECT@0x538630 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x53878c | INDIRECT@0x538904 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x538aac | INDIRECT@0x538b8c |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x538608 | INDIRECT@0x538630 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x53878c | INDIRECT@0x538904 |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x538a20 | INDIRECT@0x538a6c |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_f0 | (stack, 0xffffffffffffff10, 1) | 0x538aac | INDIRECT@0x538b8c |
| local_ef | (stack, 0xffffffffffffff11, 1) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_ef | (stack, 0xffffffffffffff11, 1) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_ef | (stack, 0xffffffffffffff11, 1) | 0x538608 | INDIRECT@0x538630 |
| local_ef | (stack, 0xffffffffffffff11, 1) | 0x53878c | INDIRECT@0x538904 |
| local_ef | (stack, 0xffffffffffffff11, 1) | 0x538a20 | INDIRECT@0x538a6c |
| local_ef | (stack, 0xffffffffffffff11, 1) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_ef | (stack, 0xffffffffffffff11, 1) | 0x538aac | INDIRECT@0x538b8c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5384e4 | MULTIEQUAL@0x5385b0, MULTIEQUAL@0x538c40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5385b0 | INDIRECT@0x5385bc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x538608 | INDIRECT@0x538630 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x53878c | INDIRECT@0x538904 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x538a20 | INDIRECT@0x538a6c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x538aac | SUBPIECE@0x538abc, SUBPIECE@0x538abc, INDIRECT@0x538b8c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x538c40 | INDIRECT@0x538c78 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0, MULTIEQUAL@0x538c40 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x5385b0 | INDIRECT@0x5385bc |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x538608 | INDIRECT@0x538630 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x53878c | INDIRECT@0x538904 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x538aac | FLOAT_ADD@0x538b1c, FLOAT_ADD@0x538b28, INDIRECT@0x538b8c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x538c40 | INDIRECT@0x538c78 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x538608 | INDIRECT@0x538630 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x53878c | INDIRECT@0x538904 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x538aac | INDIRECT@0x538b8c |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x538608 | INDIRECT@0x538630 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x53878c | INDIRECT@0x538904 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x538a20 | INDIRECT@0x538a6c |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x538aac | INDIRECT@0x538b8c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5384e4 | MULTIEQUAL@0x5385b0, MULTIEQUAL@0x538c40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x538608 | INDIRECT@0x538630 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5386e8 | INDIRECT@0x5386f0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5388fc | INDIRECT@0x538904 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x538a20 | INDIRECT@0x538a6c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x538a88 | MULTIEQUAL@0x538aac |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x538aac | SUBPIECE@0x538ab0, SUBPIECE@0x538ab0, INDIRECT@0x538b8c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x538c40 | INDIRECT@0x538c78 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x538608 | INDIRECT@0x538630 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x53878c | INDIRECT@0x538904 |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x538a20 | INDIRECT@0x538a6c |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| fStack_10c | (stack, 0xfffffffffffffef4, 4) | 0x538aac | INDIRECT@0x538b8c |
| fStack_108 | (stack, 0xfffffffffffffef8, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| fStack_108 | (stack, 0xfffffffffffffef8, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| fStack_108 | (stack, 0xfffffffffffffef8, 4) | 0x538608 | INDIRECT@0x538630 |
| fStack_108 | (stack, 0xfffffffffffffef8, 4) | 0x53878c | INDIRECT@0x538904 |
| fStack_108 | (stack, 0xfffffffffffffef8, 4) | 0x538a20 | INDIRECT@0x538a6c |
| fStack_108 | (stack, 0xfffffffffffffef8, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| fStack_108 | (stack, 0xfffffffffffffef8, 4) | 0x538aac | INDIRECT@0x538b8c |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x538608 | INDIRECT@0x538630 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x53878c | INDIRECT@0x538904 |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x538a20 | INDIRECT@0x538a6c |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x538a88 | MULTIEQUAL@0x538aac |
| uStack_118 | (stack, 0xfffffffffffffee8, 8) | 0x538aac | INDIRECT@0x538b8c |
| uStack_f8 | (stack, 0xffffffffffffff08, 8) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| uStack_f8 | (stack, 0xffffffffffffff08, 8) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| uStack_f8 | (stack, 0xffffffffffffff08, 8) | 0x538608 | INDIRECT@0x538630 |
| uStack_f8 | (stack, 0xffffffffffffff08, 8) | 0x53878c | INDIRECT@0x538904 |
| uStack_f8 | (stack, 0xffffffffffffff08, 8) | 0x538a20 | INDIRECT@0x538a6c |
| uStack_f8 | (stack, 0xffffffffffffff08, 8) | 0x538a88 | MULTIEQUAL@0x538aac |
| uStack_f8 | (stack, 0xffffffffffffff08, 8) | 0x538aac | INDIRECT@0x538b8c |
| uStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| uStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| uStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x538608 | INDIRECT@0x538630 |
| uStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x53878c | INDIRECT@0x538904 |
| uStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x538a20 | INDIRECT@0x538a6c |
| uStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| uStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x538aac | INDIRECT@0x538b8c |
| fStack_140 | (stack, 0xfffffffffffffec0, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| fStack_140 | (stack, 0xfffffffffffffec0, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| fStack_140 | (stack, 0xfffffffffffffec0, 4) | 0x538608 | INDIRECT@0x538630 |
| fStack_140 | (stack, 0xfffffffffffffec0, 4) | 0x53878c | INDIRECT@0x538904 |
| fStack_140 | (stack, 0xfffffffffffffec0, 4) | 0x538a20 | INDIRECT@0x538a6c |
| fStack_140 | (stack, 0xfffffffffffffec0, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| fStack_140 | (stack, 0xfffffffffffffec0, 4) | 0x538aac | FLOAT_MULT@0x538ad4, INDIRECT@0x538b8c |
| fStack_148 | (stack, 0xfffffffffffffeb8, 4) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| fStack_148 | (stack, 0xfffffffffffffeb8, 4) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| fStack_148 | (stack, 0xfffffffffffffeb8, 4) | 0x538608 | INDIRECT@0x538630 |
| fStack_148 | (stack, 0xfffffffffffffeb8, 4) | 0x53878c | INDIRECT@0x538904 |
| fStack_148 | (stack, 0xfffffffffffffeb8, 4) | 0x538a20 | INDIRECT@0x538a6c |
| fStack_148 | (stack, 0xfffffffffffffeb8, 4) | 0x538a88 | MULTIEQUAL@0x538aac |
| fStack_148 | (stack, 0xfffffffffffffeb8, 4) | 0x538aac | FLOAT_MULT@0x538acc, INDIRECT@0x538b8c |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x5384e4 | MULTIEQUAL@0x5385b0 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x5385b0 | INDIRECT@0x5385bc, MULTIEQUAL@0x538608 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x538608 | INDIRECT@0x538630 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x53878c | INDIRECT@0x538904 |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x538a20 | INDIRECT@0x538a6c |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x538a88 | MULTIEQUAL@0x538aac |
| uStack_128 | (stack, 0xfffffffffffffed8, 8) | 0x538aac | INDIRECT@0x538b8c |

### SSA Def-Use Graph

Nodes: 1129 | Edges: 2747

## Decompiler AST

Nodes: 4838 | Edges: 4837

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5383ec | — |
| block_1 | BlockNode | B1 | 0x538434 | — |
| block_2 | BlockNode | B2 | 0x538448 | — |
| block_3 | BlockNode | B3 | 0x5384d8 | — |
| block_4 | BlockNode | B4 | 0x5384e4 | — |
| block_5 | BlockNode | B5 | 0x5384ec | — |
| block_6 | BlockNode | B6 | 0x5385b0 | — |
| block_7 | BlockNode | B7 | 0x5385f8 | — |
| block_8 | BlockNode | B8 | 0x5385b8 | — |
| block_9 | BlockNode | B9 | 0x538608 | — |
| block_10 | BlockNode | B10 | 0x538698 | — |
| block_11 | BlockNode | B11 | 0x538568 | — |
| block_12 | BlockNode | B12 | 0x5386a0 | — |
| block_13 | BlockNode | B13 | 0x53867c | — |
| block_14 | BlockNode | B14 | 0x5386d4 | — |
| block_15 | BlockNode | B15 | 0x538684 | — |
| block_16 | BlockNode | B16 | 0x5386e8 | — |
| block_17 | BlockNode | B17 | 0x53878c | — |
| block_18 | BlockNode | B18 | 0x5387b4 | — |
| block_19 | BlockNode | B19 | 0x5388b0 | — |
| block_20 | BlockNode | B20 | 0x5388bc | — |
| block_21 | BlockNode | B21 | 0x5387c4 | — |
| block_22 | BlockNode | B22 | 0x538798 | — |
| block_23 | BlockNode | B23 | 0x5388c4 | — |
| block_24 | BlockNode | B24 | 0x5388c8 | — |
| block_25 | BlockNode | B25 | 0x5388d8 | — |
| block_26 | BlockNode | B26 | 0x5387cc | — |
| block_27 | BlockNode | B27 | 0x5388e4 | — |
| block_28 | BlockNode | B28 | 0x5387d4 | — |
| block_29 | BlockNode | B29 | 0x5388fc | — |
| block_30 | BlockNode | B30 | 0x538958 | — |
| block_31 | BlockNode | B31 | 0x53896c | — |
| block_32 | BlockNode | B32 | 0x538984 | — |
| block_33 | BlockNode | B33 | 0x5385a4 | — |
| block_34 | BlockNode | B34 | 0x538598 | — |
| block_35 | BlockNode | B35 | 0x5389a8 | — |
| block_36 | BlockNode | B36 | 0x5385a8 | — |
| block_37 | BlockNode | B37 | 0x5389b0 | — |
| block_38 | BlockNode | B38 | 0x5389b4 | — |
| block_39 | BlockNode | B39 | 0x5389b8 | — |
| block_40 | BlockNode | B40 | 0x538aa0 | — |
| block_41 | BlockNode | B41 | 0x5389c0 | — |
| block_42 | BlockNode | B42 | 0x5389d0 | — |
| block_43 | BlockNode | B43 | 0x5389f8 | — |
| block_44 | BlockNode | B44 | 0x538a20 | — |
| block_45 | BlockNode | B45 | 0x538a7c | — |
| block_46 | BlockNode | B46 | 0x538a88 | — |
| block_47 | BlockNode | B47 | 0x538aac | — |
| block_48 | BlockNode | B48 | 0x538c40 | — |
| block_49 | BlockNode | B49 | 0x538c50 | — |
| block_50 | BlockNode | B50 | 0x538c80 | — |
| block_51 | BlockNode | B51 | 0x538c8c | — |
| block_52 | BlockNode | B52 | 0x538ca8 | — |
| stmt_0 | StmtNode | assignment | 0x538420 | 0 |
| expr_1 | ExprNode | (unique, 0x10000679, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x538420 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000679, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | call | 0x53842c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53842c | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x47, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53842c | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x47, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53842c | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x47, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53842c | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x47, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53842c | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe99, 1) (stack, 0xfffffffffffffe99, 1), (const, 0x47, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53842c | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe9a, 1) (stack, 0xfffffffffffffe9a, 1), (const, 0x47, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53842c | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe9b, 1) (stack, 0xfffffffffffffe9b, 1), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53842c | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53842c | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53842c | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53842c | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53842c | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53842c | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53842c | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x47, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53842c | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53842c | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53842c | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53842c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffecd, 1) (stack, 0xfffffffffffffecd, 1), (const, 0x47, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53842c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x53842c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53842c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53842c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53842c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff11, 1) (stack, 0xffffffffffffff11, 1), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53842c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff12, 1) (stack, 0xffffffffffffff12, 1), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53842c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53842c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53842c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53842c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53842c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x47, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53842c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53842c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53842c | 34 |
| expr_69 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53842c | 35 |
| expr_71 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x47, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53842c | 36 |
| expr_73 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x47, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x53842c | 37 |
| expr_75 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53842c | 38 |
| expr_77 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x47, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53842c | 39 |
| expr_79 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x47, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53842c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x47, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53842c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53842c | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x47, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53842c | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x53842c | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x47, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53842c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x47, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53842c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x47, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x538430 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x538430 | 48 |
| expr_97 | ExprNode | None (ram, 0x538ca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x538434 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x538434 | 50 |
| expr_101 | ExprNode | (unique, 0x10000689, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x538434 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000689, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x53843c | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000699, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53843c | 53 |
| expr_107 | ExprNode | (unique, 0x10000699, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x538440 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x538440 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x50, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x538440 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x538440 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x50, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x538440 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x538440 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe99, 1) (stack, 0xfffffffffffffe99, 1), (const, 0x50, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x538440 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe9a, 1) (stack, 0xfffffffffffffe9a, 1), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x538440 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe9b, 1) (stack, 0xfffffffffffffe9b, 1), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x538440 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x538440 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x538440 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x50, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x538440 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x50, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x538440 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x50, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x538440 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x538440 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x50, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x538440 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x50, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x538440 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x538440 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x538440 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffecd, 1) (stack, 0xfffffffffffffecd, 1), (const, 0x50, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x538440 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x50, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x538440 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x50, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x538440 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x50, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x538440 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (const, 0x50, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x538440 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff11, 1) (stack, 0xffffffffffffff11, 1), (const, 0x50, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x538440 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff12, 1) (stack, 0xffffffffffffff12, 1), (const, 0x50, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x538440 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x50, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x538440 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x50, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x538440 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x50, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x538440 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x50, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x538440 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x538440 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x50, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x538440 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x538440 | 86 |
| expr_173 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x50, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x538440 | 87 |
| expr_175 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x50, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x538440 | 88 |
| expr_177 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x50, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x538440 | 89 |
| expr_179 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x50, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x538440 | 90 |
| expr_181 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x50, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x538440 | 91 |
| expr_183 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x50, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x538440 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x50, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x538440 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x50, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x538440 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x50, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x538440 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x50, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x538440 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x50, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x538440 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x50, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x538440 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x50, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x538444 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x538444 | 100 |
| expr_201 | ExprNode | None (ram, 0x538ca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | call | 0x538454 | 101 |
| expr_203 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x538454 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x59, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x538454 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x59, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x538454 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x59, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x538454 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x59, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x538454 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffe99, 1) (stack, 0xfffffffffffffe99, 1), (const, 0x59, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x538454 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffe9a, 1) (stack, 0xfffffffffffffe9a, 1), (const, 0x59, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x538454 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe9b, 1) (stack, 0xfffffffffffffe9b, 1), (const, 0x59, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x538454 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x59, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x538454 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x59, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x538454 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x59, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x538454 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x59, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x538454 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x59, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x538454 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x59, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x538454 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x59, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x538454 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x59, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x538454 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x59, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x538454 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0x59, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x538454 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffecd, 1) (stack, 0xfffffffffffffecd, 1), (const, 0x59, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x538454 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x59, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x538454 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x59, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x538454 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x59, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x538454 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (const, 0x59, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x538454 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff11, 1) (stack, 0xffffffffffffff11, 1), (const, 0x59, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x538454 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff12, 1) (stack, 0xffffffffffffff12, 1), (const, 0x59, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x538454 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x59, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x538454 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x59, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x538454 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x59, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x538454 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x59, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x538454 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x59, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x538454 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x538454 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x538454 | 133 |
| expr_267 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x59, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x538454 | 134 |
| expr_269 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x59, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x538454 | 135 |
| expr_271 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x59, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x538454 | 136 |
| expr_273 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x59, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x538454 | 137 |
| expr_275 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x59, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x538454 | 138 |
| expr_277 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x59, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x538454 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x59, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x538454 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x59, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x538454 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x59, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x538454 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x59, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x538454 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x59, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x538454 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x59, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x538454 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x59, 4) | — | — |
| stmt_292 | StmtNode | call | 0x538460 | 146 |
| expr_293 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x538460 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x5d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x538460 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x5d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x538460 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x5d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x538460 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x5d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x538460 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe99, 1) (stack, 0xfffffffffffffe99, 1), (const, 0x5d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x538460 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe9a, 1) (stack, 0xfffffffffffffe9a, 1), (const, 0x5d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x538460 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe9b, 1) (stack, 0xfffffffffffffe9b, 1), (const, 0x5d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x538460 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x5d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x538460 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x5d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x538460 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x5d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x538460 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x5d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x538460 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x5d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x538460 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x5d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x538460 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x5d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x538460 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x5d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x538460 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x5d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x538460 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0x5d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x538460 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffecd, 1) (stack, 0xfffffffffffffecd, 1), (const, 0x5d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x538460 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x5d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x538460 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x5d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x538460 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x5d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x538460 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (const, 0x5d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x538460 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff11, 1) (stack, 0xffffffffffffff11, 1), (const, 0x5d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x538460 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff12, 1) (stack, 0xffffffffffffff12, 1), (const, 0x5d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x538460 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x5d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x538460 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x5d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x538460 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x5d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x538460 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x538460 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x538460 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x5d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x538460 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x538460 | 178 |
| expr_357 | ExprNode | (ram, 0xb06358, 8) (ram, 0xb06358, 8), (const, 0x5d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x538460 | 179 |
| expr_359 | ExprNode | (ram, 0xb06360, 8) (ram, 0xb06360, 8), (const, 0x5d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x538460 | 180 |
| expr_361 | ExprNode | (ram, 0xb06368, 8) (ram, 0xb06368, 8), (const, 0x5d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x538460 | 181 |
| expr_363 | ExprNode | (ram, 0xb06370, 4) (ram, 0xb06370, 4), (const, 0x5d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x538460 | 182 |
| expr_365 | ExprNode | (ram, 0xb06374, 4) (ram, 0xb06374, 4), (const, 0x5d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x538460 | 183 |
| expr_367 | ExprNode | (ram, 0xb06378, 4) (ram, 0xb06378, 4), (const, 0x5d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x538460 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x5d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x538460 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffed8, 8) (stack, 0xfffffffffffffed8, 8), (const, 0x5d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x538460 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x5d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x538460 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x5d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x538460 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x5d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x538460 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x5d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x538460 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x5d, 4) | — | — |
| stmt_382 | StmtNode | call | 0x53846c | 191 |
| expr_383 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x53846c | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x61, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x53846c | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x61, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x53846c | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x61, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x53846c | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x61, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x53846c | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe99, 1) (stack, 0xfffffffffffffe99, 1), (const, 0x61, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x53846c | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe9a, 1) (stack, 0xfffffffffffffe9a, 1), (const, 0x61, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x53846c | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffe9b, 1) (stack, 0xfffffffffffffe9b, 1), (const, 0x61, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x53846c | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x61, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x53846c | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x61, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x53846c | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x61, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x53846c | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x61, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x53846c | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x61, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x53846c | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x61, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x53846c | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x61, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x53846c | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x61, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x53846c | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x61, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x53846c | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffecc, 1) (stack, 0xfffffffffffffecc, 1), (const, 0x61, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x53846c | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffecd, 1) (stack, 0xfffffffffffffecd, 1), (const, 0x61, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x53846c | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x61, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x53846c | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x61, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x53846c | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x61, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x53846c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff10, 1) (stack, 0xffffffffffffff10, 1), (const, 0x61, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x53846c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff11, 1) (stack, 0xffffffffffffff11, 1), (const, 0x61, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x53846c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff12, 1) (stack, 0xffffffffffffff12, 1), (const, 0x61, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x53846c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x61, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x53846c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x61, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x53846c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x61, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x53846c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x61, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x53846c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x61, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x53846c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x61, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x53846c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x61, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x538420 | (unique, 0x10000679, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x538420 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000679, 8), (const, 0x40, 8) | inferred |
| 2 | 0x53842c | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x53842c | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x47, 4) | inferred |
| 4 | 0x53842c | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x47, 4) | inferred |
| 5 | 0x53842c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x47, 4) | inferred |
| 6 | 0x53842c | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x47, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x47, 4) | inferred |
| 7 | 0x53842c | (stack, 0xfffffffffffffe99, 1) = indirect((stack, 0xfffffffffffffe99, 1), (const, 0x47, 4)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (const, 0x47, 4) | inferred |
| 8 | 0x53842c | (stack, 0xfffffffffffffe9a, 1) = indirect((stack, 0xfffffffffffffe9a, 1), (const, 0x47, 4)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (const, 0x47, 4) | inferred |
| 9 | 0x53842c | (stack, 0xfffffffffffffe9b, 1) = indirect((stack, 0xfffffffffffffe9b, 1), (const, 0x47, 4)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (const, 0x47, 4) | inferred |
| 10 | 0x53842c | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x47, 4) | inferred |
| 11 | 0x53842c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x47, 4) | inferred |
| 12 | 0x53842c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x47, 4) | inferred |
| 13 | 0x53842c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x47, 4) | inferred |
| 14 | 0x53842c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x47, 4) | inferred |
| 15 | 0x53842c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x47, 4) | inferred |
| 16 | 0x53842c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x47, 4) | inferred |
| 17 | 0x53842c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x47, 4) | inferred |
| 18 | 0x53842c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x47, 4) | inferred |
| 19 | 0x53842c | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0x47, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0x47, 4) | inferred |
| 20 | 0x53842c | (stack, 0xfffffffffffffecd, 1) = indirect((stack, 0xfffffffffffffecd, 1), (const, 0x47, 4)) | (stack, 0xfffffffffffffecd, 1) | (stack, 0xfffffffffffffecd, 1), (const, 0x47, 4) | inferred |
| 21 | 0x53842c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x47, 4) | inferred |
| 22 | 0x53842c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x47, 4) | inferred |
| 23 | 0x53842c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x47, 4) | inferred |
| 24 | 0x53842c | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x47, 4) | inferred |
| 25 | 0x53842c | (stack, 0xffffffffffffff11, 1) = indirect((stack, 0xffffffffffffff11, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff11, 1) | (stack, 0xffffffffffffff11, 1), (const, 0x47, 4) | inferred |
| 26 | 0x53842c | (stack, 0xffffffffffffff12, 1) = indirect((stack, 0xffffffffffffff12, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff12, 1) | (stack, 0xffffffffffffff12, 1), (const, 0x47, 4) | inferred |
| 27 | 0x53842c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x47, 4) | inferred |
| 28 | 0x53842c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x47, 4) | inferred |
| 29 | 0x53842c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x47, 4) | inferred |
| 30 | 0x53842c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x47, 4) | inferred |
| 31 | 0x53842c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x47, 4) | inferred |
| 32 | 0x53842c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x47, 4) | inferred |
| 33 | 0x53842c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | inferred |
| 34 | 0x53842c | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x47, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x47, 4) | inferred |
| 35 | 0x53842c | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x47, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x47, 4) | inferred |
| 36 | 0x53842c | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x47, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x47, 4) | inferred |
| 37 | 0x53842c | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x47, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x47, 4) | inferred |
| 38 | 0x53842c | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x47, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x47, 4) | inferred |
| 39 | 0x53842c | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x47, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x47, 4) | inferred |
| 40 | 0x53842c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x47, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x47, 4) | inferred |
| 41 | 0x53842c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x47, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x47, 4) | inferred |
| 42 | 0x53842c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x47, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x47, 4) | inferred |
| 43 | 0x53842c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x47, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x47, 4) | inferred |
| 44 | 0x53842c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x47, 4) | inferred |
| 45 | 0x53842c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x47, 4) | inferred |
| 46 | 0x53842c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x47, 4) | inferred |
| 47 | 0x538430 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x538430 | if ((unique, 0x31500, 1)) goto (ram, 0x538ca8, 1) |  | (ram, 0x538ca8, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x538434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x538434 | (unique, 0x10000689, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x538434 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000689, 8), (const, 0x18, 8) | inferred |
| 52 | 0x53843c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 53 | 0x53843c | (unique, 0x10000699, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x538440 | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x538440 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x50, 4) | inferred |
| 56 | 0x538440 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x50, 4) | inferred |
| 57 | 0x538440 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x50, 4) | inferred |
| 58 | 0x538440 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x50, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x50, 4) | inferred |
| 59 | 0x538440 | (stack, 0xfffffffffffffe99, 1) = indirect((stack, 0xfffffffffffffe99, 1), (const, 0x50, 4)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (const, 0x50, 4) | inferred |
| 60 | 0x538440 | (stack, 0xfffffffffffffe9a, 1) = indirect((stack, 0xfffffffffffffe9a, 1), (const, 0x50, 4)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (const, 0x50, 4) | inferred |
| 61 | 0x538440 | (stack, 0xfffffffffffffe9b, 1) = indirect((stack, 0xfffffffffffffe9b, 1), (const, 0x50, 4)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (const, 0x50, 4) | inferred |
| 62 | 0x538440 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x50, 4) | inferred |
| 63 | 0x538440 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x50, 4) | inferred |
| 64 | 0x538440 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x50, 4) | inferred |
| 65 | 0x538440 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x50, 4) | inferred |
| 66 | 0x538440 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x50, 4) | inferred |
| 67 | 0x538440 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x50, 4) | inferred |
| 68 | 0x538440 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x50, 4) | inferred |
| 69 | 0x538440 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x50, 4) | inferred |
| 70 | 0x538440 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x50, 4) | inferred |
| 71 | 0x538440 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0x50, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0x50, 4) | inferred |
| 72 | 0x538440 | (stack, 0xfffffffffffffecd, 1) = indirect((stack, 0xfffffffffffffecd, 1), (const, 0x50, 4)) | (stack, 0xfffffffffffffecd, 1) | (stack, 0xfffffffffffffecd, 1), (const, 0x50, 4) | inferred |
| 73 | 0x538440 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x50, 4) | inferred |
| 74 | 0x538440 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x50, 4) | inferred |
| 75 | 0x538440 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x50, 4) | inferred |
| 76 | 0x538440 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x50, 4) | inferred |
| 77 | 0x538440 | (stack, 0xffffffffffffff11, 1) = indirect((stack, 0xffffffffffffff11, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff11, 1) | (stack, 0xffffffffffffff11, 1), (const, 0x50, 4) | inferred |
| 78 | 0x538440 | (stack, 0xffffffffffffff12, 1) = indirect((stack, 0xffffffffffffff12, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff12, 1) | (stack, 0xffffffffffffff12, 1), (const, 0x50, 4) | inferred |
| 79 | 0x538440 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x50, 4) | inferred |
| 80 | 0x538440 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x50, 4) | inferred |
| 81 | 0x538440 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x50, 4) | inferred |
| 82 | 0x538440 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x50, 4) | inferred |
| 83 | 0x538440 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x50, 4) | inferred |
| 84 | 0x538440 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x50, 4) | inferred |
| 85 | 0x538440 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | inferred |
| 86 | 0x538440 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x50, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x50, 4) | inferred |
| 87 | 0x538440 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x50, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x50, 4) | inferred |
| 88 | 0x538440 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x50, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x50, 4) | inferred |
| 89 | 0x538440 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x50, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x50, 4) | inferred |
| 90 | 0x538440 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x50, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x50, 4) | inferred |
| 91 | 0x538440 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x50, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x50, 4) | inferred |
| 92 | 0x538440 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x50, 4) | inferred |
| 93 | 0x538440 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x50, 4) | inferred |
| 94 | 0x538440 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x50, 4) | inferred |
| 95 | 0x538440 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x50, 4) | inferred |
| 96 | 0x538440 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x50, 4) | inferred |
| 97 | 0x538440 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x50, 4) | inferred |
| 98 | 0x538440 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x50, 4) | inferred |
| 99 | 0x538444 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x538444 | if ((unique, 0x31500, 1)) goto (ram, 0x538ca8, 1) |  | (ram, 0x538ca8, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x538454 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 102 | 0x538454 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x59, 4) | inferred |
| 103 | 0x538454 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x59, 4) | inferred |
| 104 | 0x538454 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x59, 4) | inferred |
| 105 | 0x538454 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x59, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x59, 4) | inferred |
| 106 | 0x538454 | (stack, 0xfffffffffffffe99, 1) = indirect((stack, 0xfffffffffffffe99, 1), (const, 0x59, 4)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (const, 0x59, 4) | inferred |
| 107 | 0x538454 | (stack, 0xfffffffffffffe9a, 1) = indirect((stack, 0xfffffffffffffe9a, 1), (const, 0x59, 4)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (const, 0x59, 4) | inferred |
| 108 | 0x538454 | (stack, 0xfffffffffffffe9b, 1) = indirect((stack, 0xfffffffffffffe9b, 1), (const, 0x59, 4)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (const, 0x59, 4) | inferred |
| 109 | 0x538454 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x59, 4) | inferred |
| 110 | 0x538454 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x59, 4) | inferred |
| 111 | 0x538454 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x59, 4) | inferred |
| 112 | 0x538454 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x59, 4) | inferred |
| 113 | 0x538454 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x59, 4) | inferred |
| 114 | 0x538454 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x59, 4) | inferred |
| 115 | 0x538454 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x59, 4) | inferred |
| 116 | 0x538454 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x59, 4) | inferred |
| 117 | 0x538454 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x59, 4) | inferred |
| 118 | 0x538454 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0x59, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0x59, 4) | inferred |
| 119 | 0x538454 | (stack, 0xfffffffffffffecd, 1) = indirect((stack, 0xfffffffffffffecd, 1), (const, 0x59, 4)) | (stack, 0xfffffffffffffecd, 1) | (stack, 0xfffffffffffffecd, 1), (const, 0x59, 4) | inferred |
| 120 | 0x538454 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x59, 4) | inferred |
| 121 | 0x538454 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x59, 4) | inferred |
| 122 | 0x538454 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x59, 4) | inferred |
| 123 | 0x538454 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x59, 4) | inferred |
| 124 | 0x538454 | (stack, 0xffffffffffffff11, 1) = indirect((stack, 0xffffffffffffff11, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff11, 1) | (stack, 0xffffffffffffff11, 1), (const, 0x59, 4) | inferred |
| 125 | 0x538454 | (stack, 0xffffffffffffff12, 1) = indirect((stack, 0xffffffffffffff12, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff12, 1) | (stack, 0xffffffffffffff12, 1), (const, 0x59, 4) | inferred |
| 126 | 0x538454 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x59, 4) | inferred |
| 127 | 0x538454 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x59, 4) | inferred |
| 128 | 0x538454 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x59, 4) | inferred |
| 129 | 0x538454 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x59, 4) | inferred |
| 130 | 0x538454 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x59, 4) | inferred |
| 131 | 0x538454 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x59, 4) | inferred |
| 132 | 0x538454 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | inferred |
| 133 | 0x538454 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x59, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x59, 4) | inferred |
| 134 | 0x538454 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x59, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x59, 4) | inferred |
| 135 | 0x538454 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x59, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x59, 4) | inferred |
| 136 | 0x538454 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x59, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x59, 4) | inferred |
| 137 | 0x538454 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x59, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x59, 4) | inferred |
| 138 | 0x538454 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x59, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x59, 4) | inferred |
| 139 | 0x538454 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x59, 4) | inferred |
| 140 | 0x538454 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x59, 4) | inferred |
| 141 | 0x538454 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x59, 4) | inferred |
| 142 | 0x538454 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x59, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x59, 4) | inferred |
| 143 | 0x538454 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x59, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x59, 4) | inferred |
| 144 | 0x538454 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x59, 4) | inferred |
| 145 | 0x538454 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x59, 4) | inferred |
| 146 | 0x538460 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 147 | 0x538460 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x5d, 4) | inferred |
| 148 | 0x538460 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x5d, 4) | inferred |
| 149 | 0x538460 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x5d, 4) | inferred |
| 150 | 0x538460 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x5d, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x5d, 4) | inferred |
| 151 | 0x538460 | (stack, 0xfffffffffffffe99, 1) = indirect((stack, 0xfffffffffffffe99, 1), (const, 0x5d, 4)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (const, 0x5d, 4) | inferred |
| 152 | 0x538460 | (stack, 0xfffffffffffffe9a, 1) = indirect((stack, 0xfffffffffffffe9a, 1), (const, 0x5d, 4)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (const, 0x5d, 4) | inferred |
| 153 | 0x538460 | (stack, 0xfffffffffffffe9b, 1) = indirect((stack, 0xfffffffffffffe9b, 1), (const, 0x5d, 4)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (const, 0x5d, 4) | inferred |
| 154 | 0x538460 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x5d, 4) | inferred |
| 155 | 0x538460 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x5d, 4) | inferred |
| 156 | 0x538460 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x5d, 4) | inferred |
| 157 | 0x538460 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x5d, 4) | inferred |
| 158 | 0x538460 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x5d, 4) | inferred |
| 159 | 0x538460 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x5d, 4) | inferred |
| 160 | 0x538460 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x5d, 4) | inferred |
| 161 | 0x538460 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x5d, 4) | inferred |
| 162 | 0x538460 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x5d, 4) | inferred |
| 163 | 0x538460 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0x5d, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0x5d, 4) | inferred |
| 164 | 0x538460 | (stack, 0xfffffffffffffecd, 1) = indirect((stack, 0xfffffffffffffecd, 1), (const, 0x5d, 4)) | (stack, 0xfffffffffffffecd, 1) | (stack, 0xfffffffffffffecd, 1), (const, 0x5d, 4) | inferred |
| 165 | 0x538460 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x5d, 4) | inferred |
| 166 | 0x538460 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x5d, 4) | inferred |
| 167 | 0x538460 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x5d, 4) | inferred |
| 168 | 0x538460 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x5d, 4) | inferred |
| 169 | 0x538460 | (stack, 0xffffffffffffff11, 1) = indirect((stack, 0xffffffffffffff11, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffff11, 1) | (stack, 0xffffffffffffff11, 1), (const, 0x5d, 4) | inferred |
| 170 | 0x538460 | (stack, 0xffffffffffffff12, 1) = indirect((stack, 0xffffffffffffff12, 1), (const, 0x5d, 4)) | (stack, 0xffffffffffffff12, 1) | (stack, 0xffffffffffffff12, 1), (const, 0x5d, 4) | inferred |
| 171 | 0x538460 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x5d, 4) | inferred |
| 172 | 0x538460 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x5d, 4) | inferred |
| 173 | 0x538460 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x5d, 4) | inferred |
| 174 | 0x538460 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5d, 4) | inferred |
| 175 | 0x538460 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5d, 4) | inferred |
| 176 | 0x538460 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x5d, 4) | inferred |
| 177 | 0x538460 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5d, 4) | inferred |
| 178 | 0x538460 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x5d, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x5d, 4) | inferred |
| 179 | 0x538460 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x5d, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x5d, 4) | inferred |
| 180 | 0x538460 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x5d, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x5d, 4) | inferred |
| 181 | 0x538460 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x5d, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x5d, 4) | inferred |
| 182 | 0x538460 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x5d, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x5d, 4) | inferred |
| 183 | 0x538460 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x5d, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x5d, 4) | inferred |
| 184 | 0x538460 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x5d, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x5d, 4) | inferred |
| 185 | 0x538460 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x5d, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x5d, 4) | inferred |
| 186 | 0x538460 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x5d, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x5d, 4) | inferred |
| 187 | 0x538460 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x5d, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x5d, 4) | inferred |
| 188 | 0x538460 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x5d, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x5d, 4) | inferred |
| 189 | 0x538460 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x5d, 4) | inferred |
| 190 | 0x538460 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x5d, 4) | inferred |
| 191 | 0x53846c | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 192 | 0x53846c | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x61, 4) | inferred |
| 193 | 0x53846c | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x61, 4) | inferred |
| 194 | 0x53846c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x61, 4) | inferred |
| 195 | 0x53846c | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x61, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x61, 4) | inferred |
| 196 | 0x53846c | (stack, 0xfffffffffffffe99, 1) = indirect((stack, 0xfffffffffffffe99, 1), (const, 0x61, 4)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (const, 0x61, 4) | inferred |
| 197 | 0x53846c | (stack, 0xfffffffffffffe9a, 1) = indirect((stack, 0xfffffffffffffe9a, 1), (const, 0x61, 4)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (const, 0x61, 4) | inferred |
| 198 | 0x53846c | (stack, 0xfffffffffffffe9b, 1) = indirect((stack, 0xfffffffffffffe9b, 1), (const, 0x61, 4)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (const, 0x61, 4) | inferred |
| 199 | 0x53846c | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x61, 4) | inferred |
| 200 | 0x53846c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x61, 4) | inferred |
| 201 | 0x53846c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x61, 4) | inferred |
| 202 | 0x53846c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x61, 4) | inferred |
| 203 | 0x53846c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x61, 4) | inferred |
| 204 | 0x53846c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x61, 4) | inferred |
| 205 | 0x53846c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x61, 4) | inferred |
| 206 | 0x53846c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x61, 4) | inferred |
| 207 | 0x53846c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x61, 4) | inferred |
| 208 | 0x53846c | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0x61, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0x61, 4) | inferred |
| 209 | 0x53846c | (stack, 0xfffffffffffffecd, 1) = indirect((stack, 0xfffffffffffffecd, 1), (const, 0x61, 4)) | (stack, 0xfffffffffffffecd, 1) | (stack, 0xfffffffffffffecd, 1), (const, 0x61, 4) | inferred |
| 210 | 0x53846c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x61, 4) | inferred |
| 211 | 0x53846c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x61, 4) | inferred |
| 212 | 0x53846c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x61, 4) | inferred |
| 213 | 0x53846c | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x61, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x61, 4) | inferred |
| 214 | 0x53846c | (stack, 0xffffffffffffff11, 1) = indirect((stack, 0xffffffffffffff11, 1), (const, 0x61, 4)) | (stack, 0xffffffffffffff11, 1) | (stack, 0xffffffffffffff11, 1), (const, 0x61, 4) | inferred |
| 215 | 0x53846c | (stack, 0xffffffffffffff12, 1) = indirect((stack, 0xffffffffffffff12, 1), (const, 0x61, 4)) | (stack, 0xffffffffffffff12, 1) | (stack, 0xffffffffffffff12, 1), (const, 0x61, 4) | inferred |
| 216 | 0x53846c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x61, 4) | inferred |
| 217 | 0x53846c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x61, 4) | inferred |
| 218 | 0x53846c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x61, 4) | inferred |
| 219 | 0x53846c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x61, 4) | inferred |
| 220 | 0x53846c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x61, 4) | inferred |
| 221 | 0x53846c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x61, 4) | inferred |
| 222 | 0x53846c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x61, 4) | inferred |
| 223 | 0x53846c | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x61, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x61, 4) | inferred |
| 224 | 0x53846c | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x61, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x61, 4) | inferred |
| 225 | 0x53846c | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x61, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x61, 4) | inferred |
| 226 | 0x53846c | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x61, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x61, 4) | inferred |
| 227 | 0x53846c | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x61, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x61, 4) | inferred |
| 228 | 0x53846c | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x61, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x61, 4) | inferred |
| 229 | 0x53846c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x61, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x61, 4) | inferred |
| 230 | 0x53846c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x61, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x61, 4) | inferred |
| 231 | 0x53846c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x61, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x61, 4) | inferred |
| 232 | 0x53846c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x61, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x61, 4) | inferred |
| 233 | 0x53846c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x61, 4) | inferred |
| 234 | 0x53846c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x61, 4) | inferred |
| 235 | 0x53846c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x61, 4) | inferred |
| 236 | 0x5384ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 237 | 0x5384b4 | (ram, 0xb06360, 8) = copy((const, 0x0, 8)) | (ram, 0xb06360, 8) | (const, 0x0, 8) | inferred |
| 238 | 0x5384b8 | (ram, 0xb06370, 4) = copy((const, 0x1, 4)) | (ram, 0xb06370, 4) | (const, 0x1, 4) | inferred |
| 239 | 0x5384bc | (ram, 0xb06374, 4) = copy((const, 0x0, 4)) | (ram, 0xb06374, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x5384c0 | (ram, 0xb06378, 4) = copy((const, 0x0, 4)) | (ram, 0xb06378, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x5384c4 | (unique, 0x10000e63, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000e63, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 242 | 0x5384c4 | (ram, 0xb06368, 8) = ptrsub((unique, 0x10000e63, 8), (const, 0x0, 4)) | (ram, 0xb06368, 8) | (unique, 0x10000e63, 8), (const, 0x0, 4) | inferred |
| 243 | 0x5384c8 | (ram, 0x3302c0, 8)((const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 244 | 0x5384c8 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x8f, 4) | inferred |
| 245 | 0x5384c8 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x8f, 4) | inferred |
| 246 | 0x5384c8 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x8f, 4) | inferred |
| 247 | 0x5384c8 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x8f, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x8f, 4) | inferred |
| 248 | 0x5384c8 | (stack, 0xfffffffffffffe99, 1) = indirect((stack, 0xfffffffffffffe99, 1), (const, 0x8f, 4)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (const, 0x8f, 4) | inferred |
| 249 | 0x5384c8 | (stack, 0xfffffffffffffe9a, 1) = indirect((stack, 0xfffffffffffffe9a, 1), (const, 0x8f, 4)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (const, 0x8f, 4) | inferred |
| 250 | 0x5384c8 | (stack, 0xfffffffffffffe9b, 1) = indirect((stack, 0xfffffffffffffe9b, 1), (const, 0x8f, 4)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (const, 0x8f, 4) | inferred |
| 251 | 0x5384c8 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x8f, 4) | inferred |
| 252 | 0x5384c8 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x8f, 4) | inferred |
| 253 | 0x5384c8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x8f, 4) | inferred |
| 254 | 0x5384c8 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x8f, 4) | inferred |
| 255 | 0x5384c8 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x8f, 4) | inferred |
| 256 | 0x5384c8 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x8f, 4) | inferred |
| 257 | 0x5384c8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x8f, 4) | inferred |
| 258 | 0x5384c8 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x8f, 4) | inferred |
| 259 | 0x5384c8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x8f, 4) | inferred |
| 260 | 0x5384c8 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0x8f, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0x8f, 4) | inferred |
| 261 | 0x5384c8 | (stack, 0xfffffffffffffecd, 1) = indirect((stack, 0xfffffffffffffecd, 1), (const, 0x8f, 4)) | (stack, 0xfffffffffffffecd, 1) | (stack, 0xfffffffffffffecd, 1), (const, 0x8f, 4) | inferred |
| 262 | 0x5384c8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x8f, 4) | inferred |
| 263 | 0x5384c8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x8f, 4) | inferred |
| 264 | 0x5384c8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x8f, 4) | inferred |
| 265 | 0x5384c8 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x8f, 4) | inferred |
| 266 | 0x5384c8 | (stack, 0xffffffffffffff11, 1) = indirect((stack, 0xffffffffffffff11, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffff11, 1) | (stack, 0xffffffffffffff11, 1), (const, 0x8f, 4) | inferred |
| 267 | 0x5384c8 | (stack, 0xffffffffffffff12, 1) = indirect((stack, 0xffffffffffffff12, 1), (const, 0x8f, 4)) | (stack, 0xffffffffffffff12, 1) | (stack, 0xffffffffffffff12, 1), (const, 0x8f, 4) | inferred |
| 268 | 0x5384c8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x8f, 4) | inferred |
| 269 | 0x5384c8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x8f, 4) | inferred |
| 270 | 0x5384c8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x8f, 4) | inferred |
| 271 | 0x5384c8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8f, 4) | inferred |
| 272 | 0x5384c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8f, 4) | inferred |
| 273 | 0x5384c8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8f, 4) | inferred |
| 274 | 0x5384c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8f, 4) | inferred |
| 275 | 0x5384c8 | (ram, 0xb06358, 8) = indirect((unique, 0x10000e53, 8), (const, 0x8f, 4)) | (ram, 0xb06358, 8) | (unique, 0x10000e53, 8), (const, 0x8f, 4) | inferred |
| 276 | 0x5384c8 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x8f, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x8f, 4) | inferred |
| 277 | 0x5384c8 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x8f, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x8f, 4) | inferred |
| 278 | 0x5384c8 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x8f, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x8f, 4) | inferred |
| 279 | 0x5384c8 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x8f, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x8f, 4) | inferred |
| 280 | 0x5384c8 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x8f, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x8f, 4) | inferred |
| 281 | 0x5384c8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x8f, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x8f, 4) | inferred |
| 282 | 0x5384c8 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x8f, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x8f, 4) | inferred |
| 283 | 0x5384c8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x8f, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x8f, 4) | inferred |
| 284 | 0x5384c8 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x8f, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x8f, 4) | inferred |
| 285 | 0x5384c8 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x8f, 4) | inferred |
| 286 | 0x5384c8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x8f, 4) | inferred |
| 287 | 0x5384c8 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x8f, 4) | inferred |
| 288 | 0x5384c8 | (unique, 0x10000e53, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000e53, 8) | (register, 0x40a8, 8) | inferred |
| 289 | 0x5384cc | (unique, 0x100005f6, 2) = piece((stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe98, 1)) | (unique, 0x100005f6, 2) | (stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe98, 1) | inferred |
| 290 | 0x5384cc | (unique, 0x100005f8, 3) = piece((stack, 0xfffffffffffffe9a, 1), (unique, 0x100005f6, 2)) | (unique, 0x100005f8, 3) | (stack, 0xfffffffffffffe9a, 1), (unique, 0x100005f6, 2) | inferred |
| 291 | 0x5384cc | (unique, 0x100005fb, 4) = piece((stack, 0xfffffffffffffe9b, 1), (unique, 0x100005f8, 3)) | (unique, 0x100005fb, 4) | (stack, 0xfffffffffffffe9b, 1), (unique, 0x100005f8, 3) | inferred |
| 292 | 0x5384cc | (unique, 0x10000e6b, 8) = piece((stack, 0xfffffffffffffe9c, 4), (unique, 0x100005fb, 4)) | (unique, 0x10000e6b, 8) | (stack, 0xfffffffffffffe9c, 4), (unique, 0x100005fb, 4) | inferred |
| 293 | 0x5384cc | (unique, 0x100005ee, 8) = cast((unique, 0x10000e6b, 8)) | (unique, 0x100005ee, 8) | (unique, 0x10000e6b, 8) | inferred |
| 294 | 0x5384d0 | (register, 0x108, 1) = int_notequal((unique, 0x100005ee, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x100005ee, 8), (register, 0x40a8, 8) | inferred |
| 295 | 0x5384d4 | if ((register, 0x108, 1)) goto (ram, 0x5384e4, 1) |  | (ram, 0x5384e4, 1), (register, 0x108, 1) | inferred |
| 296 | 0x5384e0 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x40a8, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x40a8, 8) | inferred |
| 297 | 0x5384e0 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x9f, 4) | inferred |
| 298 | 0x5384e0 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x9f, 4) | inferred |
| 299 | 0x5384e0 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x9f, 4) | inferred |
| 300 | 0x5384e0 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x9f, 4) | inferred |
| 301 | 0x5384e0 | (stack, 0xfffffffffffffe99, 1) = indirect((stack, 0xfffffffffffffe99, 1), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (const, 0x9f, 4) | inferred |
| 302 | 0x5384e0 | (stack, 0xfffffffffffffe9a, 1) = indirect((stack, 0xfffffffffffffe9a, 1), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (const, 0x9f, 4) | inferred |
| 303 | 0x5384e0 | (stack, 0xfffffffffffffe9b, 1) = indirect((stack, 0xfffffffffffffe9b, 1), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (const, 0x9f, 4) | inferred |
| 304 | 0x5384e0 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x9f, 4) | inferred |
| 305 | 0x5384e0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x9f, 4) | inferred |
| 306 | 0x5384e0 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x9f, 4) | inferred |
| 307 | 0x5384e0 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x9f, 4) | inferred |
| 308 | 0x5384e0 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x9f, 4) | inferred |
| 309 | 0x5384e0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x9f, 4) | inferred |
| 310 | 0x5384e0 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x9f, 4) | inferred |
| 311 | 0x5384e0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x9f, 4) | inferred |
| 312 | 0x5384e0 | (stack, 0xfffffffffffffecc, 1) = indirect((stack, 0xfffffffffffffecc, 1), (const, 0x9f, 4)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (const, 0x9f, 4) | inferred |
| 313 | 0x5384e0 | (stack, 0xfffffffffffffecd, 1) = indirect((stack, 0xfffffffffffffecd, 1), (const, 0x9f, 4)) | (stack, 0xfffffffffffffecd, 1) | (stack, 0xfffffffffffffecd, 1), (const, 0x9f, 4) | inferred |
| 314 | 0x5384e0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x9f, 4) | inferred |
| 315 | 0x5384e0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x9f, 4) | inferred |
| 316 | 0x5384e0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x9f, 4) | inferred |
| 317 | 0x5384e0 | (stack, 0xffffffffffffff10, 1) = indirect((stack, 0xffffffffffffff10, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (const, 0x9f, 4) | inferred |
| 318 | 0x5384e0 | (stack, 0xffffffffffffff11, 1) = indirect((stack, 0xffffffffffffff11, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffff11, 1) | (stack, 0xffffffffffffff11, 1), (const, 0x9f, 4) | inferred |
| 319 | 0x5384e0 | (stack, 0xffffffffffffff12, 1) = indirect((stack, 0xffffffffffffff12, 1), (const, 0x9f, 4)) | (stack, 0xffffffffffffff12, 1) | (stack, 0xffffffffffffff12, 1), (const, 0x9f, 4) | inferred |
| 320 | 0x5384e0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x9f, 4) | inferred |
| 321 | 0x5384e0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x9f, 4) | inferred |
| 322 | 0x5384e0 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x9f, 4) | inferred |
| 323 | 0x5384e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x9f, 4) | inferred |
| 324 | 0x5384e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9f, 4) | inferred |
| 325 | 0x5384e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | inferred |
| 326 | 0x5384e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | inferred |
| 327 | 0x5384e0 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x9f, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x9f, 4) | inferred |
| 328 | 0x5384e0 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x9f, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x9f, 4) | inferred |
| 329 | 0x5384e0 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x9f, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x9f, 4) | inferred |
| 330 | 0x5384e0 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x9f, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x9f, 4) | inferred |
| 331 | 0x5384e0 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x9f, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x9f, 4) | inferred |
| 332 | 0x5384e0 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x9f, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x9f, 4) | inferred |
| 333 | 0x5384e0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x9f, 4) | inferred |
| 334 | 0x5384e0 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4) | inferred |
| 335 | 0x5384e0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x9f, 4) | inferred |
| 336 | 0x5384e0 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x9f, 4) | inferred |
| 337 | 0x5384e0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x9f, 4) | inferred |
| 338 | 0x5384e0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x9f, 4) | inferred |
| 339 | 0x5384e0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x9f, 4) | inferred |
| 340 | 0x5384e4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100006a9, 8) | exact |
| 341 | 0x5384e4 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 342 | 0x5384e4 | (stack, 0xfffffffffffffe8c, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 343 | 0x5384e4 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 344 | 0x5384e4 | (stack, 0xfffffffffffffe98, 1) = phi((stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1) | inferred |
| 345 | 0x5384e4 | (stack, 0xfffffffffffffe99, 1) = phi((stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1) | inferred |
| 346 | 0x5384e4 | (stack, 0xfffffffffffffe9a, 1) = phi((stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1) | inferred |
| 347 | 0x5384e4 | (stack, 0xfffffffffffffe9b, 1) = phi((stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1) | inferred |
| 348 | 0x5384e4 | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 349 | 0x5384e4 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 350 | 0x5384e4 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 351 | 0x5384e4 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 352 | 0x5384e4 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 353 | 0x5384e4 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 354 | 0x5384e4 | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4) | inferred |
| 355 | 0x5384e4 | (stack, 0xfffffffffffffec0, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 356 | 0x5384e4 | (stack, 0xfffffffffffffecc, 1) = phi((stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1)) | (stack, 0xfffffffffffffecc, 1) | (stack, 0xfffffffffffffecc, 1), (stack, 0xfffffffffffffecc, 1) | inferred |
| 357 | 0x5384e4 | (stack, 0xfffffffffffffecd, 1) = phi((stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1)) | (stack, 0xfffffffffffffecd, 1) | (stack, 0xfffffffffffffecd, 1), (stack, 0xfffffffffffffecd, 1) | inferred |
| 358 | 0x5384e4 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 359 | 0x5384e4 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 360 | 0x5384e4 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 361 | 0x5384e4 | (stack, 0xffffffffffffff10, 1) = phi((stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1)) | (stack, 0xffffffffffffff10, 1) | (stack, 0xffffffffffffff10, 1), (stack, 0xffffffffffffff10, 1) | inferred |
| 362 | 0x5384e4 | (stack, 0xffffffffffffff11, 1) = phi((stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1)) | (stack, 0xffffffffffffff11, 1) | (stack, 0xffffffffffffff11, 1), (stack, 0xffffffffffffff11, 1) | inferred |
| 363 | 0x5384e4 | (stack, 0xffffffffffffff12, 1) = phi((stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1)) | (stack, 0xffffffffffffff12, 1) | (stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff12, 1) | inferred |
| 364 | 0x5384e4 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 365 | 0x5384e4 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 366 | 0x5384e4 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 367 | 0x5384e4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 368 | 0x5384e4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 369 | 0x5384e4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 370 | 0x5384e4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 371 | 0x5384e4 | (ram, 0xb06358, 8) = phi((ram, 0xb06358, 8), (ram, 0xb06358, 8)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (ram, 0xb06358, 8) | inferred |
| 372 | 0x5384e4 | (ram, 0xb06360, 8) = phi((ram, 0xb06360, 8), (ram, 0xb06360, 8)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (ram, 0xb06360, 8) | inferred |
| 373 | 0x5384e4 | (ram, 0xb06368, 8) = phi((ram, 0xb06368, 8), (ram, 0xb06368, 8)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (ram, 0xb06368, 8) | inferred |
| 374 | 0x5384e4 | (ram, 0xb06370, 4) = phi((ram, 0xb06370, 4), (ram, 0xb06370, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (ram, 0xb06370, 4) | inferred |
| 375 | 0x5384e4 | (ram, 0xb06374, 4) = phi((ram, 0xb06374, 4), (ram, 0xb06374, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (ram, 0xb06374, 4) | inferred |
| 376 | 0x5384e4 | (ram, 0xb06378, 4) = phi((ram, 0xb06378, 4), (ram, 0xb06378, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (ram, 0xb06378, 4) | inferred |
| 377 | 0x5384e4 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 378 | 0x5384e4 | (stack, 0xfffffffffffffed8, 8) = phi((stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8) | inferred |
| 379 | 0x5384e4 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 380 | 0x5384e4 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 381 | 0x5384e4 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 382 | 0x5384e4 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 383 | 0x5384e4 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 384 | 0x5384e4 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5384e8 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5384e8 | if ((unique, 0x31600, 1)) goto (ram, 0x538c40, 1) |  | (ram, 0x538c40, 1), (unique, 0x31600, 1) | inferred |
| 387 | 0x5384f4 | (unique, 0x100006b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5384f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x100006b1, 8), (const, 0x58, 8) | inferred |
| 389 | 0x5384f8 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x5384f8 | (unique, 0x100006c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5384f8 | (unique, 0x100009c5, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x0, 8)) | (unique, 0x100009c5, 8) | (unique, 0x100006c1, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5384f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100009c5, 8), (const, 0x8, 8) | inferred |
| 393 | 0x538544 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 394 | 0x538550 | (unique, 0x10000e7b, 8) = (unique, 0x10000e73, 8) + (const, 0x20, 8) | (unique, 0x10000e7b, 8) | (unique, 0x10000e73, 8), (const, 0x20, 8) | exact |
| 395 | 0x538550 | (unique, 0x10000e73, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000e73, 8) | (register, 0x40e0, 8) | inferred |
| 396 | 0x538550 | (unique, 0x23700, 8) = cast((unique, 0x10000e7b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e7b, 8) | inferred |
| 397 | 0x538564 | branch((ram, 0x5385b0, 1)) |  | (ram, 0x5385b0, 1) | inferred |
| 398 | 0x53856c | (unique, 0x10000f03, 8) = (unique, 0x10000efb, 8) + (const, 0x50, 8) | (unique, 0x10000f03, 8) | (unique, 0x10000efb, 8), (const, 0x50, 8) | exact |
| 399 | 0x53856c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 400 | 0x53856c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 401 | 0x53856c | (unique, 0x10000f13, 8) = (unique, 0x10000f0b, 8) + (const, 0x58, 8) | (unique, 0x10000f13, 8) | (unique, 0x10000f0b, 8), (const, 0x58, 8) | exact |
| 402 | 0x53856c | (unique, 0x10000efb, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000efb, 8) | (register, 0x40e0, 8) | inferred |
| 403 | 0x53856c | (unique, 0xc400, 8) = cast((unique, 0x10000f03, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f03, 8) | inferred |
| 404 | 0x53856c | (unique, 0x10000f0b, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000f0b, 8) | (register, 0x40e0, 8) | inferred |
| 405 | 0x53856c | (unique, 0x100001e0, 8) = cast((unique, 0x10000f13, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000f13, 8) | inferred |
| 406 | 0x538570 | *((unique, 0x10000f1b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f1b, 8), (register, 0x5008, 8) | exact |
| 407 | 0x538570 | *((unique, 0x10000c9b, 8)) = (unique, 0x10000f2b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c9b, 8), (unique, 0x10000f2b, 4) | exact |
| 408 | 0x538570 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x8cb, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x8cb, 4) | inferred |
| 409 | 0x538570 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x8cc, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x8cc, 4) | inferred |
| 410 | 0x538570 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x8cb, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x8cb, 4) | inferred |
| 411 | 0x538570 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x8cc, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x8cc, 4) | inferred |
| 412 | 0x538570 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x8cb, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x8cb, 4) | inferred |
| 413 | 0x538570 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x8cc, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x8cc, 4) | inferred |
| 414 | 0x538570 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x8cb, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x8cb, 4) | inferred |
| 415 | 0x538570 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x8cc, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x8cc, 4) | inferred |
| 416 | 0x538570 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x8cb, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x8cb, 4) | inferred |
| 417 | 0x538570 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x8cc, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x8cc, 4) | inferred |
| 418 | 0x538570 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x8cb, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x8cb, 4) | inferred |
| 419 | 0x538570 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x8cc, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x8cc, 4) | inferred |
| 420 | 0x538570 | (unique, 0x100006d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100006d9, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 421 | 0x538570 | (unique, 0x10000240, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x8, 8)) | (unique, 0x10000240, 8) | (unique, 0x100006d9, 8), (const, 0x8, 8) | inferred |
| 422 | 0x538570 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 423 | 0x538570 | (register, 0x5004, 4) = subpiece((unique, 0x10000cb3, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000cb3, 8), (const, 0x0, 4) | inferred |
| 424 | 0x538570 | (unique, 0x10000c93, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000c93, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 425 | 0x538570 | (unique, 0x10000c9b, 8) = ptrsub((unique, 0x10000c93, 8), (const, 0x0, 8)) | (unique, 0x10000c9b, 8) | (unique, 0x10000c93, 8), (const, 0x0, 8) | inferred |
| 426 | 0x538570 | (unique, 0x10000ca3, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000ca3, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 427 | 0x538570 | (unique, 0x10000cab, 8) = ptrsub((unique, 0x10000ca3, 8), (const, 0x4, 8)) | (unique, 0x10000cab, 8) | (unique, 0x10000ca3, 8), (const, 0x4, 8) | inferred |
| 428 | 0x538570 | *((unique, 0x10000cab, 8)) = (unique, 0x10000f2f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cab, 8), (unique, 0x10000f2f, 4) | exact |
| 429 | 0x538570 | (unique, 0x10000cb3, 8) = int_right((unique, 0x10000f23, 8), (const, 0x20, 4)) | (unique, 0x10000cb3, 8) | (unique, 0x10000f23, 8), (const, 0x20, 4) | inferred |
| 430 | 0x538570 | (unique, 0x10000f1b, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x10000f1b, 8) | (unique, 0x10000240, 8) | inferred |
| 431 | 0x538570 | (unique, 0x10000f23, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000f23, 8) | (register, 0x5000, 8) | inferred |
| 432 | 0x538570 | (unique, 0x10000f2b, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000f2b, 4) | (register, 0x5000, 4) | inferred |
| 433 | 0x538570 | (unique, 0x10000f2f, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000f2f, 4) | (register, 0x5004, 4) | inferred |
| 434 | 0x538574 | (unique, 0x10000f3b, 8) = (unique, 0x10000f33, 8) + (const, 0x40, 8) | (unique, 0x10000f3b, 8) | (unique, 0x10000f33, 8), (const, 0x40, 8) | exact |
| 435 | 0x538574 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001e8, 8) | exact |
| 436 | 0x538574 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 437 | 0x538574 | (unique, 0x10000f4b, 8) = (unique, 0x10000f43, 8) + (const, 0x48, 8) | (unique, 0x10000f4b, 8) | (unique, 0x10000f43, 8), (const, 0x48, 8) | exact |
| 438 | 0x538574 | (unique, 0x10000f33, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000f33, 8) | (register, 0x40e0, 8) | inferred |
| 439 | 0x538574 | (unique, 0xc400, 8) = cast((unique, 0x10000f3b, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f3b, 8) | inferred |
| 440 | 0x538574 | (unique, 0x10000f43, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000f43, 8) | (register, 0x40e0, 8) | inferred |
| 441 | 0x538574 | (unique, 0x100001e8, 8) = cast((unique, 0x10000f4b, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000f4b, 8) | inferred |
| 442 | 0x538578 | *((unique, 0x10000f53, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f53, 8), (register, 0x5008, 8) | exact |
| 443 | 0x538578 | *((unique, 0x10000cc3, 8)) = (unique, 0x10000f63, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cc3, 8), (unique, 0x10000f63, 4) | exact |
| 444 | 0x538578 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x8ce, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x8ce, 4) | inferred |
| 445 | 0x538578 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x8cf, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x8cf, 4) | inferred |
| 446 | 0x538578 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x8ce, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x8ce, 4) | inferred |
| 447 | 0x538578 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x8cf, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x8cf, 4) | inferred |
| 448 | 0x538578 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x8ce, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x8ce, 4) | inferred |
| 449 | 0x538578 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x8cf, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x8cf, 4) | inferred |
| 450 | 0x538578 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x8ce, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x8ce, 4) | inferred |
| 451 | 0x538578 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x8cf, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x8cf, 4) | inferred |
| 452 | 0x538578 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x8ce, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x8ce, 4) | inferred |
| 453 | 0x538578 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x8cf, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x8cf, 4) | inferred |
| 454 | 0x538578 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x8ce, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x8ce, 4) | inferred |
| 455 | 0x538578 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x8cf, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x8cf, 4) | inferred |
| 456 | 0x538578 | (unique, 0x100006f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 457 | 0x538578 | (unique, 0x10000248, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x8, 8)) | (unique, 0x10000248, 8) | (unique, 0x100006f1, 8), (const, 0x8, 8) | inferred |
| 458 | 0x538578 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 459 | 0x538578 | (register, 0x5004, 4) = subpiece((unique, 0x10000cdb, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000cdb, 8), (const, 0x0, 4) | inferred |
| 460 | 0x538578 | (unique, 0x10000cbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000cbb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 461 | 0x538578 | (unique, 0x10000cc3, 8) = ptrsub((unique, 0x10000cbb, 8), (const, 0x0, 8)) | (unique, 0x10000cc3, 8) | (unique, 0x10000cbb, 8), (const, 0x0, 8) | inferred |
| 462 | 0x538578 | (unique, 0x10000ccb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000ccb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 463 | 0x538578 | (unique, 0x10000cd3, 8) = ptrsub((unique, 0x10000ccb, 8), (const, 0x4, 8)) | (unique, 0x10000cd3, 8) | (unique, 0x10000ccb, 8), (const, 0x4, 8) | inferred |
| 464 | 0x538578 | *((unique, 0x10000cd3, 8)) = (unique, 0x10000f67, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cd3, 8), (unique, 0x10000f67, 4) | exact |
| 465 | 0x538578 | (unique, 0x10000cdb, 8) = int_right((unique, 0x10000f5b, 8), (const, 0x20, 4)) | (unique, 0x10000cdb, 8) | (unique, 0x10000f5b, 8), (const, 0x20, 4) | inferred |
| 466 | 0x538578 | (unique, 0x10000f53, 8) = cast((unique, 0x10000248, 8)) | (unique, 0x10000f53, 8) | (unique, 0x10000248, 8) | inferred |
| 467 | 0x538578 | (unique, 0x10000f5b, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000f5b, 8) | (register, 0x5000, 8) | inferred |
| 468 | 0x538578 | (unique, 0x10000f63, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000f63, 4) | (register, 0x5000, 4) | inferred |
| 469 | 0x538578 | (unique, 0x10000f67, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000f67, 4) | (register, 0x5004, 4) | inferred |
| 470 | 0x53857c | (unique, 0x10000f73, 8) = (unique, 0x10000f6b, 8) + (const, 0x30, 8) | (unique, 0x10000f73, 8) | (unique, 0x10000f6b, 8), (const, 0x30, 8) | exact |
| 471 | 0x53857c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 472 | 0x53857c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 473 | 0x53857c | (unique, 0x10000f83, 8) = (unique, 0x10000f7b, 8) + (const, 0x38, 8) | (unique, 0x10000f83, 8) | (unique, 0x10000f7b, 8), (const, 0x38, 8) | exact |
| 474 | 0x53857c | (unique, 0x10000f6b, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000f6b, 8) | (register, 0x40e0, 8) | inferred |
| 475 | 0x53857c | (unique, 0xc400, 8) = cast((unique, 0x10000f73, 8)) | (unique, 0xc400, 8) | (unique, 0x10000f73, 8) | inferred |
| 476 | 0x53857c | (unique, 0x10000f7b, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000f7b, 8) | (register, 0x40e0, 8) | inferred |
| 477 | 0x53857c | (unique, 0x100001f0, 8) = cast((unique, 0x10000f83, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000f83, 8) | inferred |
| 478 | 0x538580 | *((unique, 0x10000f8b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000f8b, 8), (register, 0x5008, 8) | exact |
| 479 | 0x538580 | *((unique, 0x10000ceb, 8)) = (unique, 0x10000f9b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ceb, 8), (unique, 0x10000f9b, 4) | exact |
| 480 | 0x538580 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x8d1, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x8d1, 4) | inferred |
| 481 | 0x538580 | (ram, 0xb06358, 8) = indirect((ram, 0xb06358, 8), (const, 0x8d2, 4)) | (ram, 0xb06358, 8) | (ram, 0xb06358, 8), (const, 0x8d2, 4) | inferred |
| 482 | 0x538580 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x8d1, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x8d1, 4) | inferred |
| 483 | 0x538580 | (ram, 0xb06360, 8) = indirect((ram, 0xb06360, 8), (const, 0x8d2, 4)) | (ram, 0xb06360, 8) | (ram, 0xb06360, 8), (const, 0x8d2, 4) | inferred |
| 484 | 0x538580 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x8d1, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x8d1, 4) | inferred |
| 485 | 0x538580 | (ram, 0xb06368, 8) = indirect((ram, 0xb06368, 8), (const, 0x8d2, 4)) | (ram, 0xb06368, 8) | (ram, 0xb06368, 8), (const, 0x8d2, 4) | inferred |
| 486 | 0x538580 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x8d1, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x8d1, 4) | inferred |
| 487 | 0x538580 | (ram, 0xb06370, 4) = indirect((ram, 0xb06370, 4), (const, 0x8d2, 4)) | (ram, 0xb06370, 4) | (ram, 0xb06370, 4), (const, 0x8d2, 4) | inferred |
| 488 | 0x538580 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x8d1, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x8d1, 4) | inferred |
| 489 | 0x538580 | (ram, 0xb06374, 4) = indirect((ram, 0xb06374, 4), (const, 0x8d2, 4)) | (ram, 0xb06374, 4) | (ram, 0xb06374, 4), (const, 0x8d2, 4) | inferred |
| 490 | 0x538580 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x8d1, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x8d1, 4) | inferred |
| 491 | 0x538580 | (ram, 0xb06378, 4) = indirect((ram, 0xb06378, 4), (const, 0x8d2, 4)) | (ram, 0xb06378, 4) | (ram, 0xb06378, 4), (const, 0x8d2, 4) | inferred |
| 492 | 0x538580 | (unique, 0x10000709, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000709, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 493 | 0x538580 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x8, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000709, 8), (const, 0x8, 8) | inferred |
| 494 | 0x538580 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 495 | 0x538580 | (register, 0x5004, 4) = subpiece((unique, 0x10000d03, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000d03, 8), (const, 0x0, 4) | inferred |
| 496 | 0x538580 | (unique, 0x10000ce3, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000ce3, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 497 | 0x538580 | (unique, 0x10000ceb, 8) = ptrsub((unique, 0x10000ce3, 8), (const, 0x0, 8)) | (unique, 0x10000ceb, 8) | (unique, 0x10000ce3, 8), (const, 0x0, 8) | inferred |
| 498 | 0x538580 | (unique, 0x10000cf3, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000cf3, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 499 | 0x538580 | (unique, 0x10000cfb, 8) = ptrsub((unique, 0x10000cf3, 8), (const, 0x4, 8)) | (unique, 0x10000cfb, 8) | (unique, 0x10000cf3, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -544 | local_220 | undefined4 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined4 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined4 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined4 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined4 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined4 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined4 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined4 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined4 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined4 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined4 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -420 | local_1a4 | undefined4 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined4 | local | 0 | 0 | 0 |
| -412 | local_19c | undefined4 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -388 | local_184 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -380 | local_17c | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -308 | local_134 | undefined1 | local | 0 | 0 | 0 |
| -307 | local_133 | undefined1 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1[16] | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1[16] | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -239 | local_ef | undefined1 | local | 0 | 0 | 0 |
| -238 | local_ee | undefined1 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x5383ec\n0x538430"]
    BB1["Block 1\n0x538434\n0x538444"]
    BB2["Block 2\n0x538448\n0x5384d4"]
    BB3["Block 3\n0x5384d8\n0x5384e0"]
    BB4["Block 4\n0x5384e4\n0x5384e8"]
    BB5["Block 5\n0x5384ec\n0x538564"]
    BB6["Block 6\n0x5385b0\n0x5385b4"]
    BB7["Block 7\n0x5385f8\n0x538604"]
    BB8["Block 8\n0x5385b8\n0x5385f4"]
    BB9["Block 9\n0x538608\n0x538678"]
    BB10["Block 10\n0x538698\n0x53869c"]
    BB11["Block 11\n0x538568\n0x538594"]
    BB12["Block 12\n0x5386a0\n0x5386d0"]
    BB13["Block 13\n0x53867c\n0x538680"]
    BB14["Block 14\n0x5386d4\n0x5386e4"]
    BB15["Block 15\n0x538684\n0x538694"]
    BB16["Block 16\n0x5386e8\n0x538788"]
    BB17["Block 17\n0x53878c\n0x538794"]
    BB18["Block 18\n0x5387b4\n0x5387c0"]
    BB19["Block 19\n0x5388b0\n0x5388b8"]
    BB20["Block 20\n0x5388bc\n0x5388c4"]
    BB21["Block 21\n0x5387c4\n0x5387c8"]
    BB22["Block 22\n0x538798\n0x5387ac"]
    BB23["Block 23\n0x5388c4\n0x5388c4"]
    BB24["Block 24\n0x5388c8\n0x5388d4"]
    BB25["Block 25\n0x5388d8\n0x5388e0"]
    BB26["Block 26\n0x5387cc\n0x5387d0"]
    BB27["Block 27\n0x5388e4\n0x5388f8"]
    BB28["Block 28\n0x5387d4\n0x5388ac"]
    BB29["Block 29\n0x5388fc\n0x538954"]
    BB30["Block 30\n0x538958\n0x538968"]
    BB31["Block 31\n0x53896c\n0x538980"]
    BB32["Block 32\n0x538984\n0x5389a4"]
    BB33["Block 33\n0x5385a4\n0x5385a8"]
    BB34["Block 34\n0x538598\n0x53859c"]
    BB35["Block 35\n0x5389a8\n0x5389ac"]
    BB36["Block 36\n0x5385a8\n0x5385a8"]
    BB37["Block 37\n0x5389b0\n0x5389b0"]
    BB38["Block 38\n0x5389b4\n0x5389b4"]
    BB39["Block 39\n0x5389b8\n0x5389bc"]
    BB40["Block 40\n0x538aa0\n0x538aa8"]
    BB41["Block 41\n0x5389c0\n0x5389cc"]
    BB42["Block 42\n0x5389d0\n0x5389f4"]
    BB43["Block 43\n0x5389f8\n0x538a00"]
    BB44["Block 44\n0x538a20\n0x538a78"]
    BB45["Block 45\n0x538a7c\n0x538a84"]
    BB46["Block 46\n0x538a88\n0x538a9c"]
    BB47["Block 47\n0x538aac\n0x538c3c"]
    BB48["Block 48\n0x538c40\n0x538c4c"]
    BB49["Block 49\n0x538c50\n0x538c7c"]
    BB50["Block 50\n0x538c80\n0x538c88"]
    BB51["Block 51\n0x538c8c\n0x538ca4"]
    BB52["Block 52\n0x538ca8\n0x538cd4"]
    BB0 -->|"branch false"| BB52
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB52
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB48
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB37
    BB32 -->|"switch case"| BB37
    BB32 -->|"switch case"| BB35
    BB32 -->|"switch case"| BB34
    BB32 -->|"switch case"| BB33
    BB32 -->|"switch case"| BB39
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB6
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5383ec | 0x538430 | 0 | 2 |
| 1 | 0x538434 | 0x538444 | 1 | 2 |
| 2 | 0x538448 | 0x5384d4 | 1 | 2 |
| 3 | 0x5384d8 | 0x5384e0 | 1 | 1 |
| 4 | 0x5384e4 | 0x5384e8 | 2 | 2 |
| 5 | 0x5384ec | 0x538564 | 1 | 1 |
| 6 | 0x5385b0 | 0x5385b4 | 2 | 2 |
| 7 | 0x5385f8 | 0x538604 | 1 | 1 |
| 8 | 0x5385b8 | 0x5385f4 | 1 | 1 |
| 9 | 0x538608 | 0x538678 | 2 | 2 |
| 10 | 0x538698 | 0x53869c | 1 | 2 |
| 11 | 0x538568 | 0x538594 | 1 | 1 |
| 12 | 0x5386a0 | 0x5386d0 | 1 | 1 |
| 13 | 0x53867c | 0x538680 | 1 | 2 |
| 14 | 0x5386d4 | 0x5386e4 | 1 | 1 |
| 15 | 0x538684 | 0x538694 | 1 | 1 |
| 16 | 0x5386e8 | 0x538788 | 2 | 1 |
| 17 | 0x53878c | 0x538794 | 3 | 2 |
| 18 | 0x5387b4 | 0x5387c0 | 1 | 2 |
| 19 | 0x5388b0 | 0x5388b8 | 2 | 2 |
| 20 | 0x5388bc | 0x5388c4 | 1 | 1 |
| 21 | 0x5387c4 | 0x5387c8 | 1 | 2 |
| 22 | 0x538798 | 0x5387ac | 1 | 1 |
| 23 | 0x5388c4 | 0x5388c4 | 2 | 2 |
| 24 | 0x5388c8 | 0x5388d4 | 3 | 2 |
| 25 | 0x5388d8 | 0x5388e0 | 1 | 2 |
| 26 | 0x5387cc | 0x5387d0 | 2 | 2 |
| 27 | 0x5388e4 | 0x5388f8 | 2 | 1 |
| 28 | 0x5387d4 | 0x5388ac | 2 | 1 |
| 29 | 0x5388fc | 0x538954 | 2 | 2 |
| 30 | 0x538958 | 0x538968 | 1 | 1 |
| 31 | 0x53896c | 0x538980 | 2 | 2 |
| 32 | 0x538984 | 0x5389a4 | 1 | 5 |
| 33 | 0x5385a4 | 0x5385a8 | 1 | 1 |
| 34 | 0x538598 | 0x53859c | 1 | 1 |
| 35 | 0x5389a8 | 0x5389ac | 1 | 1 |
| 36 | 0x5385a8 | 0x5385a8 | 3 | 2 |
| 37 | 0x5389b0 | 0x5389b0 | 3 | 1 |
| 38 | 0x5389b4 | 0x5389b4 | 2 | 1 |
| 39 | 0x5389b8 | 0x5389bc | 2 | 2 |
| 40 | 0x538aa0 | 0x538aa8 | 1 | 1 |
| 41 | 0x5389c0 | 0x5389cc | 1 | 2 |
| 42 | 0x5389d0 | 0x5389f4 | 1 | 2 |
| 43 | 0x5389f8 | 0x538a00 | 1 | 1 |
| 44 | 0x538a20 | 0x538a78 | 3 | 2 |
| 45 | 0x538a7c | 0x538a84 | 1 | 1 |
| 46 | 0x538a88 | 0x538a9c | 2 | 1 |
| 47 | 0x538aac | 0x538c3c | 2 | 2 |
| 48 | 0x538c40 | 0x538c4c | 2 | 2 |
| 49 | 0x538c50 | 0x538c7c | 1 | 2 |
| 50 | 0x538c80 | 0x538c88 | 1 | 1 |
| 51 | 0x538c8c | 0x538ca4 | 2 | 1 |
| 52 | 0x538ca8 | 0x538cd4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x5383ec\n0x538433"]
    BB1["Block 1\n0x538434\n0x538447"]
    BB2["Block 2\n0x538448\n0x5384d7"]
    BB3["Block 3\n0x5384d8\n0x5384e3"]
    BB4["Block 4\n0x5384e4\n0x5384eb"]
    BB5["Block 5\n0x5384ec\n0x538567"]
    BB6["Block 6\n0x538568\n0x538597"]
    BB7["Block 7\n0x538598\n0x53859f"]
    BB8["Block 8\n0x5385a0\n0x5385a3"]
    BB9["Block 9\n0x5385a4\n0x5385ab"]
    BB10["Block 10\n0x5385ac\n0x5385af"]
    BB11["Block 11\n0x5385b0\n0x5385b7"]
    BB12["Block 12\n0x5385b8\n0x5385f7"]
    BB13["Block 13\n0x5385f8\n0x538607"]
    BB14["Block 14\n0x538608\n0x53867b"]
    BB15["Block 15\n0x53867c\n0x538683"]
    BB16["Block 16\n0x538684\n0x538697"]
    BB17["Block 17\n0x538698\n0x53869f"]
    BB18["Block 18\n0x5386a0\n0x5386d3"]
    BB19["Block 19\n0x5386d4\n0x5386e7"]
    BB20["Block 20\n0x5386e8\n0x53878b"]
    BB21["Block 21\n0x53878c\n0x538797"]
    BB22["Block 22\n0x538798\n0x5387af"]
    BB23["Block 23\n0x5387b0\n0x5387b3"]
    BB24["Block 24\n0x5387b4\n0x5387c3"]
    BB25["Block 25\n0x5387c4\n0x5387cb"]
    BB26["Block 26\n0x5387cc\n0x5387d3"]
    BB27["Block 27\n0x5387d4\n0x5388af"]
    BB28["Block 28\n0x5388b0\n0x5388bb"]
    BB29["Block 29\n0x5388bc\n0x5388c7"]
    BB30["Block 30\n0x5388c8\n0x5388d7"]
    BB31["Block 31\n0x5388d8\n0x5388e3"]
    BB32["Block 32\n0x5388e4\n0x5388fb"]
    BB33["Block 33\n0x5388fc\n0x538957"]
    BB34["Block 34\n0x538958\n0x53896b"]
    BB35["Block 35\n0x53896c\n0x538983"]
    BB36["Block 36\n0x538984\n0x538993"]
    BB37["Block 37\n0x538994\n0x5389a3"]
    BB38["Block 38\n0x5389a4\n0x5389a7"]
    BB39["Block 39\n0x5389a8\n0x5389af"]
    BB40["Block 40\n0x5389b0\n0x5389b3"]
    BB41["Block 41\n0x5389b4\n0x5389b7"]
    BB42["Block 42\n0x5389b8\n0x5389bf"]
    BB43["Block 43\n0x5389c0\n0x5389cf"]
    BB44["Block 44\n0x5389d0\n0x5389f7"]
    BB45["Block 45\n0x5389f8\n0x538a03"]
    BB46["Block 46\n0x538a04\n0x538a1f"]
    BB47["Block 47\n0x538a20\n0x538a7b"]
    BB48["Block 48\n0x538a7c\n0x538a87"]
    BB49["Block 49\n0x538a88\n0x538a9f"]
    BB50["Block 50\n0x538aa0\n0x538aab"]
    BB51["Block 51\n0x538aac\n0x538c3f"]
    BB52["Block 52\n0x538c40\n0x538c4f"]
    BB53["Block 53\n0x538c50\n0x538c7f"]
    BB54["Block 54\n0x538c80\n0x538c8b"]
    BB55["Block 55\n0x538c8c\n0x538ca7"]
    BB56["Block 56\n0x538ca8\n0x538cd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB56
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB56
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB52
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB7 -->|"CONDITIONAL JUMP"| BB41
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB40
    BB9 -->|"CONDITIONAL JUMP"| BB41
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB40
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB26
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB27
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"COMPUTED JUMP"| BB40
    BB38 -->|"COMPUTED JUMP"| BB39
    BB38 -->|"COMPUTED JUMP"| BB7
    BB38 -->|"COMPUTED JUMP"| BB9
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB11
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5383ec | 0x538433 | 18 |
| 1 | 0x538434 | 0x538447 | 5 |
| 2 | 0x538448 | 0x5384d7 | 36 |
| 3 | 0x5384d8 | 0x5384e3 | 3 |
| 4 | 0x5384e4 | 0x5384eb | 2 |
| 5 | 0x5384ec | 0x538567 | 31 |
| 6 | 0x538568 | 0x538597 | 12 |
| 7 | 0x538598 | 0x53859f | 2 |
| 8 | 0x5385a0 | 0x5385a3 | 1 |
| 9 | 0x5385a4 | 0x5385ab | 2 |
| 10 | 0x5385ac | 0x5385af | 1 |
| 11 | 0x5385b0 | 0x5385b7 | 2 |
| 12 | 0x5385b8 | 0x5385f7 | 16 |
| 13 | 0x5385f8 | 0x538607 | 4 |
| 14 | 0x538608 | 0x53867b | 29 |
| 15 | 0x53867c | 0x538683 | 2 |
| 16 | 0x538684 | 0x538697 | 5 |
| 17 | 0x538698 | 0x53869f | 2 |
| 18 | 0x5386a0 | 0x5386d3 | 13 |
| 19 | 0x5386d4 | 0x5386e7 | 5 |
| 20 | 0x5386e8 | 0x53878b | 41 |
| 21 | 0x53878c | 0x538797 | 3 |
| 22 | 0x538798 | 0x5387af | 6 |
| 23 | 0x5387b0 | 0x5387b3 | 1 |
| 24 | 0x5387b4 | 0x5387c3 | 4 |
| 25 | 0x5387c4 | 0x5387cb | 2 |
| 26 | 0x5387cc | 0x5387d3 | 2 |
| 27 | 0x5387d4 | 0x5388af | 55 |
| 28 | 0x5388b0 | 0x5388bb | 3 |
| 29 | 0x5388bc | 0x5388c7 | 3 |
| 30 | 0x5388c8 | 0x5388d7 | 4 |
| 31 | 0x5388d8 | 0x5388e3 | 3 |
| 32 | 0x5388e4 | 0x5388fb | 6 |
| 33 | 0x5388fc | 0x538957 | 23 |
| 34 | 0x538958 | 0x53896b | 5 |
| 35 | 0x53896c | 0x538983 | 6 |
| 36 | 0x538984 | 0x538993 | 4 |
| 37 | 0x538994 | 0x5389a3 | 4 |
| 38 | 0x5389a4 | 0x5389a7 | 1 |
| 39 | 0x5389a8 | 0x5389af | 2 |
| 40 | 0x5389b0 | 0x5389b3 | 1 |
| 41 | 0x5389b4 | 0x5389b7 | 1 |
| 42 | 0x5389b8 | 0x5389bf | 2 |
| 43 | 0x5389c0 | 0x5389cf | 4 |
| 44 | 0x5389d0 | 0x5389f7 | 10 |
| 45 | 0x5389f8 | 0x538a03 | 3 |
| 46 | 0x538a04 | 0x538a1f | 7 |
| 47 | 0x538a20 | 0x538a7b | 23 |
| 48 | 0x538a7c | 0x538a87 | 3 |
| 49 | 0x538a88 | 0x538a9f | 6 |
| 50 | 0x538aa0 | 0x538aab | 3 |
| 51 | 0x538aac | 0x538c3f | 101 |
| 52 | 0x538c40 | 0x538c4f | 4 |
| 53 | 0x538c50 | 0x538c7f | 12 |
| 54 | 0x538c80 | 0x538c8b | 3 |
| 55 | 0x538c8c | 0x538ca7 | 7 |
| 56 | 0x538ca8 | 0x538cd7 | 12 |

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
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 17 | 22 |
| 17 | 23 |
| 17 | 24 |
| 24 | 25 |
| 17 | 26 |
| 17 | 27 |
| 17 | 28 |
| 17 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 32 | 36 |
| 31 | 37 |
| 31 | 38 |
| 31 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 44 | 46 |
| 39 | 47 |
| 4 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 0 | 52 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 32 | — | 5 | 0..4 | 37, 35, 34, 33, 39 | out_edges=5 |
| indirect_branch | 32 | 0x5389a4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitterBP_c * |
| parameter | txdHashKey | typedef uint32 dword |
| parameter | camPtr | RwCamera * |
| parameter | brightness | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3198b0, 8) |
| call_arg | callee: (ram, 0x3198b0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0x10000f1b, 8) |
| global_write | addr: (unique, 0x10000c9b, 8) |
| global_write | addr: (unique, 0x10000cab, 8) |
| global_write | addr: (unique, 0x10000f53, 8) |
| global_write | addr: (unique, 0x10000cc3, 8) |
| global_write | addr: (unique, 0x10000cd3, 8) |
| global_write | addr: (unique, 0x10000f8b, 8) |
| global_write | addr: (unique, 0x10000ceb, 8) |
| global_write | addr: (unique, 0x10000cfb, 8) |
| global_write | addr: (unique, 0x10000fb3, 8) |
| global_write | addr: (unique, 0x10000d13, 8) |
| global_write | addr: (unique, 0x10000d23, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x322750, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x31bc60, 8) |
| call_arg | callee: (ram, 0x319bb0, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000779, 8) |
| global_write | addr: (unique, 0x10000d3b, 8) |
| global_write | addr: (unique, 0x10000d4b, 8) |
| global_write | addr: (unique, 0x10000d5b, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderHeatHaze["RenderHeatHaze"]
    Render_caller["Render"]
    Render_caller --> RenderHeatHaze
    GetNumItems_callee["GetNumItems"]
    RenderHeatHaze -->|"call"| GetNumItems_callee
    GetNumItems_callee["GetNumItems"]
    RenderHeatHaze -->|"call"| GetNumItems_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderHeatHaze -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderHeatHaze -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderHeatHaze -->|"call"| RwRenderStateSet_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RenderHeatHaze -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderHeatHaze -->|"call"| RwRenderStateSet_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    RenderHeatHaze -->|"call"| FxRwMatrixCreate_callee
    GetCompositeMatrix_callee["GetCompositeMatrix"]
    RenderHeatHaze -->|"call"| GetCompositeMatrix_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    RenderHeatHaze -->|"call"| RwV3dTransformPoints_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    RenderHeatHaze -->|"call"| FxRwMatrixDestroy_callee
    ProcessRenderInfo_callee["ProcessRenderInfo"]
    RenderHeatHaze -->|"call"| ProcessRenderInfo_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    RenderHeatHaze -->|"call"| FxRwMatrixCreate_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    RenderHeatHaze -->|"call"| RwV3dNormalize_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    RenderHeatHaze -->|"call"| RwV3dNormalize_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    RenderHeatHaze -->|"call"| FxRwMatrixDestroy_callee
    None_callee[""]
    RenderHeatHaze -->|"call"| None_callee
    None_callee[""]
    RenderHeatHaze -->|"call"| None_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderHeatHaze -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    RenderHeatHaze -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderHeatHaze -->|"call"| RwIm3DEnd_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    RenderHeatHaze -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderHeatHaze -->|"call"| RwRenderStateSet_callee
    RenderAddTri_callee["RenderAddTri"]
    RenderHeatHaze -->|"call"| RenderAddTri_callee
    RenderAddTri_callee["RenderAddTri"]
    RenderHeatHaze -->|"call"| RenderAddTri_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderHeatHaze -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderPrimitive_callee["RwIm3DRenderPrimitive"]
    RenderHeatHaze -->|"call"| RwIm3DRenderPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderHeatHaze -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FxEmitterBP_c` | `0x537530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x53842c` | No | Yes | GetNumItems |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x538440` | No | Yes | GetNumItems |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x538454` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x538460` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x53846c` | No | Yes | RwRenderStateSet |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x5384c8` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5384e0` | No | Yes | RwRenderStateSet |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x5385bc` | No | Yes | FxRwMatrixCreate |
| `GetCompositeMatrix` | `FxSystem_c` | `0x322750` | `0x5385d0` | No | Yes | GetCompositeMatrix |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x5385e4` | No | Yes | RwV3dTransformPoints |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x5385f0` | No | Yes | FxRwMatrixDestroy |
| `ProcessRenderInfo` | `FxInfoManager_c` | `0x319bb0` | `0x538630` | No | Yes | ProcessRenderInfo |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x538638` | No | Yes | FxRwMatrixCreate |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x5386f0` | No | Yes | RwV3dNormalize |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x538728` | No | Yes | RwV3dNormalize |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x538904` | No | Yes | FxRwMatrixDestroy |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x538918` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x538938` | No | No |  |
| `RwIm3DTransform` | `—` | `0x319110` | `0x5389f0` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x5389fc` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x538a00` | No | Yes | RwIm3DEnd |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x538a6c` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x538a84` | No | Yes | RwRenderStateSet |
| `RenderAddTri` | `—` | `0x536cd8` | `0x538b8c` | No | No |  |
| `RenderAddTri` | `—` | `0x536cd8` | `0x538c30` | No | No |  |
| `RwIm3DTransform` | `—` | `0x319110` | `0x538c78` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderPrimitive` | `—` | `0x32f760` | `0x538c84` | No | Yes | RwIm3DRenderPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x538c88` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735c8` | — | — | INDIRECTION | No | Yes |
| `0x8bbfc0` | — | — | DATA | No | Yes |
| `0x5375e8` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | FxEmitterBP_c::RenderHeatHaze | FxEmitterBP_c | WRITE | Yes | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`
