# Function: `RtTileRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b7990` |
| **Signature** | `RwCamera * RtTileRender(RwCamera * camera, RwInt32 iWidth, RwInt32 iHeight, RwInt32 tWidth, RwInt32 tHeight, RtTileRenderCallBack renderCallBack, RtTileArchiveCallBack archiveCallBack, void * pData)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 411 |
| **Body Range** | `0x3b7990` .. `0x3b7ffb` |

## Function Metadata

**Comment:**

rttilerd.cpp:752
DWARF DIE: 1a2fb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b7990
 * Signature: RwCamera * RtTileRender(RwCamera * camera, RwInt32 iWidth, RwInt32 iHeight, RwInt32 tWidth, RwInt32 tHeight, RtTileRenderCallBack renderCallBack, RtTileArchiveCallBack archiveCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraCreate @ 0x31f5b0 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: RwCameraSetProjection @ 0x320ff0 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterSubRaster @ 0x331850 | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwCameraSetViewWindow @ 0x31f8e0 | (global)
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RwMatrixOptimize @ 0x326a50 | (global)
 * CALLEE: RwCameraSetViewOffset @ 0x320140 | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: ? @ (register, 0x4028, 8) | (global)
 * CALLEE: RwImageSetFromRaster @ 0x32c920 | (global)
 * CALLEE: ? @ (register, 0x4030, 8) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: RwCameraDestroy @ 0x32c600 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: void * | void
 * TYPE: RwStream * | RwStream
 * TYPE: /DWARF/batypes.h/RwRect
pack()
Structure RwRect {
   0   RwInt32   4   x   ""
   4   RwInt32   4   y | /DWARF/batypes.h/RwRect
pack()
Structure RwRect {
   0   RwInt32   4   x   ""
   4   RwInt32   4   y   ""
   8   RwInt32   4   w   ""
   12   RwInt32   4   h   ""
}
Length: 16 Alignment: 4
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwImage * | RwImage
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RtTileRenderCallBack _func_RwCamera_ptr_RwCamera_ptr_RwInt32_RwInt32_void_ptr * | typedef RtTileRenderCallBack _func_RwCamera_ptr_RwCamera_ptr_RwInt32_RwInt32_void_ptr
 * TYPE: typedef RtTileArchiveCallBack _func_RwImage_ptr_RwImage_ptr_RwInt32_RwInt32_void_ptr * | typedef RtTileArchiveCallBack _func_RwImage_ptr_RwImage_ptr_RwInt32_RwInt32_void_ptr
 * TYPE: RwCameraProjection | RwCameraProjection
 */

/* rttilerd.cpp:752
   DWARF DIE: 1a2fb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera *
RtTileRender(RwCamera *camera,RwInt32 iWidth,RwInt32 iHeight,RwInt32 tWidth,RwInt32 tHeight,
            RtTileRenderCallBack renderCallBack,RtTileArchiveCallBack archiveCallBack,void *pData)

{
  RwCameraProjection projection;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  RwCamera *camera_00;
  RwMatrix *pRVar5;
  RwRaster *subRaster;
  RwImage *image;
  RwImage *pRVar6;
  RwFrame *frame;
  RwRaster *pRVar7;
  RwRaster *raster;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  RwCamera *pRVar12;
  RwReal RVar13;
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
  RwReal RVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4[2] local_120 [2];
  void *local_118;
  RwStream *local_110;
  RwInt32 local_108;
  RwInt32 RStack_104;
  RwInt32 local_100;
  RwInt32 RStack_fc;
  int local_f8;
  int iStack_f4;
  int local_f0;
  RwInt32 local_ec;
  RwInt32 RStack_e8;
  void *local_e0;
  RwRect local_d8;
  RwV2d local_c8;
  RwV2d local_c0;
  uint uStack_b8;
  uint local_b4;
  uint local_b0;
  undefined4 uStack_ac;
  uint local_a8;
  undefined4 uStack_a4;
  
                    /* Unresolved local var: RwCamera * result@[???] */
                    /* Begin: inline RwCamera * _tkTileRender(RwCamera * camera, RwInt32 iWidth,
                       RwInt32 iHeight, RwInt32 tWidth, RwInt32 tHeight, RtTileRenderCallBack
                       renderCallBack, RtTileArchiveCallBack archiveCallBack, void * pData, RwInt32
                       tileRenderType)
                       Unresolved local var: RwRaster * camRaster@[???]
                       Unresolved local var: RwCameraProjection rwProjection@[???]
                       Unresolved local var: RwCamera * tileCamera@[???]
                       Unresolved local var: RwRaster * camZRaster@[???]
                       Unresolved local var: RwFrame * oldFrame@[???]
                       Unresolved local var: RwV2d oldOffset@[???]
                       Unresolved local var: RwV2d * oldView@[???]
                       Unresolved local var: RwV2d oldWindow@[???]
                       Unresolved local var: RwReal imageXProgress@[???]
                       Unresolved local var: RwReal imageYProgress@[???]
                       Unresolved local var: RwMatrix * oldLTM@[???]
                       Unresolved local var: RwInt32 rasWidth@[???]
                       Unresolved local var: RwRaster * subZRaster@[???]
                       Unresolved local var: RwRaster * subRaster@[???]
                       Unresolved local var: RwRect tileRect@[???]
                       Unresolved local var: RwImage * imageTile@[???]
                       Unresolved local var: RwFrame * newFrame@[???]
                       Unresolved local var: RwInt32 tileScaleY@[???]
                       Unresolved local var: RwInt32 tileScaleX@[???]
                       Unresolved local var: RwCamera * result@[???]
                       Unresolved local var: RwReal oldRatio@[???]
                       Unresolved local var: RwReal newRatio@[???]
                       Unresolved local var: RwV2d newWindow@[???]
                       Unresolved local var: RwV2d tmpWindow@[???]
                       Unresolved local var: RwInt32 nY@[???]
                       Unresolved local var: RwMatrix * newMatrix@[???]
                       Unresolved local var: RwInt32 nX@[???]
                       Unresolved local var: RwV2d newOffset@[???]
                       Unresolved local var: void * usePData@[???] */
  if (iWidth < tWidth) {
    return (RwCamera *)0x0;
  }
  if (iWidth < 1) {
    return (RwCamera *)0x0;
  }
  if (iHeight < 1) {
    return (RwCamera *)0x0;
  }
  if (tWidth < 1) {
    return (RwCamera *)0x0;
  }
  if (tHeight < 1) {
    return (RwCamera *)0x0;
  }
  if (camera == (RwCamera *)0x0) {
    return (RwCamera *)0x0;
  }
  if (iHeight < tHeight) {
    return (RwCamera *)0x0;
  }
  iVar3 = 0;
  if (tWidth != 0) {
    iVar3 = iWidth / tWidth;
  }
  if (0 < iWidth - iVar3 * tWidth) {
    return (RwCamera *)0x0;
  }
  iVar4 = 0;
  if (tHeight != 0) {
    iVar4 = iHeight / tHeight;
  }
  if (0 < iHeight - iVar4 * tHeight) {
    return (RwCamera *)0x0;
  }
  local_120[0] = 1;
  local_110 = (RwStream *)0x0;
  local_e0 = (void *)0x0;
  camera_00 = RwCameraCreate();
  pRVar7 = camera->frameBuffer;
  projection = camera->projectionType;
  raster = camera->zBuffer;
  pRVar5 = RwFrameGetLTM((camera->object).object.parent);
  fVar20 = (camera->viewOffset).x;
  fVar21 = (camera->viewOffset).y;
  fVar25 = (camera->viewWindow).x;
  fVar23 = (camera->viewWindow).y;
  camera_00->beginUpdate = camera->beginUpdate;
  camera_00->endUpdate = camera->endUpdate;
  RwCameraSetNearClipPlane(camera_00,camera->nearPlane);
  RwCameraSetFarClipPlane(camera_00,camera->farPlane);
  RwCameraSetProjection(camera_00,projection);
  pRVar12 = (RwCamera *)0x0;
  if (tWidth <= pRVar7->width) {
    if (pRVar7->height < tHeight) {
      pRVar12 = (RwCamera *)0x0;
    }
    else {
      local_d8.x = 0;
      local_d8.y = 0;
      local_d8.w = tWidth;
      local_d8.h = tHeight;
      subRaster = RwRasterCreate(0,0,0,2);
      if (subRaster == (RwRaster *)0x0) {
        pRVar7 = RwRasterCreate(0,0,0,1);
        pRVar12 = (RwCamera *)0x0;
      }
      else {
        RwRasterSubRaster(subRaster,pRVar7,&local_d8);
        camera_00->frameBuffer = subRaster;
        pRVar7 = RwRasterCreate(0,0,0,1);
        RwRasterSubRaster(pRVar7,raster,&local_d8);
        camera_00->zBuffer = pRVar7;
        image = RwImageCreate(tWidth,tHeight,0x20);
        if (image == (RwImage *)0x0) {
          camera = (RwCamera *)0x0;
        }
        else {
          pRVar6 = RwImageAllocatePixels(image);
          if ((pRVar6 == (RwImage *)0x0) || (frame = RwFrameCreate(), frame == (RwFrame *)0x0)) {
            camera = (RwCamera *)0x0;
          }
          else {
            RVar24 = (pRVar5->pos).x;
            RVar13 = (pRVar5->pos).y;
            *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&(pRVar5->pos).z;
            (frame->modelling).pos.x = RVar24;
            (frame->modelling).pos.y = RVar13;
            RVar24 = (pRVar5->at).x;
            RVar13 = (pRVar5->at).y;
            *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&(pRVar5->at).z;
            (frame->modelling).at.x = RVar24;
            (frame->modelling).at.y = RVar13;
            RVar24 = (pRVar5->up).x;
            RVar13 = (pRVar5->up).y;
            *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&(pRVar5->up).z;
            (frame->modelling).up.x = RVar24;
            (frame->modelling).up.y = RVar13;
            RVar24 = (pRVar5->right).x;
            RVar13 = (pRVar5->right).y;
            *(undefined8 *)&(frame->modelling).right.z = *(undefined8 *)&(pRVar5->right).z;
            (frame->modelling).right.x = RVar24;
            (frame->modelling).right.y = RVar13;
            _rwObjectHasFrameSetFrame(camera_00,frame);
            if (iHeight < iWidth) {
              local_c8.y = fVar23 / (float)iVar4;
              local_c8.x = (local_c8.y * (float)tWidth) / (float)tHeight;
            }
            else {
              local_c8.x = fVar25 / (float)iVar3;
              local_c8.y = (local_c8.x * (float)tHeight) / (float)tWidth;
            }
            fVar14 = fVar23 / fVar25;
            fVar17 = (float)iHeight / (float)iWidth;
            if (fVar14 <= fVar17) {
              RStack_e8 = (RwInt32)((fVar14 / fVar17) * (float)iHeight);
              local_ec = iWidth;
            }
            else {
              RStack_e8 = iHeight;
              local_ec = (int)((fVar17 / fVar14) * (float)iWidth);
            }
            RwCameraSetViewWindow(camera_00,&local_c8);
            RVar24 = local_c8.y;
            local_c8.x = local_c8.x + local_c8.x;
            local_c8.y = local_c8.y + local_c8.y;
            puVar8 = pData;
            if ((archiveCallBack == RtTileDefaultArchive) && (pData != (void *)0x0)) {
                    /* Begin: inline RtTileGlobalVars * _tkImageTileSetUpGlobals(RtTileGlobalVars *
                       tkGlobals, RwInt32 iWidth, RwInt32 iHeight, RwInt32 tWidth, RwInt32 tHeight,
                       void * pData)
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 stride@[???] */
              uVar1 = (iWidth & 0xff00ff00U) >> 8 | (iWidth & 0xff00ffU) << 8;
              local_c0.y = (RwReal)(uVar1 >> 0x10 | uVar1 << 0x10);
              uVar1 = iWidth * 0x18 | 7;
              uVar2 = (iHeight & 0xff00ff00U) >> 8 | (iHeight & 0xff00ffU) << 8;
              uStack_b8 = uVar2 >> 0x10 | uVar2 << 0x10;
              local_b4 = 0x18000000;
              uVar2 = uVar1 + 7;
              if (-1 < (int)uVar1) {
                uVar2 = uVar1;
              }
              uVar1 = (((int)uVar2 >> 3) + 1U & 0xfffffffe) * iHeight;
              uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
              local_b0 = uVar1 >> 0x10 | uVar1 << 0x10;
              uStack_ac = 0x1000000;
              local_a8 = 0x1000000;
              uStack_a4 = 0;
              local_c0.x = -4.738715e-26;
              local_118 = pData;
              local_108 = iWidth;
              RStack_104 = iHeight;
              local_100 = tWidth;
              RStack_fc = tHeight;
              local_f8 = iVar3;
              iStack_f4 = iVar4;
              local_110 = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMWRITE,pData);
              if (local_110 == (RwStream *)0x0) {
                local_e0 = (void *)0x0;
              }
              else {
                RwStreamWrite(local_110,&local_c0,0x20);
                local_f0 = tWidth * tHeight * local_f8 * 3;
                local_e0 = (void *)(**(code **)((long)RwEngineInstance + 0x248))((long)local_f0);
                memset(local_e0,0,(long)local_f0);
              }
              puVar8 = local_120;
            }
            if (0 < iVar4) {
              iVar10 = 0;
              fVar17 = -(local_c8.y * -0.5) - fVar23;
              fVar14 = local_c8.y;
              RVar13 = local_c8.x;
              do {
                if (0 < iVar3) {
                  fVar15 = RVar13 * 0.5;
                  iVar11 = 0;
                  fVar27 = -fVar17;
                  fVar26 = fVar25 - fVar15;
                  fVar22 = fVar25;
                  do {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: RwV2d tmpV2d@[???] */
                    iVar9 = iVar3;
                    if ((0.0 < RVar24) && (0.0 < fVar15)) {
                      fVar15 = (pRVar5->right).y;
                      fVar16 = (pRVar5->right).z;
                      fVar14 = (pRVar5->pos).x + (pRVar5->right).x * fVar26;
                      (frame->modelling).pos.x = fVar14;
                      fVar15 = (pRVar5->pos).y + fVar15 * fVar26;
                      (frame->modelling).pos.y = fVar15;
                      fVar16 = (pRVar5->pos).z + fVar16 * fVar26;
                      (frame->modelling).pos.z = fVar16;
                      fVar18 = (pRVar5->up).y;
                      fVar19 = (pRVar5->up).z;
                      (frame->modelling).pos.x = fVar14 + fVar27 * (pRVar5->up).x;
                      (frame->modelling).pos.y = fVar15 + fVar27 * fVar18;
                      (frame->modelling).pos.z = fVar16 + fVar27 * fVar19;
                      RwMatrixOptimize(&frame->modelling,(RwMatrixTolerance *)0x0);
                      if (projection == rwPERSPECTIVE) {
                        local_c0.x = fVar20 + fVar26;
                        local_c0.y = fVar21 + fVar17;
                        RwCameraSetViewOffset(camera_00,&local_c0);
                      }
                      RwFrameUpdateObjects(frame);
                      pRVar12 = (*renderCallBack)(camera_00,iVar11,iVar10,pData);
                      iVar9 = iVar11;
                      if (pRVar12 == camera_00) goto LAB_003b7efc;
LAB_003b7f80:
                      camera = (RwCamera *)0x0;
                      goto LAB_003b7f90;
                    }
LAB_003b7efc:
                    RwImageSetFromRaster(image,subRaster);
                    pRVar6 = (*archiveCallBack)(image,iVar9,iVar10,puVar8);
                    if (pRVar6 == (RwImage *)0x0) goto LAB_003b7f80;
                    iVar11 = iVar9 + 1;
                    fVar22 = fVar22 - local_c8.x * 0.5;
                    fVar15 = (float)NEON_fminnm(fVar22,local_c8.x * 0.5);
                    fVar26 = fVar26 - local_c8.x;
                    fVar14 = local_c8.y;
                    RVar13 = local_c8.x;
                  } while (iVar11 < iVar3);
                }
                iVar10 = iVar10 + 1;
                fVar23 = fVar23 - fVar14 * 0.5;
                RVar24 = (RwReal)NEON_fminnm(fVar23,fVar14 * 0.5);
                fVar17 = fVar17 + fVar14;
              } while (iVar10 < iVar4);
            }
LAB_003b7f90:
            RwFrameDestroy(frame);
          }
          RwImageDestroy(image);
        }
        RwRasterDestroy(subRaster);
        pRVar12 = camera;
      }
      if (pRVar7 != (RwRaster *)0x0) {
        RwRasterDestroy(pRVar7);
      }
      if (camera_00 == (RwCamera *)0x0) goto LAB_003b7fcc;
    }
  }
  RwCameraDestroy(camera_00);
LAB_003b7fcc:
  if (local_110 != (RwStream *)0x0) {
    RwStreamClose(local_110,(void *)0x0);
  }
  if (local_e0 != (void *)0x0) {
    (**(code **)((long)RwEngineInstance + 0x250))();
    return pRVar12;
  }
  return pRVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b79e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 1 | `0x3b79e8` | **CBRANCH** | `` | `(ram, 0x3b7a40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b79f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x3b79f0` | **CBRANCH** | `` | `(ram, 0x3b7a40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b79f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x3b79f8` | **CBRANCH** | `` | `(ram, 0x3b7a40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b7a00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x3b7a00` | **CBRANCH** | `` | `(ram, 0x3b7a40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b7a08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 9 | `0x3b7a08` | **CBRANCH** | `` | `(ram, 0x3b7a40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b7a10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3b7a10` | **CBRANCH** | `` | `(ram, 0x3b7a40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3b7a18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 13 | `0x3b7a18` | **CBRANCH** | `` | `(ram, 0x3b7a40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b7a1c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x3b7a1c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x3b7a1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3b7a1c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4008, 4), (register, 0x4018, 4)` | Signed integer division |
| 18 | `0x3b7a1c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3b7a20` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4018, 4)` | Integer multiplication |
| 20 | `0x3b7a20` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4008, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 21 | `0x3b7a28` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x55700, 4)` | Signed integer less-than (<) |
| 22 | `0x3b7a28` | **CBRANCH** | `` | `(ram, 0x3b7a3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3b7a2c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3b7a2c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3b7a2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3b7a2c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4010, 4), (register, 0x4020, 4)` | Signed integer division |
| 27 | `0x3b7a2c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3b7a30` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4020, 4)` | Integer multiplication |
| 29 | `0x3b7a30` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4010, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 30 | `0x3b7a38` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x55700, 4)` | Signed integer less-than (<) |
| 31 | `0x3b7a38` | **CBRANCH** | `` | `(ram, 0x3b7a74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x3b7a40` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 34 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 36 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x3b7a40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 46 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 47 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 49 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 50 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 51 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 52 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 53 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 55 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 56 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 57 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 59 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 61 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 63 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 64 | `0x3b7a70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 65 | `0x3b7a70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 66 | `0x3b7a80` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 67 | `0x3b7a84` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x3b7a88` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x3b7a8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5b0, 8)` | Direct function call |
| 70 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3b7a8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3b7a8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3b7a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x3b7a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b7a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x3b7a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b7aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x3b7aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b7aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3b7aa8` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3b7aa8` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b7aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000588, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b7ab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4040, 8)` | Direct function call |
| 108 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3b7ab0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3b7ab0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3b7ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x3b7ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3b7ab8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 138 | `0x3b7ab8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 139 | `0x3b7ab8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3b7ab8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3b7ab8` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3b7ab8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3b7abc` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 144 | `0x3b7abc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 145 | `0x3b7abc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3b7abc` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3b7abc` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3b7abc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3b7ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 150 | `0x3b7ac0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3b7ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3b7ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x3b7ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3b7ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 155 | `0x3b7ac8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3b7ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3b7acc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x3b7acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3b7ad8` | **CALL** | `` | `(ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 160 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3b7ad8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3b7ad8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3b7adc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x3b7adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3b7ae4` | **CALL** | `` | `(ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 190 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3b7ae4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3b7ae4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3b7af4` | **CALL** | `` | `(ram, 0x320ff0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 218 | `0x3b7af4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3b7af4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3b7af4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3b7af4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3b7af4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3b7af4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3b7af4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3b7afc` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x3b7b00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x3b7b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3b7b08` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 249 | `0x3b7b08` | **CBRANCH** | `` | `(ram, 0x3b7fc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3b7b10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x3b7b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3b7b18` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 253 | `0x3b7b18` | **CBRANCH** | `` | `(ram, 0x3b7b28, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3b7b20` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 255 | `0x3b7b24` | **BRANCH** | `` | `(ram, 0x3b7fc4, 1)` | Unconditional jump to target address |
| 256 | `0x3b7b3c` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 257 | `0x3b7b3c` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x3b7b3c` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 259 | `0x3b7b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Direct function call |
| 260 | `0x3b7b44` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3b7b44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3b7b44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3b7b44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3b7b44` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100008bb, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100008bf, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3b7b44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3b7b44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3b7b44` | **COPY** | `(unique, 0x100008bb, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 288 | `0x3b7b44` | **COPY** | `(unique, 0x100008bf, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 289 | `0x3b7b4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 290 | `0x3b7b4c` | **CBRANCH** | `` | `(ram, 0x3b7c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3b7b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3b7b5c` | **CALL** | `` | `(ram, 0x331850, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 293 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3b7b5c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3b7b5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3b7b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 321 | `0x3b7b78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3b7b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3b7b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Direct function call |
| 324 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3b7b7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3b7b7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3b7b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3b7b8c` | **CALL** | `` | `(ram, 0x331850, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 353 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3b7b8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3b7b8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3b7b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 381 | `0x3b7b9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3b7b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x3b7ba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (register, 0x4018, 4), (register, 0x4020, 4), (co...` | Direct function call |
| 384 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3b7ba4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3b7ba4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3b7bac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 412 | `0x3b7bac` | **CBRANCH** | `` | `(ram, 0x3b7c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 413 | `0x3b7bb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 414 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3b7bb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3b7bb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3b7bb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 442 | `0x3b7bb8` | **CBRANCH** | `` | `(ram, 0x3b7c48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 443 | `0x3b7bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 444 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3b7bbc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3b7bbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3b7bc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 472 | `0x3b7bc4` | **CBRANCH** | `` | `(ram, 0x3b7c48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 473 | `0x3b7bd4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e3, 8)` | Load value from memory address |
| 474 | `0x3b7bd4` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x3b7bd4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x3b7bd4` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x3b7bd4` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x3b7bd4` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x3b7bd4` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000707, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x3b7bd4` | **LOAD** | `(unique, 0x10000717, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ff, 8)` | Load value from memory address |
| 481 | `0x3b7bd4` | **LOAD** | `(unique, 0x1000071b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070f, 8)` | Load value from memory address |
| 482 | `0x3b7bd4` | **CAST** | `(unique, 0x100008e3, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 483 | `0x3b7bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008eb, 8), (register, 0x5008, 8)` | Store value to memory address |
| 484 | `0x3b7bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072f, 8), (unique, 0x10000717, 4)` | Store value to memory address |
| 485 | `0x3b7bd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3b7bd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3b7bd8` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x3b7bd8` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x1000031e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x3b7bd8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100005b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x3b7bd8` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3b7bd8` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x1000071f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x3b7bd8` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3b7bd8` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x3b7bd8` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x10000737, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x3b7bd8` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x1000073f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x3b7bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000747, 8), (unique, 0x1000071b, 4)` | Store value to memory address |
| 497 | `0x3b7bd8` | **CAST** | `(unique, 0x100008eb, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 498 | `0x3b7bdc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f3, 8)` | Load value from memory address |
| 499 | `0x3b7bdc` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x3b7bdc` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x3b7bdc` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x3b7bdc` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x3b7bdc` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x3b7bdc` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x1000075f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x3b7bdc` | **LOAD** | `(unique, 0x1000076f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000757, 8)` | Load value from memory address |
| 506 | `0x3b7bdc` | **LOAD** | `(unique, 0x10000773, 4)` | `(const, 0x1b1, 4), (unique, 0x10000767, 8)` | Load value from memory address |
| 507 | `0x3b7bdc` | **CAST** | `(unique, 0x100008f3, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 508 | `0x3b7be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fb, 8), (register, 0x5008, 8)` | Store value to memory address |
| 509 | `0x3b7be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000787, 8), (unique, 0x1000076f, 4)` | Store value to memory address |
| 510 | `0x3b7be0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3b7be0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x3b7be0` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3b7be0` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000356, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x3b7be0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100005d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x3b7be0` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x3b7be0` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000777, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x3b7be0` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x1000077f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x3b7be0` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x3b7be0` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x1000078f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x3b7be0` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000797, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x3b7be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079f, 8), (unique, 0x10000773, 4)` | Store value to memory address |
| 522 | `0x3b7be0` | **CAST** | `(unique, 0x100008fb, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 523 | `0x3b7be4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000903, 8)` | Load value from memory address |
| 524 | `0x3b7be4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x3b7be4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x1000036e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x3b7be4` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x3b7be4` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x100007a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x3b7be4` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x3b7be4` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100007b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x3b7be4` | **LOAD** | `(unique, 0x100007c7, 4)` | `(const, 0x1b1, 4), (unique, 0x100007af, 8)` | Load value from memory address |
| 531 | `0x3b7be4` | **LOAD** | `(unique, 0x100007cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8)` | Load value from memory address |
| 532 | `0x3b7be4` | **CAST** | `(unique, 0x10000903, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 533 | `0x3b7be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 534 | `0x3b7be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007df, 8), (unique, 0x100007c7, 4)` | Store value to memory address |
| 535 | `0x3b7be8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3b7be8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3b7be8` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x3b7be8` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x1000038e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x3b7be8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100005f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x3b7be8` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x3b7be8` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x100007cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x3b7be8` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x3b7be8` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x3b7be8` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x100007e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x3b7be8` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100007ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3b7be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f7, 8), (unique, 0x100007cb, 4)` | Store value to memory address |
| 547 | `0x3b7be8` | **CAST** | `(unique, 0x1000090b, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 548 | `0x3b7bec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000913, 8)` | Load value from memory address |
| 549 | `0x3b7bec` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x3b7bec` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x100003a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x3b7bec` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x3b7bec` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x3b7bec` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x3b7bec` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x1000080f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x3b7bec` | **LOAD** | `(unique, 0x1000081f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000807, 8)` | Load value from memory address |
| 556 | `0x3b7bec` | **LOAD** | `(unique, 0x10000823, 4)` | `(const, 0x1b1, 4), (unique, 0x10000817, 8)` | Load value from memory address |
| 557 | `0x3b7bec` | **CAST** | `(unique, 0x10000913, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 558 | `0x3b7bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 559 | `0x3b7bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000837, 8), (unique, 0x1000081f, 4)` | Store value to memory address |
| 560 | `0x3b7bf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3b7bf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3b7bf0` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x3b7bf0` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x3b7bf0` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000610, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x3b7bf0` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3b7bf0` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x10000827, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x3b7bf0` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x1000082f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x3b7bf0` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3b7bf0` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x1000083f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x3b7bf0` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000847, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x3b7bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084f, 8), (unique, 0x10000823, 4)` | Store value to memory address |
| 572 | `0x3b7bf0` | **CAST** | `(unique, 0x1000091b, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 573 | `0x3b7bfc` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 574 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3b7bfc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3b7bfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3b7c04` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 598 | `0x3b7c04` | **CBRANCH** | `` | `(ram, 0x3b7c60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 599 | `0x3b7c0c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 600 | `0x3b7c10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x6bf00, 4)` | P-code operation |
| 601 | `0x3b7c14` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 602 | `0x3b7c18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 603 | `0x3b7c1c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 604 | `0x3b7c20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 605 | `0x3b7c24` | **BRANCH** | `` | `(ram, 0x3b7c80, 1)` | Unconditional jump to target address |
| 606 | `0x3b7c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Direct function call |
| 607 | `0x3b7c34` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3b7c34` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3b7c34` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3b7c34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x3b7c34` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3b7c34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3b7c34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3b7c40` | **INT_NOTEQUAL** | `(unique, 0x100004f6, 1)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 635 | `0x3b7c40` | **CBRANCH** | `` | `(ram, 0x3b7fb4, 1), (unique, 0x100004f6, 1)` | Conditional branch based on boolean condition |
| 636 | `0x3b7c40` | **COPY** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 637 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x100004ff, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000503, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000050b, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000513, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000517, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000051b, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000051f, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000523, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000527, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000052b, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000052f, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000533, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000537, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000053f, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000547, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000054b, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000054f, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000553, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000557, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000055b, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000055f, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000563, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000567, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000056b, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000056f, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000573, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x10000577, 8)` | `(unique, 0x100008d3, 8), (unique, 0x100008db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x3b7c40` | **MULTIEQUAL** | `(unique, 0x1000057f, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x3b7c40` | **COPY** | `(unique, 0x100008d3, 8)` | `(unique, 0x1000021e, 8)` | Direct copy/assignment of a value |
| 667 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x3b7c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x3b7c48` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x3b7c4c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 695 | `0x3b7c50` | **BRANCH** | `` | `(ram, 0x3b7f9c, 1)` | Unconditional jump to target address |
| 696 | `0x3b7c58` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 697 | `0x3b7c5c` | **BRANCH** | `` | `(ram, 0x3b7fa4, 1)` | Unconditional jump to target address |
| 698 | `0x3b7c68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 699 | `0x3b7c6c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 700 | `0x3b7c70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x6bf00, 4)` | P-code operation |
| 701 | `0x3b7c74` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 702 | `0x3b7c78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 703 | `0x3b7c7c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 704 | `0x3b7c80` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 705 | `0x3b7c80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x3b7c80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x3b7c84` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 708 | `0x3b7c8c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point division |
| 709 | `0x3b7c90` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 710 | `0x3b7c98` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 711 | `0x3b7c98` | **CBRANCH** | `` | `(ram, 0x3b7cb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 712 | `0x3b7c9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point division |
| 713 | `0x3b7ca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 714 | `0x3b7ca4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 715 | `0x3b7cac` | **BRANCH** | `` | `(ram, 0x3b7cc0, 1)` | Unconditional jump to target address |
| 716 | `0x3b7cac` | **COPY** | `(unique, 0x10000883, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 717 | `0x3b7cac` | **COPY** | `(unique, 0x10000887, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 718 | `0x3b7cb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point division |
| 719 | `0x3b7cb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 720 | `0x3b7cb8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 721 | `0x3b7cbc` | **COPY** | `(unique, 0x1000088b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 722 | `0x3b7cc0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000883, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x3b7cc0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000887, 4), (unique, 0x1000088b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x3b7cc4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x3b7ccc` | **CALL** | `` | `(ram, 0x31f8e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 726 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x4040, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x4048, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3b7ccc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3b7ccc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x3b7ccc` | **COPY** | `(unique, 0x10000857, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| 754 | `0x3b7cdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| 755 | `0x3b7ce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (unique, 0x10000226, 8)` | Integer equality comparison (==) |
| 756 | `0x3b7ce0` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0x3b7ffc, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x3b7ce4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point addition |
| 758 | `0x3b7cf0` | **CBRANCH** | `` | `(ram, 0x3b7dd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 759 | `0x3b7cf0` | **COPY** | `(unique, 0x10000863, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 760 | `0x3b7cf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 761 | `0x3b7cf8` | **CBRANCH** | `` | `(ram, 0x3b7dd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 762 | `0x3b7d04` | **INT_AND** | `(unique, 0x5f200, 4)` | `(register, 0x4008, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 763 | `0x3b7d04` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 764 | `0x3b7d04` | **INT_AND** | `(unique, 0x5f400, 4)` | `(register, 0x4008, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 765 | `0x3b7d04` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 766 | `0x3b7d04` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 767 | `0x3b7d04` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 768 | `0x3b7d04` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 769 | `0x3b7d04` | **INT_OR** | `(unique, 0x10000923, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 770 | `0x3b7d04` | **CAST** | `(unique, 0x5f100, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| 771 | `0x3b7d08` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x100001ba, 4), (const, 0x7, 4)` | Bitwise OR |
| 772 | `0x3b7d08` | **INT_MULT** | `(unique, 0x100001ba, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Integer multiplication |
| 773 | `0x3b7d0c` | **INT_AND** | `(unique, 0x5f200, 4)` | `(register, 0x4010, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 774 | `0x3b7d0c` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 775 | `0x3b7d0c` | **INT_AND** | `(unique, 0x5f400, 4)` | `(register, 0x4010, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 776 | `0x3b7d0c` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 777 | `0x3b7d0c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 778 | `0x3b7d0c` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 779 | `0x3b7d0c` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 780 | `0x3b7d0c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 781 | `0x3b7d18` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x18000000, 4)` | Direct copy/assignment of a value |
| 782 | `0x3b7d1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x28400, 4), (const, 0x7, 4)` | Integer addition |
| 783 | `0x3b7d20` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000927, 4)` | Signed integer less-than (<) |
| 784 | `0x3b7d20` | **CAST** | `(unique, 0x10000927, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 785 | `0x3b7d24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 786 | `0x3b7d24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000085b, 4), (unique, 0x1000085f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x3b7d24` | **COPY** | `(unique, 0x1000085b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 788 | `0x3b7d24` | **COPY** | `(unique, 0x1000085f, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 789 | `0x3b7d28` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000092b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 790 | `0x3b7d28` | **CAST** | `(unique, 0x1000092b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 791 | `0x3b7d30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x26500, 4), (const, 0x1, 4)` | Integer addition |
| 792 | `0x3b7d34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 793 | `0x3b7d3c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer multiplication |
| 794 | `0x3b7d48` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x55e00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 795 | `0x3b7d48` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 796 | `0x3b7d48` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x55e00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 797 | `0x3b7d48` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 798 | `0x3b7d48` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 799 | `0x3b7d48` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 800 | `0x3b7d48` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 801 | `0x3b7d48` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 802 | `0x3b7d64` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| 803 | `0x3b7d68` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| 804 | `0x3b7d68` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 805 | `0x3b7d6c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x956aa659, 4)` | Direct copy/assignment of a value |
| 806 | `0x3b7d74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x2, 4), (register, 0x40...` | Direct function call |
| 807 | `0x3b7d74` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x3b7d74` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x1000089b, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x3b7d74` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x3b7d74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100008a3, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3b7d74` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100008a7, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x100008ab, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x100008af, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100008b3, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100008b7, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x5f100, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x5f100, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x5f100, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3b7d74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3b7d74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x3b7d74` | **COPY** | `(unique, 0x1000089b, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 835 | `0x3b7d74` | **COPY** | `(unique, 0x100008a3, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 836 | `0x3b7d74` | **COPY** | `(unique, 0x100008a7, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 837 | `0x3b7d74` | **COPY** | `(unique, 0x100008ab, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 838 | `0x3b7d74` | **COPY** | `(unique, 0x100008af, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 839 | `0x3b7d74` | **COPY** | `(unique, 0x100008b3, 4)` | `(unique, 0x6bf00, 4)` | Direct copy/assignment of a value |
| 840 | `0x3b7d74` | **COPY** | `(unique, 0x100008b7, 4)` | `(unique, 0x6bf00, 4)` | Direct copy/assignment of a value |
| 841 | `0x3b7d7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 842 | `0x3b7d7c` | **CBRANCH** | `` | `(ram, 0x3b7dcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 843 | `0x3b7d80` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x3b7d88` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 845 | `0x3b7d88` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3b7d88` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3b7d88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(register, 0x4000, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3b7d88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3b7d88` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x3b7d88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x3b7d88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x3b7d98` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4018, 4), (register, 0x4020, 4)` | Integer multiplication |
| 872 | `0x3b7d9c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (stack, 0xffffffffffffff08, 4)` | Integer multiplication |
| 873 | `0x3b7da4` | **INT_MULT** | `(unique, 0x10000206, 4)` | `(unique, 0x55e00, 4), (const, 0x3, 4)` | Integer multiplication |
| 874 | `0x3b7dac` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000206, 4)` | Sign-extend integer to a larger bit-width |
| 875 | `0x3b7db0` | **INT_ADD** | `(unique, 0x10000937, 8)` | `(unique, 0x1000092f, 8), (const, 0x248, 8)` | Integer addition |
| 876 | `0x3b7db0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 877 | `0x3b7db0` | **CAST** | `(unique, 0x1000092f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 878 | `0x3b7db0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000937, 8)` | Type cast without changing bit representation |
| 879 | `0x3b7db4` | **CALLIND** | `(unique, 0x1000093f, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 880 | `0x3b7db4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x3b7db4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3b7db4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3b7db4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3b7db4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000206, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x3b7db4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x3b7db4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x3b7db4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000093f, 8)` | Type cast without changing bit representation |
| 908 | `0x3b7db8` | **INT_SEXT** | `(register, 0x4010, 8)` | `(stack, 0xffffffffffffff10, 4)` | Sign-extend integer to a larger bit-width |
| 909 | `0x3b7dc4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 910 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x4000, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x3b7dc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x3b7dc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x3b7dc8` | **BRANCH** | `` | `(ram, 0x3b7dd0, 1)` | Unconditional jump to target address |
| 938 | `0x3b7dcc` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 939 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x3b7dd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x3b7dd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x3b7dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x3b7dd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000863, 8), (unique, 0x10000863, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x3b7dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x3b7dd4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x3b7dd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 996 | `0x3b7dd8` | **CBRANCH** | `` | `(ram, 0x3b7f8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 997 | `0x3b7df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x3b7e00` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 999 | `0x3b7e04` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1000 | `0x3b7e04` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 1001 | `0x3b7e04` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1002 | `0x3b7e04` | **COPY** | `(unique, 0x1000087b, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| 1003 | `0x3b7e04` | **COPY** | `(unique, 0x1000088f, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 1004 | `0x3b7e08` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000087b, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x3b7e08` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x3b7e08` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x3b7e08` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000857, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x3b7e08` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000088f, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x3b7e08` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x3b7e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x3b7e08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x3b7e0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 1038 | `0x3b7e0c` | **CBRANCH** | `` | `(ram, 0x3b7f5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x3b7e0c` | **COPY** | `(unique, 0x10000873, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1040 | `0x3b7e0c` | **COPY** | `(unique, 0x10000893, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1041 | `0x3b7e14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1042 | `0x3b7e1c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1043 | `0x3b7e20` | **FLOAT_NEG** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 1044 | `0x3b7e24` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1045 | `0x3b7e28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1046 | `0x3b7e34` | **COPY** | `(unique, 0x1000087f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1047 | `0x3b7e38` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x3b7e38` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000087f, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x3b7e38` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x3b7e38` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x3b7e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x3b7e38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x3b7e40` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 1079 | `0x3b7e40` | **CBRANCH** | `` | `(ram, 0x3b7efc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x3b7e40` | **COPY** | `(unique, 0x100008c7, 4)` | `(unique, 0x6bf00, 4)` | Direct copy/assignment of a value |
| 1081 | `0x3b7e4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1082 | `0x3b7e4c` | **CBRANCH** | `` | `(ram, 0x3b7efc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x3b7e5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 1084 | `0x3b7e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x3b7e5c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x3b7e60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000620, 8)` | Load value from memory address |
| 1087 | `0x3b7e60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1088 | `0x3b7e60` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x3b7e60` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x3b7e60` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x3b7e60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x3b7e64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1093 | `0x3b7e64` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x3b7e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x3b7e68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1096 | `0x3b7e68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1097 | `0x3b7e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1098 | `0x3b7e6c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x3b7e6c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x3b7e6c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x3b7e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x3b7e70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1103 | `0x3b7e70` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x3b7e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000446, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x3b7e74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1106 | `0x3b7e74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1107 | `0x3b7e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1108 | `0x3b7e78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x3b7e78` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x3b7e78` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000456, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x3b7e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000648, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x3b7e7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1113 | `0x3b7e7c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x3b7e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000466, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x3b7e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1116 | `0x3b7e80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1117 | `0x3b7e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1118 | `0x3b7e84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x3b7e84` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x3b7e84` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000476, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x3b7e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000660, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x3b7e88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 1123 | `0x3b7e88` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1124 | `0x3b7e88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x3b7e88` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x3b7e88` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x3b7e88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000496, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x3b7e8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1129 | `0x3b7e8c` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x3b7e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x3b7e90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1132 | `0x3b7e90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1133 | `0x3b7e94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1134 | `0x3b7e94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1135 | `0x3b7e98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1136 | `0x3b7e98` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1137 | `0x3b7e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1138 | `0x3b7e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1139 | `0x3b7e9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3b7e9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3b7e9c` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x3b7e9c` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x3b7e9c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x3b7e9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004b6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x3b7e9c` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x100004ce, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x3b7e9c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000688, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x3b7ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1148 | `0x3b7ea0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3b7ea0` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x3b7ea0` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x100004de, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x3b7ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000698, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x3b7ea8` | **CALL** | `` | `(ram, 0x326a50, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 1153 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x3b7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3b7ea8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3b7eb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1181 | `0x3b7eb4` | **CBRANCH** | `` | `(ram, 0x3b7ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x3b7eb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 1183 | `0x3b7ec4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x3b7ed0` | **CALL** | `` | `(ram, 0x320140, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1185 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100008c3, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x3b7ed0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x3b7ed0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x3b7ed0` | **COPY** | `(unique, 0x100008c3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1213 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x3b7ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x3b7ed4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x3b7ed8` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 1241 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x3b7ed8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x3b7ed8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x3b7eec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4028, 8), (register, 0x4000, 8), (register, 0x40d0, 4), ...` | Indirect (virtual/computed) function call |
| 1269 | `0x3b7eec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x3b7eec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x3b7eec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x3b7eec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x3b7eec` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x3b7eec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x3b7eec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x3b7ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1297 | `0x3b7ef8` | **CBRANCH** | `` | `(ram, 0x3b7f80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1298 | `0x3b7ef8` | **COPY** | `(unique, 0x100008cf, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 1299 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x3b7efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x3b7efc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100008c7, 4), (unique, 0x100008c7, 4), (unique, 0x100008cf...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x3b7efc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x3b7f08` | **CALL** | `` | `(ram, 0x32c920, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 1328 | `0x3b7f08` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x3b7f08` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x3b7f08` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x3b7f08` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x3b7f08` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x3b7f08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x3b7f08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x3b7f1c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4030, 8), (register, 0x4000, 8), (register, 0x4098, 4), ...` | Indirect (virtual/computed) function call |
| 1356 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x3b7f1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x3b7f1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x3b7f24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1384 | `0x3b7f24` | **CBRANCH** | `` | `(ram, 0x3b7f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x3b7f30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1386 | `0x3b7f38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1387 | `0x3b7f3c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1388 | `0x3b7f40` | **CALLOTHER** | `(unique, 0x10000947, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1389 | `0x3b7f40` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000947, 4)` | Type cast without changing bit representation |
| 1390 | `0x3b7f44` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 1391 | `0x3b7f48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 1392 | `0x3b7f48` | **CBRANCH** | `` | `(ram, 0x3b7e38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1393 | `0x3b7f48` | **COPY** | `(unique, 0x10000877, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| 1394 | `0x3b7f48` | **COPY** | `(unique, 0x10000897, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 1395 | `0x3b7f5c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000873, 4), (unique, 0x10000877, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x3b7f5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000893, 4), (unique, 0x10000897, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x3b7f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x3b7f5c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x3b7f60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1425 | `0x3b7f64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 1426 | `0x3b7f68` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1427 | `0x3b7f70` | **CALLOTHER** | `(unique, 0x1000094b, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1428 | `0x3b7f70` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x1000094b, 4)` | Type cast without changing bit representation |
| 1429 | `0x3b7f74` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1430 | `0x3b7f78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x6bf00, 4)` | Signed integer less-than (<) |
| 1431 | `0x3b7f78` | **CBRANCH** | `` | `(ram, 0x3b7e08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1432 | `0x3b7f80` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1433 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x3b7f80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x3b7f80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x3b7f88` | **BRANCH** | `` | `(ram, 0x3b7f90, 1)` | Unconditional jump to target address |
| 1461 | `0x3b7f90` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x3b7f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x3b7f90` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x3b7f94` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 1490 | `0x3b7f94` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x3b7f94` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x3b7f94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x3b7f94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x3b7f94` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x3b7f94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x3b7f94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x3b7f9c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x3b7f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x3b7f9c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x3b7fa0` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1546 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x3b7fa0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x3b7fa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x520, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x3b7fa4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x3b7fa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x3b7fa4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x3b7fa8` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 1602 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x3b7fa8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x3b7fa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x3b7fb0` | **COPY** | `(unique, 0x100008db, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1630 | `0x3b7fb8` | **CALL** | `` | `(ram, 0x31a780, 8), (unique, 0x100004f7, 8)` | Direct function call |
| 1631 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100004ff, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x10000503, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x1000050b, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000513, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000517, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000051b, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x1000051f, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000523, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000527, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000052b, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000052f, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000533, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000537, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000053f, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000547, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x1000054b, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000054f, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000553, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000557, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000055b, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000055f, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000563, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000567, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000056b, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000056f, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x3b7fb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000573, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x3b7fb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000057f, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100004ff, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x10000503, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x1000050b, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000513, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000517, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000051b, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x1000051f, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000523, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000527, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000052b, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000052f, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000533, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000537, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x1000053f, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000547, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x1000054b, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000054f, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000553, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000557, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000055b, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000055f, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000563, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000567, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000056b, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000056f, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x3b7fbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000573, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x3b7fbc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000057f, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x3b7fc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1686 | `0x3b7fc0` | **CBRANCH** | `` | `(ram, 0x3b7fcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1687 | `0x3b7fc4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x10000577, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x3b7fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x3b7fc4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x3b7fc8` | **CALL** | `` | `(ram, 0x32c600, 8), (register, 0x4000, 8)` | Direct function call |
| 1716 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3b7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x3b7fc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3b7fcc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x10000577, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x3b7fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x3b7fcc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x3b7fd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1772 | `0x3b7fd0` | **CBRANCH** | `` | `(ram, 0x3b7fdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x3b7fd8` | **CALL** | `` | `(ram, 0x325d20, 8), (stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Direct function call |
| 1774 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x3b7fd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x3b7fd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x3b7fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x3b7fdc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x3b7fe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1829 | `0x3b7fe0` | **CBRANCH** | `` | `(ram, 0x3b7a40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1830 | `0x3b7ff0` | **INT_ADD** | `(unique, 0x10000957, 8)` | `(unique, 0x1000094f, 8), (const, 0x250, 8)` | Integer addition |
| 1831 | `0x3b7ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1832 | `0x3b7ff0` | **CAST** | `(unique, 0x1000094f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1833 | `0x3b7ff0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000957, 8)` | Type cast without changing bit representation |
| 1834 | `0x3b7ff4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1835 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x3b7ff4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x3b7ff4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iStack_f4 | (unique, 0x10000527, 4) | ? | — | 7914 | 10287 | 2373 |
| iStack_f4 | (unique, 0x100008b7, 4) | ? | — | 7901 | 10485 | 2584 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7886 | 7886 | 0 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7886 | 7887 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7887 | 7888 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7888 | 7889 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7889 | 7890 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7890 | 7940 | 50 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7891 | 7893 | 2 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7893 | 7894 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7894 | 7895 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7895 | 7896 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7896 | 7936 | 40 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7897 | 7937 | 40 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7898 | 7937 | 39 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7899 | 7900 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7892 | 10287 | 2395 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7935 | 7937 | 2 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7900 | 7934 | 34 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7901 | 7933 | 32 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7902 | 7903 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7903 | 7904 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7904 | 7933 | 29 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7933 | 7934 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7929 | 7934 | 5 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7930 | 7932 | 2 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7905 | 7930 | 25 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7905 | 7928 | 23 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7906 | 7928 | 22 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7907 | 7928 | 21 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7907 | 7908 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7908 | 7927 | 19 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7909 | 7926 | 17 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7909 | 7910 | 1 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7910 | 7931 | 21 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7929 | 7932 | 3 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7927 | 7929 | 2 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7911 | 7929 | 18 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7911 | 7935 | 24 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7912 | 7935 | 23 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7912 | 7936 | 24 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7913 | 7936 | 23 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7913 | 10287 | 2374 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7914 | 7939 | 25 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7939 | 7941 | 2 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7915 | 7940 | 25 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7915 | 7941 | 26 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7916 | 7943 | 27 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7916 | 7943 | 27 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7917 | 7943 | 26 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 7917 | 7917 | 0 |
| RStack_104 | (unique, 0x10000517, 4) | ? | — | 7682 | 10283 | 2601 |
| RStack_104 | (unique, 0x100008a7, 4) | ? | — | 7669 | 10481 | 2812 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7654 | 7654 | 0 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7654 | 7655 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7655 | 7656 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7656 | 7657 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7657 | 7658 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7658 | 7708 | 50 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7659 | 7661 | 2 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7661 | 7662 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7662 | 7663 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7663 | 7664 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7664 | 7704 | 40 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7665 | 7705 | 40 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7666 | 7705 | 39 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7667 | 7668 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7660 | 10283 | 2623 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7703 | 7705 | 2 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7668 | 7702 | 34 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7669 | 7701 | 32 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7670 | 7671 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7671 | 7672 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7672 | 7701 | 29 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7701 | 7702 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7697 | 7702 | 5 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7698 | 7700 | 2 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7673 | 7698 | 25 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7673 | 7696 | 23 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7674 | 7696 | 22 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7675 | 7696 | 21 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7675 | 7676 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7676 | 7695 | 19 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7677 | 7694 | 17 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7677 | 7678 | 1 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7678 | 7699 | 21 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7697 | 7700 | 3 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7695 | 7697 | 2 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7679 | 7697 | 18 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7679 | 7703 | 24 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7680 | 7703 | 23 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7680 | 7704 | 24 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7681 | 7704 | 23 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7681 | 10283 | 2602 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7682 | 7707 | 25 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7707 | 7709 | 2 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7683 | 7708 | 25 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7683 | 7709 | 26 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7684 | 7711 | 27 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7684 | 7711 | 27 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7685 | 7711 | 26 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 7685 | 7685 | 0 |
| RStack_fc | (unique, 0x1000051f, 4) | ? | — | 7798 | 10285 | 2487 |
| RStack_fc | (unique, 0x100008af, 4) | ? | — | 7785 | 10483 | 2698 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7770 | 7770 | 0 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7770 | 7771 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7771 | 7772 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7772 | 7773 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7773 | 7774 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7774 | 7824 | 50 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7775 | 7777 | 2 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7777 | 7778 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7778 | 7779 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7779 | 7780 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7780 | 7820 | 40 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7781 | 7821 | 40 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7782 | 7821 | 39 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7783 | 7784 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7776 | 10285 | 2509 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7819 | 7821 | 2 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7784 | 7818 | 34 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7785 | 7817 | 32 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7786 | 7787 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7787 | 7788 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7788 | 7817 | 29 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7817 | 7818 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7813 | 7818 | 5 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7814 | 7816 | 2 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7789 | 7814 | 25 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7789 | 7812 | 23 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7790 | 7812 | 22 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7791 | 7812 | 21 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7791 | 7792 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7792 | 7811 | 19 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7793 | 7810 | 17 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7793 | 7794 | 1 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7794 | 7815 | 21 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7813 | 7816 | 3 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7811 | 7813 | 2 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7795 | 7813 | 18 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7795 | 7819 | 24 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7796 | 7819 | 23 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7796 | 7820 | 24 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7797 | 7820 | 23 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7797 | 10285 | 2488 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7798 | 7823 | 25 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7823 | 7825 | 2 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7799 | 7824 | 25 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7799 | 7825 | 26 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7800 | 7827 | 27 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7800 | 7827 | 27 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7801 | 7827 | 26 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 7801 | 7801 | 0 |
| local_120 | (unique, 0x100004ff, 4) | ? | — | 7450 | 10279 | 2829 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 278 | 7422 | 7144 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7422 | 7423 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7423 | 7424 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7424 | 7425 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7425 | 7426 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7426 | 7476 | 50 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7427 | 7429 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7429 | 7430 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7430 | 7431 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7431 | 7432 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7432 | 7472 | 40 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7433 | 7473 | 40 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7434 | 7473 | 39 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7435 | 7436 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7428 | 10279 | 2851 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7471 | 7473 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7436 | 7470 | 34 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7437 | 7469 | 32 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7438 | 7439 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7439 | 7440 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7440 | 7469 | 29 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7469 | 7470 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7465 | 7470 | 5 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7466 | 7468 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7441 | 7466 | 25 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7441 | 7464 | 23 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7442 | 7464 | 22 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7443 | 7464 | 21 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7443 | 7444 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7444 | 7463 | 19 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7445 | 7462 | 17 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7445 | 7446 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7446 | 7467 | 21 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7465 | 7468 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7463 | 7465 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7447 | 7465 | 18 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7447 | 7471 | 24 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7448 | 7471 | 23 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7448 | 7472 | 24 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7449 | 7472 | 23 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7449 | 10279 | 2830 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7450 | 7475 | 25 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7475 | 7477 | 2 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7451 | 7476 | 25 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7451 | 7477 | 26 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7452 | 7479 | 27 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7452 | 7479 | 27 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7453 | 7479 | 26 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 7453 | 7453 | 0 |
| local_118 | (unique, 0x10000503, 8) | ? | — | 7508 | 10280 | 2772 |
| local_118 | (unique, 0x1000089b, 8) | ? | — | 7495 | 10479 | 2984 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7480 | 7480 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7480 | 7481 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7481 | 7482 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7482 | 7483 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7483 | 7484 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7484 | 7534 | 50 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7485 | 7487 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7487 | 7488 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7488 | 7489 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7489 | 7490 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7490 | 7530 | 40 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7491 | 7531 | 40 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7492 | 7531 | 39 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7493 | 7494 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7486 | 10280 | 2794 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7529 | 7531 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7494 | 7528 | 34 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7495 | 7527 | 32 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7496 | 7497 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7497 | 7498 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7498 | 7527 | 29 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7527 | 7528 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7523 | 7528 | 5 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7524 | 7526 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7499 | 7524 | 25 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7499 | 7522 | 23 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7500 | 7522 | 22 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7501 | 7522 | 21 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7501 | 7502 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7502 | 7521 | 19 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7503 | 7520 | 17 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7503 | 7504 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7504 | 7525 | 21 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7523 | 7526 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7521 | 7523 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7505 | 7523 | 18 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7505 | 7529 | 24 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7506 | 7529 | 23 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7506 | 7530 | 24 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7507 | 7530 | 23 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7507 | 10280 | 2773 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7508 | 7533 | 25 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7533 | 7535 | 2 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7509 | 7534 | 25 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7509 | 7535 | 26 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7510 | 7537 | 27 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7510 | 7537 | 27 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7511 | 7537 | 26 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 7511 | 7511 | 0 |
| local_100 | (unique, 0x1000051b, 4) | ? | — | 7740 | 10284 | 2544 |
| local_100 | (unique, 0x100008ab, 4) | ? | — | 7727 | 10482 | 2755 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7712 | 7712 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7712 | 7713 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7713 | 7714 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7714 | 7715 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7715 | 7716 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7716 | 7766 | 50 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7717 | 7719 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7719 | 7720 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7720 | 7721 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7721 | 7722 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7722 | 7762 | 40 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7723 | 7763 | 40 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7724 | 7763 | 39 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7725 | 7726 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7718 | 10284 | 2566 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7761 | 7763 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7726 | 7760 | 34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7727 | 7759 | 32 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7728 | 7729 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7729 | 7730 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7730 | 7759 | 29 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7759 | 7760 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7755 | 7760 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7756 | 7758 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7731 | 7756 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7731 | 7754 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7732 | 7754 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7733 | 7754 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7733 | 7734 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7734 | 7753 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7735 | 7752 | 17 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7735 | 7736 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7736 | 7757 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7755 | 7758 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7753 | 7755 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7737 | 7755 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7737 | 7761 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7738 | 7761 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7738 | 7762 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7739 | 7762 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7739 | 10284 | 2545 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7740 | 7765 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7765 | 7767 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7741 | 7766 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7741 | 7767 | 26 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7742 | 7769 | 27 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7742 | 7769 | 27 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7743 | 7769 | 26 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 7743 | 7743 | 0 |
| local_f8 | (unique, 0x10000523, 4) | ? | — | 7856 | 10286 | 2430 |
| local_f8 | (unique, 0x100008b3, 4) | ? | — | 7843 | 10484 | 2641 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7828 | 7828 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7828 | 7829 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7829 | 7830 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7830 | 7831 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7831 | 7832 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7832 | 7882 | 50 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7833 | 7835 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7835 | 7836 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7836 | 7837 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7837 | 7838 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7838 | 7878 | 40 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7839 | 7879 | 40 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7840 | 7879 | 39 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7841 | 7842 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7834 | 10286 | 2452 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7877 | 7879 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7842 | 7876 | 34 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7843 | 7875 | 32 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 864 | 7845 | 6981 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7845 | 7846 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7846 | 7875 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7875 | 7876 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7871 | 7876 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7872 | 7874 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7847 | 7872 | 25 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7847 | 7870 | 23 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7848 | 7870 | 22 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7849 | 7870 | 21 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7849 | 7850 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7850 | 7869 | 19 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7851 | 7868 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7851 | 7852 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7852 | 7873 | 21 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7871 | 7874 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7869 | 7871 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7853 | 7871 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7853 | 7877 | 24 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7854 | 7877 | 23 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7854 | 7878 | 24 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7855 | 7878 | 23 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7855 | 10286 | 2431 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7856 | 7881 | 25 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7881 | 7883 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7857 | 7882 | 25 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7857 | 7883 | 26 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7858 | 7885 | 27 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7858 | 7885 | 27 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7859 | 7885 | 26 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7859 | 7859 | 0 |
| local_110 | (unique, 0x1000050b, 8) | ? | — | 7566 | 10281 | 2715 |
| local_110 | (register, 0x4000, 8) | ? | — | 847 | 7585 | 6738 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 281 | 7538 | 7257 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7538 | 7539 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7539 | 7540 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7540 | 7541 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7541 | 7542 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7542 | 7592 | 50 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7543 | 7545 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7545 | 7546 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7546 | 7547 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7547 | 7548 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7548 | 7588 | 40 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7549 | 7589 | 40 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7550 | 7589 | 39 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7551 | 7552 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7544 | 10281 | 2737 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7587 | 7589 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7552 | 7586 | 34 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7553 | 7553 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7554 | 7555 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7555 | 7556 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7556 | 7585 | 29 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7585 | 7586 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7581 | 7586 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7582 | 7584 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7557 | 7582 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7557 | 7580 | 23 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7558 | 7580 | 22 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7559 | 7580 | 21 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7559 | 7560 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7560 | 7579 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7561 | 7578 | 17 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7561 | 7562 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7562 | 7583 | 21 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7581 | 7584 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7579 | 7581 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7563 | 7581 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7563 | 7587 | 24 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7564 | 7587 | 23 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7564 | 7588 | 24 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7565 | 7588 | 23 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7565 | 10281 | 2716 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7566 | 7591 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7591 | 7593 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7567 | 7592 | 25 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7567 | 7593 | 26 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 404 | 7595 | 7191 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7568 | 7595 | 27 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7569 | 7595 | 26 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 7569 | 7569 | 0 |
| local_108 | (unique, 0x10000513, 4) | ? | — | 7624 | 10282 | 2658 |
| local_108 | (unique, 0x100008a3, 4) | ? | — | 7611 | 10480 | 2869 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7596 | 7596 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7596 | 7597 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7597 | 7598 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7598 | 7599 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7599 | 7600 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7600 | 7650 | 50 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7601 | 7603 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7603 | 7604 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7604 | 7605 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7605 | 7606 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7606 | 7646 | 40 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7607 | 7647 | 40 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7608 | 7647 | 39 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7609 | 7610 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7602 | 10282 | 2680 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7645 | 7647 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7610 | 7644 | 34 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7611 | 7643 | 32 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7612 | 7613 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7613 | 7614 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7614 | 7643 | 29 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7643 | 7644 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7639 | 7644 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7640 | 7642 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7615 | 7640 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7615 | 7638 | 23 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7616 | 7638 | 22 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7617 | 7638 | 21 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7617 | 7618 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7618 | 7637 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7619 | 7636 | 17 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7619 | 7620 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7620 | 7641 | 21 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7639 | 7642 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7637 | 7639 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7621 | 7639 | 18 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7621 | 7645 | 24 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7622 | 7645 | 23 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7622 | 7646 | 24 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7623 | 7646 | 23 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7623 | 10282 | 2659 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7624 | 7649 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7649 | 7651 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7625 | 7650 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7625 | 7651 | 26 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7626 | 7653 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7626 | 7653 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7627 | 7653 | 26 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 7627 | 7627 | 0 |
| local_e0 | (unique, 0x10000537, 8) | ? | — | 8146 | 10291 | 2145 |
| local_e0 | (register, 0x4000, 8) | ? | — | 892 | 10507 | 9615 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 284 | 8118 | 7834 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8118 | 8119 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8119 | 8120 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8120 | 8121 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8121 | 8122 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8122 | 8172 | 50 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8123 | 8125 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8125 | 8126 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8126 | 8127 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8127 | 8128 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8128 | 8168 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8129 | 8169 | 40 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8130 | 8169 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8131 | 8132 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8124 | 10291 | 2167 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8167 | 8169 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8132 | 8166 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8133 | 8134 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8134 | 8135 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8135 | 8135 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8136 | 8165 | 29 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 1333 | 8165 | 6832 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8165 | 8166 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8161 | 8166 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8162 | 8164 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8137 | 8162 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8137 | 8160 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8138 | 8160 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8139 | 8160 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8139 | 8140 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8140 | 8159 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8141 | 8158 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8141 | 8142 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8142 | 8163 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8161 | 8164 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8159 | 8161 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8143 | 8161 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8143 | 8167 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8144 | 8167 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 8144 | 8168 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 7 |
| iWidth | typedef RwInt32 sdword | 1 |
| iHeight | typedef RwInt32 sdword | 1 |
| tWidth | typedef RwInt32 sdword | 1 |
| tHeight | typedef RwInt32 sdword | 1 |
| renderCallBack | typedef RtTileRenderCallBack _func_RwCamera_ptr_RwCamera_ptr_RwInt32_RwInt32_void_ptr * | 1 |
| archiveCallBack | typedef RtTileArchiveCallBack _func_RwImage_ptr_RwImage_ptr_RwInt32_RwInt32_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_110 | RwStream * | (register, 0x4000, 8) |
| local_e0 | void * | (register, 0x4000, 8) |
| pRVar12 | RwCamera * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |
| pRVar6 | RwImage * | (register, 0x4000, 8) |
| pRVar6 | RwImage * | (register, 0x4000, 8) |
| pRVar7 | RwRaster * | (register, 0x4000, 8) |
| pRVar7 | RwRaster * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |
| pRVar5 | RwMatrix * | (register, 0x4000, 8) |
| camera_00 | RwCamera * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |
| subRaster | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iStack_f4 | (unique, 0x10000527, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| iStack_f4 | (stack, 0xffffffffffffff0c, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| RStack_104 | (unique, 0x10000517, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| RStack_104 | (stack, 0xfffffffffffffefc, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| RStack_fc | (unique, 0x1000051f, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| RStack_fc | (stack, 0xffffffffffffff04, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_120 | (unique, 0x100004ff, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_118 | (unique, 0x10000503, 8) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_100 | (unique, 0x1000051b, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_f8 | (unique, 0x10000523, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_110 | (unique, 0x1000050b, 8) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7fcc | INT_NOTEQUAL@0x3b7fd0, INDIRECT@0x3b7fd8, CALL@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_108 | (unique, 0x10000513, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_e0 | (unique, 0x10000537, 8) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x3b7fdc | INT_NOTEQUAL@0x3b7fe0, INDIRECT@0x3b7ff4 |
| local_d8 | (unique, 0x1000053f, 8) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_f0 | (unique, 0x1000052b, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_ec | (unique, 0x1000052f, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_ec | (register, 0x4040, 4) | 0x3b7cc0 | INDIRECT@0x3b7ccc |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_c0 | (unique, 0x1000055b, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_c0 | (stack, 0xffffffffffffff44, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_c8 | (unique, 0x1000054f, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_c8 | (register, 0x5000, 4) | 0x3b7c80 | INDIRECT@0x3b7ccc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7dd4 | COPY@0x3b7e04, MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_b0 | (unique, 0x10000567, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_a8 | (unique, 0x1000056f, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| local_b4 | (unique, 0x10000563, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| RVar24 | (register, 0x5180, 4) | 0x3b7e08 | FLOAT_LESS@0x3b7e40 |
| fVar26 | (register, 0x51c0, 4) | 0x3b7e38 | FLOAT_MULT@0x3b7e68, FLOAT_MULT@0x3b7e74, FLOAT_MULT@0x3b7e80, FLOAT_ADD@0x3b7eb8, FLOA... |
| fVar23 | (register, 0x5160, 4) | 0x3b7e08 | FLOAT_SUB@0x3b7f68 |
| fVar22 | (register, 0x5140, 4) | 0x3b7e38 | FLOAT_SUB@0x3b7f3c |
| fVar17 | (register, 0x5060, 4) | 0x3b7e08 | FLOAT_NEG@0x3b7e20, FLOAT_ADD@0x3b7e28, FLOAT_ADD@0x3b7f74 |
| RVar13 | (register, 0x5000, 4) | 0x3b7e08 | COPY@0x3b7e0c, FLOAT_MULT@0x3b7e14 |
| RVar13 | (register, 0x5000, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08 |
| pRVar12 | (unique, 0x10000577, 8) | 0x3b7c40 | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| pRVar12 | (register, 0x40d0, 8) | 0x3b7fcc | COPY@0x3b7a40, COPY@0x3b7a40 |
| pRVar12 | (register, 0x40d0, 8) | 0x3b7fc4 | MULTIEQUAL@0x3b7fcc |
| fVar15 | (register, 0x5020, 4) | 0x3b7e38 | FLOAT_LESS@0x3b7e4c |
| fVar14 | (register, 0x5020, 4) | 0x3b7e08 | COPY@0x3b7e0c |
| fVar14 | (register, 0x5020, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, FLOAT_MULT@0x3b7f60, FLOAT_ADD@0x3b7f74 |
| iVar9 | (register, 0x4098, 4) | 0x3b7efc | CALLIND@0x3b7f1c, INT_ADD@0x3b7f30 |
| puVar8 | (register, 0x4040, 8) | 0x3b7dd4 | CALLIND@0x3b7f1c |
| iVar11 | (register, 0x40d0, 4) | 0x3b7e38 | CALLIND@0x3b7eec, COPY@0x3b7ef8 |
| iVar10 | (register, 0x40c0, 4) | 0x3b7e08 | CALLIND@0x3b7eec, CALLIND@0x3b7f1c, INT_ADD@0x3b7f64 |
| pRVar7 | (unique, 0x100004f7, 8) | 0x3b7c40 | INT_NOTEQUAL@0x3b7c40, CALL@0x3b7fb8 |
| camera | (register, 0x40a0, 8) | 0x3b7fa4 | COPY@0x3b7fb0 |
| camera | (register, 0x40a0, 8) | 0x3b7f9c | MULTIEQUAL@0x3b7fa4 |
| camera | (register, 0x40a0, 8) | 0x3b7f90 | MULTIEQUAL@0x3b7f9c |
| uVar2 | (unique, 0x3b200, 4) | 0x3b7d24 | CAST@0x3b7d28 |
| iVar4 | (unique, 0x6bf00, 4) | 0x3b7a2c | INT_MULT@0x3b7a30, INT2FLOAT@0x3b7c10, COPY@0x3b7d74, INT_SLESS@0x3b7dd8, INT_SLESS@0x3... |
| iVar3 | (unique, 0x6bf00, 4) | 0x3b7a1c | INT_MULT@0x3b7a20, INT2FLOAT@0x3b7c70, COPY@0x3b7d74, INT_SLESS@0x3b7e0c, COPY@0x3b7e40... |
| uStack_ac | (unique, 0x1000056b, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| uStack_a4 | (unique, 0x10000573, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| uStack_b8 | (unique, 0x1000055f, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |
| RStack_e8 | (unique, 0x10000533, 4) | 0x3b7c40 | INDIRECT@0x3b7fb8, MULTIEQUAL@0x3b7fbc |
| RStack_e8 | (register, 0x4048, 4) | 0x3b7cc0 | INDIRECT@0x3b7ccc |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7c48 | MULTIEQUAL@0x3b7f9c |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7dd0 | MULTIEQUAL@0x3b7dd4 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7dd4 | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7e08 | MULTIEQUAL@0x3b7e38, MULTIEQUAL@0x3b7f5c |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7e38 | INDIRECT@0x3b7ea8, MULTIEQUAL@0x3b7efc, MULTIEQUAL@0x3b7efc |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7ed4 | INDIRECT@0x3b7ed8 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7efc | INDIRECT@0x3b7f08 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7f5c | MULTIEQUAL@0x3b7e08, MULTIEQUAL@0x3b7f90 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7f80 | MULTIEQUAL@0x3b7f90 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7f90 | INDIRECT@0x3b7f94 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7f9c | INDIRECT@0x3b7fa0 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7fa4 | INDIRECT@0x3b7fa8 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7fbc | MULTIEQUAL@0x3b7fc4, MULTIEQUAL@0x3b7fcc |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7fc4 | INDIRECT@0x3b7fc8 |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7fcc | INDIRECT@0x3b7fd8, MULTIEQUAL@0x3b7fdc |
| RStack_e8 | (stack, 0xffffffffffffff18, 4) | 0x3b7fdc | INDIRECT@0x3b7ff4 |

### SSA Def-Use Graph

Nodes: 1236 | Edges: 3059

## Decompiler AST

Nodes: 3796 | Edges: 3795

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b7990 | — |
| block_1 | BlockNode | B1 | 0x3b7a40 | — |
| block_2 | BlockNode | B2 | 0x3b79ec | — |
| block_3 | BlockNode | B3 | 0x3b7a40 | — |
| block_4 | BlockNode | B4 | 0x3b79f4 | — |
| block_5 | BlockNode | B5 | 0x3b7a40 | — |
| block_6 | BlockNode | B6 | 0x3b79fc | — |
| block_7 | BlockNode | B7 | 0x3b7a40 | — |
| block_8 | BlockNode | B8 | 0x3b7a04 | — |
| block_9 | BlockNode | B9 | 0x3b7a40 | — |
| block_10 | BlockNode | B10 | 0x3b7a0c | — |
| block_11 | BlockNode | B11 | 0x3b7a40 | — |
| block_12 | BlockNode | B12 | 0x3b7a14 | — |
| block_13 | BlockNode | B13 | 0x3b7a40 | — |
| block_14 | BlockNode | B14 | 0x3b7a1c | — |
| block_15 | BlockNode | B15 | 0x3b7a1c | — |
| block_16 | BlockNode | B16 | 0x3b7a1c | — |
| block_17 | BlockNode | B17 | 0x3b7a3c | — |
| block_18 | BlockNode | B18 | 0x3b7a2c | — |
| block_19 | BlockNode | B19 | 0x3b7a2c | — |
| block_20 | BlockNode | B20 | 0x3b7a2c | — |
| block_21 | BlockNode | B21 | 0x3b7a3c | — |
| block_22 | BlockNode | B22 | 0x3b7a74 | — |
| block_23 | BlockNode | B23 | 0x3b7b0c | — |
| block_24 | BlockNode | B24 | 0x3b7b1c | — |
| block_25 | BlockNode | B25 | 0x3b7b28 | — |
| block_26 | BlockNode | B26 | 0x3b7c28 | — |
| block_27 | BlockNode | B27 | 0x3b7b50 | — |
| block_28 | BlockNode | B28 | 0x3b7c54 | — |
| block_29 | BlockNode | B29 | 0x3b7bb0 | — |
| block_30 | BlockNode | B30 | 0x3b7bbc | — |
| block_31 | BlockNode | B31 | 0x3b7c48 | — |
| block_32 | BlockNode | B32 | 0x3b7bc8 | — |
| block_33 | BlockNode | B33 | 0x3b7c60 | — |
| block_34 | BlockNode | B34 | 0x3b7c08 | — |
| block_35 | BlockNode | B35 | 0x3b7c80 | — |
| block_36 | BlockNode | B36 | 0x3b7cb0 | — |
| block_37 | BlockNode | B37 | 0x3b7c9c | — |
| block_38 | BlockNode | B38 | 0x3b7cc0 | — |
| block_39 | BlockNode | B39 | 0x3b7cf4 | — |
| block_40 | BlockNode | B40 | 0x3b7cfc | — |
| block_41 | BlockNode | B41 | 0x3b7d24 | — |
| block_42 | BlockNode | B42 | 0x3b7d24 | — |
| block_43 | BlockNode | B43 | 0x3b7dcc | — |
| block_44 | BlockNode | B44 | 0x3b7d80 | — |
| block_45 | BlockNode | B45 | 0x3b7dd0 | — |
| block_46 | BlockNode | B46 | 0x3b7dd4 | — |
| block_47 | BlockNode | B47 | 0x3b7ddc | — |
| block_48 | BlockNode | B48 | 0x3b7e08 | — |
| block_49 | BlockNode | B49 | 0x3b7e10 | — |
| block_50 | BlockNode | B50 | 0x3b7e38 | — |
| block_51 | BlockNode | B51 | 0x3b7e44 | — |
| block_52 | BlockNode | B52 | 0x3b7e50 | — |
| block_53 | BlockNode | B53 | 0x3b7eb8 | — |
| block_54 | BlockNode | B54 | 0x3b7ed4 | — |
| block_55 | BlockNode | B55 | 0x3b7efc | — |
| block_56 | BlockNode | B56 | 0x3b7f80 | — |
| block_57 | BlockNode | B57 | 0x3b7f28 | — |
| block_58 | BlockNode | B58 | 0x3b7f5c | — |
| block_59 | BlockNode | B59 | 0x3b7f90 | — |
| block_60 | BlockNode | B60 | 0x3b7f9c | — |
| block_61 | BlockNode | B61 | 0x3b7fa4 | — |
| block_62 | BlockNode | B62 | 0x3b7c40 | — |
| block_63 | BlockNode | B63 | 0x3b7fb4 | — |
| block_64 | BlockNode | B64 | 0x3b7fbc | — |
| block_65 | BlockNode | B65 | 0x3b7fc4 | — |
| block_66 | BlockNode | B66 | 0x3b7fcc | — |
| block_67 | BlockNode | B67 | 0x3b7fd4 | — |
| block_68 | BlockNode | B68 | 0x3b7fdc | — |
| block_69 | BlockNode | B69 | 0x3b7a40 | — |
| block_70 | BlockNode | B70 | 0x3b7a40 | — |
| stmt_0 | StmtNode | assignment | 0x3b79e8 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3b79e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b79f0 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3b79f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b79f8 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3b79f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b7a00 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3b7a00 | 7 |
| expr_15 | ExprNode | None (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b7a08 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3b7a08 | 9 |
| expr_19 | ExprNode | None (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b7a10 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3b7a10 | 11 |
| expr_23 | ExprNode | None (ram, 0x3b7a40, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b7a18 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (register, 0x4020, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3b7a18 | 13 |
| expr_27 | ExprNode | None (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b7a1c | 14 |
| expr_29 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b7a1c | 15 |
| expr_31 | ExprNode | (unique, 0x6c000, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3b7a1c | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b7a1c | 17 |
| expr_35 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4008, 4), (register, 0x4018, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b7a1c | 18 |
| expr_37 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b7a20 | 19 |
| expr_39 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4018, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b7a20 | 20 |
| expr_41 | ExprNode | (unique, 0x55700, 4) (register, 0x4008, 4), (unique, 0x55500, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b7a28 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x55700, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3b7a28 | 22 |
| expr_45 | ExprNode | None (ram, 0x3b7a3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b7a2c | 23 |
| expr_47 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b7a2c | 24 |
| expr_49 | ExprNode | (unique, 0x6c000, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3b7a2c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b7a2c | 26 |
| expr_53 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4010, 4), (register, 0x4020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b7a2c | 27 |
| expr_55 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b7a30 | 28 |
| expr_57 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b7a30 | 29 |
| expr_59 | ExprNode | (unique, 0x55700, 4) (register, 0x4010, 4), (unique, 0x55500, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b7a38 | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x55700, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3b7a38 | 31 |
| expr_63 | ExprNode | None (ram, 0x3b7a74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b7a40 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b7a40 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b7a40 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x40d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b7a40 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x40d0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b7a40 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b7a40 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b7a40 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b7a40 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b7a40 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b7a40 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b7a40 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b7a40 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x3b7a70 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b7a70 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b7a70 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | return | 0x3b7a70 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b7a70 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | return | 0x3b7a70 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b7a70 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | return | 0x3b7a70 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b7a70 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | return | 0x3b7a70 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b7a70 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | return | 0x3b7a70 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b7a70 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | return | 0x3b7a70 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b7a70 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | return | 0x3b7a70 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b7a70 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | return | 0x3b7a70 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b7a70 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | return | 0x3b7a70 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b7a70 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_130 | StmtNode | return | 0x3b7a70 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b7a80 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffee0, 4) (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b7a84 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffef0, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b7a88 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3b7a8c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5b0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b7a8c | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x11e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b7a8c | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x11e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b7a8c | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x11e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b7a8c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x11e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b7a8c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x11e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b7a8c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x11e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b7a8c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x11e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b7a8c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x11e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b7a8c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x11e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b7a8c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x11e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b7a8c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x11e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b7a8c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x11e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b7a8c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x11e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b7a8c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x11e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b7a8c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x11e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b7a8c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x11e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b7a8c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x11e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b7a8c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x11e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b7a8c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x11e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b7a8c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x11e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b7a8c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x11e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b7a8c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x11e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b7a8c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x11e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b7a8c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x11e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b7a8c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b7a8c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x11e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b7a8c | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11e, 4) | — | — |
| stmt_194 | StmtNode | load | 0x3b7a90 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b7a90 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3b7a94 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b7a94 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3b7aa0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b7aa0 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3b7aa8 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b7aa8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b7aa8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b7aa8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000588, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x3b7ab0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b7ab0 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x12f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b7ab0 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x12f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b7ab0 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x12f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b7ab0 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x12f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b7ab0 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x12f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b7ab0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x12f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b7ab0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x12f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b7ab0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x12f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b7ab0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x12f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b7ab0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x12f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b7ab0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x12f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b7ab0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x12f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b7ab0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x12f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b7ab0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x12f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b7ab0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x12f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b7ab0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x12f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b7ab0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x12f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b7ab0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b7ab0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x12f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b7ab0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x12f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b7ab0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x12f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b7ab0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x12f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b7ab0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x12f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b7ab0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x12f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b7ab0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x12f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b7ab0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x12f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b7ab0 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12f, 4) | — | — |
| stmt_270 | StmtNode | load | 0x3b7ab4 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b7ab4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | load | 0x3b7ab8 | 137 |
| expr_275 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_276 | StmtNode | load | 0x3b7ab8 | 138 |
| expr_277 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b7ab8 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b7ab8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000266, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b7ab8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b7ab8 | 142 |
| expr_285 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026e, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3b7abc | 143 |
| expr_287 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3b7abc | 144 |
| expr_289 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b7abc | 145 |
| expr_291 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b7abc | 146 |
| expr_293 | ExprNode | (unique, 0x10000286, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b7abc | 147 |
| expr_295 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b7abc | 148 |
| expr_297 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028e, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3b7ac0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b7ac0 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b7ac0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | load | 0x3b7ac4 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b7ac4 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3b7ac8 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b7ac8 | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b7ac8 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_314 | StmtNode | load | 0x3b7acc | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b7acc | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_318 | StmtNode | call | 0x3b7ad8 | 159 |
| expr_319 | ExprNode | None (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b7ad8 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x15a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b7ad8 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x15a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b7ad8 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x15a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b7ad8 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x15a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b7ad8 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x15a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b7ad8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x15a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b7ad8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x15a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b7ad8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x15a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b7ad8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x15a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b7ad8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x15a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b7ad8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x15a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b7ad8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x15a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b7ad8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x15a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b7ad8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x15a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b7ad8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x15a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b7ad8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x15a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b7ad8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x15a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b7ad8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x15a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b7ad8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x15a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b7ad8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x15a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b7ad8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x15a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b7ad8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x15a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b7ad8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x15a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b7ad8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x15a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b7ad8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x15a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b7ad8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x15a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b7ad8 | 186 |
| expr_373 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15a, 4) | — | — |
| stmt_374 | StmtNode | load | 0x3b7adc | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b7adc | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_378 | StmtNode | call | 0x3b7ae4 | 189 |
| expr_379 | ExprNode | None (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b7ae4 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x163, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b7ae4 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x163, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b7ae4 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffef0, 8) (stack, 0xfffffffffffffef0, 8), (const, 0x163, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b7ae4 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x163, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b7ae4 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x163, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b7ae4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x163, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b7ae4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x163, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b7ae4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x163, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b7ae4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x163, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b7ae4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x163, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b7ae4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x163, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b7ae4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x163, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b7ae4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x163, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b7ae4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x163, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b7ae4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x163, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b7ae4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x163, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b7ae4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x163, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b7ae4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x163, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b7ae4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x163, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b7ae4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x163, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b7ae4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x163, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b7ae4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x163, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b7ae4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x163, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b7ae4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x163, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b79e8 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (register, 0x4018, 4) | inferred |
| 1 | 0x3b79e8 | if ((unique, 0x2400, 1)) goto (ram, 0x3b7a40, 1) |  | (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x3b79f0 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x3b79f0 | if ((unique, 0x2400, 1)) goto (ram, 0x3b7a40, 1) |  | (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x3b79f8 | (unique, 0x2400, 1) = int_sless((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3b79f8 | if ((unique, 0x2400, 1)) goto (ram, 0x3b7a40, 1) |  | (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x3b7a00 | (unique, 0x2400, 1) = int_sless((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3b7a00 | if ((unique, 0x2400, 1)) goto (ram, 0x3b7a40, 1) |  | (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x3b7a08 | (unique, 0x2400, 1) = int_sless((register, 0x4020, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 9 | 0x3b7a08 | if ((unique, 0x2400, 1)) goto (ram, 0x3b7a40, 1) |  | (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x3b7a10 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3b7a10 | if ((unique, 0x31600, 1)) goto (ram, 0x3b7a40, 1) |  | (ram, 0x3b7a40, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3b7a18 | (unique, 0x2400, 1) = int_sless((register, 0x4010, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (register, 0x4020, 4) | inferred |
| 13 | 0x3b7a18 | if ((unique, 0x2400, 1)) goto (ram, 0x3b7a40, 1) |  | (ram, 0x3b7a40, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x3b7a1c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x3b7a1c | (unique, 0x6c000, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3b7a1c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 17 | 0x3b7a1c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4008, 4), (register, 0x4018, 4)) | (unique, 0x6bf00, 4) | (register, 0x4008, 4), (register, 0x4018, 4) | inferred |
| 18 | 0x3b7a1c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 19 | 0x3b7a20 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4018, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4018, 4) | inferred |
| 20 | 0x3b7a20 | (unique, 0x55700, 4) = (register, 0x4008, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4008, 4), (unique, 0x55500, 4) | exact |
| 21 | 0x3b7a28 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x55700, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x55700, 4) | inferred |
| 22 | 0x3b7a28 | if ((unique, 0x2800, 1)) goto (ram, 0x3b7a3c, 1) |  | (ram, 0x3b7a3c, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x3b7a2c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3b7a2c | (unique, 0x6c000, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3b7a2c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 26 | 0x3b7a2c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4010, 4), (register, 0x4020, 4)) | (unique, 0x6bf00, 4) | (register, 0x4010, 4), (register, 0x4020, 4) | inferred |
| 27 | 0x3b7a2c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 28 | 0x3b7a30 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4020, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4020, 4) | inferred |
| 29 | 0x3b7a30 | (unique, 0x55700, 4) = (register, 0x4010, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4010, 4), (unique, 0x55500, 4) | exact |
| 30 | 0x3b7a38 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x55700, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x55700, 4) | inferred |
| 31 | 0x3b7a38 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b7a74, 1) |  | (ram, 0x3b7a74, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x3b7a40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x3b7a40 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x3b7a40 | (register, 0x4000, 8) = copy((register, 0x40d0, 8)) | (register, 0x4000, 8) | (register, 0x40d0, 8) | inferred |
| 35 | 0x3b7a40 | (register, 0x4000, 8) = copy((register, 0x40d0, 8)) | (register, 0x4000, 8) | (register, 0x40d0, 8) | inferred |
| 36 | 0x3b7a40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x3b7a40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x3b7a40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x3b7a40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x3b7a40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x3b7a40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x3b7a40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x3b7a40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 46 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 47 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 51 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 55 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3b7a70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 65 | 0x3b7a70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x3b7a80 | (stack, 0xfffffffffffffee0, 4) = copy((const, 0x1, 4)) | (stack, 0xfffffffffffffee0, 4) | (const, 0x1, 4) | inferred |
| 67 | 0x3b7a84 | (stack, 0xfffffffffffffef0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x3b7a88 | (stack, 0xffffffffffffff20, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x3b7a8c | (register, 0x4000, 8) = (ram, 0x31f5b0, 8)() | (register, 0x4000, 8) | (ram, 0x31f5b0, 8) | inferred |
| 70 | 0x3b7a8c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x11e, 4) | inferred |
| 71 | 0x3b7a8c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x11e, 4) | inferred |
| 72 | 0x3b7a8c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x11e, 4) | inferred |
| 73 | 0x3b7a8c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x11e, 4) | inferred |
| 74 | 0x3b7a8c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x11e, 4) | inferred |
| 75 | 0x3b7a8c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x11e, 4) | inferred |
| 76 | 0x3b7a8c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x11e, 4) | inferred |
| 77 | 0x3b7a8c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x11e, 4) | inferred |
| 78 | 0x3b7a8c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x11e, 4) | inferred |
| 79 | 0x3b7a8c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x11e, 4) | inferred |
| 80 | 0x3b7a8c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x11e, 4) | inferred |
| 81 | 0x3b7a8c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x11e, 4) | inferred |
| 82 | 0x3b7a8c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x11e, 4) | inferred |
| 83 | 0x3b7a8c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x11e, 4) | inferred |
| 84 | 0x3b7a8c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x11e, 4) | inferred |
| 85 | 0x3b7a8c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x11e, 4) | inferred |
| 86 | 0x3b7a8c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x11e, 4) | inferred |
| 87 | 0x3b7a8c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x11e, 4) | inferred |
| 88 | 0x3b7a8c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x11e, 4) | inferred |
| 89 | 0x3b7a8c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x11e, 4) | inferred |
| 90 | 0x3b7a8c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11e, 4) | inferred |
| 91 | 0x3b7a8c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x11e, 4) | inferred |
| 92 | 0x3b7a8c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11e, 4) | inferred |
| 93 | 0x3b7a8c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11e, 4) | inferred |
| 94 | 0x3b7a8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11e, 4) | inferred |
| 95 | 0x3b7a8c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x11e, 4) | inferred |
| 96 | 0x3b7a8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11e, 4) | inferred |
| 97 | 0x3b7a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x3b7a90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 99 | 0x3b7a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x3b7a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 101 | 0x3b7aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x3b7aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 103 | 0x3b7aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3b7aa8 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3b7aa8 | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3b7aa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000588, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3b7ab0 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4040, 8) | inferred |
| 108 | 0x3b7ab0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x12f, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x12f, 4) | inferred |
| 109 | 0x3b7ab0 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x12f, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x12f, 4) | inferred |
| 110 | 0x3b7ab0 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x12f, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x12f, 4) | inferred |
| 111 | 0x3b7ab0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x12f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x12f, 4) | inferred |
| 112 | 0x3b7ab0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x12f, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x12f, 4) | inferred |
| 113 | 0x3b7ab0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x12f, 4) | inferred |
| 114 | 0x3b7ab0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x12f, 4) | inferred |
| 115 | 0x3b7ab0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x12f, 4) | inferred |
| 116 | 0x3b7ab0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x12f, 4) | inferred |
| 117 | 0x3b7ab0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x12f, 4) | inferred |
| 118 | 0x3b7ab0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x12f, 4) | inferred |
| 119 | 0x3b7ab0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x12f, 4) | inferred |
| 120 | 0x3b7ab0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x12f, 4) | inferred |
| 121 | 0x3b7ab0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x12f, 4) | inferred |
| 122 | 0x3b7ab0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x12f, 4) | inferred |
| 123 | 0x3b7ab0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x12f, 4) | inferred |
| 124 | 0x3b7ab0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x12f, 4) | inferred |
| 125 | 0x3b7ab0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x12f, 4) | inferred |
| 126 | 0x3b7ab0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x12f, 4) | inferred |
| 127 | 0x3b7ab0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x12f, 4) | inferred |
| 128 | 0x3b7ab0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x12f, 4) | inferred |
| 129 | 0x3b7ab0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x12f, 4) | inferred |
| 130 | 0x3b7ab0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x12f, 4) | inferred |
| 131 | 0x3b7ab0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x12f, 4) | inferred |
| 132 | 0x3b7ab0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x12f, 4) | inferred |
| 133 | 0x3b7ab0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x12f, 4) | inferred |
| 134 | 0x3b7ab0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12f, 4) | inferred |
| 135 | 0x3b7ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x3b7ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 137 | 0x3b7ab8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 138 | 0x3b7ab8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 139 | 0x3b7ab8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 140 | 0x3b7ab8 | (unique, 0x10000266, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3b7ab8 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 142 | 0x3b7ab8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026e, 8), (const, 0x4, 8) | inferred |
| 143 | 0x3b7abc | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 144 | 0x3b7abc | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 145 | 0x3b7abc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 146 | 0x3b7abc | (unique, 0x10000286, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3b7abc | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 148 | 0x3b7abc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8) | inferred |
| 149 | 0x3b7ac0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 150 | 0x3b7ac0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14b, 4) | inferred |
| 151 | 0x3b7ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 152 | 0x3b7ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x3b7ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 154 | 0x3b7ac8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 155 | 0x3b7ac8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14f, 4) | inferred |
| 156 | 0x3b7ac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 157 | 0x3b7acc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x3b7acc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 159 | 0x3b7ad8 | (ram, 0x320f10, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x320f10, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 160 | 0x3b7ad8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x15a, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x15a, 4) | inferred |
| 161 | 0x3b7ad8 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x15a, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x15a, 4) | inferred |
| 162 | 0x3b7ad8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x15a, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x15a, 4) | inferred |
| 163 | 0x3b7ad8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x15a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x15a, 4) | inferred |
| 164 | 0x3b7ad8 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x15a, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x15a, 4) | inferred |
| 165 | 0x3b7ad8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x15a, 4) | inferred |
| 166 | 0x3b7ad8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x15a, 4) | inferred |
| 167 | 0x3b7ad8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x15a, 4) | inferred |
| 168 | 0x3b7ad8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x15a, 4) | inferred |
| 169 | 0x3b7ad8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x15a, 4) | inferred |
| 170 | 0x3b7ad8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x15a, 4) | inferred |
| 171 | 0x3b7ad8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x15a, 4) | inferred |
| 172 | 0x3b7ad8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x15a, 4) | inferred |
| 173 | 0x3b7ad8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x15a, 4) | inferred |
| 174 | 0x3b7ad8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x15a, 4) | inferred |
| 175 | 0x3b7ad8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x15a, 4) | inferred |
| 176 | 0x3b7ad8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x15a, 4) | inferred |
| 177 | 0x3b7ad8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x15a, 4) | inferred |
| 178 | 0x3b7ad8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x15a, 4) | inferred |
| 179 | 0x3b7ad8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x15a, 4) | inferred |
| 180 | 0x3b7ad8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x15a, 4) | inferred |
| 181 | 0x3b7ad8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x15a, 4) | inferred |
| 182 | 0x3b7ad8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x15a, 4) | inferred |
| 183 | 0x3b7ad8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x15a, 4) | inferred |
| 184 | 0x3b7ad8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15a, 4) | inferred |
| 185 | 0x3b7ad8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x15a, 4) | inferred |
| 186 | 0x3b7ad8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15a, 4) | inferred |
| 187 | 0x3b7adc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x3b7adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 189 | 0x3b7ae4 | (ram, 0x32b960, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32b960, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 190 | 0x3b7ae4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x163, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x163, 4) | inferred |
| 191 | 0x3b7ae4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x163, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x163, 4) | inferred |
| 192 | 0x3b7ae4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x163, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x163, 4) | inferred |
| 193 | 0x3b7ae4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x163, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x163, 4) | inferred |
| 194 | 0x3b7ae4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x163, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x163, 4) | inferred |
| 195 | 0x3b7ae4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x163, 4) | inferred |
| 196 | 0x3b7ae4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x163, 4) | inferred |
| 197 | 0x3b7ae4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x163, 4) | inferred |
| 198 | 0x3b7ae4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x163, 4) | inferred |
| 199 | 0x3b7ae4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x163, 4) | inferred |
| 200 | 0x3b7ae4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x163, 4) | inferred |
| 201 | 0x3b7ae4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x163, 4) | inferred |
| 202 | 0x3b7ae4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x163, 4) | inferred |
| 203 | 0x3b7ae4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x163, 4) | inferred |
| 204 | 0x3b7ae4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x163, 4) | inferred |
| 205 | 0x3b7ae4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x163, 4) | inferred |
| 206 | 0x3b7ae4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x163, 4) | inferred |
| 207 | 0x3b7ae4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x163, 4) | inferred |
| 208 | 0x3b7ae4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x163, 4) | inferred |
| 209 | 0x3b7ae4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x163, 4) | inferred |
| 210 | 0x3b7ae4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x163, 4) | inferred |
| 211 | 0x3b7ae4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x163, 4) | inferred |
| 212 | 0x3b7ae4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x163, 4) | inferred |
| 213 | 0x3b7ae4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x163, 4) | inferred |
| 214 | 0x3b7ae4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x163, 4) | inferred |
| 215 | 0x3b7ae4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x163, 4) | inferred |
| 216 | 0x3b7ae4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x163, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x163, 4) | inferred |
| 217 | 0x3b7af4 | (ram, 0x320ff0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x320ff0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 218 | 0x3b7af4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x169, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x169, 4) | inferred |
| 219 | 0x3b7af4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x169, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x169, 4) | inferred |
| 220 | 0x3b7af4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x169, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x169, 4) | inferred |
| 221 | 0x3b7af4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x169, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x169, 4) | inferred |
| 222 | 0x3b7af4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x169, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x169, 4) | inferred |
| 223 | 0x3b7af4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x169, 4) | inferred |
| 224 | 0x3b7af4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x169, 4) | inferred |
| 225 | 0x3b7af4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x169, 4) | inferred |
| 226 | 0x3b7af4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x169, 4) | inferred |
| 227 | 0x3b7af4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x169, 4) | inferred |
| 228 | 0x3b7af4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x169, 4) | inferred |
| 229 | 0x3b7af4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x169, 4) | inferred |
| 230 | 0x3b7af4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x169, 4) | inferred |
| 231 | 0x3b7af4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x169, 4) | inferred |
| 232 | 0x3b7af4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x169, 4) | inferred |
| 233 | 0x3b7af4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x169, 4) | inferred |
| 234 | 0x3b7af4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x169, 4) | inferred |
| 235 | 0x3b7af4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x169, 4) | inferred |
| 236 | 0x3b7af4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x169, 4) | inferred |
| 237 | 0x3b7af4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x169, 4) | inferred |
| 238 | 0x3b7af4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x169, 4) | inferred |
| 239 | 0x3b7af4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x169, 4) | inferred |
| 240 | 0x3b7af4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x169, 4) | inferred |
| 241 | 0x3b7af4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x169, 4) | inferred |
| 242 | 0x3b7af4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x169, 4) | inferred |
| 243 | 0x3b7af4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x169, 4) | inferred |
| 244 | 0x3b7af4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x169, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x169, 4) | inferred |
| 245 | 0x3b7afc | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x3b7b00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x3b7b00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 248 | 0x3b7b08 | (unique, 0x2400, 1) = int_slessequal((register, 0x4018, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (unique, 0x48f00, 4) | inferred |
| 249 | 0x3b7b08 | if ((unique, 0x2400, 1)) goto (ram, 0x3b7fc4, 1) |  | (ram, 0x3b7fc4, 1), (unique, 0x2400, 1) | inferred |
| 250 | 0x3b7b10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x3b7b10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 252 | 0x3b7b18 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 253 | 0x3b7b18 | if ((unique, 0x2200, 1)) goto (ram, 0x3b7b28, 1) |  | (ram, 0x3b7b28, 1), (unique, 0x2200, 1) | inferred |
| 254 | 0x3b7b20 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 255 | 0x3b7b24 | branch((ram, 0x3b7fc4, 1)) |  | (ram, 0x3b7fc4, 1) | inferred |
| 256 | 0x3b7b3c | (stack, 0xffffffffffffff28, 8) = piece((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 257 | 0x3b7b3c | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 258 | 0x3b7b3c | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x0, 4) | inferred |
| 259 | 0x3b7b44 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, ... | inferred |
| 260 | 0x3b7b44 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1ba, 4) | inferred |
| 261 | 0x3b7b44 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1ba, 4) | inferred |
| 262 | 0x3b7b44 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1ba, 4) | inferred |
| 263 | 0x3b7b44 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1ba, 4) | inferred |
| 264 | 0x3b7b44 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1ba, 4) | inferred |
| 265 | 0x3b7b44 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1ba, 4) | inferred |
| 266 | 0x3b7b44 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1ba, 4) | inferred |
| 267 | 0x3b7b44 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1ba, 4) | inferred |
| 268 | 0x3b7b44 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1ba, 4) | inferred |
| 269 | 0x3b7b44 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1ba, 4) | inferred |
| 270 | 0x3b7b44 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1ba, 4) | inferred |
| 271 | 0x3b7b44 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4) | inferred |
| 272 | 0x3b7b44 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1ba, 4) | inferred |
| 273 | 0x3b7b44 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4) | inferred |
| 274 | 0x3b7b44 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100008bb, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100008bb, 4), (const, 0x1ba, 4) | inferred |
| 275 | 0x3b7b44 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100008bf, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100008bf, 4), (const, 0x1ba, 4) | inferred |
| 276 | 0x3b7b44 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4) | inferred |
| 277 | 0x3b7b44 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1ba, 4) | inferred |
| 278 | 0x3b7b44 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ba, 4) | inferred |
| 279 | 0x3b7b44 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1ba, 4) | inferred |
| 280 | 0x3b7b44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ba, 4) | inferred |
| 281 | 0x3b7b44 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1ba, 4) | inferred |
| 282 | 0x3b7b44 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4) | inferred |
| 283 | 0x3b7b44 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4) | inferred |
| 284 | 0x3b7b44 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4) | inferred |
| 285 | 0x3b7b44 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1ba, 4) | inferred |
| 286 | 0x3b7b44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ba, 4) | inferred |
| 287 | 0x3b7b44 | (unique, 0x100008bb, 4) = copy((register, 0x4018, 4)) | (unique, 0x100008bb, 4) | (register, 0x4018, 4) | inferred |
| 288 | 0x3b7b44 | (unique, 0x100008bf, 4) = copy((register, 0x4020, 4)) | (unique, 0x100008bf, 4) | (register, 0x4020, 4) | inferred |
| 289 | 0x3b7b4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3b7b4c | if ((unique, 0x31600, 1)) goto (ram, 0x3b7c28, 1) |  | (ram, 0x3b7c28, 1), (unique, 0x31600, 1) | inferred |
| 291 | 0x3b7b50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 292 | 0x3b7b5c | (ram, 0x331850, 8)((register, 0x4000, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) |  | (ram, 0x331850, 8), (register, 0x4000, 8), (register, 0x4040, 8), (... | inferred |
| 293 | 0x3b7b5c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1c8, 4) | inferred |
| 294 | 0x3b7b5c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1c8, 4) | inferred |
| 295 | 0x3b7b5c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1c8, 4) | inferred |
| 296 | 0x3b7b5c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1c8, 4) | inferred |
| 297 | 0x3b7b5c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1c8, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1c8, 4) | inferred |
| 298 | 0x3b7b5c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1c8, 4) | inferred |
| 299 | 0x3b7b5c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1c8, 4) | inferred |
| 300 | 0x3b7b5c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1c8, 4) | inferred |
| 301 | 0x3b7b5c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1c8, 4) | inferred |
| 302 | 0x3b7b5c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1c8, 4) | inferred |
| 303 | 0x3b7b5c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1c8, 4) | inferred |
| 304 | 0x3b7b5c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1c8, 4) | inferred |
| 305 | 0x3b7b5c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1c8, 4) | inferred |
| 306 | 0x3b7b5c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1c8, 4) | inferred |
| 307 | 0x3b7b5c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1c8, 4) | inferred |
| 308 | 0x3b7b5c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1c8, 4) | inferred |
| 309 | 0x3b7b5c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1c8, 4) | inferred |
| 310 | 0x3b7b5c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1c8, 4) | inferred |
| 311 | 0x3b7b5c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1c8, 4) | inferred |
| 312 | 0x3b7b5c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1c8, 4) | inferred |
| 313 | 0x3b7b5c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1c8, 4) | inferred |
| 314 | 0x3b7b5c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1c8, 4) | inferred |
| 315 | 0x3b7b5c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c8, 4) | inferred |
| 316 | 0x3b7b5c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c8, 4) | inferred |
| 317 | 0x3b7b5c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c8, 4) | inferred |
| 318 | 0x3b7b5c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1c8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1c8, 4) | inferred |
| 319 | 0x3b7b5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c8, 4) | inferred |
| 320 | 0x3b7b78 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 321 | 0x3b7b78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d5, 4) | inferred |
| 322 | 0x3b7b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 323 | 0x3b7b7c | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, ... | inferred |
| 324 | 0x3b7b7c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1d7, 4) | inferred |
| 325 | 0x3b7b7c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1d7, 4) | inferred |
| 326 | 0x3b7b7c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1d7, 4) | inferred |
| 327 | 0x3b7b7c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1d7, 4) | inferred |
| 328 | 0x3b7b7c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1d7, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1d7, 4) | inferred |
| 329 | 0x3b7b7c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1d7, 4) | inferred |
| 330 | 0x3b7b7c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1d7, 4) | inferred |
| 331 | 0x3b7b7c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1d7, 4) | inferred |
| 332 | 0x3b7b7c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1d7, 4) | inferred |
| 333 | 0x3b7b7c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1d7, 4) | inferred |
| 334 | 0x3b7b7c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1d7, 4) | inferred |
| 335 | 0x3b7b7c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1d7, 4) | inferred |
| 336 | 0x3b7b7c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1d7, 4) | inferred |
| 337 | 0x3b7b7c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1d7, 4) | inferred |
| 338 | 0x3b7b7c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1d7, 4) | inferred |
| 339 | 0x3b7b7c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1d7, 4) | inferred |
| 340 | 0x3b7b7c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1d7, 4) | inferred |
| 341 | 0x3b7b7c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1d7, 4) | inferred |
| 342 | 0x3b7b7c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1d7, 4) | inferred |
| 343 | 0x3b7b7c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1d7, 4) | inferred |
| 344 | 0x3b7b7c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1d7, 4) | inferred |
| 345 | 0x3b7b7c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1d7, 4) | inferred |
| 346 | 0x3b7b7c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d7, 4) | inferred |
| 347 | 0x3b7b7c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d7, 4) | inferred |
| 348 | 0x3b7b7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d7, 4) | inferred |
| 349 | 0x3b7b7c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1d7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1d7, 4) | inferred |
| 350 | 0x3b7b7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d7, 4) | inferred |
| 351 | 0x3b7b84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 352 | 0x3b7b8c | (ram, 0x331850, 8)((register, 0x4000, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) |  | (ram, 0x331850, 8), (register, 0x4000, 8), (register, 0x4040, 8), (... | inferred |
| 353 | 0x3b7b8c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1e3, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1e3, 4) | inferred |
| 354 | 0x3b7b8c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1e3, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1e3, 4) | inferred |
| 355 | 0x3b7b8c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1e3, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1e3, 4) | inferred |
| 356 | 0x3b7b8c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1e3, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1e3, 4) | inferred |
| 357 | 0x3b7b8c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1e3, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1e3, 4) | inferred |
| 358 | 0x3b7b8c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1e3, 4) | inferred |
| 359 | 0x3b7b8c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1e3, 4) | inferred |
| 360 | 0x3b7b8c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1e3, 4) | inferred |
| 361 | 0x3b7b8c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1e3, 4) | inferred |
| 362 | 0x3b7b8c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1e3, 4) | inferred |
| 363 | 0x3b7b8c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1e3, 4) | inferred |
| 364 | 0x3b7b8c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1e3, 4) | inferred |
| 365 | 0x3b7b8c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1e3, 4) | inferred |
| 366 | 0x3b7b8c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1e3, 4) | inferred |
| 367 | 0x3b7b8c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1e3, 4) | inferred |
| 368 | 0x3b7b8c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1e3, 4) | inferred |
| 369 | 0x3b7b8c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1e3, 4) | inferred |
| 370 | 0x3b7b8c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1e3, 4) | inferred |
| 371 | 0x3b7b8c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1e3, 4) | inferred |
| 372 | 0x3b7b8c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1e3, 4) | inferred |
| 373 | 0x3b7b8c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e3, 4) | inferred |
| 374 | 0x3b7b8c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1e3, 4) | inferred |
| 375 | 0x3b7b8c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e3, 4) | inferred |
| 376 | 0x3b7b8c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e3, 4) | inferred |
| 377 | 0x3b7b8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e3, 4) | inferred |
| 378 | 0x3b7b8c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1e3, 4) | inferred |
| 379 | 0x3b7b8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e3, 4) | inferred |
| 380 | 0x3b7b9c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 381 | 0x3b7b9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e8, 4) | inferred |
| 382 | 0x3b7b9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 383 | 0x3b7ba4 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((register, 0x4018, 4), (register, 0x4020, 4), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (register, 0x4018, 4), (register, 0x4020, 4), (... | inferred |
| 384 | 0x3b7ba4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1eb, 4) | inferred |
| 385 | 0x3b7ba4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1eb, 4) | inferred |
| 386 | 0x3b7ba4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1eb, 4) | inferred |
| 387 | 0x3b7ba4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1eb, 4) | inferred |
| 388 | 0x3b7ba4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1eb, 4) | inferred |
| 389 | 0x3b7ba4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1eb, 4) | inferred |
| 390 | 0x3b7ba4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1eb, 4) | inferred |
| 391 | 0x3b7ba4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1eb, 4) | inferred |
| 392 | 0x3b7ba4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1eb, 4) | inferred |
| 393 | 0x3b7ba4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1eb, 4) | inferred |
| 394 | 0x3b7ba4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1eb, 4) | inferred |
| 395 | 0x3b7ba4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1eb, 4) | inferred |
| 396 | 0x3b7ba4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1eb, 4) | inferred |
| 397 | 0x3b7ba4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1eb, 4) | inferred |
| 398 | 0x3b7ba4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1eb, 4) | inferred |
| 399 | 0x3b7ba4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1eb, 4) | inferred |
| 400 | 0x3b7ba4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1eb, 4) | inferred |
| 401 | 0x3b7ba4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1eb, 4) | inferred |
| 402 | 0x3b7ba4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1eb, 4) | inferred |
| 403 | 0x3b7ba4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1eb, 4) | inferred |
| 404 | 0x3b7ba4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1eb, 4) | inferred |
| 405 | 0x3b7ba4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1eb, 4) | inferred |
| 406 | 0x3b7ba4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1eb, 4) | inferred |
| 407 | 0x3b7ba4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1eb, 4) | inferred |
| 408 | 0x3b7ba4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1eb, 4) | inferred |
| 409 | 0x3b7ba4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1eb, 4) | inferred |
| 410 | 0x3b7ba4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1eb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1eb, 4) | inferred |
| 411 | 0x3b7bac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x3b7bac | if ((unique, 0x31600, 1)) goto (ram, 0x3b7c54, 1) |  | (ram, 0x3b7c54, 1), (unique, 0x31600, 1) | inferred |
| 413 | 0x3b7bb4 | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 414 | 0x3b7bb4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1f1, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1f1, 4) | inferred |
| 415 | 0x3b7bb4 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1f1, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1f1, 4) | inferred |
| 416 | 0x3b7bb4 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1f1, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1f1, 4) | inferred |
| 417 | 0x3b7bb4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1f1, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1f1, 4) | inferred |
| 418 | 0x3b7bb4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1f1, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1f1, 4) | inferred |
| 419 | 0x3b7bb4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1f1, 4) | inferred |
| 420 | 0x3b7bb4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1f1, 4) | inferred |
| 421 | 0x3b7bb4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1f1, 4) | inferred |
| 422 | 0x3b7bb4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1f1, 4) | inferred |
| 423 | 0x3b7bb4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1f1, 4) | inferred |
| 424 | 0x3b7bb4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1f1, 4) | inferred |
| 425 | 0x3b7bb4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1f1, 4) | inferred |
| 426 | 0x3b7bb4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1f1, 4) | inferred |
| 427 | 0x3b7bb4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1f1, 4) | inferred |
| 428 | 0x3b7bb4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1f1, 4) | inferred |
| 429 | 0x3b7bb4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1f1, 4) | inferred |
| 430 | 0x3b7bb4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1f1, 4) | inferred |
| 431 | 0x3b7bb4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1f1, 4) | inferred |
| 432 | 0x3b7bb4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1f1, 4) | inferred |
| 433 | 0x3b7bb4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1f1, 4) | inferred |
| 434 | 0x3b7bb4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f1, 4) | inferred |
| 435 | 0x3b7bb4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1f1, 4) | inferred |
| 436 | 0x3b7bb4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f1, 4) | inferred |
| 437 | 0x3b7bb4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f1, 4) | inferred |
| 438 | 0x3b7bb4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f1, 4) | inferred |
| 439 | 0x3b7bb4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1f1, 4) | inferred |
| 440 | 0x3b7bb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f1, 4) | inferred |
| 441 | 0x3b7bb8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x3b7bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b7c48, 1) |  | (ram, 0x3b7c48, 1), (unique, 0x31600, 1) | inferred |
| 443 | 0x3b7bbc | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 444 | 0x3b7bbc | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1f5, 4) | inferred |
| 445 | 0x3b7bbc | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x1f5, 4) | inferred |
| 446 | 0x3b7bbc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1f5, 4) | inferred |
| 447 | 0x3b7bbc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1f5, 4) | inferred |
| 448 | 0x3b7bbc | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1f5, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1f5, 4) | inferred |
| 449 | 0x3b7bbc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1f5, 4) | inferred |
| 450 | 0x3b7bbc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1f5, 4) | inferred |
| 451 | 0x3b7bbc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1f5, 4) | inferred |
| 452 | 0x3b7bbc | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1f5, 4) | inferred |
| 453 | 0x3b7bbc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1f5, 4) | inferred |
| 454 | 0x3b7bbc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1f5, 4) | inferred |
| 455 | 0x3b7bbc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1f5, 4) | inferred |
| 456 | 0x3b7bbc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1f5, 4) | inferred |
| 457 | 0x3b7bbc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1f5, 4) | inferred |
| 458 | 0x3b7bbc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1f5, 4) | inferred |
| 459 | 0x3b7bbc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1f5, 4) | inferred |
| 460 | 0x3b7bbc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1f5, 4) | inferred |
| 461 | 0x3b7bbc | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1f5, 4) | inferred |
| 462 | 0x3b7bbc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1f5, 4) | inferred |
| 463 | 0x3b7bbc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1f5, 4) | inferred |
| 464 | 0x3b7bbc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f5, 4) | inferred |
| 465 | 0x3b7bbc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1f5, 4) | inferred |
| 466 | 0x3b7bbc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f5, 4) | inferred |
| 467 | 0x3b7bbc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f5, 4) | inferred |
| 468 | 0x3b7bbc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f5, 4) | inferred |
| 469 | 0x3b7bbc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1f5, 4) | inferred |
| 470 | 0x3b7bbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f5, 4) | inferred |
| 471 | 0x3b7bc4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 472 | 0x3b7bc4 | if ((unique, 0x31600, 1)) goto (ram, 0x3b7c48, 1) |  | (ram, 0x3b7c48, 1), (unique, 0x31600, 1) | inferred |
| 473 | 0x3b7bd4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008e3, 8) | exact |
| 474 | 0x3b7bd4 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 475 | 0x3b7bd4 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0x10000120, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 476 | 0x3b7bd4 | (unique, 0x100006f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100006f7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 477 | 0x3b7bd4 | (unique, 0x100006ff, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (unique, 0x100006f7, 8), (const, 0x0, 8) | inferred |
| 478 | 0x3b7bd4 | (unique, 0x10000707, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000707, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 479 | 0x3b7bd4 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x4, 8)) | (unique, 0x1000070f, 8) | (unique, 0x10000707, 8), (const, 0x4, 8) | inferred |
| 480 | 0x3b7bd4 | (unique, 0x10000717, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000717, 4) | (const, 0x1b1, 4), (unique, 0x100006ff, 8) | exact |
| 481 | 0x3b7bd4 | (unique, 0x1000071b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000071b, 4) | (const, 0x1b1, 4), (unique, 0x1000070f, 8) | exact |
| 482 | 0x3b7bd4 | (unique, 0x100008e3, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x100008e3, 8) | (unique, 0x10000120, 8) | inferred |
| 483 | 0x3b7bd8 | *((unique, 0x100008eb, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100008eb, 8), (register, 0x5008, 8) | exact |
| 484 | 0x3b7bd8 | *((unique, 0x1000072f, 8)) = (unique, 0x10000717, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072f, 8), (unique, 0x10000717, 4) | exact |
| 485 | 0x3b7bd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d2, 4) | inferred |
| 486 | 0x3b7bd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d3, 4) | inferred |
| 487 | 0x3b7bd8 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 488 | 0x3b7bd8 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x30, 8)) | (unique, 0x100005b8, 8) | (unique, 0x1000031e, 8), (const, 0x30, 8) | inferred |
| 489 | 0x3b7bd8 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x8, 8)) | (unique, 0x10000140, 8) | (unique, 0x100005b8, 8), (const, 0x8, 8) | inferred |
| 490 | 0x3b7bd8 | (unique, 0x1000071f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000071f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 491 | 0x3b7bd8 | (unique, 0x10000727, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x30, 8)) | (unique, 0x10000727, 8) | (unique, 0x1000071f, 8), (const, 0x30, 8) | inferred |
| 492 | 0x3b7bd8 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 493 | 0x3b7bd8 | (unique, 0x10000737, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000737, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 494 | 0x3b7bd8 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x30, 8)) | (unique, 0x1000073f, 8) | (unique, 0x10000737, 8), (const, 0x30, 8) | inferred |
| 495 | 0x3b7bd8 | (unique, 0x10000747, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x4, 8)) | (unique, 0x10000747, 8) | (unique, 0x1000073f, 8), (const, 0x4, 8) | inferred |
| 496 | 0x3b7bd8 | *((unique, 0x10000747, 8)) = (unique, 0x1000071b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000747, 8), (unique, 0x1000071b, 4) | exact |
| 497 | 0x3b7bd8 | (unique, 0x100008eb, 8) = cast((unique, 0x10000140, 8)) | (unique, 0x100008eb, 8) | (unique, 0x10000140, 8) | inferred |
| 498 | 0x3b7bdc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008f3, 8) | exact |
| 499 | 0x3b7bdc | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -380 | local_17c | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 71 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7990\n0x3b79e8"]
    BB1["Block 1\n0x3b7a40\n0x3b7a70"]
    BB2["Block 2\n0x3b79ec\n0x3b79f0"]
    BB3["Block 3\n0x3b7a40\n0x3b7a70"]
    BB4["Block 4\n0x3b79f4\n0x3b79f8"]
    BB5["Block 5\n0x3b7a40\n0x3b7a70"]
    BB6["Block 6\n0x3b79fc\n0x3b7a00"]
    BB7["Block 7\n0x3b7a40\n0x3b7a70"]
    BB8["Block 8\n0x3b7a04\n0x3b7a08"]
    BB9["Block 9\n0x3b7a40\n0x3b7a70"]
    BB10["Block 10\n0x3b7a0c\n0x3b7a10"]
    BB11["Block 11\n0x3b7a40\n0x3b7a70"]
    BB12["Block 12\n0x3b7a14\n0x3b7a18"]
    BB13["Block 13\n0x3b7a40\n0x3b7a70"]
    BB14["Block 14\n0x3b7a1c\n0x3b7a1c"]
    BB15["Block 15\n0x3b7a1c\n0x3b7a1c"]
    BB16["Block 16\n0x3b7a1c\n0x3b7a28"]
    BB17["Block 17\n0x3b7a3c\n0x3b7a70"]
    BB18["Block 18\n0x3b7a2c\n0x3b7a2c"]
    BB19["Block 19\n0x3b7a2c\n0x3b7a2c"]
    BB20["Block 20\n0x3b7a2c\n0x3b7a38"]
    BB21["Block 21\n0x3b7a3c\n0x3b7a70"]
    BB22["Block 22\n0x3b7a74\n0x3b7b08"]
    BB23["Block 23\n0x3b7b0c\n0x3b7b18"]
    BB24["Block 24\n0x3b7b1c\n0x3b7b24"]
    BB25["Block 25\n0x3b7b28\n0x3b7b4c"]
    BB26["Block 26\n0x3b7c28\n0x3b7c40"]
    BB27["Block 27\n0x3b7b50\n0x3b7bac"]
    BB28["Block 28\n0x3b7c54\n0x3b7c5c"]
    BB29["Block 29\n0x3b7bb0\n0x3b7bb8"]
    BB30["Block 30\n0x3b7bbc\n0x3b7bc4"]
    BB31["Block 31\n0x3b7c48\n0x3b7c50"]
    BB32["Block 32\n0x3b7bc8\n0x3b7c04"]
    BB33["Block 33\n0x3b7c60\n0x3b7c7c"]
    BB34["Block 34\n0x3b7c08\n0x3b7c24"]
    BB35["Block 35\n0x3b7c80\n0x3b7c98"]
    BB36["Block 36\n0x3b7cb0\n0x3b7cbc"]
    BB37["Block 37\n0x3b7c9c\n0x3b7cac"]
    BB38["Block 38\n0x3b7cc0\n0x3b7cf0"]
    BB39["Block 39\n0x3b7cf4\n0x3b7cf8"]
    BB40["Block 40\n0x3b7cfc\n0x3b7d24"]
    BB41["Block 41\n0x3b7d24\n0x3b7d24"]
    BB42["Block 42\n0x3b7d24\n0x3b7d7c"]
    BB43["Block 43\n0x3b7dcc\n0x3b7dcc"]
    BB44["Block 44\n0x3b7d80\n0x3b7dc8"]
    BB45["Block 45\n0x3b7dd0\n0x3b7dd0"]
    BB46["Block 46\n0x3b7dd4\n0x3b7dd8"]
    BB47["Block 47\n0x3b7ddc\n0x3b7e04"]
    BB48["Block 48\n0x3b7e08\n0x3b7e0c"]
    BB49["Block 49\n0x3b7e10\n0x3b7e34"]
    BB50["Block 50\n0x3b7e38\n0x3b7e40"]
    BB51["Block 51\n0x3b7e44\n0x3b7e4c"]
    BB52["Block 52\n0x3b7e50\n0x3b7eb4"]
    BB53["Block 53\n0x3b7eb8\n0x3b7ed0"]
    BB54["Block 54\n0x3b7ed4\n0x3b7ef8"]
    BB55["Block 55\n0x3b7efc\n0x3b7f24"]
    BB56["Block 56\n0x3b7f80\n0x3b7f88"]
    BB57["Block 57\n0x3b7f28\n0x3b7f48"]
    BB58["Block 58\n0x3b7f5c\n0x3b7f78"]
    BB59["Block 59\n0x3b7f90\n0x3b7f98"]
    BB60["Block 60\n0x3b7f9c\n0x3b7fa0"]
    BB61["Block 61\n0x3b7fa4\n0x3b7fb0"]
    BB62["Block 62\n0x3b7c40\n0x3b7c40"]
    BB63["Block 63\n0x3b7fb4\n0x3b7fb8"]
    BB64["Block 64\n0x3b7fbc\n0x3b7fc0"]
    BB65["Block 65\n0x3b7fc4\n0x3b7fc8"]
    BB66["Block 66\n0x3b7fcc\n0x3b7fd0"]
    BB67["Block 67\n0x3b7fd4\n0x3b7fd8"]
    BB68["Block 68\n0x3b7fdc\n0x3b7fe0"]
    BB69["Block 69\n0x3b7a40\n0x3b7a70"]
    BB70["Block 70\n0x3b7a40\n0x3b7ff8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB70
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB70
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB70
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB70
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB70
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB70
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB70
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB65
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB65
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB62
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB61
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB60
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB59
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB59
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB50
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB48
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b7990 | 0x3b79e8 | 0 | 2 |
| 1 | 0x3b7a40 | 0x3b7a70 | 1 | 0 |
| 2 | 0x3b79ec | 0x3b79f0 | 1 | 2 |
| 3 | 0x3b7a40 | 0x3b7a70 | 1 | 0 |
| 4 | 0x3b79f4 | 0x3b79f8 | 1 | 2 |
| 5 | 0x3b7a40 | 0x3b7a70 | 1 | 0 |
| 6 | 0x3b79fc | 0x3b7a00 | 1 | 2 |
| 7 | 0x3b7a40 | 0x3b7a70 | 1 | 0 |
| 8 | 0x3b7a04 | 0x3b7a08 | 1 | 2 |
| 9 | 0x3b7a40 | 0x3b7a70 | 1 | 0 |
| 10 | 0x3b7a0c | 0x3b7a10 | 1 | 2 |
| 11 | 0x3b7a40 | 0x3b7a70 | 1 | 0 |
| 12 | 0x3b7a14 | 0x3b7a18 | 1 | 2 |
| 13 | 0x3b7a40 | 0x3b7a70 | 1 | 0 |
| 14 | 0x3b7a1c | 0x3b7a1c | 1 | 2 |
| 15 | 0x3b7a1c | 0x3b7a1c | 1 | 1 |
| 16 | 0x3b7a1c | 0x3b7a28 | 2 | 2 |
| 17 | 0x3b7a3c | 0x3b7a70 | 1 | 0 |
| 18 | 0x3b7a2c | 0x3b7a2c | 1 | 2 |
| 19 | 0x3b7a2c | 0x3b7a2c | 1 | 1 |
| 20 | 0x3b7a2c | 0x3b7a38 | 2 | 2 |
| 21 | 0x3b7a3c | 0x3b7a70 | 1 | 0 |
| 22 | 0x3b7a74 | 0x3b7b08 | 1 | 2 |
| 23 | 0x3b7b0c | 0x3b7b18 | 1 | 2 |
| 24 | 0x3b7b1c | 0x3b7b24 | 1 | 1 |
| 25 | 0x3b7b28 | 0x3b7b4c | 1 | 2 |
| 26 | 0x3b7c28 | 0x3b7c40 | 1 | 1 |
| 27 | 0x3b7b50 | 0x3b7bac | 1 | 2 |
| 28 | 0x3b7c54 | 0x3b7c5c | 1 | 1 |
| 29 | 0x3b7bb0 | 0x3b7bb8 | 1 | 2 |
| 30 | 0x3b7bbc | 0x3b7bc4 | 1 | 2 |
| 31 | 0x3b7c48 | 0x3b7c50 | 2 | 1 |
| 32 | 0x3b7bc8 | 0x3b7c04 | 1 | 2 |
| 33 | 0x3b7c60 | 0x3b7c7c | 1 | 1 |
| 34 | 0x3b7c08 | 0x3b7c24 | 1 | 1 |
| 35 | 0x3b7c80 | 0x3b7c98 | 2 | 2 |
| 36 | 0x3b7cb0 | 0x3b7cbc | 1 | 1 |
| 37 | 0x3b7c9c | 0x3b7cac | 1 | 1 |
| 38 | 0x3b7cc0 | 0x3b7cf0 | 2 | 2 |
| 39 | 0x3b7cf4 | 0x3b7cf8 | 1 | 2 |
| 40 | 0x3b7cfc | 0x3b7d24 | 1 | 2 |
| 41 | 0x3b7d24 | 0x3b7d24 | 1 | 1 |
| 42 | 0x3b7d24 | 0x3b7d7c | 2 | 2 |
| 43 | 0x3b7dcc | 0x3b7dcc | 1 | 1 |
| 44 | 0x3b7d80 | 0x3b7dc8 | 1 | 1 |
| 45 | 0x3b7dd0 | 0x3b7dd0 | 2 | 1 |
| 46 | 0x3b7dd4 | 0x3b7dd8 | 3 | 2 |
| 47 | 0x3b7ddc | 0x3b7e04 | 1 | 1 |
| 48 | 0x3b7e08 | 0x3b7e0c | 2 | 2 |
| 49 | 0x3b7e10 | 0x3b7e34 | 1 | 1 |
| 50 | 0x3b7e38 | 0x3b7e40 | 2 | 2 |
| 51 | 0x3b7e44 | 0x3b7e4c | 1 | 2 |
| 52 | 0x3b7e50 | 0x3b7eb4 | 1 | 2 |
| 53 | 0x3b7eb8 | 0x3b7ed0 | 1 | 1 |
| 54 | 0x3b7ed4 | 0x3b7ef8 | 2 | 2 |
| 55 | 0x3b7efc | 0x3b7f24 | 3 | 2 |
| 56 | 0x3b7f80 | 0x3b7f88 | 2 | 1 |
| 57 | 0x3b7f28 | 0x3b7f48 | 1 | 2 |
| 58 | 0x3b7f5c | 0x3b7f78 | 2 | 2 |
| 59 | 0x3b7f90 | 0x3b7f98 | 3 | 1 |
| 60 | 0x3b7f9c | 0x3b7fa0 | 2 | 1 |
| 61 | 0x3b7fa4 | 0x3b7fb0 | 2 | 1 |
| 62 | 0x3b7c40 | 0x3b7c40 | 2 | 2 |
| 63 | 0x3b7fb4 | 0x3b7fb8 | 1 | 1 |
| 64 | 0x3b7fbc | 0x3b7fc0 | 2 | 2 |
| 65 | 0x3b7fc4 | 0x3b7fc8 | 3 | 1 |
| 66 | 0x3b7fcc | 0x3b7fd0 | 2 | 2 |
| 67 | 0x3b7fd4 | 0x3b7fd8 | 1 | 1 |
| 68 | 0x3b7fdc | 0x3b7fe0 | 2 | 2 |
| 69 | 0x3b7a40 | 0x3b7a70 | 1 | 0 |
| 70 | 0x3b7a40 | 0x3b7ff8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7990\n0x3b79eb"]
    BB1["Block 1\n0x3b79ec\n0x3b79f3"]
    BB2["Block 2\n0x3b79f4\n0x3b79fb"]
    BB3["Block 3\n0x3b79fc\n0x3b7a03"]
    BB4["Block 4\n0x3b7a04\n0x3b7a0b"]
    BB5["Block 5\n0x3b7a0c\n0x3b7a13"]
    BB6["Block 6\n0x3b7a14\n0x3b7a1b"]
    BB7["Block 7\n0x3b7a1c\n0x3b7a2b"]
    BB8["Block 8\n0x3b7a2c\n0x3b7a3b"]
    BB9["Block 9\n0x3b7a3c\n0x3b7a3f"]
    BB10["Block 10\n0x3b7a40\n0x3b7a73"]
    BB11["Block 11\n0x3b7a74\n0x3b7b0b"]
    BB12["Block 12\n0x3b7b0c\n0x3b7b1b"]
    BB13["Block 13\n0x3b7b1c\n0x3b7b27"]
    BB14["Block 14\n0x3b7b28\n0x3b7b4f"]
    BB15["Block 15\n0x3b7b50\n0x3b7baf"]
    BB16["Block 16\n0x3b7bb0\n0x3b7bbb"]
    BB17["Block 17\n0x3b7bbc\n0x3b7bc7"]
    BB18["Block 18\n0x3b7bc8\n0x3b7c07"]
    BB19["Block 19\n0x3b7c08\n0x3b7c27"]
    BB20["Block 20\n0x3b7c28\n0x3b7c43"]
    BB21["Block 21\n0x3b7c44\n0x3b7c47"]
    BB22["Block 22\n0x3b7c48\n0x3b7c53"]
    BB23["Block 23\n0x3b7c54\n0x3b7c5f"]
    BB24["Block 24\n0x3b7c60\n0x3b7c7f"]
    BB25["Block 25\n0x3b7c80\n0x3b7c9b"]
    BB26["Block 26\n0x3b7c9c\n0x3b7caf"]
    BB27["Block 27\n0x3b7cb0\n0x3b7cbf"]
    BB28["Block 28\n0x3b7cc0\n0x3b7cf3"]
    BB29["Block 29\n0x3b7cf4\n0x3b7cfb"]
    BB30["Block 30\n0x3b7cfc\n0x3b7d7f"]
    BB31["Block 31\n0x3b7d80\n0x3b7dcb"]
    BB32["Block 32\n0x3b7dcc\n0x3b7dcf"]
    BB33["Block 33\n0x3b7dd0\n0x3b7dd3"]
    BB34["Block 34\n0x3b7dd4\n0x3b7ddb"]
    BB35["Block 35\n0x3b7ddc\n0x3b7e07"]
    BB36["Block 36\n0x3b7e08\n0x3b7e0f"]
    BB37["Block 37\n0x3b7e10\n0x3b7e37"]
    BB38["Block 38\n0x3b7e38\n0x3b7e43"]
    BB39["Block 39\n0x3b7e44\n0x3b7e4f"]
    BB40["Block 40\n0x3b7e50\n0x3b7eb7"]
    BB41["Block 41\n0x3b7eb8\n0x3b7ed3"]
    BB42["Block 42\n0x3b7ed4\n0x3b7efb"]
    BB43["Block 43\n0x3b7efc\n0x3b7f27"]
    BB44["Block 44\n0x3b7f28\n0x3b7f4b"]
    BB45["Block 45\n0x3b7f4c\n0x3b7f5b"]
    BB46["Block 46\n0x3b7f5c\n0x3b7f7b"]
    BB47["Block 47\n0x3b7f7c\n0x3b7f7f"]
    BB48["Block 48\n0x3b7f80\n0x3b7f8b"]
    BB49["Block 49\n0x3b7f8c\n0x3b7f8f"]
    BB50["Block 50\n0x3b7f90\n0x3b7f9b"]
    BB51["Block 51\n0x3b7f9c\n0x3b7fa3"]
    BB52["Block 52\n0x3b7fa4\n0x3b7fb3"]
    BB53["Block 53\n0x3b7fb4\n0x3b7fbb"]
    BB54["Block 54\n0x3b7fbc\n0x3b7fc3"]
    BB55["Block 55\n0x3b7fc4\n0x3b7fcb"]
    BB56["Block 56\n0x3b7fcc\n0x3b7fd3"]
    BB57["Block 57\n0x3b7fd4\n0x3b7fdb"]
    BB58["Block 58\n0x3b7fdc\n0x3b7fe3"]
    BB59["Block 59\n0x3b7fe4\n0x3b7ffb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB55
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB55
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"CONDITIONAL JUMP"| BB53
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB54
    BB22 -->|"UNCONDITIONAL JUMP"| BB51
    BB23 -->|"UNCONDITIONAL JUMP"| BB52
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB49
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB46
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB38
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB36
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB50
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB10
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b7990 | 0x3b79eb | 23 |
| 1 | 0x3b79ec | 0x3b79f3 | 2 |
| 2 | 0x3b79f4 | 0x3b79fb | 2 |
| 3 | 0x3b79fc | 0x3b7a03 | 2 |
| 4 | 0x3b7a04 | 0x3b7a0b | 2 |
| 5 | 0x3b7a0c | 0x3b7a13 | 2 |
| 6 | 0x3b7a14 | 0x3b7a1b | 2 |
| 7 | 0x3b7a1c | 0x3b7a2b | 4 |
| 8 | 0x3b7a2c | 0x3b7a3b | 4 |
| 9 | 0x3b7a3c | 0x3b7a3f | 1 |
| 10 | 0x3b7a40 | 0x3b7a73 | 13 |
| 11 | 0x3b7a74 | 0x3b7b0b | 38 |
| 12 | 0x3b7b0c | 0x3b7b1b | 4 |
| 13 | 0x3b7b1c | 0x3b7b27 | 3 |
| 14 | 0x3b7b28 | 0x3b7b4f | 10 |
| 15 | 0x3b7b50 | 0x3b7baf | 24 |
| 16 | 0x3b7bb0 | 0x3b7bbb | 3 |
| 17 | 0x3b7bbc | 0x3b7bc7 | 3 |
| 18 | 0x3b7bc8 | 0x3b7c07 | 16 |
| 19 | 0x3b7c08 | 0x3b7c27 | 8 |
| 20 | 0x3b7c28 | 0x3b7c43 | 7 |
| 21 | 0x3b7c44 | 0x3b7c47 | 1 |
| 22 | 0x3b7c48 | 0x3b7c53 | 3 |
| 23 | 0x3b7c54 | 0x3b7c5f | 3 |
| 24 | 0x3b7c60 | 0x3b7c7f | 8 |
| 25 | 0x3b7c80 | 0x3b7c9b | 7 |
| 26 | 0x3b7c9c | 0x3b7caf | 5 |
| 27 | 0x3b7cb0 | 0x3b7cbf | 4 |
| 28 | 0x3b7cc0 | 0x3b7cf3 | 13 |
| 29 | 0x3b7cf4 | 0x3b7cfb | 2 |
| 30 | 0x3b7cfc | 0x3b7d7f | 33 |
| 31 | 0x3b7d80 | 0x3b7dcb | 19 |
| 32 | 0x3b7dcc | 0x3b7dcf | 1 |
| 33 | 0x3b7dd0 | 0x3b7dd3 | 1 |
| 34 | 0x3b7dd4 | 0x3b7ddb | 2 |
| 35 | 0x3b7ddc | 0x3b7e07 | 11 |
| 36 | 0x3b7e08 | 0x3b7e0f | 2 |
| 37 | 0x3b7e10 | 0x3b7e37 | 10 |
| 38 | 0x3b7e38 | 0x3b7e43 | 3 |
| 39 | 0x3b7e44 | 0x3b7e4f | 3 |
| 40 | 0x3b7e50 | 0x3b7eb7 | 26 |
| 41 | 0x3b7eb8 | 0x3b7ed3 | 7 |
| 42 | 0x3b7ed4 | 0x3b7efb | 10 |
| 43 | 0x3b7efc | 0x3b7f27 | 11 |
| 44 | 0x3b7f28 | 0x3b7f4b | 9 |
| 45 | 0x3b7f4c | 0x3b7f5b | 4 |
| 46 | 0x3b7f5c | 0x3b7f7b | 8 |
| 47 | 0x3b7f7c | 0x3b7f7f | 1 |
| 48 | 0x3b7f80 | 0x3b7f8b | 3 |
| 49 | 0x3b7f8c | 0x3b7f8f | 1 |
| 50 | 0x3b7f90 | 0x3b7f9b | 3 |
| 51 | 0x3b7f9c | 0x3b7fa3 | 2 |
| 52 | 0x3b7fa4 | 0x3b7fb3 | 4 |
| 53 | 0x3b7fb4 | 0x3b7fbb | 2 |
| 54 | 0x3b7fbc | 0x3b7fc3 | 2 |
| 55 | 0x3b7fc4 | 0x3b7fcb | 2 |
| 56 | 0x3b7fcc | 0x3b7fd3 | 2 |
| 57 | 0x3b7fd4 | 0x3b7fdb | 2 |
| 58 | 0x3b7fdc | 0x3b7fe3 | 2 |
| 59 | 0x3b7fe4 | 0x3b7ffb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 12 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 38 | 39 |
| 39 | 40 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 50 | 55 |
| 50 | 56 |
| 55 | 57 |
| 48 | 58 |
| 46 | 59 |
| 62 | 63 |
| 62 | 64 |
| 66 | 67 |
| 66 | 68 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | iWidth | typedef RwInt32 sdword |
| parameter | iHeight | typedef RwInt32 sdword |
| parameter | tWidth | typedef RwInt32 sdword |
| parameter | tHeight | typedef RwInt32 sdword |
| parameter | renderCallBack | typedef RtTileRenderCallBack _func_Rw... |
| parameter | archiveCallBack | typedef RtTileArchiveCallBack _func_R... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31f5b0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| call_arg | callee: (ram, 0x320ff0, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x331850, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x331850, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| global_write | addr: (unique, 0x100008eb, 8) |
| global_write | addr: (unique, 0x1000072f, 8) |
| global_write | addr: (unique, 0x10000747, 8) |

## Call Graph

```mermaid
flowchart LR
    RtTileRender["RtTileRender"]
    RwCameraCreate_callee["RwCameraCreate"]
    RtTileRender -->|"call"| RwCameraCreate_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RtTileRender -->|"call"| RwFrameGetLTM_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    RtTileRender -->|"call"| RwCameraSetNearClipPlane_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    RtTileRender -->|"call"| RwCameraSetFarClipPlane_callee
    RwCameraSetProjection_callee["RwCameraSetProjection"]
    RtTileRender -->|"call"| RwCameraSetProjection_callee
    RwRasterCreate_callee["RwRasterCreate"]
    RtTileRender -->|"call"| RwRasterCreate_callee
    RwRasterSubRaster_callee["RwRasterSubRaster"]
    RtTileRender -->|"call"| RwRasterSubRaster_callee
    RwRasterCreate_callee["RwRasterCreate"]
    RtTileRender -->|"call"| RwRasterCreate_callee
    RwRasterSubRaster_callee["RwRasterSubRaster"]
    RtTileRender -->|"call"| RwRasterSubRaster_callee
    RwImageCreate_callee["RwImageCreate"]
    RtTileRender -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    RtTileRender -->|"call"| RwImageAllocatePixels_callee
    RwFrameCreate_callee["RwFrameCreate"]
    RtTileRender -->|"call"| RwFrameCreate_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RtTileRender -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwRasterCreate_callee["RwRasterCreate"]
    RtTileRender -->|"call"| RwRasterCreate_callee
    RwCameraSetViewWindow_callee["RwCameraSetViewWindow"]
    RtTileRender -->|"call"| RwCameraSetViewWindow_callee
    RwStreamOpen_callee["RwStreamOpen"]
    RtTileRender -->|"call"| RwStreamOpen_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RtTileRender -->|"call"| RwStreamWrite_callee
    None_callee[""]
    RtTileRender --->|"indirect"| None_callee
    memset_callee["memset"]
    RtTileRender -->|"call"| memset_callee
    RwMatrixOptimize_callee["RwMatrixOptimize"]
    RtTileRender -->|"call"| RwMatrixOptimize_callee
    RwCameraSetViewOffset_callee["RwCameraSetViewOffset"]
    RtTileRender -->|"call"| RwCameraSetViewOffset_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RtTileRender -->|"call"| RwFrameUpdateObjects_callee
    None_callee[""]
    RtTileRender --->|"indirect"| None_callee
    RwImageSetFromRaster_callee["RwImageSetFromRaster"]
    RtTileRender -->|"call"| RwImageSetFromRaster_callee
    None_callee[""]
    RtTileRender --->|"indirect"| None_callee
    None_callee[""]
    RtTileRender -->|"call"| None_callee
    None_callee[""]
    RtTileRender -->|"call"| None_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    RtTileRender -->|"call"| RwFrameDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RtTileRender -->|"call"| RwImageDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    RtTileRender -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    RtTileRender -->|"call"| RwRasterDestroy_callee
    RwCameraDestroy_callee["RwCameraDestroy"]
    RtTileRender -->|"call"| RwCameraDestroy_callee
    RwStreamClose_callee["RwStreamClose"]
    RtTileRender -->|"call"| RwStreamClose_callee
    None_callee[""]
    RtTileRender --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraCreate` | `—` | `0x31f5b0` | `0x3b7a8c` | No | Yes | RwCameraCreate |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3b7ab0` | No | Yes | RwFrameGetLTM |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x3b7ad8` | No | Yes | RwCameraSetNearClipPlane |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x3b7ae4` | No | Yes | RwCameraSetFarClipPlane |
| `RwCameraSetProjection` | `—` | `0x320ff0` | `0x3b7af4` | No | Yes | RwCameraSetProjection |
| `RwRasterCreate` | `—` | `0x31a980` | `0x3b7b44` | No | Yes | RwRasterCreate |
| `RwRasterSubRaster` | `—` | `0x331850` | `0x3b7b5c` | No | Yes | RwRasterSubRaster |
| `RwRasterCreate` | `—` | `0x31a980` | `0x3b7b7c` | No | Yes | RwRasterCreate |
| `RwRasterSubRaster` | `—` | `0x331850` | `0x3b7b8c` | No | Yes | RwRasterSubRaster |
| `RwImageCreate` | `—` | `0x3193a0` | `0x3b7ba4` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x3b7bb4` | No | Yes | RwImageAllocatePixels |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x3b7bbc` | No | Yes | RwFrameCreate |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x3b7bfc` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwRasterCreate` | `—` | `0x31a980` | `0x3b7c34` | No | Yes | RwRasterCreate |
| `RwCameraSetViewWindow` | `—` | `0x31f8e0` | `0x3b7ccc` | No | Yes | RwCameraSetViewWindow |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x3b7d74` | No | Yes | RwStreamOpen |
| `RwStreamWrite` | `—` | `0x320450` | `0x3b7d88` | No | Yes | RwStreamWrite |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3b7db4` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3b7dc4` | No | Yes | memset |
| `RwMatrixOptimize` | `—` | `0x326a50` | `0x3b7ea8` | No | Yes | RwMatrixOptimize |
| `RwCameraSetViewOffset` | `—` | `0x320140` | `0x3b7ed0` | No | Yes | RwCameraSetViewOffset |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3b7ed8` | No | Yes | RwFrameUpdateObjects |
| `(register, 0x4028, 8)` | `—` | `(register, 0x4028, 8)` | `0x3b7eec` | Yes | No |  |
| `RwImageSetFromRaster` | `—` | `0x32c920` | `0x3b7f08` | No | Yes | RwImageSetFromRaster |
| `(register, 0x4030, 8)` | `—` | `(register, 0x4030, 8)` | `0x3b7f1c` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x3b7f40` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x3b7f70` | No | No |  |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x3b7f94` | No | Yes | RwFrameDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3b7fa0` | No | Yes | RwImageDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x3b7fa8` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x3b7fb8` | No | Yes | RwRasterDestroy |
| `RwCameraDestroy` | `—` | `0x32c600` | `0x3b7fc8` | No | Yes | RwCameraDestroy |
| `RwStreamClose` | `—` | `0x325d20` | `0x3b7fd8` | No | Yes | RwStreamClose |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b7ff4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ac20` | — | — | INDIRECTION | No | Yes |
| `0x897b60` | — | — | DATA | No | Yes |
