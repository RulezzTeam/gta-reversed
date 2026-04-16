# Function: `CameraSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36d57c` |
| **Signature** | `RwObjectHasFrame * CameraSync(RwObjectHasFrame * type)` |
| **Return Type** | `RwObjectHasFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 727 |
| **Body Range** | `0x36d57c` .. `0x36e0d7` |

## Function Metadata

**Comment:**

bacamera.cpp:707
DWARF DIE: d417a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36d57c
 * Signature: RwObjectHasFrame * CameraSync(RwObjectHasFrame * type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixOptimize @ 0x326a50 | (global)
 * CALLEE: _rwInvSqrt @ 0x31c170 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwBBoxCalculate @ 0x331590 | (global)
 * TYPE: float | float
 * TYPE: RwLLLink * * | RwLLLink
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwObjectHasFrame * | RwObjectHasFrame
 */

/* bacamera.cpp:707
   DWARF DIE: d417a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObjectHasFrame * CameraSync(RwObjectHasFrame *type)

{
  RwLLLink **matrix;
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  void *pvVar5;
  long lVar6;
  RwReal RVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  
                    /* Unresolved local var: RwCamera * camera@[???] */
  pvVar5 = (type->object).parent;
  iVar2._0_1_ = type[1].object.type;
  iVar2._1_1_ = type[1].object.subType;
  iVar2._2_1_ = type[1].object.flags;
  iVar2._3_1_ = type[1].object.privateFlags;
  matrix = &type[1].lFrame.prev;
  fVar8 = *(float *)&type[3].sync * -0.5;
  if (iVar2 == 1) {
                    /* Begin: inline RwCamera * CameraBuildPerspViewMatrix(RwCamera * camera)
                       Unresolved local var: RwMatrix * cameraLTM@[???]
                       Unresolved local var: RwReal scale@[???]
                       Unresolved local var: RwV3d vVector@[???] */
    fVar15 = 0.5 - *(float *)&type[4].object * fVar8;
    fVar10 = *(float *)((long)pvVar5 + 0x80) * fVar15 + fVar8 * *(float *)((long)pvVar5 + 0x60);
    fVar11 = *(float *)((long)pvVar5 + 0x84) * fVar15 + *(float *)((long)pvVar5 + 100) * fVar8;
    fVar9 = fVar15 * *(float *)((long)pvVar5 + 0x88) + *(float *)((long)pvVar5 + 0x68) * fVar8;
    *(float *)&type[1].lFrame.prev = fVar10;
    *(float *)&type[2].object = fVar11;
    *(float *)&type[2].lFrame.next = fVar9;
    fVar8 = *(float *)((long)&type[3].sync + 4) * -0.5;
    fVar12 = *(float *)&type[4].object.field_0x4 * fVar8 + 0.5;
    *(float *)&type[2].sync =
         0.5 - (fVar15 + fVar11 * *(float *)((long)pvVar5 + 0x94) +
                         *(float *)((long)pvVar5 + 0x90) * fVar10 +
                         *(float *)((long)pvVar5 + 0x98) * fVar9);
    fVar9 = *(float *)((long)pvVar5 + 0x80) * fVar12 + fVar8 * *(float *)((long)pvVar5 + 0x70);
    fVar10 = *(float *)((long)pvVar5 + 0x84) * fVar12 + *(float *)((long)pvVar5 + 0x74) * fVar8;
    fVar8 = fVar12 * *(float *)((long)pvVar5 + 0x88) + *(float *)((long)pvVar5 + 0x78) * fVar8;
    *(float *)((long)&type[1].lFrame.prev + 4) = fVar9;
    *(float *)&type[2].object.field_0x4 = fVar10;
    *(float *)((long)&type[2].lFrame.next + 4) = fVar8;
    *(float *)((long)&type[2].sync + 4) =
         0.5 - (fVar12 + fVar10 * *(float *)((long)pvVar5 + 0x94) +
                         *(float *)((long)pvVar5 + 0x90) * fVar9 +
                         *(float *)((long)pvVar5 + 0x98) * fVar8);
    *(undefined4 *)&type[1].sync = *(undefined4 *)((long)pvVar5 + 0x80);
    *(undefined4 *)&type[2].object.parent = *(undefined4 *)((long)pvVar5 + 0x84);
    *(undefined4 *)&type[2].lFrame.prev = *(undefined4 *)((long)pvVar5 + 0x88);
    *(float *)&type[3].object =
         -(*(float *)((long)pvVar5 + 0x98) * *(float *)((long)pvVar5 + 0x88)) -
         (*(float *)((long)pvVar5 + 0x94) * *(float *)((long)pvVar5 + 0x84) +
         *(float *)((long)pvVar5 + 0x80) * *(float *)((long)pvVar5 + 0x90));
    RwMatrixOptimize((RwMatrix *)matrix,(RwMatrixTolerance *)0x0);
                    /* Begin: inline void CameraBuildPerspClipPlanes(RwCamera * camera)
                       Unresolved local var: RwMatrix * cameraLTM@[???]
                       Unresolved local var: RwV3d vRight@[???]
                       Unresolved local var: RwV3d vCOP@[???]
                       Unresolved local var: RwV3d vTmp@[???]
                       Unresolved local var: RwV3d vUp@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwV3d vTmp2@[???]
                       Unresolved local var: RwReal recip@[???] */
    pvVar5 = (type->object).parent;
    fVar8 = *(float *)&type[4].object;
    fVar12 = *(float *)&type[4].object.field_0x4;
    fVar10 = *(float *)&type[3].lFrame.prev;
    fVar25 = *(float *)((long)&type[3].lFrame.prev + 4);
    fVar15 = *(float *)((long)pvVar5 + 0x60) * fVar10;
    fVar13 = *(float *)((long)pvVar5 + 100) * fVar10;
    fVar10 = *(float *)((long)pvVar5 + 0x68) * fVar10;
    fVar9 = *(float *)((long)pvVar5 + 0x70) * fVar12 - *(float *)((long)pvVar5 + 0x60) * fVar8;
    fVar11 = fVar12 * *(float *)((long)pvVar5 + 0x74) - *(float *)((long)pvVar5 + 100) * fVar8;
    fVar8 = fVar12 * *(float *)((long)pvVar5 + 0x78) - *(float *)((long)pvVar5 + 0x68) * fVar8;
    fVar17 = *(float *)((long)pvVar5 + 0x70) * fVar25;
    fVar19 = *(float *)((long)pvVar5 + 0x74) * fVar25;
    fVar25 = *(float *)((long)pvVar5 + 0x78) * fVar25;
    fVar16 = *(float *)((long)pvVar5 + 0x80) + fVar15 + fVar17;
    fVar14 = fVar13 + *(float *)((long)pvVar5 + 0x84) + fVar19;
    fVar12 = fVar10 + *(float *)((long)pvVar5 + 0x88) + fVar25;
    fVar20 = fVar16 - (fVar15 + fVar15);
    fVar23 = fVar14 - (fVar13 + fVar13);
    fVar24 = fVar12 - (fVar10 + fVar10);
    fVar18 = fVar20 - fVar17 * 2.0;
    fVar19 = fVar23 - fVar19 * 2.0;
    fVar17 = fVar24 - fVar25 * 2.0;
    *(float *)&type[9].object = fVar18;
    *(float *)&type[9].object.field_0x4 = fVar19;
    *(float *)&type[9].object.parent = fVar17;
    lVar6 = -0x24;
    *(float *)&type[8].lFrame.next = fVar16;
    *(float *)((long)&type[8].lFrame.next + 4) = fVar14;
    *(float *)&type[8].lFrame.prev = fVar12;
    *(float *)((long)&type[8].lFrame.prev + 4) = fVar20;
    *(float *)&type[8].sync = fVar23;
    *(float *)((long)&type[8].sync + 4) = fVar24;
    *(float *)((long)&type[9].object.parent + 4) = fVar15 + fVar15 + fVar18;
    *(float *)&type[9].lFrame.next = fVar13 + fVar13 + fVar19;
    *(float *)((long)&type[9].lFrame.next + 4) = fVar10 + fVar10 + fVar17;
    while( true ) {
      pfVar1 = (float *)((long)&type[9].sync + lVar6);
      fVar10 = fVar9 + *(float *)((long)pvVar5 + 0x90);
      pfVar1[-5] = fVar10;
      fVar15 = fVar11 + *(float *)((long)pvVar5 + 0x94);
      pfVar1[-4] = fVar15;
      fVar13 = fVar8 + *(float *)((long)pvVar5 + 0x98);
      pfVar1[-3] = fVar13;
      pfVar1[-5] = fVar10 + *(float *)&type[4].object.parent * (fVar16 - fVar9);
      pfVar1[-4] = fVar15 + *(float *)&type[4].object.parent * (fVar14 - fVar11);
      pfVar1[-3] = fVar13 + *(float *)&type[4].object.parent * (fVar12 - fVar8);
      fVar10 = fVar9 + *(float *)((long)pvVar5 + 0x90);
      pfVar1[7] = fVar10;
      fVar15 = fVar11 + *(float *)((long)pvVar5 + 0x94);
      pfVar1[8] = fVar15;
      fVar13 = fVar8 + *(float *)((long)pvVar5 + 0x98);
      pfVar1[9] = fVar13;
      pfVar1[7] = fVar10 + *(float *)((long)&type[4].object.parent + 4) * (fVar16 - fVar9);
      pfVar1[8] = fVar15 + *(float *)((long)&type[4].object.parent + 4) * (fVar14 - fVar11);
      pfVar1[9] = fVar13 + *(float *)((long)&type[4].object.parent + 4) * (fVar12 - fVar8);
      if (lVar6 == 0) break;
      fVar16 = pfVar1[-2];
      fVar14 = pfVar1[-1];
      fVar12 = *pfVar1;
      lVar6 = lVar6 + 0xc;
    }
    uVar3 = *(undefined4 *)((long)pvVar5 + 0x88);
    fVar16 = *(float *)((long)&type[8].lFrame.prev + 4);
    fVar8 = *(float *)((long)&type[9].sync + 4);
    fVar25 = *(float *)&type[8].sync;
    fVar9 = *(float *)&type[10].object;
    fVar19 = *(float *)((long)&type[8].sync + 4);
    fVar11 = *(float *)&type[10].object.field_0x4;
    fVar14 = *(float *)&type[10].object.parent;
    fVar18 = *(float *)((long)&type[10].object.parent + 4);
    fVar10 = *(float *)&type[10].lFrame.next;
    type[5].object.type = (char)uVar3;
    type[5].object.subType = (char)((uint)uVar3 >> 8);
    type[5].object.flags = (char)((uint)uVar3 >> 0x10);
    type[5].object.privateFlags = (char)((uint)uVar3 >> 0x18);
    fVar16 = fVar16 - fVar8;
    fVar25 = fVar25 - fVar9;
    fVar19 = fVar19 - fVar11;
    fVar14 = fVar14 - fVar8;
    fVar18 = fVar18 - fVar9;
    fVar10 = fVar10 - fVar11;
    type[4].sync = *(RwObjectHasFrameSyncFunction *)((long)pvVar5 + 0x80);
    fVar9 = *(float *)((long)&type[9].lFrame.prev + 4);
    fVar20 = fVar25 * fVar10 - fVar19 * fVar18;
    fVar17 = fVar19 * fVar14 - fVar16 * fVar10;
    fVar23 = *(float *)((long)pvVar5 + 0x80);
    fVar21 = *(float *)((long)pvVar5 + 0x84);
    fVar8 = *(float *)&type[9].lFrame.prev;
    fVar11 = *(float *)&type[9].sync;
    fVar15 = *(float *)((long)&type[8].lFrame.next + 4);
    fVar22 = *(float *)((long)pvVar5 + 0x88);
    fVar10 = *(float *)&type[4].sync;
    fVar24 = *(float *)((long)&type[4].sync + 4);
    fVar12 = *(float *)&type[8].lFrame.next;
    fVar13 = *(float *)&type[8].lFrame.prev;
    fVar18 = fVar16 * fVar18 - fVar25 * fVar14;
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
    *(float *)&type[5].sync = fVar20;
    *(float *)((long)&type[5].sync + 4) = fVar17;
    fVar14 = *(float *)&type[5].object;
    *(float *)((long)&type[5].object.parent + 4) = -fVar10;
    *(float *)&type[5].lFrame.next = -fVar24;
    *(float *)&type[5].object.field_0x4 = fVar9 * fVar21 + fVar23 * fVar8 + fVar22 * fVar11;
    *(float *)((long)&type[5].lFrame.next + 4) = -fVar14;
    *(float *)&type[5].lFrame.prev = (-(fVar12 * fVar10) - fVar15 * fVar24) - fVar14 * fVar13;
    *(bool *)&type[5].object.parent = 0.0 <= fVar10;
    *(bool *)((long)&type[5].lFrame.prev + 5) = fVar24 <= -0.0;
    *(float *)&type[6].object = fVar18;
    *(bool *)((long)&type[5].object.parent + 1) = 0.0 <= fVar24;
    *(bool *)((long)&type[5].object.parent + 2) = 0.0 <= fVar14;
    *(bool *)((long)&type[5].lFrame.prev + 4) = fVar10 <= -0.0;
    *(bool *)((long)&type[5].lFrame.prev + 6) = fVar14 <= -0.0;
    RVar7 = _rwInvSqrt(fVar17 * fVar17 + fVar20 * fVar20 + fVar18 * fVar18);
    fVar13 = *(float *)&type[8].sync;
    fVar9 = RVar7 * *(float *)&type[5].sync;
    fVar11 = RVar7 * *(float *)((long)&type[5].sync + 4);
    fVar8 = RVar7 * *(float *)&type[6].object;
    fVar14 = *(float *)&type[9].lFrame.prev - *(float *)((long)&type[9].sync + 4);
    fVar17 = *(float *)((long)&type[8].lFrame.prev + 4);
    fVar12 = *(float *)&type[9].sync - *(float *)&type[10].object.field_0x4;
    fVar18 = *(float *)((long)&type[9].lFrame.prev + 4) - *(float *)&type[10].object;
    *(float *)&type[5].sync = fVar9;
    *(float *)((long)&type[5].sync + 4) = fVar11;
    fVar10 = fVar19 * fVar18 - fVar25 * fVar12;
    fVar15 = fVar16 * fVar12 - fVar19 * fVar14;
    fVar19 = *(float *)((long)&type[8].sync + 4);
    *(float *)&type[6].object = fVar8;
    *(bool *)&type[6].object.parent = 0.0 <= fVar9;
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
    fVar12 = fVar25 * fVar14 - fVar16 * fVar18;
    *(bool *)((long)&type[6].object.parent + 1) = 0.0 <= fVar11;
    *(float *)((long)&type[6].object.parent + 4) = fVar10;
    *(float *)&type[6].lFrame.next = fVar15;
    *(float *)((long)&type[6].lFrame.next + 4) = fVar12;
    *(float *)&type[6].object.field_0x4 = fVar11 * fVar13 + fVar17 * fVar9 + fVar19 * fVar8;
    *(bool *)((long)&type[6].object.parent + 2) = 0.0 <= fVar8;
    RVar7 = _rwInvSqrt(fVar15 * fVar15 + fVar10 * fVar10 + fVar12 * fVar12);
    fVar15 = *(float *)&type[10].lFrame.prev;
    fVar14 = *(float *)((long)&type[10].lFrame.next + 4);
    fVar13 = *(float *)&type[8].sync;
    fVar12 = *(float *)((long)&type[10].lFrame.prev + 4);
    fVar9 = RVar7 * *(float *)((long)&type[6].object.parent + 4);
    fVar11 = RVar7 * *(float *)&type[6].lFrame.next;
    fVar8 = RVar7 * *(float *)((long)&type[6].lFrame.next + 4);
    fVar25 = *(float *)&type[9].lFrame.next - fVar15;
    fVar17 = *(float *)((long)&type[8].lFrame.prev + 4);
    fVar19 = *(float *)((long)&type[9].object.parent + 4) - fVar14;
    fVar14 = *(float *)&type[9].lFrame.prev - fVar14;
    fVar16 = *(float *)&type[9].sync;
    fVar15 = *(float *)((long)&type[9].lFrame.prev + 4) - fVar15;
    fVar18 = *(float *)((long)&type[9].lFrame.next + 4) - fVar12;
    *(float *)((long)&type[6].object.parent + 4) = fVar9;
    *(float *)&type[6].lFrame.next = fVar11;
    fVar10 = *(float *)((long)&type[8].sync + 4);
    fVar16 = fVar16 - fVar12;
    fVar12 = fVar25 * fVar16 - fVar18 * fVar15;
    fVar16 = fVar18 * fVar14 - fVar19 * fVar16;
    *(float *)((long)&type[6].lFrame.next + 4) = fVar8;
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
    fVar15 = fVar19 * fVar15 - fVar25 * fVar14;
    *(bool *)((long)&type[6].lFrame.prev + 4) = 0.0 <= fVar9;
    *(float *)&type[6].sync = fVar12;
    *(float *)((long)&type[6].sync + 4) = fVar16;
    *(float *)&type[7].object = fVar15;
    *(float *)&type[6].lFrame.prev = fVar11 * fVar13 + fVar17 * fVar9 + fVar10 * fVar8;
    *(bool *)((long)&type[6].lFrame.prev + 5) = 0.0 <= fVar11;
    *(bool *)((long)&type[6].lFrame.prev + 6) = 0.0 <= fVar8;
    RVar7 = _rwInvSqrt(fVar16 * fVar16 + fVar12 * fVar12 + fVar15 * fVar15);
    fVar13 = *(float *)&type[9].lFrame.next;
    fVar9 = RVar7 * *(float *)&type[6].sync;
    fVar11 = RVar7 * *(float *)((long)&type[6].sync + 4);
    fVar8 = RVar7 * *(float *)&type[7].object;
    fVar14 = *(float *)&type[10].object.parent - *(float *)((long)&type[10].lFrame.next + 4);
    fVar16 = *(float *)((long)&type[9].object.parent + 4);
    fVar12 = *(float *)&type[10].lFrame.next - *(float *)((long)&type[10].lFrame.prev + 4);
    fVar17 = *(float *)((long)&type[10].object.parent + 4) - *(float *)&type[10].lFrame.prev;
    *(float *)&type[6].sync = fVar9;
    fVar10 = fVar18 * fVar17 - fVar25 * fVar12;
    fVar15 = fVar19 * fVar12 - fVar18 * fVar14;
    fVar18 = *(float *)((long)&type[9].lFrame.next + 4);
    *(float *)&type[7].object = fVar8;
    *(bool *)&type[7].object.parent = 0.0 <= fVar9;
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
    *(float *)((long)&type[6].sync + 4) = fVar11;
    fVar12 = fVar25 * fVar14 - fVar19 * fVar17;
    *(bool *)((long)&type[7].object.parent + 1) = 0.0 <= fVar11;
    *(float *)((long)&type[7].object.parent + 4) = fVar10;
    *(float *)&type[7].lFrame.next = fVar15;
    *(float *)((long)&type[7].lFrame.next + 4) = fVar12;
    *(float *)&type[7].object.field_0x4 = fVar11 * fVar13 + fVar16 * fVar9 + fVar18 * fVar8;
    *(bool *)((long)&type[7].object.parent + 2) = 0.0 <= fVar8;
    RVar7 = _rwInvSqrt(fVar15 * fVar15 + fVar10 * fVar10 + fVar12 * fVar12);
    fVar15 = *(float *)&type[9].lFrame.next;
    fVar11 = *(float *)((long)&type[9].object.parent + 4);
    fVar10 = RVar7 * *(float *)&type[7].lFrame.next;
    fVar9 = RVar7 * *(float *)((long)&type[7].object.parent + 4);
    fVar8 = RVar7 * *(float *)((long)&type[7].lFrame.next + 4);
    fVar12 = *(float *)((long)&type[9].lFrame.next + 4);
    *(float *)((long)&type[7].object.parent + 4) = fVar9;
    *(bool *)((long)&type[7].lFrame.prev + 4) = 0.0 <= fVar9;
    bVar4 = 0.0 <= fVar8;
    *(float *)&type[7].lFrame.next = fVar10;
    *(float *)((long)&type[7].lFrame.next + 4) = fVar8;
    *(float *)&type[7].lFrame.prev = fVar10 * fVar15 + fVar11 * fVar9 + fVar12 * fVar8;
    *(bool *)((long)&type[7].lFrame.prev + 5) = 0.0 <= fVar10;
  }
  else {
                    /* Begin: inline RwCamera * CameraBuildParallelViewMatrix(RwCamera * camera)
                       Unresolved local var: RwMatrix * cameraLTM@[???]
                       Unresolved local var: RwReal scale@[???]
                       Unresolved local var: RwV3d vVector@[???] */
    fVar12 = *(float *)((long)pvVar5 + 0x84);
    fVar15 = *(float *)((long)pvVar5 + 0x88);
    fVar11 = fVar8 * *(float *)&type[4].object;
    fVar10 = *(float *)((long)pvVar5 + 0x60) * fVar8 - *(float *)((long)pvVar5 + 0x80) * fVar11;
    fVar9 = *(float *)((long)pvVar5 + 100);
    fVar13 = *(float *)((long)pvVar5 + 0x68);
    *(float *)&type[1].lFrame.prev = fVar10;
    fVar12 = fVar8 * fVar9 - fVar12 * fVar11;
    fVar9 = fVar8 * fVar13 - fVar15 * fVar11;
    *(float *)&type[2].object = fVar12;
    *(float *)&type[2].lFrame.next = fVar9;
    fVar15 = *(float *)&type[4].object.field_0x4;
    fVar8 = *(float *)((long)&type[3].sync + 4) * -0.5;
    *(float *)&type[2].sync =
         0.5 - ((fVar12 * *(float *)((long)pvVar5 + 0x94) + *(float *)((long)pvVar5 + 0x90) * fVar10
                + *(float *)((long)pvVar5 + 0x98) * fVar9) - fVar11);
    fVar15 = fVar8 * fVar15;
    fVar9 = *(float *)((long)pvVar5 + 0x80) * fVar15 + fVar8 * *(float *)((long)pvVar5 + 0x70);
    fVar10 = fVar15 * *(float *)((long)pvVar5 + 0x84) + *(float *)((long)pvVar5 + 0x74) * fVar8;
    fVar8 = fVar15 * *(float *)((long)pvVar5 + 0x88) + *(float *)((long)pvVar5 + 0x78) * fVar8;
    *(float *)((long)&type[1].lFrame.prev + 4) = fVar9;
    *(float *)&type[2].object.field_0x4 = fVar10;
    *(float *)((long)&type[2].lFrame.next + 4) = fVar8;
    *(float *)((long)&type[2].sync + 4) =
         0.5 - (fVar15 + fVar10 * *(float *)((long)pvVar5 + 0x94) +
                         *(float *)((long)pvVar5 + 0x90) * fVar9 +
                         *(float *)((long)pvVar5 + 0x98) * fVar8);
    *(undefined4 *)&type[1].sync = *(undefined4 *)((long)pvVar5 + 0x80);
    *(undefined4 *)&type[2].object.parent = *(undefined4 *)((long)pvVar5 + 0x84);
    *(undefined4 *)&type[2].lFrame.prev = *(undefined4 *)((long)pvVar5 + 0x88);
    *(float *)&type[3].object =
         -(*(float *)((long)pvVar5 + 0x98) * *(float *)((long)pvVar5 + 0x88)) -
         (*(float *)((long)pvVar5 + 0x94) * *(float *)((long)pvVar5 + 0x84) +
         *(float *)((long)pvVar5 + 0x80) * *(float *)((long)pvVar5 + 0x90));
    RwMatrixOptimize((RwMatrix *)matrix,(RwMatrixTolerance *)0x0);
                    /* Begin: inline void CameraBuildParallelClipPlanes(RwCamera * camera)
                       Unresolved local var: RwReal nearPlane@[???]
                       Unresolved local var: RwReal farPlane@[???]
                       Unresolved local var: RwReal offsety@[???]
                       Unresolved local var: RwReal width@[???]
                       Unresolved local var: RwReal height@[???]
                       Unresolved local var: RwReal offsetx@[???]
                       Unresolved local var: RwReal offset@[???]
                       Unresolved local var: RwMatrix * cameraLTM@[???]
                       Unresolved local var: RwV3d vTmp@[???]
                       Unresolved local var: RwV3d vTmp2@[???]
                       Unresolved local var: RwReal recip@[???]
                       Unresolved local var: RwV3d * frustumVerts@[???] */
    fVar12 = *(float *)&type[4].object.parent;
    fVar15 = *(float *)((long)&type[4].object.parent + 4);
    fVar9 = *(float *)&type[4].object;
    fVar11 = *(float *)&type[4].object.field_0x4;
    pvVar5 = (type->object).parent;
    fVar8 = *(float *)&type[3].lFrame.prev;
    fVar10 = *(float *)((long)&type[3].lFrame.prev + 4);
    *(float *)((long)&type[9].lFrame.next + 4) = fVar12;
    *(float *)&type[9].object.parent = fVar12;
    *(float *)((long)&type[8].sync + 4) = fVar12;
    *(float *)&type[8].lFrame.prev = fVar12;
    *(float *)((long)&type[10].lFrame.prev + 4) = fVar15;
    *(float *)&type[10].lFrame.next = fVar15;
    *(float *)&type[10].object.field_0x4 = fVar15;
    *(float *)&type[9].sync = fVar15;
    fVar13 = (1.0 - fVar12) * -fVar9;
    fVar9 = (1.0 - fVar15) * -fVar9;
    fVar12 = (1.0 - fVar12) * fVar11;
    fVar11 = (1.0 - fVar15) * fVar11;
    fVar15 = fVar8 + fVar13;
    fVar13 = fVar13 - fVar8;
    fVar14 = fVar8 + fVar9;
    fVar9 = fVar9 - fVar8;
    fVar8 = fVar10 + fVar12;
    fVar12 = fVar12 - fVar10;
    fVar16 = fVar10 + fVar11;
    fVar11 = fVar11 - fVar10;
    *(float *)((long)&type[9].object.parent + 4) = fVar15;
    *(float *)&type[8].lFrame.next = fVar15;
    *(float *)&type[9].object = fVar13;
    *(float *)((long)&type[8].lFrame.prev + 4) = fVar13;
    *(float *)((long)&type[10].lFrame.next + 4) = fVar14;
    *(float *)&type[9].lFrame.prev = fVar14;
    *(float *)&type[10].object.parent = fVar9;
    *(float *)((long)&type[9].sync + 4) = fVar9;
    *(float *)&type[8].sync = fVar8;
    *(float *)((long)&type[8].lFrame.next + 4) = fVar8;
    *(float *)&type[9].lFrame.next = fVar12;
    *(float *)&type[9].object.field_0x4 = fVar12;
    *(float *)&type[10].object = fVar16;
    *(float *)((long)&type[9].lFrame.prev + 4) = fVar16;
    *(float *)&type[10].lFrame.prev = fVar11;
    *(float *)((long)&type[10].object.parent + 4) = fVar11;
    RwV3dTransformPoints
              ((RwV3d *)&type[8].lFrame,(RwV3d *)&type[8].lFrame,8,(RwMatrix *)((long)pvVar5 + 0x60)
              );
    fVar14 = *(float *)((long)&type[8].lFrame.prev + 4);
    fVar8 = *(float *)((long)&type[9].sync + 4);
    fVar15 = *(float *)&type[10].object;
    fVar19 = *(float *)((long)&type[8].sync + 4);
    fVar13 = *(float *)&type[10].object.field_0x4;
    fVar9 = *(float *)&type[10].object.parent;
    fVar12 = *(float *)((long)&type[10].object.parent + 4);
    fVar11 = *(float *)&type[10].lFrame.next;
    type[4].sync = *(RwObjectHasFrameSyncFunction *)((long)pvVar5 + 0x80);
    fVar10 = *(float *)((long)&type[9].lFrame.prev + 4);
    fVar14 = fVar14 - fVar8;
    fVar25 = *(float *)&type[8].sync - fVar15;
    fVar19 = fVar19 - fVar13;
    fVar9 = fVar9 - fVar8;
    fVar12 = fVar12 - fVar15;
    uVar3 = *(undefined4 *)((long)pvVar5 + 0x88);
    fVar18 = *(float *)&type[4].sync;
    fVar20 = *(float *)((long)&type[4].sync + 4);
    fVar8 = *(float *)&type[9].lFrame.prev;
    fVar11 = fVar11 - fVar13;
    fVar23 = fVar25 * fVar11 - fVar19 * fVar12;
    type[5].object.type = (char)uVar3;
    type[5].object.subType = (char)((uint)uVar3 >> 8);
    type[5].object.flags = (char)((uint)uVar3 >> 0x10);
    type[5].object.privateFlags = (char)((uint)uVar3 >> 0x18);
    fVar16 = fVar19 * fVar9 - fVar14 * fVar11;
    fVar11 = *(float *)&type[5].object;
    fVar15 = *(float *)((long)&type[8].lFrame.next + 4);
    fVar13 = fVar14 * fVar12 - fVar25 * fVar9;
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
    fVar9 = *(float *)&type[9].sync;
    fVar12 = *(float *)&type[8].lFrame.next;
    *(float *)&type[5].sync = fVar23;
    *(float *)((long)&type[5].sync + 4) = fVar16;
    *(float *)((long)&type[5].object.parent + 4) = -fVar18;
    *(float *)&type[5].lFrame.next = -fVar20;
    fVar17 = *(float *)&type[8].lFrame.prev;
    *(bool *)&type[5].object.parent = 0.0 <= fVar18;
    *(float *)&type[5].object.field_0x4 = fVar10 * fVar20 + fVar18 * fVar8 + fVar11 * fVar9;
    *(bool *)((long)&type[5].lFrame.prev + 4) = fVar18 <= -0.0;
    *(float *)((long)&type[5].lFrame.next + 4) = -fVar11;
    *(float *)&type[5].lFrame.prev = (-(fVar12 * fVar18) - fVar15 * fVar20) - fVar11 * fVar17;
    *(bool *)((long)&type[5].lFrame.prev + 5) = fVar20 <= -0.0;
    *(float *)&type[6].object = fVar13;
    *(bool *)((long)&type[5].object.parent + 1) = 0.0 <= fVar20;
    *(bool *)((long)&type[5].object.parent + 2) = 0.0 <= fVar11;
    *(bool *)((long)&type[5].lFrame.prev + 6) = fVar11 <= -0.0;
    RVar7 = _rwInvSqrt(fVar16 * fVar16 + fVar23 * fVar23 + fVar13 * fVar13);
    fVar13 = *(float *)&type[8].sync;
    fVar9 = RVar7 * *(float *)&type[5].sync;
    fVar11 = RVar7 * *(float *)((long)&type[5].sync + 4);
    fVar8 = RVar7 * *(float *)&type[6].object;
    fVar16 = *(float *)&type[9].lFrame.prev - *(float *)((long)&type[9].sync + 4);
    fVar17 = *(float *)((long)&type[8].lFrame.prev + 4);
    fVar12 = *(float *)&type[9].sync - *(float *)&type[10].object.field_0x4;
    fVar18 = *(float *)((long)&type[9].lFrame.prev + 4) - *(float *)&type[10].object;
    *(float *)&type[5].sync = fVar9;
    *(float *)((long)&type[5].sync + 4) = fVar11;
    fVar10 = fVar19 * fVar18 - fVar25 * fVar12;
    fVar15 = fVar14 * fVar12 - fVar19 * fVar16;
    fVar19 = *(float *)((long)&type[8].sync + 4);
    *(float *)&type[6].object = fVar8;
    *(bool *)&type[6].object.parent = 0.0 <= fVar9;
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: RwReal length2@[???] */
    fVar12 = fVar25 * fVar16 - fVar14 * fVar18;
    *(bool *)((long)&type[6].object.parent + 1) = 0.0 <= fVar11;
    *(float *)((long)&type[6].object.parent + 4) = fVar10;
    *(float *)&type[6].lFrame.next = fVar15;
    *(float *)((long)&type[6].lFrame.next + 4) = fVar12;
    *(float *)&type[6].object.field_0x4 = fVar11 * fVar13 + fVar17 * fVar9 + fVar19 * fVar8;
    *(bool *)((long)&type[6].object.parent + 2) = 0.0 <= fVar8;
    RVar7 = _rwInvSqrt(fVar15 * fVar15 + fVar10 * fVar10 + fVar12 * fVar12);
    fVar8 = *(float *)((long)&type[6].object.parent + 4);
    fVar9 = *(float *)&type[6].lFrame.next;
    fVar10 = *(float *)((long)&type[6].lFrame.next + 4);
    fVar14 = *(float *)&type[5].sync;
    fVar16 = *(float *)((long)&type[5].sync + 4);
    fVar17 = *(float *)&type[6].object;
    fVar19 = RVar7 * fVar8;
    fVar25 = RVar7 * fVar9;
    fVar20 = RVar7 * fVar10;
    *(float *)&type[6].sync = -fVar14;
    *(float *)((long)&type[6].sync + 4) = -fVar16;
    *(bool *)((long)&type[6].lFrame.prev + 4) = 0.0 <= fVar19;
    fVar15 = *(float *)&type[8].sync;
    *(float *)&type[7].object = -fVar17;
    fVar11 = *(float *)&type[9].lFrame.next;
    *(bool *)((long)&type[6].lFrame.prev + 5) = 0.0 <= fVar25;
    fVar12 = *(float *)((long)&type[8].lFrame.prev + 4);
    fVar18 = *(float *)((long)&type[9].object.parent + 4);
    *(bool *)((long)&type[6].lFrame.prev + 6) = 0.0 <= fVar20;
    fVar13 = *(float *)((long)&type[8].sync + 4);
    *(float *)((long)&type[7].object.parent + 4) = -(RVar7 * fVar8);
    fVar8 = *(float *)((long)&type[9].lFrame.next + 4);
    *(bool *)&type[7].object.parent = fVar14 <= -0.0;
    *(bool *)((long)&type[7].object.parent + 1) = fVar16 <= -0.0;
    *(float *)&type[7].lFrame.next = -(RVar7 * fVar9);
    *(float *)((long)&type[7].lFrame.next + 4) = -(RVar7 * fVar10);
    *(bool *)((long)&type[7].object.parent + 2) = fVar17 <= -0.0;
    *(bool *)((long)&type[7].lFrame.prev + 4) = fVar19 <= -0.0;
    *(bool *)((long)&type[7].lFrame.prev + 5) = fVar25 <= -0.0;
    bVar4 = fVar20 <= -0.0;
    *(float *)((long)&type[6].object.parent + 4) = fVar19;
    *(float *)&type[6].lFrame.next = fVar25;
    *(float *)((long)&type[6].lFrame.next + 4) = fVar20;
    *(float *)&type[7].object.field_0x4 = (-(fVar18 * fVar14) - fVar11 * fVar16) - fVar17 * fVar8;
    *(float *)&type[6].lFrame.prev = fVar25 * fVar15 + fVar12 * fVar19 + fVar13 * fVar20;
    *(float *)&type[7].lFrame.prev = (-(fVar18 * fVar19) - fVar11 * fVar25) - fVar20 * fVar8;
  }
  *(bool *)((long)&type[7].lFrame.prev + 6) = bVar4;
  RwBBoxCalculate((RwBBox *)&type[7].sync,(RwV3d *)&type[8].lFrame,8);
  return type;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36d598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36d598` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36d598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36d59c` | **PTRADD** | `(unique, 0x100023b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x36d59c` | **PTRSUB** | `(unique, 0x100023bc, 8)` | `(unique, 0x100023b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36d59c` | **PTRSUB** | `(unique, 0x100023c4, 8)` | `(unique, 0x100023bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36d59c` | **PTRADD** | `(unique, 0x100023cc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x36d59c` | **PTRSUB** | `(unique, 0x100023d4, 8)` | `(unique, 0x100023cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36d59c` | **PTRSUB** | `(unique, 0x100023dc, 8)` | `(unique, 0x100023d4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36d59c` | **PTRADD** | `(unique, 0x100023e4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x36d59c` | **PTRSUB** | `(unique, 0x100023ec, 8)` | `(unique, 0x100023e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36d59c` | **PTRSUB** | `(unique, 0x100023f4, 8)` | `(unique, 0x100023ec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36d59c` | **PTRADD** | `(unique, 0x100023fc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x36d59c` | **PTRSUB** | `(unique, 0x10002404, 8)` | `(unique, 0x100023fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36d59c` | **PTRSUB** | `(unique, 0x1000240c, 8)` | `(unique, 0x10002404, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36d59c` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 16 | `0x36d59c` | **PIECE** | `(unique, 0x48f01, 3)` | `(unique, 0x48f02, 2), (unique, 0x48f01, 1)` | Concatenate two values into a larger one |
| 17 | `0x36d59c` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f01, 3), (unique, 0x48f00, 1)` | Concatenate two values into a larger one |
| 18 | `0x36d59c` | **LOAD** | `(unique, 0x48f00, 1)` | `(const, 0x1b1, 4), (unique, 0x100023c4, 8)` | Load value from memory address |
| 19 | `0x36d59c` | **LOAD** | `(unique, 0x48f01, 1)` | `(const, 0x1b1, 4), (unique, 0x100023dc, 8)` | Load value from memory address |
| 20 | `0x36d59c` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100023f4, 8)` | Load value from memory address |
| 21 | `0x36d59c` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000240c, 8)` | Load value from memory address |
| 22 | `0x36d5a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100024ec, 8)` | Load value from memory address |
| 23 | `0x36d5a0` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x36d5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x36d5a0` | **CAST** | `(unique, 0x100024ec, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 26 | `0x36d5a8` | **INT_ADD** | `(unique, 0x100024fc, 8)` | `(unique, 0x100024f4, 8), (const, 0x60, 8)` | Integer addition |
| 27 | `0x36d5a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x36d5a8` | **CAST** | `(unique, 0x100024f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 29 | `0x36d5a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100024fc, 8)` | Type cast without changing bit representation |
| 30 | `0x36d5ac` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x36d5ac` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x36d5ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x36d5b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x36d5b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 35 | `0x36d5b8` | **CBRANCH** | `` | `(ram, 0x36dc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x36d5bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002cf0, 8)` | Load value from memory address |
| 37 | `0x36d5bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x36d5bc` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36d5bc` | **CAST** | `(unique, 0x10002cf0, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 40 | `0x36d5c0` | **INT_ADD** | `(unique, 0x10002d00, 8)` | `(unique, 0x10002cf8, 8), (const, 0x80, 8)` | Integer addition |
| 41 | `0x36d5c0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 42 | `0x36d5c0` | **INT_ADD** | `(unique, 0x10002d10, 8)` | `(unique, 0x10002d08, 8), (const, 0x84, 8)` | Integer addition |
| 43 | `0x36d5c0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x36d5c0` | **CAST** | `(unique, 0x10002cf8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 45 | `0x36d5c0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002d00, 8)` | Type cast without changing bit representation |
| 46 | `0x36d5c0` | **CAST** | `(unique, 0x10002d08, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 47 | `0x36d5c0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002d10, 8)` | Type cast without changing bit representation |
| 48 | `0x36d5c4` | **INT_ADD** | `(unique, 0x10002d20, 8)` | `(unique, 0x10002d18, 8), (const, 0x88, 8)` | Integer addition |
| 49 | `0x36d5c4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x36d5c4` | **CAST** | `(unique, 0x10002d18, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 51 | `0x36d5c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002d20, 8)` | Type cast without changing bit representation |
| 52 | `0x36d5c8` | **INT_ADD** | `(unique, 0x10002d30, 8)` | `(unique, 0x10002d28, 8), (const, 0x64, 8)` | Integer addition |
| 53 | `0x36d5c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x36d5c8` | **INT_ADD** | `(unique, 0x10002d40, 8)` | `(unique, 0x10002d38, 8), (const, 0x68, 8)` | Integer addition |
| 55 | `0x36d5c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x36d5c8` | **CAST** | `(unique, 0x10002d28, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x36d5c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002d30, 8)` | Type cast without changing bit representation |
| 58 | `0x36d5c8` | **CAST** | `(unique, 0x10002d38, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 59 | `0x36d5c8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002d40, 8)` | Type cast without changing bit representation |
| 60 | `0x36d5d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 61 | `0x36d5d0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 62 | `0x36d5d4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 63 | `0x36d5d8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 64 | `0x36d5dc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 65 | `0x36d5e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 66 | `0x36d5e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x36d5e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 68 | `0x36d5e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x36d5e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 70 | `0x36d5e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x36d5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d48, 8), (register, 0x5040, 4)` | Store value to memory address |
| 72 | `0x36d5ec` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x36d5ec` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36d5ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x36d5ec` | **CAST** | `(unique, 0x10002d48, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x36d5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d50, 8), (register, 0x5060, 4)` | Store value to memory address |
| 77 | `0x36d5f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x36d5f0` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x36d5f0` | **CAST** | `(unique, 0x10002d50, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 80 | `0x36d5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d58, 8), (register, 0x5020, 4)` | Store value to memory address |
| 81 | `0x36d5f4` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x36d5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x36d5f4` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36d5f4` | **CAST** | `(unique, 0x10002d58, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 85 | `0x36d5f8` | **INT_ADD** | `(unique, 0x10002d68, 8)` | `(unique, 0x10002d60, 8), (const, 0x90, 8)` | Integer addition |
| 86 | `0x36d5f8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 87 | `0x36d5f8` | **INT_ADD** | `(unique, 0x10002d78, 8)` | `(unique, 0x10002d70, 8), (const, 0x94, 8)` | Integer addition |
| 88 | `0x36d5f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x36d5f8` | **CAST** | `(unique, 0x10002d60, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 90 | `0x36d5f8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002d68, 8)` | Type cast without changing bit representation |
| 91 | `0x36d5f8` | **CAST** | `(unique, 0x10002d70, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 92 | `0x36d5f8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002d78, 8)` | Type cast without changing bit representation |
| 93 | `0x36d5fc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x36d5fc` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x36d5fc` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x36d5fc` | **INT_ADD** | `(unique, 0x10002d88, 8)` | `(unique, 0x10002d80, 8), (const, 0x4, 8)` | Integer addition |
| 97 | `0x36d5fc` | **CAST** | `(unique, 0x10002d80, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 98 | `0x36d5fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002d88, 8)` | Type cast without changing bit representation |
| 99 | `0x36d600` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10002d90, 8)` | Load value from memory address |
| 100 | `0x36d600` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x36d600` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x36d600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x36d600` | **CAST** | `(unique, 0x10002d90, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 104 | `0x36d608` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 105 | `0x36d60c` | **INT_ADD** | `(unique, 0x10002da0, 8)` | `(unique, 0x10002d98, 8), (const, 0x98, 8)` | Integer addition |
| 106 | `0x36d60c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x36d60c` | **CAST** | `(unique, 0x10002d98, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 108 | `0x36d60c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002da0, 8)` | Type cast without changing bit representation |
| 109 | `0x36d610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 110 | `0x36d610` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x36d614` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 112 | `0x36d618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x36d618` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 114 | `0x36d61c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x36d61c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x36d620` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 117 | `0x36d624` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 118 | `0x36d628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002da8, 8), (register, 0x5020, 4)` | Store value to memory address |
| 119 | `0x36d628` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x36d628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x36d628` | **CAST** | `(unique, 0x10002da8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 122 | `0x36d62c` | **INT_ADD** | `(unique, 0x10002db8, 8)` | `(unique, 0x10002db0, 8), (const, 0x80, 8)` | Integer addition |
| 123 | `0x36d62c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 124 | `0x36d62c` | **INT_ADD** | `(unique, 0x10002dc8, 8)` | `(unique, 0x10002dc0, 8), (const, 0x84, 8)` | Integer addition |
| 125 | `0x36d62c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x36d62c` | **CAST** | `(unique, 0x10002db0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 127 | `0x36d62c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002db8, 8)` | Type cast without changing bit representation |
| 128 | `0x36d62c` | **CAST** | `(unique, 0x10002dc0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 129 | `0x36d62c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002dc8, 8)` | Type cast without changing bit representation |
| 130 | `0x36d630` | **INT_ADD** | `(unique, 0x10002dd8, 8)` | `(unique, 0x10002dd0, 8), (const, 0x70, 8)` | Integer addition |
| 131 | `0x36d630` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 132 | `0x36d630` | **INT_ADD** | `(unique, 0x10002de8, 8)` | `(unique, 0x10002de0, 8), (const, 0x74, 8)` | Integer addition |
| 133 | `0x36d630` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x36d630` | **CAST** | `(unique, 0x10002dd0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 135 | `0x36d630` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002dd8, 8)` | Type cast without changing bit representation |
| 136 | `0x36d630` | **CAST** | `(unique, 0x10002de0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 137 | `0x36d630` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002de8, 8)` | Type cast without changing bit representation |
| 138 | `0x36d634` | **INT_ADD** | `(unique, 0x10002df8, 8)` | `(unique, 0x10002df0, 8), (const, 0x88, 8)` | Integer addition |
| 139 | `0x36d634` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x36d634` | **CAST** | `(unique, 0x10002df0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 141 | `0x36d634` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002df8, 8)` | Type cast without changing bit representation |
| 142 | `0x36d638` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 143 | `0x36d63c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 144 | `0x36d63c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x36d640` | **INT_ADD** | `(unique, 0x10002e08, 8)` | `(unique, 0x10002e00, 8), (const, 0x78, 8)` | Integer addition |
| 146 | `0x36d640` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x36d640` | **CAST** | `(unique, 0x10002e00, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 148 | `0x36d640` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002e08, 8)` | Type cast without changing bit representation |
| 149 | `0x36d644` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 150 | `0x36d648` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 151 | `0x36d64c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 152 | `0x36d64c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x36d650` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 154 | `0x36d650` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x36d654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 156 | `0x36d654` | **PTRADD** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x36d654` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x36d654` | **PTRSUB** | `(unique, 0x10001b54, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x36d654` | **INT_ADD** | `(unique, 0x10002e18, 8)` | `(unique, 0x10002e10, 8), (const, 0x4, 8)` | Integer addition |
| 160 | `0x36d654` | **CAST** | `(unique, 0x10002e10, 8)` | `(unique, 0x10001b54, 8)` | Type cast without changing bit representation |
| 161 | `0x36d654` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002e18, 8)` | Type cast without changing bit representation |
| 162 | `0x36d658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e20, 8), (register, 0x5080, 4)` | Store value to memory address |
| 163 | `0x36d658` | **PTRADD** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x36d658` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x36d658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x36d658` | **CAST** | `(unique, 0x10002e20, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 167 | `0x36d65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 168 | `0x36d65c` | **PTRADD** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x36d65c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x36d65c` | **PTRSUB** | `(unique, 0x10001b6c, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x36d65c` | **INT_ADD** | `(unique, 0x10002e30, 8)` | `(unique, 0x10002e28, 8), (const, 0x4, 8)` | Integer addition |
| 172 | `0x36d65c` | **CAST** | `(unique, 0x10002e28, 8)` | `(unique, 0x10001b6c, 8)` | Type cast without changing bit representation |
| 173 | `0x36d65c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002e30, 8)` | Type cast without changing bit representation |
| 174 | `0x36d660` | **INT_ADD** | `(unique, 0x10002e40, 8)` | `(unique, 0x10002e38, 8), (const, 0x90, 8)` | Integer addition |
| 175 | `0x36d660` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 176 | `0x36d660` | **INT_ADD** | `(unique, 0x10002e50, 8)` | `(unique, 0x10002e48, 8), (const, 0x94, 8)` | Integer addition |
| 177 | `0x36d660` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x36d660` | **CAST** | `(unique, 0x10002e38, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 179 | `0x36d660` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002e40, 8)` | Type cast without changing bit representation |
| 180 | `0x36d660` | **CAST** | `(unique, 0x10002e48, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 181 | `0x36d660` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002e50, 8)` | Type cast without changing bit representation |
| 182 | `0x36d664` | **INT_ADD** | `(unique, 0x10002e60, 8)` | `(unique, 0x10002e58, 8), (const, 0x98, 8)` | Integer addition |
| 183 | `0x36d664` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x36d664` | **CAST** | `(unique, 0x10002e58, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 185 | `0x36d664` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002e60, 8)` | Type cast without changing bit representation |
| 186 | `0x36d668` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 187 | `0x36d66c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 188 | `0x36d66c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x36d670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 190 | `0x36d670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x36d674` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 192 | `0x36d678` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 193 | `0x36d67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 194 | `0x36d67c` | **PTRADD** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x36d67c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x36d67c` | **INT_ADD** | `(unique, 0x10002e70, 8)` | `(unique, 0x10002e68, 8), (const, 0x4, 8)` | Integer addition |
| 197 | `0x36d67c` | **CAST** | `(unique, 0x10002e68, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 198 | `0x36d67c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002e70, 8)` | Type cast without changing bit representation |
| 199 | `0x36d680` | **INT_ADD** | `(unique, 0x10002e80, 8)` | `(unique, 0x10002e78, 8), (const, 0x80, 8)` | Integer addition |
| 200 | `0x36d680` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x36d680` | **CAST** | `(unique, 0x10002e78, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 202 | `0x36d680` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002e80, 8)` | Type cast without changing bit representation |
| 203 | `0x36d684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e88, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 204 | `0x36d684` | **PTRADD** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x36d684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x36d684` | **CAST** | `(unique, 0x10002e88, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 207 | `0x36d688` | **INT_ADD** | `(unique, 0x10002e98, 8)` | `(unique, 0x10002e90, 8), (const, 0x84, 8)` | Integer addition |
| 208 | `0x36d688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x36d688` | **CAST** | `(unique, 0x10002e90, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 210 | `0x36d688` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002e98, 8)` | Type cast without changing bit representation |
| 211 | `0x36d68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ea0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 212 | `0x36d68c` | **PTRADD** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x36d68c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x36d68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x36d68c` | **CAST** | `(unique, 0x10002ea0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 216 | `0x36d690` | **INT_ADD** | `(unique, 0x10002eb0, 8)` | `(unique, 0x10002ea8, 8), (const, 0x88, 8)` | Integer addition |
| 217 | `0x36d690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x36d690` | **CAST** | `(unique, 0x10002ea8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 219 | `0x36d690` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002eb0, 8)` | Type cast without changing bit representation |
| 220 | `0x36d694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002eb8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 221 | `0x36d694` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x36d694` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x36d694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x36d694` | **CAST** | `(unique, 0x10002eb8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 225 | `0x36d698` | **INT_ADD** | `(unique, 0x10002ec8, 8)` | `(unique, 0x10002ec0, 8), (const, 0x90, 8)` | Integer addition |
| 226 | `0x36d698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 227 | `0x36d698` | **INT_ADD** | `(unique, 0x10002ed8, 8)` | `(unique, 0x10002ed0, 8), (const, 0x94, 8)` | Integer addition |
| 228 | `0x36d698` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 229 | `0x36d698` | **CAST** | `(unique, 0x10002ec0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 230 | `0x36d698` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002ec8, 8)` | Type cast without changing bit representation |
| 231 | `0x36d698` | **CAST** | `(unique, 0x10002ed0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 232 | `0x36d698` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002ed8, 8)` | Type cast without changing bit representation |
| 233 | `0x36d69c` | **INT_ADD** | `(unique, 0x10002ee8, 8)` | `(unique, 0x10002ee0, 8), (const, 0x80, 8)` | Integer addition |
| 234 | `0x36d69c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 235 | `0x36d69c` | **INT_ADD** | `(unique, 0x10002ef8, 8)` | `(unique, 0x10002ef0, 8), (const, 0x84, 8)` | Integer addition |
| 236 | `0x36d69c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 237 | `0x36d69c` | **CAST** | `(unique, 0x10002ee0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 238 | `0x36d69c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002ee8, 8)` | Type cast without changing bit representation |
| 239 | `0x36d69c` | **CAST** | `(unique, 0x10002ef0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 240 | `0x36d69c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002ef8, 8)` | Type cast without changing bit representation |
| 241 | `0x36d6a0` | **INT_ADD** | `(unique, 0x10002f08, 8)` | `(unique, 0x10002f00, 8), (const, 0x98, 8)` | Integer addition |
| 242 | `0x36d6a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x36d6a0` | **CAST** | `(unique, 0x10002f00, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 244 | `0x36d6a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002f08, 8)` | Type cast without changing bit representation |
| 245 | `0x36d6a4` | **INT_ADD** | `(unique, 0x10002f18, 8)` | `(unique, 0x10002f10, 8), (const, 0x88, 8)` | Integer addition |
| 246 | `0x36d6a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x36d6a4` | **CAST** | `(unique, 0x10002f10, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 248 | `0x36d6a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002f18, 8)` | Type cast without changing bit representation |
| 249 | `0x36d6a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 250 | `0x36d6ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 251 | `0x36d6ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x36d6b0` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 253 | `0x36d6b0` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 254 | `0x36d6b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 255 | `0x36d6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002f20, 8), (register, 0x5000, 4)` | Store value to memory address |
| 256 | `0x36d6b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x36d6b4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x36d6b4` | **CAST** | `(unique, 0x10002f20, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 259 | `0x36d6b8` | **CALL** | `` | `(ram, 0x326a50, 8), (unique, 0x10002f28, 8), (const, 0x0, 8)` | Direct function call |
| 260 | `0x36d6b8` | **CAST** | `(unique, 0x10002f28, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 261 | `0x36d6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x36d6bc` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x36d6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x36d6c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f30, 8)` | Load value from memory address |
| 265 | `0x36d6c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f38, 8)` | Load value from memory address |
| 266 | `0x36d6c0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x36d6c0` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x36d6c0` | **PTRADD** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x36d6c0` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x36d6c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x36d6c0` | **CAST** | `(unique, 0x10002f30, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 272 | `0x36d6c0` | **CAST** | `(unique, 0x10002f38, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 273 | `0x36d6c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f40, 8)` | Load value from memory address |
| 274 | `0x36d6c4` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 275 | `0x36d6c4` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x36d6c4` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x36d6c4` | **PTRADD** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x36d6c4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x36d6c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x36d6c4` | **PTRSUB** | `(unique, 0x10001ba4, 8)` | `(unique, 0x1000030c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x36d6c4` | **INT_ADD** | `(unique, 0x10002f50, 8)` | `(unique, 0x10002f48, 8), (const, 0x4, 8)` | Integer addition |
| 282 | `0x36d6c4` | **CAST** | `(unique, 0x10002f40, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 283 | `0x36d6c4` | **CAST** | `(unique, 0x10002f48, 8)` | `(unique, 0x10001ba4, 8)` | Type cast without changing bit representation |
| 284 | `0x36d6c4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002f50, 8)` | Type cast without changing bit representation |
| 285 | `0x36d6cc` | **INT_ADD** | `(unique, 0x10002f60, 8)` | `(unique, 0x10002f58, 8), (const, 0x60, 8)` | Integer addition |
| 286 | `0x36d6cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 287 | `0x36d6cc` | **INT_ADD** | `(unique, 0x10002f70, 8)` | `(unique, 0x10002f68, 8), (const, 0x64, 8)` | Integer addition |
| 288 | `0x36d6cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 289 | `0x36d6cc` | **CAST** | `(unique, 0x10002f58, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 290 | `0x36d6cc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002f60, 8)` | Type cast without changing bit representation |
| 291 | `0x36d6cc` | **CAST** | `(unique, 0x10002f68, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 292 | `0x36d6cc` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002f70, 8)` | Type cast without changing bit representation |
| 293 | `0x36d6d0` | **INT_ADD** | `(unique, 0x10002f80, 8)` | `(unique, 0x10002f78, 8), (const, 0x68, 8)` | Integer addition |
| 294 | `0x36d6d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x36d6d0` | **CAST** | `(unique, 0x10002f78, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 296 | `0x36d6d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002f80, 8)` | Type cast without changing bit representation |
| 297 | `0x36d6d8` | **INT_ADD** | `(unique, 0x10002f90, 8)` | `(unique, 0x10002f88, 8), (const, 0x70, 8)` | Integer addition |
| 298 | `0x36d6d8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 299 | `0x36d6d8` | **INT_ADD** | `(unique, 0x10002fa0, 8)` | `(unique, 0x10002f98, 8), (const, 0x74, 8)` | Integer addition |
| 300 | `0x36d6d8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 301 | `0x36d6d8` | **CAST** | `(unique, 0x10002f88, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 302 | `0x36d6d8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002f90, 8)` | Type cast without changing bit representation |
| 303 | `0x36d6d8` | **CAST** | `(unique, 0x10002f98, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 304 | `0x36d6d8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002fa0, 8)` | Type cast without changing bit representation |
| 305 | `0x36d6dc` | **INT_ADD** | `(unique, 0x10002fb0, 8)` | `(unique, 0x10002fa8, 8), (const, 0x78, 8)` | Integer addition |
| 306 | `0x36d6dc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x36d6dc` | **CAST** | `(unique, 0x10002fa8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 308 | `0x36d6dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002fb0, 8)` | Type cast without changing bit representation |
| 309 | `0x36d6e0` | **INT_ADD** | `(unique, 0x10002fc0, 8)` | `(unique, 0x10002fb8, 8), (const, 0x80, 8)` | Integer addition |
| 310 | `0x36d6e0` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 311 | `0x36d6e0` | **CAST** | `(unique, 0x10002fb8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 312 | `0x36d6e0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10002fc0, 8)` | Type cast without changing bit representation |
| 313 | `0x36d6e4` | **INT_ADD** | `(unique, 0x10002fd0, 8)` | `(unique, 0x10002fc8, 8), (const, 0x84, 8)` | Integer addition |
| 314 | `0x36d6e4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 315 | `0x36d6e4` | **INT_ADD** | `(unique, 0x10002fe0, 8)` | `(unique, 0x10002fd8, 8), (const, 0x88, 8)` | Integer addition |
| 316 | `0x36d6e4` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 317 | `0x36d6e4` | **CAST** | `(unique, 0x10002fc8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 318 | `0x36d6e4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002fd0, 8)` | Type cast without changing bit representation |
| 319 | `0x36d6e4` | **CAST** | `(unique, 0x10002fd8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 320 | `0x36d6e4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002fe0, 8)` | Type cast without changing bit representation |
| 321 | `0x36d6e8` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 322 | `0x36d6ec` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 323 | `0x36d6f0` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 324 | `0x36d6f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 325 | `0x36d6f8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 326 | `0x36d6fc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 327 | `0x36d700` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 328 | `0x36d700` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 329 | `0x36d704` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 330 | `0x36d704` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 331 | `0x36d708` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 332 | `0x36d708` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 333 | `0x36d70c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point addition |
| 334 | `0x36d710` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x5260, 4)` | Floating-point addition |
| 335 | `0x36d714` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (register, 0x5280, 4)` | Floating-point addition |
| 336 | `0x36d718` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 337 | `0x36d71c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 338 | `0x36d720` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 339 | `0x36d724` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 340 | `0x36d728` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 341 | `0x36d72c` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 342 | `0x36d730` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 343 | `0x36d734` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point addition |
| 344 | `0x36d738` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5280, 4), (register, 0x5220, 4)` | Floating-point addition |
| 345 | `0x36d73c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50a0, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 346 | `0x36d740` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 347 | `0x36d744` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5060, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 348 | `0x36d748` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 349 | `0x36d748` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 350 | `0x36d74c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 351 | `0x36d74c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 352 | `0x36d750` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 353 | `0x36d750` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 354 | `0x36d75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002fe8, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 355 | `0x36d75c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x36d75c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x36d75c` | **CAST** | `(unique, 0x10002fe8, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 358 | `0x36d760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ff0, 8), (register, 0x5200, 4)` | Store value to memory address |
| 359 | `0x36d760` | **PTRADD** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x36d760` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x36d760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x36d760` | **CAST** | `(unique, 0x10002ff0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 363 | `0x36d764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ff8, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 364 | `0x36d764` | **PTRADD** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x36d764` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x36d764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x36d764` | **CAST** | `(unique, 0x10002ff8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 368 | `0x36d768` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x52a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 369 | `0x36d76c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x52c0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 370 | `0x36d770` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x52e0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 371 | `0x36d774` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xffffffffffffffdc, 8)` | Direct copy/assignment of a value |
| 372 | `0x36d778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 373 | `0x36d778` | **PTRADD** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x36d778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000364, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x36d778` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x36d778` | **CAST** | `(unique, 0x10003000, 8)` | `(unique, 0x10000374, 8)` | Type cast without changing bit representation |
| 377 | `0x36d77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 378 | `0x36d77c` | **PTRADD** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x36d77c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000037c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x36d77c` | **PTRSUB** | `(unique, 0x10001bc4, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x36d77c` | **INT_ADD** | `(unique, 0x10003010, 8)` | `(unique, 0x10003008, 8), (const, 0x4, 8)` | Integer addition |
| 382 | `0x36d77c` | **CAST** | `(unique, 0x10003008, 8)` | `(unique, 0x10001bc4, 8)` | Type cast without changing bit representation |
| 383 | `0x36d77c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003010, 8)` | Type cast without changing bit representation |
| 384 | `0x36d780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003018, 8), (register, 0x5060, 4)` | Store value to memory address |
| 385 | `0x36d780` | **PTRADD** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x36d780` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x36d780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x36d780` | **CAST** | `(unique, 0x10003018, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 389 | `0x36d784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4)` | Store value to memory address |
| 390 | `0x36d784` | **PTRADD** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x36d784` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x36d784` | **PTRSUB** | `(unique, 0x10001bdc, 8)` | `(unique, 0x100003b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x36d784` | **INT_ADD** | `(unique, 0x10003028, 8)` | `(unique, 0x10003020, 8), (const, 0x4, 8)` | Integer addition |
| 394 | `0x36d784` | **CAST** | `(unique, 0x10003020, 8)` | `(unique, 0x10001bdc, 8)` | Type cast without changing bit representation |
| 395 | `0x36d784` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003028, 8)` | Type cast without changing bit representation |
| 396 | `0x36d788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003030, 8), (register, 0x5260, 4)` | Store value to memory address |
| 397 | `0x36d788` | **PTRADD** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x36d788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x36d788` | **CAST** | `(unique, 0x10003030, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 400 | `0x36d78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5280, 4)` | Store value to memory address |
| 401 | `0x36d78c` | **PTRADD** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x36d78c` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x36d78c` | **INT_ADD** | `(unique, 0x10003040, 8)` | `(unique, 0x10003038, 8), (const, 0x4, 8)` | Integer addition |
| 404 | `0x36d78c` | **CAST** | `(unique, 0x10003038, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 405 | `0x36d78c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003040, 8)` | Type cast without changing bit representation |
| 406 | `0x36d790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 407 | `0x36d790` | **PTRADD** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x36d790` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x36d790` | **PTRSUB** | `(unique, 0x10001bec, 8)` | `(unique, 0x100003f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x36d790` | **INT_ADD** | `(unique, 0x10003050, 8)` | `(unique, 0x10003048, 8), (const, 0x4, 8)` | Integer addition |
| 411 | `0x36d790` | **CAST** | `(unique, 0x10003048, 8)` | `(unique, 0x10001bec, 8)` | Type cast without changing bit representation |
| 412 | `0x36d790` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003050, 8)` | Type cast without changing bit representation |
| 413 | `0x36d794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003058, 8), (register, 0x5200, 4)` | Store value to memory address |
| 414 | `0x36d794` | **PTRADD** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x36d794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000404, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x36d794` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x36d794` | **CAST** | `(unique, 0x10003058, 8)` | `(unique, 0x10000414, 8)` | Type cast without changing bit representation |
| 418 | `0x36d798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 419 | `0x36d798` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x36d798` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x36d798` | **PTRSUB** | `(unique, 0x10001bfc, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x36d798` | **INT_ADD** | `(unique, 0x10003068, 8)` | `(unique, 0x10003060, 8), (const, 0x4, 8)` | Integer addition |
| 423 | `0x36d798` | **CAST** | `(unique, 0x10003060, 8)` | `(unique, 0x10001bfc, 8)` | Type cast without changing bit representation |
| 424 | `0x36d798` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003068, 8)` | Type cast without changing bit representation |
| 425 | `0x36d79c` | **BRANCH** | `` | `(ram, 0x36d7ac, 1)` | Unconditional jump to target address |
| 426 | `0x36d7a0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 427 | `0x36d7a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 428 | `0x36d7a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x36d7a0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x36d7a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 431 | `0x36d7a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Integer addition |
| 432 | `0x36d7ac` | **INT_ADD** | `(unique, 0x10003078, 8)` | `(unique, 0x10003070, 8), (const, 0x90, 8)` | Integer addition |
| 433 | `0x36d7ac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 434 | `0x36d7ac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x36d7ac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x36d7ac` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x36d7ac` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x36d7ac` | **CAST** | `(unique, 0x10003070, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 439 | `0x36d7ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003078, 8)` | Type cast without changing bit representation |
| 440 | `0x36d7b0` | **PTRADD** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x36d7b0` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x36d7b0` | **INT_ADD** | `(unique, 0x10003088, 8)` | `(unique, 0x10003080, 8), (register, 0x4058, 8)` | Integer addition |
| 443 | `0x36d7b0` | **CAST** | `(unique, 0x10003080, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 444 | `0x36d7b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10003088, 8)` | Type cast without changing bit representation |
| 445 | `0x36d7b4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 446 | `0x36d7b8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 447 | `0x36d7bc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 448 | `0x36d7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 449 | `0x36d7c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x36d7c4` | **INT_ADD** | `(unique, 0x10003098, 8)` | `(unique, 0x10003090, 8), (const, 0x94, 8)` | Integer addition |
| 451 | `0x36d7c4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x36d7c4` | **CAST** | `(unique, 0x10003090, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 453 | `0x36d7c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003098, 8)` | Type cast without changing bit representation |
| 454 | `0x36d7c8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 455 | `0x36d7cc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 456 | `0x36d7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 457 | `0x36d7d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x36d7d4` | **INT_ADD** | `(unique, 0x100030a8, 8)` | `(unique, 0x100030a0, 8), (const, 0x98, 8)` | Integer addition |
| 459 | `0x36d7d4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 460 | `0x36d7d4` | **CAST** | `(unique, 0x100030a0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 461 | `0x36d7d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100030a8, 8)` | Type cast without changing bit representation |
| 462 | `0x36d7d8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 463 | `0x36d7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5200, 4)` | Store value to memory address |
| 464 | `0x36d7dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x36d7e0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100030b0, 8)` | Load value from memory address |
| 466 | `0x36d7e0` | **PTRADD** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x36d7e0` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x36d7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000484, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x36d7e0` | **CAST** | `(unique, 0x100030b0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 470 | `0x36d7e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 471 | `0x36d7e4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 472 | `0x36d7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 473 | `0x36d7e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x36d7ec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100030b8, 8)` | Load value from memory address |
| 475 | `0x36d7ec` | **PTRADD** | `(unique, 0x1000049c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x36d7ec` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x36d7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x36d7ec` | **CAST** | `(unique, 0x100030b8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 479 | `0x36d7f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 480 | `0x36d7f0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 481 | `0x36d7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 482 | `0x36d7f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x36d7f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100030c0, 8)` | Load value from memory address |
| 484 | `0x36d7f8` | **PTRADD** | `(unique, 0x100004bc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x36d7f8` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x36d7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x36d7f8` | **CAST** | `(unique, 0x100030c0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 488 | `0x36d7fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 489 | `0x36d7fc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 490 | `0x36d800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 491 | `0x36d800` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x36d804` | **INT_ADD** | `(unique, 0x100030d0, 8)` | `(unique, 0x100030c8, 8), (const, 0x90, 8)` | Integer addition |
| 493 | `0x36d804` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 494 | `0x36d804` | **CAST** | `(unique, 0x100030c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 495 | `0x36d804` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100030d0, 8)` | Type cast without changing bit representation |
| 496 | `0x36d808` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 497 | `0x36d80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 498 | `0x36d80c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x36d810` | **INT_ADD** | `(unique, 0x100030e0, 8)` | `(unique, 0x100030d8, 8), (const, 0x94, 8)` | Integer addition |
| 500 | `0x36d810` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 501 | `0x36d810` | **CAST** | `(unique, 0x100030d8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 502 | `0x36d810` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100030e0, 8)` | Type cast without changing bit representation |
| 503 | `0x36d814` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 504 | `0x36d818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 505 | `0x36d818` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x36d81c` | **INT_ADD** | `(unique, 0x100030f0, 8)` | `(unique, 0x100030e8, 8), (const, 0x98, 8)` | Integer addition |
| 507 | `0x36d81c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 508 | `0x36d81c` | **CAST** | `(unique, 0x100030e8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 509 | `0x36d81c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100030f0, 8)` | Type cast without changing bit representation |
| 510 | `0x36d820` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 511 | `0x36d824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 512 | `0x36d824` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x36d828` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 514 | `0x36d828` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x36d828` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x36d828` | **PTRSUB** | `(unique, 0x10001c24, 8)` | `(unique, 0x100004fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x36d828` | **INT_ADD** | `(unique, 0x10003100, 8)` | `(unique, 0x100030f8, 8), (const, 0x4, 8)` | Integer addition |
| 518 | `0x36d828` | **CAST** | `(unique, 0x100030f8, 8)` | `(unique, 0x10001c24, 8)` | Type cast without changing bit representation |
| 519 | `0x36d828` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003100, 8)` | Type cast without changing bit representation |
| 520 | `0x36d82c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 521 | `0x36d82c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 522 | `0x36d830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 523 | `0x36d830` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x36d834` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x36d834` | **PTRADD** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x36d834` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x36d834` | **PTRSUB** | `(unique, 0x10001c34, 8)` | `(unique, 0x1000051c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x36d834` | **INT_ADD** | `(unique, 0x10003110, 8)` | `(unique, 0x10003108, 8), (const, 0x4, 8)` | Integer addition |
| 529 | `0x36d834` | **CAST** | `(unique, 0x10003108, 8)` | `(unique, 0x10001c34, 8)` | Type cast without changing bit representation |
| 530 | `0x36d834` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003110, 8)` | Type cast without changing bit representation |
| 531 | `0x36d838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 532 | `0x36d838` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 533 | `0x36d83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 534 | `0x36d83c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x36d840` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x36d840` | **PTRADD** | `(unique, 0x10000534, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x36d840` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x36d840` | **PTRSUB** | `(unique, 0x10001c44, 8)` | `(unique, 0x1000053c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x36d840` | **INT_ADD** | `(unique, 0x10003120, 8)` | `(unique, 0x10003118, 8), (const, 0x4, 8)` | Integer addition |
| 540 | `0x36d840` | **CAST** | `(unique, 0x10003118, 8)` | `(unique, 0x10001c44, 8)` | Type cast without changing bit representation |
| 541 | `0x36d840` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003120, 8)` | Type cast without changing bit representation |
| 542 | `0x36d844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 543 | `0x36d844` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 544 | `0x36d848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 545 | `0x36d848` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x36d84c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 547 | `0x36d84c` | **CBRANCH** | `` | `(ram, 0x36d7a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 548 | `0x36d850` | **INT_ADD** | `(unique, 0x10003130, 8)` | `(unique, 0x10003128, 8), (const, 0x88, 8)` | Integer addition |
| 549 | `0x36d850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 550 | `0x36d850` | **CAST** | `(unique, 0x10003128, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 551 | `0x36d850` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003130, 8)` | Type cast without changing bit representation |
| 552 | `0x36d854` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 553 | `0x36d854` | **PTRADD** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x36d854` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000554, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x36d854` | **PTRSUB** | `(unique, 0x10001c54, 8)` | `(unique, 0x1000055c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x36d854` | **INT_ADD** | `(unique, 0x10003140, 8)` | `(unique, 0x10003138, 8), (const, 0x4, 8)` | Integer addition |
| 557 | `0x36d854` | **CAST** | `(unique, 0x10003138, 8)` | `(unique, 0x10001c54, 8)` | Type cast without changing bit representation |
| 558 | `0x36d854` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003140, 8)` | Type cast without changing bit representation |
| 559 | `0x36d858` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 560 | `0x36d858` | **PTRADD** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x36d858` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x36d858` | **INT_ADD** | `(unique, 0x10003150, 8)` | `(unique, 0x10003148, 8), (const, 0x4, 8)` | Integer addition |
| 563 | `0x36d858` | **CAST** | `(unique, 0x10003148, 8)` | `(unique, 0x10000574, 8)` | Type cast without changing bit representation |
| 564 | `0x36d858` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003150, 8)` | Type cast without changing bit representation |
| 565 | `0x36d85c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10003158, 8)` | Load value from memory address |
| 566 | `0x36d85c` | **PTRADD** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x36d85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000584, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x36d85c` | **CAST** | `(unique, 0x10003158, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 569 | `0x36d860` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10003160, 8)` | Load value from memory address |
| 570 | `0x36d860` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x36d860` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x36d860` | **CAST** | `(unique, 0x10003160, 8)` | `(unique, 0x1000059c, 8)` | Type cast without changing bit representation |
| 573 | `0x36d864` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 574 | `0x36d864` | **PTRADD** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x36d864` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100005a4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x36d864` | **INT_ADD** | `(unique, 0x10003170, 8)` | `(unique, 0x10003168, 8), (const, 0x4, 8)` | Integer addition |
| 577 | `0x36d864` | **CAST** | `(unique, 0x10003168, 8)` | `(unique, 0x100005ac, 8)` | Type cast without changing bit representation |
| 578 | `0x36d864` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003170, 8)` | Type cast without changing bit representation |
| 579 | `0x36d868` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10003178, 8)` | Load value from memory address |
| 580 | `0x36d868` | **PTRADD** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x36d868` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x36d868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x36d868` | **CAST** | `(unique, 0x10003178, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 584 | `0x36d86c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x10003180, 8)` | Load value from memory address |
| 585 | `0x36d86c` | **PTRADD** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x36d86c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x36d86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x36d86c` | **CAST** | `(unique, 0x10003180, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 589 | `0x36d870` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 590 | `0x36d870` | **PTRADD** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x36d870` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x36d870` | **PTRSUB** | `(unique, 0x10001c74, 8)` | `(unique, 0x100005f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x36d870` | **INT_ADD** | `(unique, 0x10003190, 8)` | `(unique, 0x10003188, 8), (const, 0x4, 8)` | Integer addition |
| 594 | `0x36d870` | **CAST** | `(unique, 0x10003188, 8)` | `(unique, 0x10001c74, 8)` | Type cast without changing bit representation |
| 595 | `0x36d870` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003190, 8)` | Type cast without changing bit representation |
| 596 | `0x36d874` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003198, 8)` | Load value from memory address |
| 597 | `0x36d874` | **PTRADD** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x36d874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000604, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x36d874` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x36d874` | **CAST** | `(unique, 0x10003198, 8)` | `(unique, 0x10000614, 8)` | Type cast without changing bit representation |
| 601 | `0x36d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002424, 8), (unique, 0x48f00, 1)` | Store value to memory address |
| 602 | `0x36d878` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 603 | `0x36d878` | **SUBPIECE** | `(unique, 0x48f01, 1)` | `(unique, 0x10002474, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 604 | `0x36d878` | **SUBPIECE** | `(unique, 0x48f02, 1)` | `(unique, 0x10002478, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 605 | `0x36d878` | **SUBPIECE** | `(unique, 0x48f03, 1)` | `(unique, 0x1000247c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 606 | `0x36d878` | **PTRADD** | `(unique, 0x10002414, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x36d878` | **PTRSUB** | `(unique, 0x1000241c, 8)` | `(unique, 0x10002414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x36d878` | **PTRSUB** | `(unique, 0x10002424, 8)` | `(unique, 0x1000241c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x36d878` | **PTRADD** | `(unique, 0x1000242c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x36d878` | **PTRSUB** | `(unique, 0x10002434, 8)` | `(unique, 0x1000242c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x36d878` | **PTRSUB** | `(unique, 0x1000243c, 8)` | `(unique, 0x10002434, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x36d878` | **PTRADD** | `(unique, 0x10002444, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x36d878` | **PTRSUB** | `(unique, 0x1000244c, 8)` | `(unique, 0x10002444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x36d878` | **PTRSUB** | `(unique, 0x10002454, 8)` | `(unique, 0x1000244c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x36d878` | **PTRADD** | `(unique, 0x1000245c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x36d878` | **PTRSUB** | `(unique, 0x10002464, 8)` | `(unique, 0x1000245c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x36d878` | **PTRSUB** | `(unique, 0x1000246c, 8)` | `(unique, 0x10002464, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x36d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000243c, 8), (unique, 0x48f01, 1)` | Store value to memory address |
| 619 | `0x36d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002454, 8), (unique, 0x48f02, 1)` | Store value to memory address |
| 620 | `0x36d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000246c, 8), (unique, 0x48f03, 1)` | Store value to memory address |
| 621 | `0x36d878` | **INT_RIGHT** | `(unique, 0x10002474, 4)` | `(unique, 0x100031a0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 622 | `0x36d878` | **INT_RIGHT** | `(unique, 0x10002478, 4)` | `(unique, 0x100031a4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 623 | `0x36d878` | **INT_RIGHT** | `(unique, 0x1000247c, 4)` | `(unique, 0x100031a8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 624 | `0x36d878` | **CAST** | `(unique, 0x100031a0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 625 | `0x36d878` | **CAST** | `(unique, 0x100031a4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 626 | `0x36d878` | **CAST** | `(unique, 0x100031a8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 627 | `0x36d87c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100031ac, 8)` | Load value from memory address |
| 628 | `0x36d87c` | **CAST** | `(unique, 0x100031ac, 8)` | `(unique, 0x10002fc0, 8)` | Type cast without changing bit representation |
| 629 | `0x36d880` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 630 | `0x36d884` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 631 | `0x36d888` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 632 | `0x36d88c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 633 | `0x36d890` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x52a0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 634 | `0x36d894` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x52c0, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 635 | `0x36d898` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5140, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 636 | `0x36d89c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5100, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 637 | `0x36d8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 638 | `0x36d8a0` | **PTRADD** | `(unique, 0x1000062c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x36d8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x36d8a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 641 | `0x36d8a4` | **PTRADD** | `(unique, 0x1000063c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x36d8a4` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x36d8a4` | **PTRSUB** | `(unique, 0x10001c84, 8)` | `(unique, 0x10000644, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x36d8a4` | **INT_ADD** | `(unique, 0x100031bc, 8)` | `(unique, 0x100031b4, 8), (const, 0x4, 8)` | Integer addition |
| 645 | `0x36d8a4` | **CAST** | `(unique, 0x100031b4, 8)` | `(unique, 0x10001c84, 8)` | Type cast without changing bit representation |
| 646 | `0x36d8a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100031bc, 8)` | Type cast without changing bit representation |
| 647 | `0x36d8a8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5120, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 648 | `0x36d8ac` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 649 | `0x36d8ac` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 650 | `0x36d8b0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 651 | `0x36d8b0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 652 | `0x36d8b4` | **INT_ADD** | `(unique, 0x100031cc, 8)` | `(unique, 0x100031c4, 8), (const, 0x80, 8)` | Integer addition |
| 653 | `0x36d8b4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 654 | `0x36d8b4` | **INT_ADD** | `(unique, 0x100031dc, 8)` | `(unique, 0x100031d4, 8), (const, 0x84, 8)` | Integer addition |
| 655 | `0x36d8b4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 656 | `0x36d8b4` | **CAST** | `(unique, 0x100031c4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 657 | `0x36d8b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100031cc, 8)` | Type cast without changing bit representation |
| 658 | `0x36d8b4` | **CAST** | `(unique, 0x100031d4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 659 | `0x36d8b4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100031dc, 8)` | Type cast without changing bit representation |
| 660 | `0x36d8b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100031e4, 8)` | Load value from memory address |
| 661 | `0x36d8b8` | **PTRADD** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x36d8b8` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000654, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x36d8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x36d8b8` | **CAST** | `(unique, 0x100031e4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 665 | `0x36d8bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100031ec, 8)` | Load value from memory address |
| 666 | `0x36d8bc` | **PTRADD** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x36d8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x36d8bc` | **CAST** | `(unique, 0x100031ec, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 669 | `0x36d8c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 670 | `0x36d8c0` | **PTRADD** | `(unique, 0x1000067c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x36d8c0` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x1000067c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x36d8c0` | **PTRSUB** | `(unique, 0x10001c9c, 8)` | `(unique, 0x10000684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x36d8c0` | **INT_ADD** | `(unique, 0x100031fc, 8)` | `(unique, 0x100031f4, 8), (const, 0x4, 8)` | Integer addition |
| 674 | `0x36d8c0` | **CAST** | `(unique, 0x100031f4, 8)` | `(unique, 0x10001c9c, 8)` | Type cast without changing bit representation |
| 675 | `0x36d8c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100031fc, 8)` | Type cast without changing bit representation |
| 676 | `0x36d8c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 677 | `0x36d8c8` | **INT_ADD** | `(unique, 0x1000320c, 8)` | `(unique, 0x10003204, 8), (const, 0x88, 8)` | Integer addition |
| 678 | `0x36d8c8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 679 | `0x36d8c8` | **CAST** | `(unique, 0x10003204, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 680 | `0x36d8c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000320c, 8)` | Type cast without changing bit representation |
| 681 | `0x36d8cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 682 | `0x36d8cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 683 | `0x36d8d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003214, 8)` | Load value from memory address |
| 684 | `0x36d8d0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 685 | `0x36d8d0` | **PTRADD** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x36d8d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000694, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x36d8d0` | **PTRADD** | `(unique, 0x100006a4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x36d8d0` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x36d8d0` | **INT_ADD** | `(unique, 0x10003224, 8)` | `(unique, 0x1000321c, 8), (const, 0x4, 8)` | Integer addition |
| 690 | `0x36d8d0` | **CAST** | `(unique, 0x10003214, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 691 | `0x36d8d0` | **CAST** | `(unique, 0x1000321c, 8)` | `(unique, 0x100006ac, 8)` | Type cast without changing bit representation |
| 692 | `0x36d8d0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003224, 8)` | Type cast without changing bit representation |
| 693 | `0x36d8d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000322c, 8)` | Load value from memory address |
| 694 | `0x36d8d4` | **PTRADD** | `(unique, 0x100006bc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x36d8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x36d8d4` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x36d8d4` | **CAST** | `(unique, 0x1000322c, 8)` | `(unique, 0x100006cc, 8)` | Type cast without changing bit representation |
| 698 | `0x36d8d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003234, 8)` | Load value from memory address |
| 699 | `0x36d8d8` | **PTRADD** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x36d8d8` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x36d8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x36d8d8` | **CAST** | `(unique, 0x10003234, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 703 | `0x36d8dc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 704 | `0x36d8dc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 705 | `0x36d8e0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 706 | `0x36d8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000323c, 8), (register, 0x5200, 4)` | Store value to memory address |
| 707 | `0x36d8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 708 | `0x36d8e4` | **PTRADD** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x36d8e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006ec, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x36d8e4` | **PTRADD** | `(unique, 0x100006fc, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x36d8e4` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100006fc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x36d8e4` | **INT_ADD** | `(unique, 0x1000324c, 8)` | `(unique, 0x10003244, 8), (const, 0x4, 8)` | Integer addition |
| 713 | `0x36d8e4` | **CAST** | `(unique, 0x1000323c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 714 | `0x36d8e4` | **CAST** | `(unique, 0x10003244, 8)` | `(unique, 0x10000704, 8)` | Type cast without changing bit representation |
| 715 | `0x36d8e4` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000324c, 8)` | Type cast without changing bit representation |
| 716 | `0x36d8e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003254, 8)` | Load value from memory address |
| 717 | `0x36d8e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x36d8e8` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x36d8e8` | **CAST** | `(unique, 0x10003254, 8)` | `(unique, 0x1000071c, 8)` | Type cast without changing bit representation |
| 720 | `0x36d8ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 721 | `0x36d8ec` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 722 | `0x36d8f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 723 | `0x36d8f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 724 | `0x36d8f4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 725 | `0x36d8f8` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 726 | `0x36d8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 727 | `0x36d8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000326c, 8), (register, 0x5200, 4)` | Store value to memory address |
| 728 | `0x36d8fc` | **PTRADD** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x36d8fc` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000724, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x36d8fc` | **PTRADD** | `(unique, 0x1000073c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x36d8fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000073c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x36d8fc` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x36d8fc` | **PTRSUB** | `(unique, 0x10001cb4, 8)` | `(unique, 0x1000072c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x36d8fc` | **INT_ADD** | `(unique, 0x10003264, 8)` | `(unique, 0x1000325c, 8), (const, 0x4, 8)` | Integer addition |
| 735 | `0x36d8fc` | **CAST** | `(unique, 0x1000325c, 8)` | `(unique, 0x10001cb4, 8)` | Type cast without changing bit representation |
| 736 | `0x36d8fc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10003264, 8)` | Type cast without changing bit representation |
| 737 | `0x36d8fc` | **CAST** | `(unique, 0x1000326c, 8)` | `(unique, 0x1000074c, 8)` | Type cast without changing bit representation |
| 738 | `0x36d900` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 739 | `0x36d904` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 740 | `0x36d904` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 741 | `0x36d904` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 742 | `0x36d908` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 743 | `0x36d908` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 744 | `0x36d910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003274, 8), (register, 0x5000, 4)` | Store value to memory address |
| 745 | `0x36d910` | **PTRADD** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x36d910` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x36d910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x36d910` | **CAST** | `(unique, 0x10003274, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 749 | `0x36d914` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 750 | `0x36d918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 751 | `0x36d918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000328c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 752 | `0x36d918` | **PTRADD** | `(unique, 0x1000076c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x36d918` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000076c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x36d918` | **PTRADD** | `(unique, 0x10000784, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x36d918` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000784, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x36d918` | **PTRSUB** | `(unique, 0x10001ccc, 8)` | `(unique, 0x10000774, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x36d918` | **INT_ADD** | `(unique, 0x10003284, 8)` | `(unique, 0x1000327c, 8), (const, 0x4, 8)` | Integer addition |
| 758 | `0x36d918` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000078c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x36d918` | **CAST** | `(unique, 0x1000327c, 8)` | `(unique, 0x10001ccc, 8)` | Type cast without changing bit representation |
| 760 | `0x36d918` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10003284, 8)` | Type cast without changing bit representation |
| 761 | `0x36d918` | **CAST** | `(unique, 0x1000328c, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 762 | `0x36d920` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 763 | `0x36d928` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 764 | `0x36d930` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 765 | `0x36d93c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 766 | `0x36d944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003294, 8), (register, 0x100, 1)` | Store value to memory address |
| 767 | `0x36d944` | **PTRADD** | `(unique, 0x1000079c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x36d944` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000079c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x36d944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x36d944` | **CAST** | `(unique, 0x10003294, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 771 | `0x36d948` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5220, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 772 | `0x36d950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 773 | `0x36d950` | **PTRADD** | `(unique, 0x100007b4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x36d950` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x100007b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x36d950` | **PTRSUB** | `(unique, 0x10001cec, 8)` | `(unique, 0x100007bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x36d950` | **INT_ADD** | `(unique, 0x100032a4, 8)` | `(unique, 0x1000329c, 8), (const, 0x5, 8)` | Integer addition |
| 777 | `0x36d950` | **CAST** | `(unique, 0x1000329c, 8)` | `(unique, 0x10001cec, 8)` | Type cast without changing bit representation |
| 778 | `0x36d950` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100032a4, 8)` | Type cast without changing bit representation |
| 779 | `0x36d954` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x50c0, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 780 | `0x36d958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 781 | `0x36d958` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 782 | `0x36d95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032ac, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 783 | `0x36d95c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x36d95c` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x36d95c` | **CAST** | `(unique, 0x100032ac, 8)` | `(unique, 0x100007d4, 8)` | Type cast without changing bit representation |
| 786 | `0x36d960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 787 | `0x36d960` | **PTRADD** | `(unique, 0x100007dc, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x36d960` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x100007dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x36d960` | **PTRSUB** | `(unique, 0x10001cfc, 8)` | `(unique, 0x100007e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x36d960` | **INT_ADD** | `(unique, 0x100032bc, 8)` | `(unique, 0x100032b4, 8), (const, 0x1, 8)` | Integer addition |
| 791 | `0x36d960` | **CAST** | `(unique, 0x100032b4, 8)` | `(unique, 0x10001cfc, 8)` | Type cast without changing bit representation |
| 792 | `0x36d960` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100032bc, 8)` | Type cast without changing bit representation |
| 793 | `0x36d964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 794 | `0x36d964` | **PTRADD** | `(unique, 0x100007f4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x36d964` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x100007f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x36d964` | **PTRSUB** | `(unique, 0x10001d0c, 8)` | `(unique, 0x100007fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x36d964` | **INT_ADD** | `(unique, 0x100032cc, 8)` | `(unique, 0x100032c4, 8), (const, 0x2, 8)` | Integer addition |
| 798 | `0x36d964` | **CAST** | `(unique, 0x100032c4, 8)` | `(unique, 0x10001d0c, 8)` | Type cast without changing bit representation |
| 799 | `0x36d964` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100032cc, 8)` | Type cast without changing bit representation |
| 800 | `0x36d968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 801 | `0x36d968` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x36d968` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x1000080c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x36d968` | **PTRSUB** | `(unique, 0x10001d1c, 8)` | `(unique, 0x10000814, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x36d968` | **INT_ADD** | `(unique, 0x100032dc, 8)` | `(unique, 0x100032d4, 8), (const, 0x4, 8)` | Integer addition |
| 805 | `0x36d968` | **CAST** | `(unique, 0x100032d4, 8)` | `(unique, 0x10001d1c, 8)` | Type cast without changing bit representation |
| 806 | `0x36d968` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100032dc, 8)` | Type cast without changing bit representation |
| 807 | `0x36d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 808 | `0x36d96c` | **PTRADD** | `(unique, 0x10000824, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x36d96c` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000824, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x36d96c` | **PTRSUB** | `(unique, 0x10001d2c, 8)` | `(unique, 0x1000082c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x36d96c` | **INT_ADD** | `(unique, 0x100032ec, 8)` | `(unique, 0x100032e4, 8), (const, 0x6, 8)` | Integer addition |
| 812 | `0x36d96c` | **CAST** | `(unique, 0x100032e4, 8)` | `(unique, 0x10001d2c, 8)` | Type cast without changing bit representation |
| 813 | `0x36d96c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100032ec, 8)` | Type cast without changing bit representation |
| 814 | `0x36d970` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 815 | `0x36d974` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100032f4, 8)` | Load value from memory address |
| 816 | `0x36d974` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 817 | `0x36d974` | **PTRADD** | `(unique, 0x1000083c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x36d974` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000083c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x36d974` | **PTRADD** | `(unique, 0x1000084c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x36d974` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x1000084c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x36d974` | **INT_ADD** | `(unique, 0x10003304, 8)` | `(unique, 0x100032fc, 8), (const, 0x4, 8)` | Integer addition |
| 822 | `0x36d974` | **CAST** | `(unique, 0x100032f4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 823 | `0x36d974` | **CAST** | `(unique, 0x100032fc, 8)` | `(unique, 0x10000854, 8)` | Type cast without changing bit representation |
| 824 | `0x36d974` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10003304, 8)` | Type cast without changing bit representation |
| 825 | `0x36d978` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000330c, 8)` | Load value from memory address |
| 826 | `0x36d978` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x36d978` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x36d978` | **CAST** | `(unique, 0x1000330c, 8)` | `(unique, 0x1000086c, 8)` | Type cast without changing bit representation |
| 829 | `0x36d97c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003314, 8)` | Load value from memory address |
| 830 | `0x36d97c` | **PTRADD** | `(unique, 0x10000874, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x36d97c` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(unique, 0x10000874, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x36d97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x36d97c` | **CAST** | `(unique, 0x10003314, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 834 | `0x36d980` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 835 | `0x36d980` | **PTRADD** | `(unique, 0x1000088c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x36d980` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x1000088c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x36d980` | **INT_ADD** | `(unique, 0x10003324, 8)` | `(unique, 0x1000331c, 8), (const, 0x4, 8)` | Integer addition |
| 838 | `0x36d980` | **CAST** | `(unique, 0x1000331c, 8)` | `(unique, 0x10000894, 8)` | Type cast without changing bit representation |
| 839 | `0x36d980` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003324, 8)` | Type cast without changing bit representation |
| 840 | `0x36d984` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000332c, 8)` | Load value from memory address |
| 841 | `0x36d984` | **PTRADD** | `(unique, 0x100008a4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x36d984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x36d984` | **CAST** | `(unique, 0x1000332c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 844 | `0x36d988` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10003334, 8)` | Load value from memory address |
| 845 | `0x36d988` | **PTRADD** | `(unique, 0x100008b4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 846 | `0x36d988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x36d988` | **CAST** | `(unique, 0x10003334, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 848 | `0x36d98c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 849 | `0x36d990` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 850 | `0x36d994` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 851 | `0x36d998` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000333c, 8)` | Load value from memory address |
| 852 | `0x36d998` | **PTRADD** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x36d998` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x36d998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x36d998` | **CAST** | `(unique, 0x1000333c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 856 | `0x36d99c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 857 | `0x36d99c` | **PTRADD** | `(unique, 0x100008dc, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x36d99c` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100008dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x36d99c` | **PTRSUB** | `(unique, 0x10001d4c, 8)` | `(unique, 0x100008e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x36d99c` | **INT_ADD** | `(unique, 0x1000334c, 8)` | `(unique, 0x10003344, 8), (const, 0x4, 8)` | Integer addition |
| 861 | `0x36d99c` | **CAST** | `(unique, 0x10003344, 8)` | `(unique, 0x10001d4c, 8)` | Type cast without changing bit representation |
| 862 | `0x36d99c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000334c, 8)` | Type cast without changing bit representation |
| 863 | `0x36d9a0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10003354, 8)` | Load value from memory address |
| 864 | `0x36d9a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 865 | `0x36d9a0` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x36d9a0` | **CAST** | `(unique, 0x10003354, 8)` | `(unique, 0x100008fc, 8)` | Type cast without changing bit representation |
| 867 | `0x36d9a4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 868 | `0x36d9a8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 869 | `0x36d9a8` | **PTRADD** | `(unique, 0x10000904, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x36d9a8` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000904, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x36d9a8` | **PTRSUB** | `(unique, 0x10001d5c, 8)` | `(unique, 0x1000090c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x36d9a8` | **INT_ADD** | `(unique, 0x10003364, 8)` | `(unique, 0x1000335c, 8), (const, 0x4, 8)` | Integer addition |
| 873 | `0x36d9a8` | **CAST** | `(unique, 0x1000335c, 8)` | `(unique, 0x10001d5c, 8)` | Type cast without changing bit representation |
| 874 | `0x36d9a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003364, 8)` | Type cast without changing bit representation |
| 875 | `0x36d9ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 876 | `0x36d9b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 877 | `0x36d9b4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 878 | `0x36d9b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 879 | `0x36d9b8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 880 | `0x36d9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000336c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 881 | `0x36d9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 882 | `0x36d9bc` | **PTRADD** | `(unique, 0x1000091c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x36d9bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000091c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x36d9bc` | **PTRADD** | `(unique, 0x1000092c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x36d9bc` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x1000092c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x36d9bc` | **INT_ADD** | `(unique, 0x1000337c, 8)` | `(unique, 0x10003374, 8), (const, 0x4, 8)` | Integer addition |
| 887 | `0x36d9bc` | **CAST** | `(unique, 0x1000336c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 888 | `0x36d9bc` | **CAST** | `(unique, 0x10003374, 8)` | `(unique, 0x10000934, 8)` | Type cast without changing bit representation |
| 889 | `0x36d9bc` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x1000337c, 8)` | Type cast without changing bit representation |
| 890 | `0x36d9c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 891 | `0x36d9c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 892 | `0x36d9c8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 893 | `0x36d9cc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 894 | `0x36d9cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 895 | `0x36d9d0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 896 | `0x36d9d0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 897 | `0x36d9d4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 898 | `0x36d9d8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 899 | `0x36d9d8` | **PTRADD** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x36d9d8` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000944, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x36d9d8` | **INT_ADD** | `(unique, 0x1000338c, 8)` | `(unique, 0x10003384, 8), (const, 0x4, 8)` | Integer addition |
| 902 | `0x36d9d8` | **CAST** | `(unique, 0x10003384, 8)` | `(unique, 0x1000094c, 8)` | Type cast without changing bit representation |
| 903 | `0x36d9d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000338c, 8)` | Type cast without changing bit representation |
| 904 | `0x36d9e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 905 | `0x36d9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003394, 8), (register, 0x5000, 4)` | Store value to memory address |
| 906 | `0x36d9e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 907 | `0x36d9e4` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x36d9e4` | **CAST** | `(unique, 0x10003394, 8)` | `(unique, 0x10000964, 8)` | Type cast without changing bit representation |
| 909 | `0x36d9e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 910 | `0x36d9e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 911 | `0x36d9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000339c, 8), (register, 0x100, 1)` | Store value to memory address |
| 912 | `0x36d9ec` | **PTRADD** | `(unique, 0x1000096c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 913 | `0x36d9ec` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x1000096c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x36d9ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000974, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x36d9ec` | **CAST** | `(unique, 0x1000339c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 916 | `0x36d9f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 917 | `0x36d9f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 918 | `0x36d9fc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 919 | `0x36d9fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 920 | `0x36da00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 921 | `0x36da00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 922 | `0x36da04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 923 | `0x36da04` | **PTRADD** | `(unique, 0x10000984, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x36da04` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x36da04` | **PTRSUB** | `(unique, 0x10001d74, 8)` | `(unique, 0x1000098c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x36da04` | **INT_ADD** | `(unique, 0x100033ac, 8)` | `(unique, 0x100033a4, 8), (const, 0x1, 8)` | Integer addition |
| 927 | `0x36da04` | **CAST** | `(unique, 0x100033a4, 8)` | `(unique, 0x10001d74, 8)` | Type cast without changing bit representation |
| 928 | `0x36da04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100033ac, 8)` | Type cast without changing bit representation |
| 929 | `0x36da0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 930 | `0x36da0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 931 | `0x36da10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 932 | `0x36da10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033c4, 8), (register, 0x5060, 4)` | Store value to memory address |
| 933 | `0x36da10` | **PTRADD** | `(unique, 0x1000099c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 934 | `0x36da10` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x1000099c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x36da10` | **PTRADD** | `(unique, 0x100009b4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x36da10` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100009b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x36da10` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x36da10` | **PTRSUB** | `(unique, 0x10001d84, 8)` | `(unique, 0x100009a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x36da10` | **INT_ADD** | `(unique, 0x100033bc, 8)` | `(unique, 0x100033b4, 8), (const, 0x4, 8)` | Integer addition |
| 940 | `0x36da10` | **CAST** | `(unique, 0x100033b4, 8)` | `(unique, 0x10001d84, 8)` | Type cast without changing bit representation |
| 941 | `0x36da10` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100033bc, 8)` | Type cast without changing bit representation |
| 942 | `0x36da10` | **CAST** | `(unique, 0x100033c4, 8)` | `(unique, 0x100009c4, 8)` | Type cast without changing bit representation |
| 943 | `0x36da14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 944 | `0x36da14` | **PTRADD** | `(unique, 0x100009cc, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x36da14` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x36da14` | **PTRSUB** | `(unique, 0x10001d94, 8)` | `(unique, 0x100009d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x36da14` | **INT_ADD** | `(unique, 0x100033d4, 8)` | `(unique, 0x100033cc, 8), (const, 0x4, 8)` | Integer addition |
| 948 | `0x36da14` | **CAST** | `(unique, 0x100033cc, 8)` | `(unique, 0x10001d94, 8)` | Type cast without changing bit representation |
| 949 | `0x36da14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100033d4, 8)` | Type cast without changing bit representation |
| 950 | `0x36da18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033dc, 8), (register, 0x5080, 4)` | Store value to memory address |
| 951 | `0x36da18` | **PTRADD** | `(unique, 0x100009e4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x36da18` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x36da18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x36da18` | **CAST** | `(unique, 0x100033dc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 955 | `0x36da1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 956 | `0x36da1c` | **PTRADD** | `(unique, 0x100009fc, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x36da1c` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x100009fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x36da1c` | **PTRSUB** | `(unique, 0x10001dac, 8)` | `(unique, 0x10000a04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x36da1c` | **INT_ADD** | `(unique, 0x100033ec, 8)` | `(unique, 0x100033e4, 8), (const, 0x2, 8)` | Integer addition |
| 960 | `0x36da1c` | **CAST** | `(unique, 0x100033e4, 8)` | `(unique, 0x10001dac, 8)` | Type cast without changing bit representation |
| 961 | `0x36da1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100033ec, 8)` | Type cast without changing bit representation |
| 962 | `0x36da20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 963 | `0x36da24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 964 | `0x36da24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10003404, 8)` | Load value from memory address |
| 965 | `0x36da24` | **PTRADD** | `(unique, 0x10000a14, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x36da24` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x36da24` | **PTRADD** | `(unique, 0x10000a2c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x36da24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a2c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x36da24` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x36da24` | **PTRSUB** | `(unique, 0x10001dbc, 8)` | `(unique, 0x10000a1c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x36da24` | **INT_ADD** | `(unique, 0x100033fc, 8)` | `(unique, 0x100033f4, 8), (const, 0x4, 8)` | Integer addition |
| 972 | `0x36da24` | **CAST** | `(unique, 0x100033f4, 8)` | `(unique, 0x10001dbc, 8)` | Type cast without changing bit representation |
| 973 | `0x36da24` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100033fc, 8)` | Type cast without changing bit representation |
| 974 | `0x36da24` | **CAST** | `(unique, 0x10003404, 8)` | `(unique, 0x10000a3c, 8)` | Type cast without changing bit representation |
| 975 | `0x36da28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 976 | `0x36da28` | **PTRADD** | `(unique, 0x10000a44, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x36da28` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000a44, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x36da28` | **PTRSUB** | `(unique, 0x10001dcc, 8)` | `(unique, 0x10000a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x36da28` | **INT_ADD** | `(unique, 0x10003414, 8)` | `(unique, 0x1000340c, 8), (const, 0x4, 8)` | Integer addition |
| 980 | `0x36da28` | **CAST** | `(unique, 0x1000340c, 8)` | `(unique, 0x10001dcc, 8)` | Type cast without changing bit representation |
| 981 | `0x36da28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003414, 8)` | Type cast without changing bit representation |
| 982 | `0x36da2c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000341c, 8)` | Load value from memory address |
| 983 | `0x36da2c` | **PTRADD** | `(unique, 0x10000a5c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x36da2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x36da2c` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x36da2c` | **CAST** | `(unique, 0x1000341c, 8)` | `(unique, 0x10000a6c, 8)` | Type cast without changing bit representation |
| 987 | `0x36da30` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10003424, 8)` | Load value from memory address |
| 988 | `0x36da30` | **PTRADD** | `(unique, 0x10000a74, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x36da30` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000a74, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x36da30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x36da30` | **CAST** | `(unique, 0x10003424, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 992 | `0x36da34` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 993 | `0x36da34` | **PTRADD** | `(unique, 0x10000a8c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x36da34` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x36da34` | **PTRSUB** | `(unique, 0x10001de4, 8)` | `(unique, 0x10000a94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x36da34` | **INT_ADD** | `(unique, 0x10003434, 8)` | `(unique, 0x1000342c, 8), (const, 0x4, 8)` | Integer addition |
| 997 | `0x36da34` | **CAST** | `(unique, 0x1000342c, 8)` | `(unique, 0x10001de4, 8)` | Type cast without changing bit representation |
| 998 | `0x36da34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003434, 8)` | Type cast without changing bit representation |
| 999 | `0x36da38` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1000 | `0x36da38` | **PTRADD** | `(unique, 0x10000aa4, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x36da38` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000aa4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x36da38` | **PTRSUB** | `(unique, 0x10001df4, 8)` | `(unique, 0x10000aac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x36da38` | **INT_ADD** | `(unique, 0x10003444, 8)` | `(unique, 0x1000343c, 8), (const, 0x4, 8)` | Integer addition |
| 1004 | `0x36da38` | **CAST** | `(unique, 0x1000343c, 8)` | `(unique, 0x10001df4, 8)` | Type cast without changing bit representation |
| 1005 | `0x36da38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003444, 8)` | Type cast without changing bit representation |
| 1006 | `0x36da3c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1000344c, 8)` | Load value from memory address |
| 1007 | `0x36da3c` | **PTRADD** | `(unique, 0x10000abc, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x36da3c` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000abc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x36da3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x36da3c` | **CAST** | `(unique, 0x1000344c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1011 | `0x36da40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10003454, 8)` | Load value from memory address |
| 1012 | `0x36da40` | **PTRADD** | `(unique, 0x10000ad4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x36da40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x36da40` | **CAST** | `(unique, 0x10003454, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1015 | `0x36da44` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1016 | `0x36da44` | **PTRADD** | `(unique, 0x10000ae4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x36da44` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000ae4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x36da44` | **PTRSUB** | `(unique, 0x10001e0c, 8)` | `(unique, 0x10000aec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x36da44` | **INT_ADD** | `(unique, 0x10003464, 8)` | `(unique, 0x1000345c, 8), (const, 0x4, 8)` | Integer addition |
| 1020 | `0x36da44` | **CAST** | `(unique, 0x1000345c, 8)` | `(unique, 0x10001e0c, 8)` | Type cast without changing bit representation |
| 1021 | `0x36da44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003464, 8)` | Type cast without changing bit representation |
| 1022 | `0x36da48` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1023 | `0x36da48` | **PTRADD** | `(unique, 0x10000afc, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1024 | `0x36da48` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(unique, 0x10000afc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x36da48` | **PTRSUB** | `(unique, 0x10001e1c, 8)` | `(unique, 0x10000b04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x36da48` | **INT_ADD** | `(unique, 0x10003474, 8)` | `(unique, 0x1000346c, 8), (const, 0x4, 8)` | Integer addition |
| 1027 | `0x36da48` | **CAST** | `(unique, 0x1000346c, 8)` | `(unique, 0x10001e1c, 8)` | Type cast without changing bit representation |
| 1028 | `0x36da48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003474, 8)` | Type cast without changing bit representation |
| 1029 | `0x36da4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1030 | `0x36da50` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1031 | `0x36da54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1032 | `0x36da58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1033 | `0x36da58` | **PTRADD** | `(unique, 0x10000b14, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1034 | `0x36da58` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b14, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x36da58` | **PTRSUB** | `(unique, 0x10001e2c, 8)` | `(unique, 0x10000b1c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x36da58` | **INT_ADD** | `(unique, 0x10003484, 8)` | `(unique, 0x1000347c, 8), (const, 0x4, 8)` | Integer addition |
| 1037 | `0x36da58` | **CAST** | `(unique, 0x1000347c, 8)` | `(unique, 0x10001e2c, 8)` | Type cast without changing bit representation |
| 1038 | `0x36da58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003484, 8)` | Type cast without changing bit representation |
| 1039 | `0x36da5c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1040 | `0x36da60` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1041 | `0x36da60` | **PTRADD** | `(unique, 0x10000b2c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x36da60` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(unique, 0x10000b2c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x36da60` | **PTRSUB** | `(unique, 0x10001e3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x36da60` | **INT_ADD** | `(unique, 0x10003494, 8)` | `(unique, 0x1000348c, 8), (const, 0x4, 8)` | Integer addition |
| 1045 | `0x36da60` | **CAST** | `(unique, 0x1000348c, 8)` | `(unique, 0x10001e3c, 8)` | Type cast without changing bit representation |
| 1046 | `0x36da60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003494, 8)` | Type cast without changing bit representation |
| 1047 | `0x36da64` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1048 | `0x36da68` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1049 | `0x36da6c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000349c, 8)` | Load value from memory address |
| 1050 | `0x36da6c` | **PTRADD** | `(unique, 0x10000b44, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x36da6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b44, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x36da6c` | **CAST** | `(unique, 0x1000349c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1053 | `0x36da70` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1054 | `0x36da74` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1055 | `0x36da78` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1056 | `0x36da7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1057 | `0x36da7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1058 | `0x36da80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1059 | `0x36da80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034b4, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1060 | `0x36da80` | **PTRADD** | `(unique, 0x10000b54, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1061 | `0x36da80` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000b54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x36da80` | **PTRADD** | `(unique, 0x10000b6c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x36da80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000b6c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x36da80` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x36da80` | **PTRSUB** | `(unique, 0x10001e4c, 8)` | `(unique, 0x10000b5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x36da80` | **INT_ADD** | `(unique, 0x100034ac, 8)` | `(unique, 0x100034a4, 8), (const, 0x4, 8)` | Integer addition |
| 1067 | `0x36da80` | **CAST** | `(unique, 0x100034a4, 8)` | `(unique, 0x10001e4c, 8)` | Type cast without changing bit representation |
| 1068 | `0x36da80` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100034ac, 8)` | Type cast without changing bit representation |
| 1069 | `0x36da80` | **CAST** | `(unique, 0x100034b4, 8)` | `(unique, 0x10000b7c, 8)` | Type cast without changing bit representation |
| 1070 | `0x36da84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1071 | `0x36da88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1072 | `0x36da88` | **PTRADD** | `(unique, 0x10000b84, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x36da88` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x10000b84, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x36da88` | **INT_ADD** | `(unique, 0x100034c4, 8)` | `(unique, 0x100034bc, 8), (const, 0x4, 8)` | Integer addition |
| 1075 | `0x36da88` | **CAST** | `(unique, 0x100034bc, 8)` | `(unique, 0x10000b8c, 8)` | Type cast without changing bit representation |
| 1076 | `0x36da88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100034c4, 8)` | Type cast without changing bit representation |
| 1077 | `0x36da8c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1078 | `0x36da94` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1079 | `0x36da98` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1080 | `0x36da9c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1081 | `0x36da9c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1082 | `0x36daa0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1083 | `0x36daa4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1084 | `0x36daa4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1085 | `0x36daa8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1086 | `0x36daac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1087 | `0x36daac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1088 | `0x36dab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1089 | `0x36dab0` | **PTRADD** | `(unique, 0x10000b9c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x36dab0` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x10000b9c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x36dab0` | **PTRSUB** | `(unique, 0x10001e5c, 8)` | `(unique, 0x10000ba4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x36dab0` | **INT_ADD** | `(unique, 0x100034d4, 8)` | `(unique, 0x100034cc, 8), (const, 0x4, 8)` | Integer addition |
| 1093 | `0x36dab0` | **CAST** | `(unique, 0x100034cc, 8)` | `(unique, 0x10001e5c, 8)` | Type cast without changing bit representation |
| 1094 | `0x36dab0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100034d4, 8)` | Type cast without changing bit representation |
| 1095 | `0x36dab8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1096 | `0x36dabc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1097 | `0x36dac0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1098 | `0x36dac0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1099 | `0x36dac4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1100 | `0x36dac4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1101 | `0x36dac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 1102 | `0x36dac8` | **PTRADD** | `(unique, 0x10000bb4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x36dac8` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000bb4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x36dac8` | **PTRSUB** | `(unique, 0x10001e6c, 8)` | `(unique, 0x10000bbc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x36dac8` | **INT_ADD** | `(unique, 0x100034e4, 8)` | `(unique, 0x100034dc, 8), (const, 0x4, 8)` | Integer addition |
| 1106 | `0x36dac8` | **CAST** | `(unique, 0x100034dc, 8)` | `(unique, 0x10001e6c, 8)` | Type cast without changing bit representation |
| 1107 | `0x36dac8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100034e4, 8)` | Type cast without changing bit representation |
| 1108 | `0x36dad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1109 | `0x36dad0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1110 | `0x36dad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034ec, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1111 | `0x36dad4` | **PTRADD** | `(unique, 0x10000bcc, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x36dad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bcc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x36dad4` | **CAST** | `(unique, 0x100034ec, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1114 | `0x36dad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1115 | `0x36dad8` | **PTRADD** | `(unique, 0x10000bdc, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x36dad8` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(unique, 0x10000bdc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x36dad8` | **INT_ADD** | `(unique, 0x100034fc, 8)` | `(unique, 0x100034f4, 8), (const, 0x4, 8)` | Integer addition |
| 1118 | `0x36dad8` | **CAST** | `(unique, 0x100034f4, 8)` | `(unique, 0x10000be4, 8)` | Type cast without changing bit representation |
| 1119 | `0x36dad8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100034fc, 8)` | Type cast without changing bit representation |
| 1120 | `0x36dadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003504, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1121 | `0x36dadc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x36dadc` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x36dadc` | **CAST** | `(unique, 0x10003504, 8)` | `(unique, 0x10000bfc, 8)` | Type cast without changing bit representation |
| 1124 | `0x36dae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000350c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1125 | `0x36dae0` | **PTRADD** | `(unique, 0x10000c04, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x36dae0` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000c04, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x36dae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x36dae0` | **CAST** | `(unique, 0x1000350c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1129 | `0x36dae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 1130 | `0x36dae4` | **PTRADD** | `(unique, 0x10000c1c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1131 | `0x36dae4` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000c1c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x36dae4` | **PTRSUB** | `(unique, 0x10001e84, 8)` | `(unique, 0x10000c24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x36dae4` | **INT_ADD** | `(unique, 0x1000351c, 8)` | `(unique, 0x10003514, 8), (const, 0x5, 8)` | Integer addition |
| 1134 | `0x36dae4` | **CAST** | `(unique, 0x10003514, 8)` | `(unique, 0x10001e84, 8)` | Type cast without changing bit representation |
| 1135 | `0x36dae4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000351c, 8)` | Type cast without changing bit representation |
| 1136 | `0x36dae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 1137 | `0x36dae8` | **PTRADD** | `(unique, 0x10000c34, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x36dae8` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c34, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x36dae8` | **PTRSUB** | `(unique, 0x10001e94, 8)` | `(unique, 0x10000c3c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x36dae8` | **INT_ADD** | `(unique, 0x1000352c, 8)` | `(unique, 0x10003524, 8), (const, 0x6, 8)` | Integer addition |
| 1141 | `0x36dae8` | **CAST** | `(unique, 0x10003524, 8)` | `(unique, 0x10001e94, 8)` | Type cast without changing bit representation |
| 1142 | `0x36dae8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000352c, 8)` | Type cast without changing bit representation |
| 1143 | `0x36daec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 1144 | `0x36daf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003534, 8)` | Load value from memory address |
| 1145 | `0x36daf0` | **PTRADD** | `(unique, 0x10000c4c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x36daf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x36daf0` | **CAST** | `(unique, 0x10003534, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1148 | `0x36daf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1149 | `0x36daf4` | **PTRADD** | `(unique, 0x10000c5c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x36daf4` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x10000c5c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x36daf4` | **INT_ADD** | `(unique, 0x10003544, 8)` | `(unique, 0x1000353c, 8), (const, 0x4, 8)` | Integer addition |
| 1152 | `0x36daf4` | **CAST** | `(unique, 0x1000353c, 8)` | `(unique, 0x10000c64, 8)` | Type cast without changing bit representation |
| 1153 | `0x36daf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003544, 8)` | Type cast without changing bit representation |
| 1154 | `0x36daf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000354c, 8)` | Load value from memory address |
| 1155 | `0x36daf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x36daf8` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x36daf8` | **CAST** | `(unique, 0x1000354c, 8)` | `(unique, 0x10000c7c, 8)` | Type cast without changing bit representation |
| 1158 | `0x36dafc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003554, 8)` | Load value from memory address |
| 1159 | `0x36dafc` | **PTRADD** | `(unique, 0x10000c84, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1160 | `0x36dafc` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000c84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x36dafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x36dafc` | **CAST** | `(unique, 0x10003554, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1163 | `0x36db00` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1164 | `0x36db00` | **PTRADD** | `(unique, 0x10000c9c, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1165 | `0x36db00` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(unique, 0x10000c9c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x36db00` | **PTRSUB** | `(unique, 0x10001eac, 8)` | `(unique, 0x10000ca4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x36db00` | **INT_ADD** | `(unique, 0x10003564, 8)` | `(unique, 0x1000355c, 8), (const, 0x4, 8)` | Integer addition |
| 1168 | `0x36db00` | **CAST** | `(unique, 0x1000355c, 8)` | `(unique, 0x10001eac, 8)` | Type cast without changing bit representation |
| 1169 | `0x36db00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003564, 8)` | Type cast without changing bit representation |
| 1170 | `0x36db04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000356c, 8)` | Load value from memory address |
| 1171 | `0x36db04` | **PTRADD** | `(unique, 0x10000cb4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1172 | `0x36db04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x36db04` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x36db04` | **CAST** | `(unique, 0x1000356c, 8)` | `(unique, 0x10000cc4, 8)` | Type cast without changing bit representation |
| 1175 | `0x36db08` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10003574, 8)` | Load value from memory address |
| 1176 | `0x36db08` | **PTRADD** | `(unique, 0x10000ccc, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x36db08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ccc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x36db08` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x36db08` | **CAST** | `(unique, 0x10003574, 8)` | `(unique, 0x10000cdc, 8)` | Type cast without changing bit representation |
| 1180 | `0x36db0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1181 | `0x36db10` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1182 | `0x36db14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1183 | `0x36db18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1184 | `0x36db18` | **PTRADD** | `(unique, 0x10000ce4, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x36db18` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(unique, 0x10000ce4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x36db18` | **PTRSUB** | `(unique, 0x10001ebc, 8)` | `(unique, 0x10000cec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x36db18` | **INT_ADD** | `(unique, 0x10003584, 8)` | `(unique, 0x1000357c, 8), (const, 0x4, 8)` | Integer addition |
| 1188 | `0x36db18` | **CAST** | `(unique, 0x1000357c, 8)` | `(unique, 0x10001ebc, 8)` | Type cast without changing bit representation |
| 1189 | `0x36db18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003584, 8)` | Type cast without changing bit representation |
| 1190 | `0x36db1c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1191 | `0x36db1c` | **PTRADD** | `(unique, 0x10000cfc, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x36db1c` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(unique, 0x10000cfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x36db1c` | **PTRSUB** | `(unique, 0x10001ecc, 8)` | `(unique, 0x10000d04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x36db1c` | **INT_ADD** | `(unique, 0x10003594, 8)` | `(unique, 0x1000358c, 8), (const, 0x4, 8)` | Integer addition |
| 1195 | `0x36db1c` | **CAST** | `(unique, 0x1000358c, 8)` | `(unique, 0x10001ecc, 8)` | Type cast without changing bit representation |
| 1196 | `0x36db1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003594, 8)` | Type cast without changing bit representation |
| 1197 | `0x36db20` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000359c, 8)` | Load value from memory address |
| 1198 | `0x36db20` | **PTRADD** | `(unique, 0x10000d14, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1199 | `0x36db20` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(unique, 0x10000d14, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x36db20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d1c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x36db20` | **CAST** | `(unique, 0x1000359c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1202 | `0x36db24` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1203 | `0x36db28` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1204 | `0x36db28` | **PTRADD** | `(unique, 0x10000d2c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1205 | `0x36db28` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x10000d2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x36db28` | **PTRSUB** | `(unique, 0x10001ee4, 8)` | `(unique, 0x10000d34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x36db28` | **INT_ADD** | `(unique, 0x100035ac, 8)` | `(unique, 0x100035a4, 8), (const, 0x4, 8)` | Integer addition |
| 1208 | `0x36db28` | **CAST** | `(unique, 0x100035a4, 8)` | `(unique, 0x10001ee4, 8)` | Type cast without changing bit representation |
| 1209 | `0x36db28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100035ac, 8)` | Type cast without changing bit representation |
| 1210 | `0x36db2c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1211 | `0x36db30` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1212 | `0x36db34` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1213 | `0x36db38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1214 | `0x36db38` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1215 | `0x36db3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035b4, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1216 | `0x36db3c` | **PTRADD** | `(unique, 0x10000d44, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1217 | `0x36db3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d44, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x36db3c` | **CAST** | `(unique, 0x100035b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1219 | `0x36db40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1220 | `0x36db44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1221 | `0x36db48` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1222 | `0x36db4c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1223 | `0x36db4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1224 | `0x36db50` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1225 | `0x36db50` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1226 | `0x36db54` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1227 | `0x36db58` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1228 | `0x36db58` | **PTRADD** | `(unique, 0x10000d54, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x36db58` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x10000d54, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x36db58` | **PTRSUB** | `(unique, 0x10001ef4, 8)` | `(unique, 0x10000d5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x36db58` | **INT_ADD** | `(unique, 0x100035c4, 8)` | `(unique, 0x100035bc, 8), (const, 0x4, 8)` | Integer addition |
| 1232 | `0x36db58` | **CAST** | `(unique, 0x100035bc, 8)` | `(unique, 0x10001ef4, 8)` | Type cast without changing bit representation |
| 1233 | `0x36db58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100035c4, 8)` | Type cast without changing bit representation |
| 1234 | `0x36db60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1235 | `0x36db64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035cc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1236 | `0x36db64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x36db64` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x36db64` | **CAST** | `(unique, 0x100035cc, 8)` | `(unique, 0x10000d74, 8)` | Type cast without changing bit representation |
| 1239 | `0x36db68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1240 | `0x36db68` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1241 | `0x36db6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100035d4, 8), (register, 0x100, 1)` | Store value to memory address |
| 1242 | `0x36db6c` | **PTRADD** | `(unique, 0x10000d7c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x36db6c` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000d7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x36db6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x36db6c` | **CAST** | `(unique, 0x100035d4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1246 | `0x36db74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1247 | `0x36db78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1248 | `0x36db7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1249 | `0x36db7c` | **PTRADD** | `(unique, 0x10000d94, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x36db7c` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000d94, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x36db7c` | **INT_ADD** | `(unique, 0x100035e4, 8)` | `(unique, 0x100035dc, 8), (const, 0x4, 8)` | Integer addition |
| 1252 | `0x36db7c` | **CAST** | `(unique, 0x100035dc, 8)` | `(unique, 0x10000d9c, 8)` | Type cast without changing bit representation |
| 1253 | `0x36db7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100035e4, 8)` | Type cast without changing bit representation |
| 1254 | `0x36db80` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1255 | `0x36db80` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1256 | `0x36db84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1257 | `0x36db84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1258 | `0x36db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 1259 | `0x36db88` | **PTRADD** | `(unique, 0x10000dac, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1260 | `0x36db88` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x10000dac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x36db88` | **PTRSUB** | `(unique, 0x10001f0c, 8)` | `(unique, 0x10000db4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x36db88` | **INT_ADD** | `(unique, 0x100035f4, 8)` | `(unique, 0x100035ec, 8), (const, 0x1, 8)` | Integer addition |
| 1263 | `0x36db88` | **CAST** | `(unique, 0x100035ec, 8)` | `(unique, 0x10001f0c, 8)` | Type cast without changing bit representation |
| 1264 | `0x36db88` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100035f4, 8)` | Type cast without changing bit representation |
| 1265 | `0x36db90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1266 | `0x36db90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1267 | `0x36db94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1268 | `0x36db94` | **PTRADD** | `(unique, 0x10000dc4, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x36db94` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0x10000dc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x36db94` | **PTRSUB** | `(unique, 0x10001f1c, 8)` | `(unique, 0x10000dcc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x36db94` | **INT_ADD** | `(unique, 0x10003604, 8)` | `(unique, 0x100035fc, 8), (const, 0x4, 8)` | Integer addition |
| 1272 | `0x36db94` | **CAST** | `(unique, 0x100035fc, 8)` | `(unique, 0x10001f1c, 8)` | Type cast without changing bit representation |
| 1273 | `0x36db94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003604, 8)` | Type cast without changing bit representation |
| 1274 | `0x36db98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000360c, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1275 | `0x36db98` | **PTRADD** | `(unique, 0x10000ddc, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x36db98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ddc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x36db98` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x36db98` | **CAST** | `(unique, 0x1000360c, 8)` | `(unique, 0x10000dec, 8)` | Type cast without changing bit representation |
| 1279 | `0x36db9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1280 | `0x36db9c` | **PTRADD** | `(unique, 0x10000df4, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x36db9c` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(unique, 0x10000df4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x36db9c` | **PTRSUB** | `(unique, 0x10001f2c, 8)` | `(unique, 0x10000dfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x36db9c` | **INT_ADD** | `(unique, 0x1000361c, 8)` | `(unique, 0x10003614, 8), (const, 0x4, 8)` | Integer addition |
| 1284 | `0x36db9c` | **CAST** | `(unique, 0x10003614, 8)` | `(unique, 0x10001f2c, 8)` | Type cast without changing bit representation |
| 1285 | `0x36db9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000361c, 8)` | Type cast without changing bit representation |
| 1286 | `0x36dba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003624, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1287 | `0x36dba0` | **PTRADD** | `(unique, 0x10000e0c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x36dba0` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(unique, 0x10000e0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x36dba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e14, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x36dba0` | **CAST** | `(unique, 0x10003624, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1291 | `0x36dba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 1292 | `0x36dba4` | **PTRADD** | `(unique, 0x10000e24, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1293 | `0x36dba4` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000e24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x36dba4` | **PTRSUB** | `(unique, 0x10001f44, 8)` | `(unique, 0x10000e2c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x36dba4` | **INT_ADD** | `(unique, 0x10003634, 8)` | `(unique, 0x1000362c, 8), (const, 0x2, 8)` | Integer addition |
| 1296 | `0x36dba4` | **CAST** | `(unique, 0x1000362c, 8)` | `(unique, 0x10001f44, 8)` | Type cast without changing bit representation |
| 1297 | `0x36dba4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10003634, 8)` | Type cast without changing bit representation |
| 1298 | `0x36dba8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 1299 | `0x36dbac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000363c, 8)` | Load value from memory address |
| 1300 | `0x36dbac` | **PTRADD** | `(unique, 0x10000e3c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x36dbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x36dbac` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x36dbac` | **CAST** | `(unique, 0x1000363c, 8)` | `(unique, 0x10000e4c, 8)` | Type cast without changing bit representation |
| 1304 | `0x36dbb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1305 | `0x36dbb0` | **PTRADD** | `(unique, 0x10000e54, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x36dbb0` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000e54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x36dbb0` | **PTRSUB** | `(unique, 0x10001f54, 8)` | `(unique, 0x10000e5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x36dbb0` | **INT_ADD** | `(unique, 0x1000364c, 8)` | `(unique, 0x10003644, 8), (const, 0x4, 8)` | Integer addition |
| 1309 | `0x36dbb0` | **CAST** | `(unique, 0x10003644, 8)` | `(unique, 0x10001f54, 8)` | Type cast without changing bit representation |
| 1310 | `0x36dbb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000364c, 8)` | Type cast without changing bit representation |
| 1311 | `0x36dbb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1312 | `0x36dbb4` | **PTRADD** | `(unique, 0x10000e6c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1313 | `0x36dbb4` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x10000e6c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x36dbb4` | **PTRSUB** | `(unique, 0x10001f64, 8)` | `(unique, 0x10000e74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x36dbb4` | **INT_ADD** | `(unique, 0x1000365c, 8)` | `(unique, 0x10003654, 8), (const, 0x4, 8)` | Integer addition |
| 1316 | `0x36dbb4` | **CAST** | `(unique, 0x10003654, 8)` | `(unique, 0x10001f64, 8)` | Type cast without changing bit representation |
| 1317 | `0x36dbb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000365c, 8)` | Type cast without changing bit representation |
| 1318 | `0x36dbb8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003664, 8)` | Load value from memory address |
| 1319 | `0x36dbb8` | **PTRADD** | `(unique, 0x10000e84, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1320 | `0x36dbb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e84, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x36dbb8` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x36dbb8` | **CAST** | `(unique, 0x10003664, 8)` | `(unique, 0x10000e94, 8)` | Type cast without changing bit representation |
| 1323 | `0x36dbbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1324 | `0x36dbbc` | **PTRADD** | `(unique, 0x10000e9c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1325 | `0x36dbbc` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000e9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x36dbbc` | **PTRSUB** | `(unique, 0x10001f74, 8)` | `(unique, 0x10000ea4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x36dbbc` | **INT_ADD** | `(unique, 0x10003674, 8)` | `(unique, 0x1000366c, 8), (const, 0x4, 8)` | Integer addition |
| 1328 | `0x36dbbc` | **CAST** | `(unique, 0x1000366c, 8)` | `(unique, 0x10001f74, 8)` | Type cast without changing bit representation |
| 1329 | `0x36dbbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003674, 8)` | Type cast without changing bit representation |
| 1330 | `0x36dbc0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1331 | `0x36dbc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1332 | `0x36dbc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1333 | `0x36dbcc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1334 | `0x36dbd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1335 | `0x36dbd0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1336 | `0x36dbd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1337 | `0x36dbd4` | **PTRADD** | `(unique, 0x10000eb4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1338 | `0x36dbd4` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10000eb4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x36dbd4` | **PTRSUB** | `(unique, 0x10001f84, 8)` | `(unique, 0x10000ebc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x36dbd4` | **INT_ADD** | `(unique, 0x10003684, 8)` | `(unique, 0x1000367c, 8), (const, 0x4, 8)` | Integer addition |
| 1341 | `0x36dbd4` | **CAST** | `(unique, 0x1000367c, 8)` | `(unique, 0x10001f84, 8)` | Type cast without changing bit representation |
| 1342 | `0x36dbd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003684, 8)` | Type cast without changing bit representation |
| 1343 | `0x36dbd8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1344 | `0x36dbe0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1345 | `0x36dbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1346 | `0x36dbe4` | **PTRADD** | `(unique, 0x10000ecc, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1347 | `0x36dbe4` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000ecc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x36dbe4` | **PTRSUB** | `(unique, 0x10001f94, 8)` | `(unique, 0x10000ed4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x36dbe4` | **INT_ADD** | `(unique, 0x10003694, 8)` | `(unique, 0x1000368c, 8), (const, 0x4, 8)` | Integer addition |
| 1350 | `0x36dbe4` | **CAST** | `(unique, 0x1000368c, 8)` | `(unique, 0x10001f94, 8)` | Type cast without changing bit representation |
| 1351 | `0x36dbe4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003694, 8)` | Type cast without changing bit representation |
| 1352 | `0x36dbe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1353 | `0x36dbe8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1354 | `0x36dbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 1355 | `0x36dbec` | **PTRADD** | `(unique, 0x10000ee4, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1356 | `0x36dbec` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x10000ee4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x36dbec` | **PTRSUB** | `(unique, 0x10001fa4, 8)` | `(unique, 0x10000eec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x36dbec` | **INT_ADD** | `(unique, 0x100036a4, 8)` | `(unique, 0x1000369c, 8), (const, 0x4, 8)` | Integer addition |
| 1359 | `0x36dbec` | **CAST** | `(unique, 0x1000369c, 8)` | `(unique, 0x10001fa4, 8)` | Type cast without changing bit representation |
| 1360 | `0x36dbec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100036a4, 8)` | Type cast without changing bit representation |
| 1361 | `0x36dbf4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1362 | `0x36dbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100036ac, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1363 | `0x36dbf8` | **PTRADD** | `(unique, 0x10000efc, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1364 | `0x36dbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x36dbf8` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x36dbf8` | **CAST** | `(unique, 0x100036ac, 8)` | `(unique, 0x10000f0c, 8)` | Type cast without changing bit representation |
| 1367 | `0x36dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1368 | `0x36dbfc` | **PTRADD** | `(unique, 0x10000f14, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1369 | `0x36dbfc` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000f14, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x36dbfc` | **PTRSUB** | `(unique, 0x10001fb4, 8)` | `(unique, 0x10000f1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x36dbfc` | **INT_ADD** | `(unique, 0x100036bc, 8)` | `(unique, 0x100036b4, 8), (const, 0x4, 8)` | Integer addition |
| 1372 | `0x36dbfc` | **CAST** | `(unique, 0x100036b4, 8)` | `(unique, 0x10001fb4, 8)` | Type cast without changing bit representation |
| 1373 | `0x36dbfc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100036bc, 8)` | Type cast without changing bit representation |
| 1374 | `0x36dc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100036c4, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1375 | `0x36dc00` | **PTRADD** | `(unique, 0x10000f2c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x36dc00` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000f2c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x36dc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x36dc00` | **CAST** | `(unique, 0x100036c4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1379 | `0x36dc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 1380 | `0x36dc04` | **PTRADD** | `(unique, 0x10000f44, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1381 | `0x36dc04` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000f44, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x36dc04` | **PTRSUB** | `(unique, 0x10001fcc, 8)` | `(unique, 0x10000f4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x36dc04` | **INT_ADD** | `(unique, 0x100036d4, 8)` | `(unique, 0x100036cc, 8), (const, 0x5, 8)` | Integer addition |
| 1384 | `0x36dc04` | **CAST** | `(unique, 0x100036cc, 8)` | `(unique, 0x10001fcc, 8)` | Type cast without changing bit representation |
| 1385 | `0x36dc04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100036d4, 8)` | Type cast without changing bit representation |
| 1386 | `0x36dc0c` | **BRANCH** | `` | `(ram, 0x36e0a8, 1)` | Unconditional jump to target address |
| 1387 | `0x36dc10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002504, 8)` | Load value from memory address |
| 1388 | `0x36dc10` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1389 | `0x36dc10` | **PTRSUB** | `(unique, 0x10000f64, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x36dc10` | **CAST** | `(unique, 0x10002504, 8)` | `(unique, 0x10000f64, 8)` | Type cast without changing bit representation |
| 1391 | `0x36dc14` | **INT_ADD** | `(unique, 0x10002514, 8)` | `(unique, 0x1000250c, 8), (const, 0x80, 8)` | Integer addition |
| 1392 | `0x36dc14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1393 | `0x36dc14` | **INT_ADD** | `(unique, 0x10002524, 8)` | `(unique, 0x1000251c, 8), (const, 0x84, 8)` | Integer addition |
| 1394 | `0x36dc14` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1395 | `0x36dc14` | **CAST** | `(unique, 0x1000250c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1396 | `0x36dc14` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002514, 8)` | Type cast without changing bit representation |
| 1397 | `0x36dc14` | **CAST** | `(unique, 0x1000251c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1398 | `0x36dc14` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002524, 8)` | Type cast without changing bit representation |
| 1399 | `0x36dc18` | **INT_ADD** | `(unique, 0x10002534, 8)` | `(unique, 0x1000252c, 8), (const, 0x88, 8)` | Integer addition |
| 1400 | `0x36dc18` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1401 | `0x36dc18` | **CAST** | `(unique, 0x1000252c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1402 | `0x36dc18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002534, 8)` | Type cast without changing bit representation |
| 1403 | `0x36dc20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1404 | `0x36dc24` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1405 | `0x36dc28` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1406 | `0x36dc28` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1407 | `0x36dc2c` | **INT_ADD** | `(unique, 0x10002544, 8)` | `(unique, 0x1000253c, 8), (const, 0x64, 8)` | Integer addition |
| 1408 | `0x36dc2c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1409 | `0x36dc2c` | **INT_ADD** | `(unique, 0x10002554, 8)` | `(unique, 0x1000254c, 8), (const, 0x68, 8)` | Integer addition |
| 1410 | `0x36dc2c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1411 | `0x36dc2c` | **CAST** | `(unique, 0x1000253c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1412 | `0x36dc2c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002544, 8)` | Type cast without changing bit representation |
| 1413 | `0x36dc2c` | **CAST** | `(unique, 0x1000254c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1414 | `0x36dc2c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002554, 8)` | Type cast without changing bit representation |
| 1415 | `0x36dc30` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1416 | `0x36dc34` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1417 | `0x36dc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000255c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1418 | `0x36dc38` | **PTRADD** | `(unique, 0x10000f6c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x36dc38` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(unique, 0x10000f6c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x36dc38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x36dc38` | **CAST** | `(unique, 0x1000255c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1422 | `0x36dc3c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1423 | `0x36dc3c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1424 | `0x36dc40` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1425 | `0x36dc40` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1426 | `0x36dc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002564, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1427 | `0x36dc44` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1428 | `0x36dc44` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x36dc44` | **CAST** | `(unique, 0x10002564, 8)` | `(unique, 0x10000f8c, 8)` | Type cast without changing bit representation |
| 1430 | `0x36dc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000256c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1431 | `0x36dc48` | **PTRADD** | `(unique, 0x10000f94, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1432 | `0x36dc48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f94, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x36dc48` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x36dc48` | **CAST** | `(unique, 0x1000256c, 8)` | `(unique, 0x10000fa4, 8)` | Type cast without changing bit representation |
| 1435 | `0x36dc4c` | **INT_ADD** | `(unique, 0x1000257c, 8)` | `(unique, 0x10002574, 8), (const, 0x90, 8)` | Integer addition |
| 1436 | `0x36dc4c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1437 | `0x36dc4c` | **INT_ADD** | `(unique, 0x1000258c, 8)` | `(unique, 0x10002584, 8), (const, 0x94, 8)` | Integer addition |
| 1438 | `0x36dc4c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1439 | `0x36dc4c` | **CAST** | `(unique, 0x10002574, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1440 | `0x36dc4c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000257c, 8)` | Type cast without changing bit representation |
| 1441 | `0x36dc4c` | **CAST** | `(unique, 0x10002584, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1442 | `0x36dc4c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000258c, 8)` | Type cast without changing bit representation |
| 1443 | `0x36dc50` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1444 | `0x36dc50` | **PTRADD** | `(unique, 0x10000fac, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1445 | `0x36dc50` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(unique, 0x10000fac, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x36dc50` | **INT_ADD** | `(unique, 0x1000259c, 8)` | `(unique, 0x10002594, 8), (const, 0x4, 8)` | Integer addition |
| 1447 | `0x36dc50` | **CAST** | `(unique, 0x10002594, 8)` | `(unique, 0x10000fb4, 8)` | Type cast without changing bit representation |
| 1448 | `0x36dc50` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000259c, 8)` | Type cast without changing bit representation |
| 1449 | `0x36dc54` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1450 | `0x36dc58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1451 | `0x36dc58` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1452 | `0x36dc5c` | **INT_ADD** | `(unique, 0x100025ac, 8)` | `(unique, 0x100025a4, 8), (const, 0x98, 8)` | Integer addition |
| 1453 | `0x36dc5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1454 | `0x36dc5c` | **CAST** | `(unique, 0x100025a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1455 | `0x36dc5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100025ac, 8)` | Type cast without changing bit representation |
| 1456 | `0x36dc64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100025b4, 8)` | Load value from memory address |
| 1457 | `0x36dc64` | **PTRADD** | `(unique, 0x10000fc4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x36dc64` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000fc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x36dc64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fcc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x36dc64` | **CAST** | `(unique, 0x100025b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1461 | `0x36dc68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1462 | `0x36dc6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1463 | `0x36dc6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1464 | `0x36dc70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1465 | `0x36dc74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1466 | `0x36dc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025bc, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1467 | `0x36dc78` | **PTRADD** | `(unique, 0x10000fdc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x36dc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fdc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x36dc78` | **CAST** | `(unique, 0x100025bc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1470 | `0x36dc7c` | **INT_ADD** | `(unique, 0x100025cc, 8)` | `(unique, 0x100025c4, 8), (const, 0x80, 8)` | Integer addition |
| 1471 | `0x36dc7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1472 | `0x36dc7c` | **INT_ADD** | `(unique, 0x100025dc, 8)` | `(unique, 0x100025d4, 8), (const, 0x84, 8)` | Integer addition |
| 1473 | `0x36dc7c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1474 | `0x36dc7c` | **CAST** | `(unique, 0x100025c4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1475 | `0x36dc7c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100025cc, 8)` | Type cast without changing bit representation |
| 1476 | `0x36dc7c` | **CAST** | `(unique, 0x100025d4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1477 | `0x36dc7c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100025dc, 8)` | Type cast without changing bit representation |
| 1478 | `0x36dc80` | **INT_ADD** | `(unique, 0x100025ec, 8)` | `(unique, 0x100025e4, 8), (const, 0x70, 8)` | Integer addition |
| 1479 | `0x36dc80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1480 | `0x36dc80` | **INT_ADD** | `(unique, 0x100025fc, 8)` | `(unique, 0x100025f4, 8), (const, 0x74, 8)` | Integer addition |
| 1481 | `0x36dc80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1482 | `0x36dc80` | **CAST** | `(unique, 0x100025e4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1483 | `0x36dc80` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100025ec, 8)` | Type cast without changing bit representation |
| 1484 | `0x36dc80` | **CAST** | `(unique, 0x100025f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1485 | `0x36dc80` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100025fc, 8)` | Type cast without changing bit representation |
| 1486 | `0x36dc84` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1487 | `0x36dc88` | **INT_ADD** | `(unique, 0x1000260c, 8)` | `(unique, 0x10002604, 8), (const, 0x88, 8)` | Integer addition |
| 1488 | `0x36dc88` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1489 | `0x36dc88` | **CAST** | `(unique, 0x10002604, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1490 | `0x36dc88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000260c, 8)` | Type cast without changing bit representation |
| 1491 | `0x36dc8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1492 | `0x36dc90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1493 | `0x36dc90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1494 | `0x36dc94` | **INT_ADD** | `(unique, 0x1000261c, 8)` | `(unique, 0x10002614, 8), (const, 0x78, 8)` | Integer addition |
| 1495 | `0x36dc94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1496 | `0x36dc94` | **CAST** | `(unique, 0x10002614, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1497 | `0x36dc94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000261c, 8)` | Type cast without changing bit representation |
| 1498 | `0x36dc98` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1499 | `0x36dc9c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1500 | `0x36dca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1501 | `0x36dca0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1502 | `0x36dca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1503 | `0x36dca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1504 | `0x36dca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1505 | `0x36dca8` | **PTRADD** | `(unique, 0x10000fec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1506 | `0x36dca8` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(unique, 0x10000fec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x36dca8` | **PTRSUB** | `(unique, 0x10001fec, 8)` | `(unique, 0x10000ff4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x36dca8` | **INT_ADD** | `(unique, 0x1000262c, 8)` | `(unique, 0x10002624, 8), (const, 0x4, 8)` | Integer addition |
| 1509 | `0x36dca8` | **CAST** | `(unique, 0x10002624, 8)` | `(unique, 0x10001fec, 8)` | Type cast without changing bit representation |
| 1510 | `0x36dca8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000262c, 8)` | Type cast without changing bit representation |
| 1511 | `0x36dcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002634, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1512 | `0x36dcac` | **PTRADD** | `(unique, 0x10001004, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1513 | `0x36dcac` | **PTRSUB** | `(unique, 0x1000100c, 8)` | `(unique, 0x10001004, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x36dcac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000100c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x36dcac` | **CAST** | `(unique, 0x10002634, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1516 | `0x36dcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1517 | `0x36dcb0` | **PTRADD** | `(unique, 0x1000101c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1518 | `0x36dcb0` | **PTRSUB** | `(unique, 0x10001024, 8)` | `(unique, 0x1000101c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x36dcb0` | **PTRSUB** | `(unique, 0x10002004, 8)` | `(unique, 0x10001024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x36dcb0` | **INT_ADD** | `(unique, 0x10002644, 8)` | `(unique, 0x1000263c, 8), (const, 0x4, 8)` | Integer addition |
| 1521 | `0x36dcb0` | **CAST** | `(unique, 0x1000263c, 8)` | `(unique, 0x10002004, 8)` | Type cast without changing bit representation |
| 1522 | `0x36dcb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002644, 8)` | Type cast without changing bit representation |
| 1523 | `0x36dcb4` | **INT_ADD** | `(unique, 0x10002654, 8)` | `(unique, 0x1000264c, 8), (const, 0x90, 8)` | Integer addition |
| 1524 | `0x36dcb4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1525 | `0x36dcb4` | **INT_ADD** | `(unique, 0x10002664, 8)` | `(unique, 0x1000265c, 8), (const, 0x94, 8)` | Integer addition |
| 1526 | `0x36dcb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1527 | `0x36dcb4` | **CAST** | `(unique, 0x1000264c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1528 | `0x36dcb4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002654, 8)` | Type cast without changing bit representation |
| 1529 | `0x36dcb4` | **CAST** | `(unique, 0x1000265c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1530 | `0x36dcb4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002664, 8)` | Type cast without changing bit representation |
| 1531 | `0x36dcb8` | **INT_ADD** | `(unique, 0x10002674, 8)` | `(unique, 0x1000266c, 8), (const, 0x98, 8)` | Integer addition |
| 1532 | `0x36dcb8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1533 | `0x36dcb8` | **CAST** | `(unique, 0x1000266c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1534 | `0x36dcb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002674, 8)` | Type cast without changing bit representation |
| 1535 | `0x36dcbc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1536 | `0x36dcc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1537 | `0x36dcc0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1538 | `0x36dcc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1539 | `0x36dcc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1540 | `0x36dcc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1541 | `0x36dccc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1542 | `0x36dcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1543 | `0x36dcd0` | **PTRADD** | `(unique, 0x10001034, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1544 | `0x36dcd0` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(unique, 0x10001034, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x36dcd0` | **INT_ADD** | `(unique, 0x10002684, 8)` | `(unique, 0x1000267c, 8), (const, 0x4, 8)` | Integer addition |
| 1546 | `0x36dcd0` | **CAST** | `(unique, 0x1000267c, 8)` | `(unique, 0x1000103c, 8)` | Type cast without changing bit representation |
| 1547 | `0x36dcd0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002684, 8)` | Type cast without changing bit representation |
| 1548 | `0x36dcd4` | **INT_ADD** | `(unique, 0x10002694, 8)` | `(unique, 0x1000268c, 8), (const, 0x80, 8)` | Integer addition |
| 1549 | `0x36dcd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1550 | `0x36dcd4` | **CAST** | `(unique, 0x1000268c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1551 | `0x36dcd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002694, 8)` | Type cast without changing bit representation |
| 1552 | `0x36dcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000269c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1553 | `0x36dcd8` | **PTRADD** | `(unique, 0x1000104c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1554 | `0x36dcd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000104c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x36dcd8` | **CAST** | `(unique, 0x1000269c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1556 | `0x36dcdc` | **INT_ADD** | `(unique, 0x100026ac, 8)` | `(unique, 0x100026a4, 8), (const, 0x84, 8)` | Integer addition |
| 1557 | `0x36dcdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1558 | `0x36dcdc` | **CAST** | `(unique, 0x100026a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1559 | `0x36dcdc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100026ac, 8)` | Type cast without changing bit representation |
| 1560 | `0x36dce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026b4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1561 | `0x36dce0` | **PTRADD** | `(unique, 0x1000105c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x36dce0` | **PTRSUB** | `(unique, 0x10001064, 8)` | `(unique, 0x1000105c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x36dce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x36dce0` | **CAST** | `(unique, 0x100026b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1565 | `0x36dce4` | **INT_ADD** | `(unique, 0x100026c4, 8)` | `(unique, 0x100026bc, 8), (const, 0x88, 8)` | Integer addition |
| 1566 | `0x36dce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1567 | `0x36dce4` | **CAST** | `(unique, 0x100026bc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1568 | `0x36dce4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100026c4, 8)` | Type cast without changing bit representation |
| 1569 | `0x36dce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026cc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1570 | `0x36dce8` | **PTRADD** | `(unique, 0x10001074, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1571 | `0x36dce8` | **PTRSUB** | `(unique, 0x1000107c, 8)` | `(unique, 0x10001074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x36dce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000107c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x36dce8` | **CAST** | `(unique, 0x100026cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1574 | `0x36dcec` | **INT_ADD** | `(unique, 0x100026dc, 8)` | `(unique, 0x100026d4, 8), (const, 0x90, 8)` | Integer addition |
| 1575 | `0x36dcec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1576 | `0x36dcec` | **INT_ADD** | `(unique, 0x100026ec, 8)` | `(unique, 0x100026e4, 8), (const, 0x94, 8)` | Integer addition |
| 1577 | `0x36dcec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1578 | `0x36dcec` | **CAST** | `(unique, 0x100026d4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1579 | `0x36dcec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100026dc, 8)` | Type cast without changing bit representation |
| 1580 | `0x36dcec` | **CAST** | `(unique, 0x100026e4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1581 | `0x36dcec` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100026ec, 8)` | Type cast without changing bit representation |
| 1582 | `0x36dcf0` | **INT_ADD** | `(unique, 0x100026fc, 8)` | `(unique, 0x100026f4, 8), (const, 0x80, 8)` | Integer addition |
| 1583 | `0x36dcf0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1584 | `0x36dcf0` | **INT_ADD** | `(unique, 0x1000270c, 8)` | `(unique, 0x10002704, 8), (const, 0x84, 8)` | Integer addition |
| 1585 | `0x36dcf0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1586 | `0x36dcf0` | **CAST** | `(unique, 0x100026f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1587 | `0x36dcf0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100026fc, 8)` | Type cast without changing bit representation |
| 1588 | `0x36dcf0` | **CAST** | `(unique, 0x10002704, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1589 | `0x36dcf0` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000270c, 8)` | Type cast without changing bit representation |
| 1590 | `0x36dcf4` | **INT_ADD** | `(unique, 0x1000271c, 8)` | `(unique, 0x10002714, 8), (const, 0x98, 8)` | Integer addition |
| 1591 | `0x36dcf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1592 | `0x36dcf4` | **CAST** | `(unique, 0x10002714, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1593 | `0x36dcf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000271c, 8)` | Type cast without changing bit representation |
| 1594 | `0x36dcf8` | **INT_ADD** | `(unique, 0x1000272c, 8)` | `(unique, 0x10002724, 8), (const, 0x88, 8)` | Integer addition |
| 1595 | `0x36dcf8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1596 | `0x36dcf8` | **CAST** | `(unique, 0x10002724, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1597 | `0x36dcf8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000272c, 8)` | Type cast without changing bit representation |
| 1598 | `0x36dcfc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1599 | `0x36dd00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1600 | `0x36dd00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1601 | `0x36dd04` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1602 | `0x36dd04` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 1603 | `0x36dd04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1604 | `0x36dd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002734, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1605 | `0x36dd08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1606 | `0x36dd08` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x36dd08` | **CAST** | `(unique, 0x10002734, 8)` | `(unique, 0x10001094, 8)` | Type cast without changing bit representation |
| 1608 | `0x36dd0c` | **CALL** | `` | `(ram, 0x326a50, 8), (unique, 0x1000273c, 8), (const, 0x0, 8)` | Direct function call |
| 1609 | `0x36dd0c` | **CAST** | `(unique, 0x1000273c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1610 | `0x36dd10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002744, 8)` | Load value from memory address |
| 1611 | `0x36dd10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1612 | `0x36dd10` | **PTRADD** | `(unique, 0x1000109c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1613 | `0x36dd10` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(unique, 0x1000109c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x36dd10` | **PTRADD** | `(unique, 0x100010b4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x36dd10` | **PTRSUB** | `(unique, 0x100010bc, 8)` | `(unique, 0x100010b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x36dd10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x36dd10` | **PTRSUB** | `(unique, 0x1000202c, 8)` | `(unique, 0x100010bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x36dd10` | **INT_ADD** | `(unique, 0x10002754, 8)` | `(unique, 0x1000274c, 8), (const, 0x4, 8)` | Integer addition |
| 1619 | `0x36dd10` | **CAST** | `(unique, 0x10002744, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1620 | `0x36dd10` | **CAST** | `(unique, 0x1000274c, 8)` | `(unique, 0x1000202c, 8)` | Type cast without changing bit representation |
| 1621 | `0x36dd10` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002754, 8)` | Type cast without changing bit representation |
| 1622 | `0x36dd14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000275c, 8)` | Load value from memory address |
| 1623 | `0x36dd14` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002764, 8)` | Load value from memory address |
| 1624 | `0x36dd14` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1625 | `0x36dd14` | **PTRSUB** | `(unique, 0x100010d4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x36dd14` | **PTRADD** | `(unique, 0x100010dc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1627 | `0x36dd14` | **PTRSUB** | `(unique, 0x100010e4, 8)` | `(unique, 0x100010dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x36dd14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x36dd14` | **CAST** | `(unique, 0x1000275c, 8)` | `(unique, 0x100010d4, 8)` | Type cast without changing bit representation |
| 1630 | `0x36dd14` | **CAST** | `(unique, 0x10002764, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 1631 | `0x36dd18` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1632 | `0x36dd18` | **PTRSUB** | `(unique, 0x100010f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x36dd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x36dd1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000276c, 8)` | Load value from memory address |
| 1635 | `0x36dd1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1636 | `0x36dd1c` | **PTRADD** | `(unique, 0x10001104, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1637 | `0x36dd1c` | **PTRSUB** | `(unique, 0x1000110c, 8)` | `(unique, 0x10001104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x36dd1c` | **PTRADD** | `(unique, 0x1000111c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1639 | `0x36dd1c` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(unique, 0x1000111c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x36dd1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000110c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x36dd1c` | **PTRSUB** | `(unique, 0x10002054, 8)` | `(unique, 0x10001124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x36dd1c` | **INT_ADD** | `(unique, 0x1000277c, 8)` | `(unique, 0x10002774, 8), (const, 0x4, 8)` | Integer addition |
| 1643 | `0x36dd1c` | **CAST** | `(unique, 0x1000276c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1644 | `0x36dd1c` | **CAST** | `(unique, 0x10002774, 8)` | `(unique, 0x10002054, 8)` | Type cast without changing bit representation |
| 1645 | `0x36dd1c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000277c, 8)` | Type cast without changing bit representation |
| 1646 | `0x36dd24` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 1647 | `0x36dd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1648 | `0x36dd28` | **PTRADD** | `(unique, 0x10001134, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x36dd28` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(unique, 0x10001134, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x36dd28` | **PTRSUB** | `(unique, 0x10002064, 8)` | `(unique, 0x1000113c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x36dd28` | **INT_ADD** | `(unique, 0x1000278c, 8)` | `(unique, 0x10002784, 8), (const, 0x4, 8)` | Integer addition |
| 1652 | `0x36dd28` | **CAST** | `(unique, 0x10002784, 8)` | `(unique, 0x10002064, 8)` | Type cast without changing bit representation |
| 1653 | `0x36dd28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000278c, 8)` | Type cast without changing bit representation |
| 1654 | `0x36dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002794, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1655 | `0x36dd2c` | **PTRADD** | `(unique, 0x1000114c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1656 | `0x36dd2c` | **PTRSUB** | `(unique, 0x10001154, 8)` | `(unique, 0x1000114c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x36dd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x36dd2c` | **CAST** | `(unique, 0x10002794, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1659 | `0x36dd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1660 | `0x36dd30` | **PTRADD** | `(unique, 0x10001164, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1661 | `0x36dd30` | **PTRSUB** | `(unique, 0x1000116c, 8)` | `(unique, 0x10001164, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x36dd30` | **INT_ADD** | `(unique, 0x100027a4, 8)` | `(unique, 0x1000279c, 8), (const, 0x4, 8)` | Integer addition |
| 1663 | `0x36dd30` | **CAST** | `(unique, 0x1000279c, 8)` | `(unique, 0x1000116c, 8)` | Type cast without changing bit representation |
| 1664 | `0x36dd30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100027a4, 8)` | Type cast without changing bit representation |
| 1665 | `0x36dd34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027ac, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1666 | `0x36dd34` | **PTRADD** | `(unique, 0x1000117c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1667 | `0x36dd34` | **PTRSUB** | `(unique, 0x10001184, 8)` | `(unique, 0x1000117c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x36dd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x36dd34` | **CAST** | `(unique, 0x100027ac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1670 | `0x36dd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1671 | `0x36dd38` | **PTRADD** | `(unique, 0x10001194, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1672 | `0x36dd38` | **PTRSUB** | `(unique, 0x1000119c, 8)` | `(unique, 0x10001194, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x36dd38` | **PTRSUB** | `(unique, 0x10002084, 8)` | `(unique, 0x1000119c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x36dd38` | **INT_ADD** | `(unique, 0x100027bc, 8)` | `(unique, 0x100027b4, 8), (const, 0x4, 8)` | Integer addition |
| 1675 | `0x36dd38` | **CAST** | `(unique, 0x100027b4, 8)` | `(unique, 0x10002084, 8)` | Type cast without changing bit representation |
| 1676 | `0x36dd38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100027bc, 8)` | Type cast without changing bit representation |
| 1677 | `0x36dd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027c4, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1678 | `0x36dd3c` | **PTRADD** | `(unique, 0x100011ac, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1679 | `0x36dd3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x36dd3c` | **PTRSUB** | `(unique, 0x100011bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x36dd3c` | **CAST** | `(unique, 0x100027c4, 8)` | `(unique, 0x100011bc, 8)` | Type cast without changing bit representation |
| 1682 | `0x36dd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027cc, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1683 | `0x36dd40` | **PTRADD** | `(unique, 0x100011c4, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1684 | `0x36dd40` | **PTRSUB** | `(unique, 0x100011cc, 8)` | `(unique, 0x100011c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x36dd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x36dd40` | **CAST** | `(unique, 0x100027cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1687 | `0x36dd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027d4, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1688 | `0x36dd44` | **PTRADD** | `(unique, 0x100011dc, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1689 | `0x36dd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011dc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x36dd44` | **CAST** | `(unique, 0x100027d4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1691 | `0x36dd48` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1692 | `0x36dd4c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1693 | `0x36dd50` | **PTRADD** | `(unique, 0x100011ec, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1694 | `0x36dd50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x36dd54` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1696 | `0x36dd58` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1697 | `0x36dd5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1698 | `0x36dd60` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1699 | `0x36dd64` | **INT_ADD** | `(unique, 0x100027e4, 8)` | `(unique, 0x100027dc, 8), (const, 0x60, 8)` | Integer addition |
| 1700 | `0x36dd64` | **CAST** | `(unique, 0x100027dc, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1701 | `0x36dd64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100027e4, 8)` | Type cast without changing bit representation |
| 1702 | `0x36dd68` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 1703 | `0x36dd6c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1704 | `0x36dd70` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1705 | `0x36dd74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1706 | `0x36dd78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1707 | `0x36dd7c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1708 | `0x36dd80` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1709 | `0x36dd84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1710 | `0x36dd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1711 | `0x36dd94` | **PTRADD** | `(unique, 0x100011fc, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x36dd94` | **PTRSUB** | `(unique, 0x10001204, 8)` | `(unique, 0x100011fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x36dd94` | **PTRSUB** | `(unique, 0x1000209c, 8)` | `(unique, 0x10001204, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x36dd94` | **INT_ADD** | `(unique, 0x100027f4, 8)` | `(unique, 0x100027ec, 8), (const, 0x4, 8)` | Integer addition |
| 1715 | `0x36dd94` | **CAST** | `(unique, 0x100027ec, 8)` | `(unique, 0x1000209c, 8)` | Type cast without changing bit representation |
| 1716 | `0x36dd94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100027f4, 8)` | Type cast without changing bit representation |
| 1717 | `0x36dd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027fc, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 1718 | `0x36dd98` | **PTRADD** | `(unique, 0x10001214, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1719 | `0x36dd98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001214, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x36dd98` | **PTRSUB** | `(unique, 0x10001224, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x36dd98` | **CAST** | `(unique, 0x100027fc, 8)` | `(unique, 0x10001224, 8)` | Type cast without changing bit representation |
| 1722 | `0x36dd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002804, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1723 | `0x36dd9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x36dd9c` | **PTRSUB** | `(unique, 0x10001234, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x36dd9c` | **CAST** | `(unique, 0x10002804, 8)` | `(unique, 0x10001234, 8)` | Type cast without changing bit representation |
| 1726 | `0x36dda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1727 | `0x36dda0` | **PTRADD** | `(unique, 0x1000123c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x36dda0` | **PTRSUB** | `(unique, 0x10001244, 8)` | `(unique, 0x1000123c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x36dda0` | **PTRSUB** | `(unique, 0x100020ac, 8)` | `(unique, 0x10001244, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x36dda0` | **INT_ADD** | `(unique, 0x10002814, 8)` | `(unique, 0x1000280c, 8), (const, 0x4, 8)` | Integer addition |
| 1731 | `0x36dda0` | **CAST** | `(unique, 0x1000280c, 8)` | `(unique, 0x100020ac, 8)` | Type cast without changing bit representation |
| 1732 | `0x36dda0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002814, 8)` | Type cast without changing bit representation |
| 1733 | `0x36dda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 1734 | `0x36dda4` | **PTRADD** | `(unique, 0x10001254, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1735 | `0x36dda4` | **PTRSUB** | `(unique, 0x1000125c, 8)` | `(unique, 0x10001254, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x36dda4` | **PTRSUB** | `(unique, 0x100020bc, 8)` | `(unique, 0x1000125c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x36dda4` | **INT_ADD** | `(unique, 0x10002824, 8)` | `(unique, 0x1000281c, 8), (const, 0x4, 8)` | Integer addition |
| 1738 | `0x36dda4` | **CAST** | `(unique, 0x1000281c, 8)` | `(unique, 0x100020bc, 8)` | Type cast without changing bit representation |
| 1739 | `0x36dda4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002824, 8)` | Type cast without changing bit representation |
| 1740 | `0x36dda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000282c, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 1741 | `0x36dda8` | **PTRADD** | `(unique, 0x1000126c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1742 | `0x36dda8` | **PTRSUB** | `(unique, 0x10001274, 8)` | `(unique, 0x1000126c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x36dda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001274, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x36dda8` | **CAST** | `(unique, 0x1000282c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1745 | `0x36ddac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002834, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1746 | `0x36ddac` | **PTRADD** | `(unique, 0x10001284, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1747 | `0x36ddac` | **PTRSUB** | `(unique, 0x1000128c, 8)` | `(unique, 0x10001284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x36ddac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000128c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x36ddac` | **CAST** | `(unique, 0x10002834, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1750 | `0x36ddb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1751 | `0x36ddb0` | **PTRADD** | `(unique, 0x1000129c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1752 | `0x36ddb0` | **PTRSUB** | `(unique, 0x100012a4, 8)` | `(unique, 0x1000129c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x36ddb0` | **INT_ADD** | `(unique, 0x10002844, 8)` | `(unique, 0x1000283c, 8), (const, 0x4, 8)` | Integer addition |
| 1754 | `0x36ddb0` | **CAST** | `(unique, 0x1000283c, 8)` | `(unique, 0x100012a4, 8)` | Type cast without changing bit representation |
| 1755 | `0x36ddb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002844, 8)` | Type cast without changing bit representation |
| 1756 | `0x36ddb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000284c, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1757 | `0x36ddb4` | **PTRADD** | `(unique, 0x100012b4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1758 | `0x36ddb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012b4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x36ddb4` | **CAST** | `(unique, 0x1000284c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1760 | `0x36ddb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1761 | `0x36ddb8` | **PTRADD** | `(unique, 0x100012c4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1762 | `0x36ddb8` | **PTRSUB** | `(unique, 0x100012cc, 8)` | `(unique, 0x100012c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x36ddb8` | **PTRSUB** | `(unique, 0x100020dc, 8)` | `(unique, 0x100012cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x36ddb8` | **INT_ADD** | `(unique, 0x1000285c, 8)` | `(unique, 0x10002854, 8), (const, 0x4, 8)` | Integer addition |
| 1765 | `0x36ddb8` | **CAST** | `(unique, 0x10002854, 8)` | `(unique, 0x100020dc, 8)` | Type cast without changing bit representation |
| 1766 | `0x36ddb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000285c, 8)` | Type cast without changing bit representation |
| 1767 | `0x36ddbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002864, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1768 | `0x36ddbc` | **PTRADD** | `(unique, 0x100012dc, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1769 | `0x36ddbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x36ddbc` | **PTRSUB** | `(unique, 0x100012ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x36ddbc` | **CAST** | `(unique, 0x10002864, 8)` | `(unique, 0x100012ec, 8)` | Type cast without changing bit representation |
| 1772 | `0x36ddc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000286c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1773 | `0x36ddc0` | **PTRADD** | `(unique, 0x100012f4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1774 | `0x36ddc0` | **PTRSUB** | `(unique, 0x100012fc, 8)` | `(unique, 0x100012f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x36ddc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x36ddc0` | **CAST** | `(unique, 0x1000286c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1777 | `0x36ddc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002874, 8), (register, 0x5200, 4)` | Store value to memory address |
| 1778 | `0x36ddc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1779 | `0x36ddc4` | **PTRSUB** | `(unique, 0x10001314, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x36ddc4` | **CAST** | `(unique, 0x10002874, 8)` | `(unique, 0x10001314, 8)` | Type cast without changing bit representation |
| 1781 | `0x36ddc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5200, 4)` | Store value to memory address |
| 1782 | `0x36ddc8` | **PTRADD** | `(unique, 0x1000131c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1783 | `0x36ddc8` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(unique, 0x1000131c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x36ddc8` | **PTRSUB** | `(unique, 0x100020f4, 8)` | `(unique, 0x10001324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x36ddc8` | **INT_ADD** | `(unique, 0x10002884, 8)` | `(unique, 0x1000287c, 8), (const, 0x4, 8)` | Integer addition |
| 1786 | `0x36ddc8` | **CAST** | `(unique, 0x1000287c, 8)` | `(unique, 0x100020f4, 8)` | Type cast without changing bit representation |
| 1787 | `0x36ddc8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002884, 8)` | Type cast without changing bit representation |
| 1788 | `0x36ddcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000288c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1789 | `0x36ddcc` | **PTRADD** | `(unique, 0x10001334, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1790 | `0x36ddcc` | **PTRSUB** | `(unique, 0x1000133c, 8)` | `(unique, 0x10001334, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x36ddcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000133c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x36ddcc` | **CAST** | `(unique, 0x1000288c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1793 | `0x36ddd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1794 | `0x36ddd0` | **PTRADD** | `(unique, 0x1000134c, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1795 | `0x36ddd0` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(unique, 0x1000134c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x36ddd0` | **PTRSUB** | `(unique, 0x1000210c, 8)` | `(unique, 0x10001354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x36ddd0` | **INT_ADD** | `(unique, 0x1000289c, 8)` | `(unique, 0x10002894, 8), (const, 0x4, 8)` | Integer addition |
| 1798 | `0x36ddd0` | **CAST** | `(unique, 0x10002894, 8)` | `(unique, 0x1000210c, 8)` | Type cast without changing bit representation |
| 1799 | `0x36ddd0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000289c, 8)` | Type cast without changing bit representation |
| 1800 | `0x36ddd4` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x100028a4, 8), (unique, 0x100028ac, 8),...` | Direct function call |
| 1801 | `0x36ddd4` | **CAST** | `(unique, 0x100028a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1802 | `0x36ddd4` | **CAST** | `(unique, 0x100028ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1803 | `0x36ddd8` | **INT_ADD** | `(unique, 0x100028bc, 8)` | `(unique, 0x100028b4, 8), (const, 0x80, 8)` | Integer addition |
| 1804 | `0x36ddd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1805 | `0x36ddd8` | **CAST** | `(unique, 0x100028b4, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1806 | `0x36ddd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100028bc, 8)` | Type cast without changing bit representation |
| 1807 | `0x36dddc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1808 | `0x36dddc` | **PTRADD** | `(unique, 0x10001364, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1809 | `0x36dddc` | **PTRSUB** | `(unique, 0x1000136c, 8)` | `(unique, 0x10001364, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x36dddc` | **PTRSUB** | `(unique, 0x1000211c, 8)` | `(unique, 0x1000136c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x36dddc` | **INT_ADD** | `(unique, 0x100028cc, 8)` | `(unique, 0x100028c4, 8), (const, 0x4, 8)` | Integer addition |
| 1812 | `0x36dddc` | **CAST** | `(unique, 0x100028c4, 8)` | `(unique, 0x1000211c, 8)` | Type cast without changing bit representation |
| 1813 | `0x36dddc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100028cc, 8)` | Type cast without changing bit representation |
| 1814 | `0x36dde0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1815 | `0x36dde0` | **PTRADD** | `(unique, 0x1000137c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1816 | `0x36dde0` | **PTRSUB** | `(unique, 0x10001384, 8)` | `(unique, 0x1000137c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1817 | `0x36dde0` | **INT_ADD** | `(unique, 0x100028dc, 8)` | `(unique, 0x100028d4, 8), (const, 0x4, 8)` | Integer addition |
| 1818 | `0x36dde0` | **CAST** | `(unique, 0x100028d4, 8)` | `(unique, 0x10001384, 8)` | Type cast without changing bit representation |
| 1819 | `0x36dde0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100028dc, 8)` | Type cast without changing bit representation |
| 1820 | `0x36dde4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100028e4, 8)` | Load value from memory address |
| 1821 | `0x36dde4` | **PTRADD** | `(unique, 0x10001394, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1822 | `0x36dde4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001394, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x36dde4` | **CAST** | `(unique, 0x100028e4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1824 | `0x36dde8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100028ec, 8)` | Load value from memory address |
| 1825 | `0x36dde8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1826 | `0x36dde8` | **PTRSUB** | `(unique, 0x100013ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x36dde8` | **CAST** | `(unique, 0x100028ec, 8)` | `(unique, 0x100013ac, 8)` | Type cast without changing bit representation |
| 1828 | `0x36ddec` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1829 | `0x36ddec` | **PTRADD** | `(unique, 0x100013b4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1830 | `0x36ddec` | **PTRSUB** | `(unique, 0x100013bc, 8)` | `(unique, 0x100013b4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x36ddec` | **INT_ADD** | `(unique, 0x100028fc, 8)` | `(unique, 0x100028f4, 8), (const, 0x4, 8)` | Integer addition |
| 1832 | `0x36ddec` | **CAST** | `(unique, 0x100028f4, 8)` | `(unique, 0x100013bc, 8)` | Type cast without changing bit representation |
| 1833 | `0x36ddec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100028fc, 8)` | Type cast without changing bit representation |
| 1834 | `0x36ddf0` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10002904, 8)` | Load value from memory address |
| 1835 | `0x36ddf0` | **PTRADD** | `(unique, 0x100013cc, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1836 | `0x36ddf0` | **PTRSUB** | `(unique, 0x100013d4, 8)` | `(unique, 0x100013cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x36ddf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x36ddf0` | **CAST** | `(unique, 0x10002904, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1839 | `0x36ddf4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1000290c, 8)` | Load value from memory address |
| 1840 | `0x36ddf4` | **PTRADD** | `(unique, 0x100013e4, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1841 | `0x36ddf4` | **PTRSUB** | `(unique, 0x100013ec, 8)` | `(unique, 0x100013e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x36ddf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x36ddf4` | **CAST** | `(unique, 0x1000290c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1844 | `0x36ddf8` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1845 | `0x36ddf8` | **PTRADD** | `(unique, 0x100013fc, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1846 | `0x36ddf8` | **PTRSUB** | `(unique, 0x10001404, 8)` | `(unique, 0x100013fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x36ddf8` | **PTRSUB** | `(unique, 0x1000213c, 8)` | `(unique, 0x10001404, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x36ddf8` | **INT_ADD** | `(unique, 0x1000291c, 8)` | `(unique, 0x10002914, 8), (const, 0x4, 8)` | Integer addition |
| 1849 | `0x36ddf8` | **CAST** | `(unique, 0x10002914, 8)` | `(unique, 0x1000213c, 8)` | Type cast without changing bit representation |
| 1850 | `0x36ddf8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000291c, 8)` | Type cast without changing bit representation |
| 1851 | `0x36ddfc` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002924, 8)` | Load value from memory address |
| 1852 | `0x36ddfc` | **PTRADD** | `(unique, 0x10001414, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1853 | `0x36ddfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001414, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x36ddfc` | **PTRSUB** | `(unique, 0x10001424, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x36ddfc` | **CAST** | `(unique, 0x10002924, 8)` | `(unique, 0x10001424, 8)` | Type cast without changing bit representation |
| 1856 | `0x36de00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1857 | `0x36de00` | **PTRADD** | `(unique, 0x1000142c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1858 | `0x36de00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000142c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x36de04` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1860 | `0x36de04` | **PTRADD** | `(unique, 0x1000143c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1861 | `0x36de04` | **PTRSUB** | `(unique, 0x10001444, 8)` | `(unique, 0x1000143c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x36de04` | **PTRSUB** | `(unique, 0x1000214c, 8)` | `(unique, 0x10001444, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x36de04` | **INT_ADD** | `(unique, 0x10002934, 8)` | `(unique, 0x1000292c, 8), (const, 0x4, 8)` | Integer addition |
| 1864 | `0x36de04` | **CAST** | `(unique, 0x1000292c, 8)` | `(unique, 0x1000214c, 8)` | Type cast without changing bit representation |
| 1865 | `0x36de04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002934, 8)` | Type cast without changing bit representation |
| 1866 | `0x36de08` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1867 | `0x36de0c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1868 | `0x36de10` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1869 | `0x36de14` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1870 | `0x36de18` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1871 | `0x36de1c` | **INT_ADD** | `(unique, 0x10002944, 8)` | `(unique, 0x1000293c, 8), (const, 0x88, 8)` | Integer addition |
| 1872 | `0x36de1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1873 | `0x36de1c` | **CAST** | `(unique, 0x1000293c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1874 | `0x36de1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002944, 8)` | Type cast without changing bit representation |
| 1875 | `0x36de20` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000294c, 8)` | Load value from memory address |
| 1876 | `0x36de20` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1877 | `0x36de20` | **PTRADD** | `(unique, 0x10001454, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1878 | `0x36de20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001454, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1879 | `0x36de20` | **PTRADD** | `(unique, 0x10001464, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1880 | `0x36de20` | **PTRSUB** | `(unique, 0x1000146c, 8)` | `(unique, 0x10001464, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x36de20` | **INT_ADD** | `(unique, 0x1000295c, 8)` | `(unique, 0x10002954, 8), (const, 0x4, 8)` | Integer addition |
| 1882 | `0x36de20` | **CAST** | `(unique, 0x1000294c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1883 | `0x36de20` | **CAST** | `(unique, 0x10002954, 8)` | `(unique, 0x1000146c, 8)` | Type cast without changing bit representation |
| 1884 | `0x36de20` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000295c, 8)` | Type cast without changing bit representation |
| 1885 | `0x36de24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002964, 8)` | Load value from memory address |
| 1886 | `0x36de24` | **PTRADD** | `(unique, 0x1000147c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1887 | `0x36de24` | **PTRSUB** | `(unique, 0x10001484, 8)` | `(unique, 0x1000147c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x36de24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001484, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x36de24` | **CAST** | `(unique, 0x10002964, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1890 | `0x36de28` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x52a0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1891 | `0x36de2c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5160, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1892 | `0x36de30` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1893 | `0x36de30` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 1894 | `0x36de34` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5120, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1895 | `0x36de38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002490, 8), (unique, 0x48f00, 1)` | Store value to memory address |
| 1896 | `0x36de38` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1897 | `0x36de38` | **SUBPIECE** | `(unique, 0x48f01, 1)` | `(unique, 0x100024e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1898 | `0x36de38` | **SUBPIECE** | `(unique, 0x48f02, 1)` | `(unique, 0x100024e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1899 | `0x36de38` | **SUBPIECE** | `(unique, 0x48f03, 1)` | `(unique, 0x100024e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1900 | `0x36de38` | **PTRADD** | `(unique, 0x10002480, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1901 | `0x36de38` | **PTRSUB** | `(unique, 0x10002488, 8)` | `(unique, 0x10002480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x36de38` | **PTRSUB** | `(unique, 0x10002490, 8)` | `(unique, 0x10002488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x36de38` | **PTRADD** | `(unique, 0x10002498, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1904 | `0x36de38` | **PTRSUB** | `(unique, 0x100024a0, 8)` | `(unique, 0x10002498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x36de38` | **PTRSUB** | `(unique, 0x100024a8, 8)` | `(unique, 0x100024a0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x36de38` | **PTRADD** | `(unique, 0x100024b0, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1907 | `0x36de38` | **PTRSUB** | `(unique, 0x100024b8, 8)` | `(unique, 0x100024b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x36de38` | **PTRSUB** | `(unique, 0x100024c0, 8)` | `(unique, 0x100024b8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x36de38` | **PTRADD** | `(unique, 0x100024c8, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1910 | `0x36de38` | **PTRSUB** | `(unique, 0x100024d0, 8)` | `(unique, 0x100024c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x36de38` | **PTRSUB** | `(unique, 0x100024d8, 8)` | `(unique, 0x100024d0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x36de38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024a8, 8), (unique, 0x48f01, 1)` | Store value to memory address |
| 1913 | `0x36de38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024c0, 8), (unique, 0x48f02, 1)` | Store value to memory address |
| 1914 | `0x36de38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024d8, 8), (unique, 0x48f03, 1)` | Store value to memory address |
| 1915 | `0x36de38` | **INT_RIGHT** | `(unique, 0x100024e0, 4)` | `(unique, 0x1000296c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1916 | `0x36de38` | **INT_RIGHT** | `(unique, 0x100024e4, 4)` | `(unique, 0x10002970, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1917 | `0x36de38` | **INT_RIGHT** | `(unique, 0x100024e8, 4)` | `(unique, 0x10002974, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1918 | `0x36de38` | **CAST** | `(unique, 0x1000296c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1919 | `0x36de38` | **CAST** | `(unique, 0x10002970, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1920 | `0x36de38` | **CAST** | `(unique, 0x10002974, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1921 | `0x36de3c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1922 | `0x36de40` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5160, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1923 | `0x36de40` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1924 | `0x36de44` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1925 | `0x36de48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1926 | `0x36de48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1927 | `0x36de4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002978, 8)` | Load value from memory address |
| 1928 | `0x36de4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1929 | `0x36de4c` | **PTRSUB** | `(unique, 0x100014ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x36de4c` | **CAST** | `(unique, 0x10002978, 8)` | `(unique, 0x100014ac, 8)` | Type cast without changing bit representation |
| 1931 | `0x36de54` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1932 | `0x36de54` | **PTRADD** | `(unique, 0x100014b4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1933 | `0x36de54` | **PTRSUB** | `(unique, 0x100014bc, 8)` | `(unique, 0x100014b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1934 | `0x36de54` | **PTRSUB** | `(unique, 0x10002164, 8)` | `(unique, 0x100014bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1935 | `0x36de54` | **INT_ADD** | `(unique, 0x10002988, 8)` | `(unique, 0x10002980, 8), (const, 0x4, 8)` | Integer addition |
| 1936 | `0x36de54` | **CAST** | `(unique, 0x10002980, 8)` | `(unique, 0x10002164, 8)` | Type cast without changing bit representation |
| 1937 | `0x36de54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002988, 8)` | Type cast without changing bit representation |
| 1938 | `0x36de58` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1939 | `0x36de58` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1940 | `0x36de5c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1941 | `0x36de64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002990, 8)` | Load value from memory address |
| 1942 | `0x36de64` | **PTRADD** | `(unique, 0x100014cc, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1943 | `0x36de64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014cc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x36de64` | **CAST** | `(unique, 0x10002990, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1945 | `0x36de68` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002998, 8)` | Load value from memory address |
| 1946 | `0x36de68` | **PTRADD** | `(unique, 0x100014dc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1947 | `0x36de68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1948 | `0x36de68` | **PTRSUB** | `(unique, 0x100014ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x36de68` | **CAST** | `(unique, 0x10002998, 8)` | `(unique, 0x100014ec, 8)` | Type cast without changing bit representation |
| 1950 | `0x36de6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029a0, 8), (register, 0x5240, 4)` | Store value to memory address |
| 1951 | `0x36de6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 1952 | `0x36de6c` | **PTRADD** | `(unique, 0x100014f4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1953 | `0x36de6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100014f4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x36de6c` | **PTRADD** | `(unique, 0x10001504, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1955 | `0x36de6c` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(unique, 0x10001504, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x36de6c` | **INT_ADD** | `(unique, 0x100029b0, 8)` | `(unique, 0x100029a8, 8), (const, 0x4, 8)` | Integer addition |
| 1957 | `0x36de6c` | **CAST** | `(unique, 0x100029a0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1958 | `0x36de6c` | **CAST** | `(unique, 0x100029a8, 8)` | `(unique, 0x1000150c, 8)` | Type cast without changing bit representation |
| 1959 | `0x36de6c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100029b0, 8)` | Type cast without changing bit representation |
| 1960 | `0x36de70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 1961 | `0x36de70` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1962 | `0x36de74` | **FLOAT_NEG** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4)` | Floating-point negation (unary minus) |
| 1963 | `0x36de78` | **FLOAT_NEG** | `(register, 0x5240, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 1964 | `0x36de7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 1965 | `0x36de80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 1966 | `0x36de80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029c8, 8), (register, 0x5240, 4)` | Store value to memory address |
| 1967 | `0x36de80` | **PTRADD** | `(unique, 0x1000151c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1968 | `0x36de80` | **PTRSUB** | `(unique, 0x10001524, 8)` | `(unique, 0x1000151c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x36de80` | **PTRADD** | `(unique, 0x10001534, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1970 | `0x36de80` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001534, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x36de80` | **PTRSUB** | `(unique, 0x10001544, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x36de80` | **PTRSUB** | `(unique, 0x10002174, 8)` | `(unique, 0x10001524, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x36de80` | **INT_ADD** | `(unique, 0x100029c0, 8)` | `(unique, 0x100029b8, 8), (const, 0x4, 8)` | Integer addition |
| 1974 | `0x36de80` | **CAST** | `(unique, 0x100029b8, 8)` | `(unique, 0x10002174, 8)` | Type cast without changing bit representation |
| 1975 | `0x36de80` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100029c0, 8)` | Type cast without changing bit representation |
| 1976 | `0x36de80` | **CAST** | `(unique, 0x100029c8, 8)` | `(unique, 0x10001544, 8)` | Type cast without changing bit representation |
| 1977 | `0x36de84` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100029d0, 8)` | Load value from memory address |
| 1978 | `0x36de84` | **PTRADD** | `(unique, 0x1000154c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1979 | `0x36de84` | **PTRSUB** | `(unique, 0x10001554, 8)` | `(unique, 0x1000154c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x36de84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001554, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x36de84` | **CAST** | `(unique, 0x100029d0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1982 | `0x36de8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 1983 | `0x36de94` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1984 | `0x36de98` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1985 | `0x36dea4` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1986 | `0x36dea4` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 1987 | `0x36dea4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1988 | `0x36dea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1989 | `0x36dea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1990 | `0x36deac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029d8, 8), (register, 0x100, 1)` | Store value to memory address |
| 1991 | `0x36deac` | **PTRADD** | `(unique, 0x10001564, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1992 | `0x36deac` | **PTRSUB** | `(unique, 0x1000156c, 8)` | `(unique, 0x10001564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x36deac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000156c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x36deac` | **CAST** | `(unique, 0x100029d8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1995 | `0x36deb0` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5200, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 1996 | `0x36deb8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1997 | `0x36deb8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1998 | `0x36debc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029e0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1999 | `0x36debc` | **PTRADD** | `(unique, 0x1000157c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2000 | `0x36debc` | **PTRSUB** | `(unique, 0x10001584, 8)` | `(unique, 0x1000157c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x36debc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001584, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x36debc` | **CAST** | `(unique, 0x100029e0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2003 | `0x36dec0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2004 | `0x36dec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 2005 | `0x36dec4` | **PTRADD** | `(unique, 0x10001594, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2006 | `0x36dec4` | **PTRSUB** | `(unique, 0x1000159c, 8)` | `(unique, 0x10001594, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x36dec4` | **PTRSUB** | `(unique, 0x1000219c, 8)` | `(unique, 0x1000159c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2008 | `0x36dec4` | **INT_ADD** | `(unique, 0x100029f0, 8)` | `(unique, 0x100029e8, 8), (const, 0x4, 8)` | Integer addition |
| 2009 | `0x36dec4` | **CAST** | `(unique, 0x100029e8, 8)` | `(unique, 0x1000219c, 8)` | Type cast without changing bit representation |
| 2010 | `0x36dec4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100029f0, 8)` | Type cast without changing bit representation |
| 2011 | `0x36dec8` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5220, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 2012 | `0x36ded0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2013 | `0x36ded0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a08, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2014 | `0x36ded0` | **PTRADD** | `(unique, 0x100015ac, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2015 | `0x36ded0` | **PTRSUB** | `(unique, 0x100015b4, 8)` | `(unique, 0x100015ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x36ded0` | **PTRADD** | `(unique, 0x100015c4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2017 | `0x36ded0` | **PTRSUB** | `(unique, 0x100015cc, 8)` | `(unique, 0x100015c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x36ded0` | **PTRSUB** | `(unique, 0x100021ac, 8)` | `(unique, 0x100015b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x36ded0` | **INT_ADD** | `(unique, 0x10002a00, 8)` | `(unique, 0x100029f8, 8), (const, 0x4, 8)` | Integer addition |
| 2020 | `0x36ded0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100015cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x36ded0` | **CAST** | `(unique, 0x100029f8, 8)` | `(unique, 0x100021ac, 8)` | Type cast without changing bit representation |
| 2022 | `0x36ded0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002a00, 8)` | Type cast without changing bit representation |
| 2023 | `0x36ded0` | **CAST** | `(unique, 0x10002a08, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 2024 | `0x36ded4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 2025 | `0x36ded4` | **PTRADD** | `(unique, 0x100015dc, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2026 | `0x36ded4` | **PTRSUB** | `(unique, 0x100015e4, 8)` | `(unique, 0x100015dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x36ded4` | **PTRSUB** | `(unique, 0x100021c4, 8)` | `(unique, 0x100015e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x36ded4` | **INT_ADD** | `(unique, 0x10002a18, 8)` | `(unique, 0x10002a10, 8), (const, 0x5, 8)` | Integer addition |
| 2029 | `0x36ded4` | **CAST** | `(unique, 0x10002a10, 8)` | `(unique, 0x100021c4, 8)` | Type cast without changing bit representation |
| 2030 | `0x36ded4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a18, 8)` | Type cast without changing bit representation |
| 2031 | `0x36ded8` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5040, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 2032 | `0x36dedc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2033 | `0x36dedc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2034 | `0x36dee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a20, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 2035 | `0x36dee0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2036 | `0x36dee0` | **PTRSUB** | `(unique, 0x100015fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x36dee0` | **CAST** | `(unique, 0x10002a20, 8)` | `(unique, 0x100015fc, 8)` | Type cast without changing bit representation |
| 2038 | `0x36dee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 2039 | `0x36dee4` | **PTRADD** | `(unique, 0x10001604, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2040 | `0x36dee4` | **PTRSUB** | `(unique, 0x1000160c, 8)` | `(unique, 0x10001604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x36dee4` | **PTRSUB** | `(unique, 0x100021d4, 8)` | `(unique, 0x1000160c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x36dee4` | **INT_ADD** | `(unique, 0x10002a30, 8)` | `(unique, 0x10002a28, 8), (const, 0x1, 8)` | Integer addition |
| 2043 | `0x36dee4` | **CAST** | `(unique, 0x10002a28, 8)` | `(unique, 0x100021d4, 8)` | Type cast without changing bit representation |
| 2044 | `0x36dee4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a30, 8)` | Type cast without changing bit representation |
| 2045 | `0x36dee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 2046 | `0x36dee8` | **PTRADD** | `(unique, 0x1000161c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2047 | `0x36dee8` | **PTRSUB** | `(unique, 0x10001624, 8)` | `(unique, 0x1000161c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x36dee8` | **PTRSUB** | `(unique, 0x100021e4, 8)` | `(unique, 0x10001624, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x36dee8` | **INT_ADD** | `(unique, 0x10002a40, 8)` | `(unique, 0x10002a38, 8), (const, 0x2, 8)` | Integer addition |
| 2050 | `0x36dee8` | **CAST** | `(unique, 0x10002a38, 8)` | `(unique, 0x100021e4, 8)` | Type cast without changing bit representation |
| 2051 | `0x36dee8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a40, 8)` | Type cast without changing bit representation |
| 2052 | `0x36deec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 2053 | `0x36deec` | **PTRADD** | `(unique, 0x10001634, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2054 | `0x36deec` | **PTRSUB** | `(unique, 0x1000163c, 8)` | `(unique, 0x10001634, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x36deec` | **PTRSUB** | `(unique, 0x100021f4, 8)` | `(unique, 0x1000163c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x36deec` | **INT_ADD** | `(unique, 0x10002a50, 8)` | `(unique, 0x10002a48, 8), (const, 0x6, 8)` | Integer addition |
| 2057 | `0x36deec` | **CAST** | `(unique, 0x10002a48, 8)` | `(unique, 0x100021f4, 8)` | Type cast without changing bit representation |
| 2058 | `0x36deec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002a50, 8)` | Type cast without changing bit representation |
| 2059 | `0x36def0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 2060 | `0x36def4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a58, 8)` | Load value from memory address |
| 2061 | `0x36def4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2062 | `0x36def4` | **PTRADD** | `(unique, 0x1000164c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2063 | `0x36def4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000164c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x36def4` | **PTRADD** | `(unique, 0x1000165c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2065 | `0x36def4` | **PTRSUB** | `(unique, 0x10001664, 8)` | `(unique, 0x1000165c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x36def4` | **INT_ADD** | `(unique, 0x10002a68, 8)` | `(unique, 0x10002a60, 8), (const, 0x4, 8)` | Integer addition |
| 2067 | `0x36def4` | **CAST** | `(unique, 0x10002a58, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2068 | `0x36def4` | **CAST** | `(unique, 0x10002a60, 8)` | `(unique, 0x10001664, 8)` | Type cast without changing bit representation |
| 2069 | `0x36def4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002a68, 8)` | Type cast without changing bit representation |
| 2070 | `0x36def8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a70, 8)` | Load value from memory address |
| 2071 | `0x36def8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2072 | `0x36def8` | **PTRSUB** | `(unique, 0x1000167c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x36def8` | **CAST** | `(unique, 0x10002a70, 8)` | `(unique, 0x1000167c, 8)` | Type cast without changing bit representation |
| 2074 | `0x36defc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a78, 8)` | Load value from memory address |
| 2075 | `0x36defc` | **PTRADD** | `(unique, 0x10001684, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2076 | `0x36defc` | **PTRSUB** | `(unique, 0x1000168c, 8)` | `(unique, 0x10001684, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x36defc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000168c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x36defc` | **CAST** | `(unique, 0x10002a78, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2079 | `0x36df00` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2080 | `0x36df00` | **PTRADD** | `(unique, 0x1000169c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2081 | `0x36df00` | **PTRSUB** | `(unique, 0x100016a4, 8)` | `(unique, 0x1000169c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x36df00` | **INT_ADD** | `(unique, 0x10002a88, 8)` | `(unique, 0x10002a80, 8), (const, 0x4, 8)` | Integer addition |
| 2083 | `0x36df00` | **CAST** | `(unique, 0x10002a80, 8)` | `(unique, 0x100016a4, 8)` | Type cast without changing bit representation |
| 2084 | `0x36df00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002a88, 8)` | Type cast without changing bit representation |
| 2085 | `0x36df04` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a90, 8)` | Load value from memory address |
| 2086 | `0x36df04` | **PTRADD** | `(unique, 0x100016b4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2087 | `0x36df04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x36df04` | **CAST** | `(unique, 0x10002a90, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2089 | `0x36df08` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a98, 8)` | Load value from memory address |
| 2090 | `0x36df08` | **PTRADD** | `(unique, 0x100016c4, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2091 | `0x36df08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016c4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x36df08` | **CAST** | `(unique, 0x10002a98, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2093 | `0x36df0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2094 | `0x36df10` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2095 | `0x36df14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2096 | `0x36df18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002aa0, 8)` | Load value from memory address |
| 2097 | `0x36df18` | **PTRADD** | `(unique, 0x100016d4, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2098 | `0x36df18` | **PTRSUB** | `(unique, 0x100016dc, 8)` | `(unique, 0x100016d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x36df18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x36df18` | **CAST** | `(unique, 0x10002aa0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2101 | `0x36df1c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2102 | `0x36df1c` | **PTRADD** | `(unique, 0x100016ec, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2103 | `0x36df1c` | **PTRSUB** | `(unique, 0x100016f4, 8)` | `(unique, 0x100016ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x36df1c` | **PTRSUB** | `(unique, 0x10002214, 8)` | `(unique, 0x100016f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x36df1c` | **INT_ADD** | `(unique, 0x10002ab0, 8)` | `(unique, 0x10002aa8, 8), (const, 0x4, 8)` | Integer addition |
| 2106 | `0x36df1c` | **CAST** | `(unique, 0x10002aa8, 8)` | `(unique, 0x10002214, 8)` | Type cast without changing bit representation |
| 2107 | `0x36df1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002ab0, 8)` | Type cast without changing bit representation |
| 2108 | `0x36df20` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ab8, 8)` | Load value from memory address |
| 2109 | `0x36df20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2110 | `0x36df20` | **PTRSUB** | `(unique, 0x1000170c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x36df20` | **CAST** | `(unique, 0x10002ab8, 8)` | `(unique, 0x1000170c, 8)` | Type cast without changing bit representation |
| 2112 | `0x36df24` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 2113 | `0x36df28` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2114 | `0x36df28` | **PTRADD** | `(unique, 0x10001714, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2115 | `0x36df28` | **PTRSUB** | `(unique, 0x1000171c, 8)` | `(unique, 0x10001714, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x36df28` | **PTRSUB** | `(unique, 0x10002224, 8)` | `(unique, 0x1000171c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x36df28` | **INT_ADD** | `(unique, 0x10002ac8, 8)` | `(unique, 0x10002ac0, 8), (const, 0x4, 8)` | Integer addition |
| 2118 | `0x36df28` | **CAST** | `(unique, 0x10002ac0, 8)` | `(unique, 0x10002224, 8)` | Type cast without changing bit representation |
| 2119 | `0x36df28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002ac8, 8)` | Type cast without changing bit representation |
| 2120 | `0x36df2c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2121 | `0x36df30` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2122 | `0x36df34` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 2123 | `0x36df38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2124 | `0x36df38` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2125 | `0x36df3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ad0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2126 | `0x36df3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2127 | `0x36df3c` | **PTRADD** | `(unique, 0x1000172c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2128 | `0x36df3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000172c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2129 | `0x36df3c` | **PTRADD** | `(unique, 0x1000173c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2130 | `0x36df3c` | **PTRSUB** | `(unique, 0x10001744, 8)` | `(unique, 0x1000173c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x36df3c` | **INT_ADD** | `(unique, 0x10002ae0, 8)` | `(unique, 0x10002ad8, 8), (const, 0x4, 8)` | Integer addition |
| 2132 | `0x36df3c` | **CAST** | `(unique, 0x10002ad0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2133 | `0x36df3c` | **CAST** | `(unique, 0x10002ad8, 8)` | `(unique, 0x10001744, 8)` | Type cast without changing bit representation |
| 2134 | `0x36df3c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10002ae0, 8)` | Type cast without changing bit representation |
| 2135 | `0x36df40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2136 | `0x36df44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2137 | `0x36df48` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2138 | `0x36df4c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5160, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2139 | `0x36df4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2140 | `0x36df50` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2141 | `0x36df50` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 2142 | `0x36df54` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2143 | `0x36df58` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2144 | `0x36df58` | **PTRADD** | `(unique, 0x10001754, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2145 | `0x36df58` | **PTRSUB** | `(unique, 0x1000175c, 8)` | `(unique, 0x10001754, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x36df58` | **INT_ADD** | `(unique, 0x10002af0, 8)` | `(unique, 0x10002ae8, 8), (const, 0x4, 8)` | Integer addition |
| 2147 | `0x36df58` | **CAST** | `(unique, 0x10002ae8, 8)` | `(unique, 0x1000175c, 8)` | Type cast without changing bit representation |
| 2148 | `0x36df58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002af0, 8)` | Type cast without changing bit representation |
| 2149 | `0x36df60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2150 | `0x36df64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002af8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2151 | `0x36df64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2152 | `0x36df64` | **PTRSUB** | `(unique, 0x10001774, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x36df64` | **CAST** | `(unique, 0x10002af8, 8)` | `(unique, 0x10001774, 8)` | Type cast without changing bit representation |
| 2154 | `0x36df68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2155 | `0x36df68` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2156 | `0x36df6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b00, 8), (register, 0x100, 1)` | Store value to memory address |
| 2157 | `0x36df6c` | **PTRADD** | `(unique, 0x1000177c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2158 | `0x36df6c` | **PTRSUB** | `(unique, 0x10001784, 8)` | `(unique, 0x1000177c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x36df6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001784, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x36df6c` | **CAST** | `(unique, 0x10002b00, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2161 | `0x36df74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2162 | `0x36df78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2163 | `0x36df7c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2164 | `0x36df7c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 2165 | `0x36df80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2166 | `0x36df80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2167 | `0x36df84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 2168 | `0x36df84` | **PTRADD** | `(unique, 0x10001794, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2169 | `0x36df84` | **PTRSUB** | `(unique, 0x1000179c, 8)` | `(unique, 0x10001794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x36df84` | **PTRSUB** | `(unique, 0x1000223c, 8)` | `(unique, 0x1000179c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x36df84` | **INT_ADD** | `(unique, 0x10002b10, 8)` | `(unique, 0x10002b08, 8), (const, 0x1, 8)` | Integer addition |
| 2172 | `0x36df84` | **CAST** | `(unique, 0x10002b08, 8)` | `(unique, 0x1000223c, 8)` | Type cast without changing bit representation |
| 2173 | `0x36df84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002b10, 8)` | Type cast without changing bit representation |
| 2174 | `0x36df8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2175 | `0x36df8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2176 | `0x36df90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2177 | `0x36df90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b28, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2178 | `0x36df90` | **PTRADD** | `(unique, 0x100017ac, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2179 | `0x36df90` | **PTRSUB** | `(unique, 0x100017b4, 8)` | `(unique, 0x100017ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x36df90` | **PTRADD** | `(unique, 0x100017c4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2181 | `0x36df90` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100017c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x36df90` | **PTRSUB** | `(unique, 0x100017d4, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x36df90` | **PTRSUB** | `(unique, 0x1000224c, 8)` | `(unique, 0x100017b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x36df90` | **INT_ADD** | `(unique, 0x10002b20, 8)` | `(unique, 0x10002b18, 8), (const, 0x4, 8)` | Integer addition |
| 2185 | `0x36df90` | **CAST** | `(unique, 0x10002b18, 8)` | `(unique, 0x1000224c, 8)` | Type cast without changing bit representation |
| 2186 | `0x36df90` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002b20, 8)` | Type cast without changing bit representation |
| 2187 | `0x36df90` | **CAST** | `(unique, 0x10002b28, 8)` | `(unique, 0x100017d4, 8)` | Type cast without changing bit representation |
| 2188 | `0x36df94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2189 | `0x36df94` | **PTRADD** | `(unique, 0x100017dc, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2190 | `0x36df94` | **PTRSUB** | `(unique, 0x100017e4, 8)` | `(unique, 0x100017dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x36df94` | **PTRSUB** | `(unique, 0x1000225c, 8)` | `(unique, 0x100017e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x36df94` | **INT_ADD** | `(unique, 0x10002b38, 8)` | `(unique, 0x10002b30, 8), (const, 0x4, 8)` | Integer addition |
| 2193 | `0x36df94` | **CAST** | `(unique, 0x10002b30, 8)` | `(unique, 0x1000225c, 8)` | Type cast without changing bit representation |
| 2194 | `0x36df94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002b38, 8)` | Type cast without changing bit representation |
| 2195 | `0x36df98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b40, 8), (register, 0x5080, 4)` | Store value to memory address |
| 2196 | `0x36df98` | **PTRADD** | `(unique, 0x100017f4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2197 | `0x36df98` | **PTRSUB** | `(unique, 0x100017fc, 8)` | `(unique, 0x100017f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x36df98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x36df98` | **CAST** | `(unique, 0x10002b40, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2200 | `0x36df9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 2201 | `0x36df9c` | **PTRADD** | `(unique, 0x1000180c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2202 | `0x36df9c` | **PTRSUB** | `(unique, 0x10001814, 8)` | `(unique, 0x1000180c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x36df9c` | **PTRSUB** | `(unique, 0x10002274, 8)` | `(unique, 0x10001814, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x36df9c` | **INT_ADD** | `(unique, 0x10002b50, 8)` | `(unique, 0x10002b48, 8), (const, 0x2, 8)` | Integer addition |
| 2205 | `0x36df9c` | **CAST** | `(unique, 0x10002b48, 8)` | `(unique, 0x10002274, 8)` | Type cast without changing bit representation |
| 2206 | `0x36df9c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002b50, 8)` | Type cast without changing bit representation |
| 2207 | `0x36dfa0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c170, 8), (register, 0x5000, 4)` | Direct function call |
| 2208 | `0x36dfa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2209 | `0x36dfa4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b68, 8)` | Load value from memory address |
| 2210 | `0x36dfa4` | **PTRADD** | `(unique, 0x10001824, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2211 | `0x36dfa4` | **PTRSUB** | `(unique, 0x1000182c, 8)` | `(unique, 0x10001824, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x36dfa4` | **PTRADD** | `(unique, 0x1000183c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2213 | `0x36dfa4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000183c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x36dfa4` | **PTRSUB** | `(unique, 0x1000184c, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x36dfa4` | **PTRSUB** | `(unique, 0x10002284, 8)` | `(unique, 0x1000182c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x36dfa4` | **INT_ADD** | `(unique, 0x10002b60, 8)` | `(unique, 0x10002b58, 8), (const, 0x4, 8)` | Integer addition |
| 2217 | `0x36dfa4` | **CAST** | `(unique, 0x10002b58, 8)` | `(unique, 0x10002284, 8)` | Type cast without changing bit representation |
| 2218 | `0x36dfa4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002b60, 8)` | Type cast without changing bit representation |
| 2219 | `0x36dfa4` | **CAST** | `(unique, 0x10002b68, 8)` | `(unique, 0x1000184c, 8)` | Type cast without changing bit representation |
| 2220 | `0x36dfa8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2221 | `0x36dfa8` | **PTRADD** | `(unique, 0x10001854, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2222 | `0x36dfa8` | **PTRSUB** | `(unique, 0x1000185c, 8)` | `(unique, 0x10001854, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x36dfa8` | **PTRSUB** | `(unique, 0x10002294, 8)` | `(unique, 0x1000185c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x36dfa8` | **INT_ADD** | `(unique, 0x10002b78, 8)` | `(unique, 0x10002b70, 8), (const, 0x4, 8)` | Integer addition |
| 2225 | `0x36dfa8` | **CAST** | `(unique, 0x10002b70, 8)` | `(unique, 0x10002294, 8)` | Type cast without changing bit representation |
| 2226 | `0x36dfa8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002b78, 8)` | Type cast without changing bit representation |
| 2227 | `0x36dfac` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b80, 8)` | Load value from memory address |
| 2228 | `0x36dfac` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2229 | `0x36dfac` | **PTRADD** | `(unique, 0x1000186c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2230 | `0x36dfac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000186c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2231 | `0x36dfac` | **PTRADD** | `(unique, 0x1000187c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2232 | `0x36dfac` | **PTRSUB** | `(unique, 0x10001884, 8)` | `(unique, 0x1000187c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x36dfac` | **INT_ADD** | `(unique, 0x10002b90, 8)` | `(unique, 0x10002b88, 8), (const, 0x4, 8)` | Integer addition |
| 2234 | `0x36dfac` | **CAST** | `(unique, 0x10002b80, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2235 | `0x36dfac` | **CAST** | `(unique, 0x10002b88, 8)` | `(unique, 0x10001884, 8)` | Type cast without changing bit representation |
| 2236 | `0x36dfac` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002b90, 8)` | Type cast without changing bit representation |
| 2237 | `0x36dfb0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b98, 8)` | Load value from memory address |
| 2238 | `0x36dfb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2239 | `0x36dfb0` | **PTRSUB** | `(unique, 0x1000189c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x36dfb0` | **CAST** | `(unique, 0x10002b98, 8)` | `(unique, 0x1000189c, 8)` | Type cast without changing bit representation |
| 2241 | `0x36dfb4` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2242 | `0x36dfb8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2243 | `0x36dfbc` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2244 | `0x36dfc0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2245 | `0x36dfc0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2246 | `0x36dfc4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2247 | `0x36dfc4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2248 | `0x36dfc8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2249 | `0x36dfc8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2250 | `0x36dfcc` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4)` | Floating-point negation (unary minus) |
| 2251 | `0x36dfd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5260, 4)` | Floating-point less-than-or-equal |
| 2252 | `0x36dfd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ba0, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2253 | `0x36dfd4` | **PTRADD** | `(unique, 0x100018a4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2254 | `0x36dfd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018a4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x36dfd4` | **CAST** | `(unique, 0x10002ba0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2256 | `0x36dfd8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5200, 4)` | Floating-point negation (unary minus) |
| 2257 | `0x36dfe0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 2258 | `0x36dfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2259 | `0x36dfe4` | **PTRADD** | `(unique, 0x100018b4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2260 | `0x36dfe4` | **PTRSUB** | `(unique, 0x100018bc, 8)` | `(unique, 0x100018b4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2261 | `0x36dfe4` | **INT_ADD** | `(unique, 0x10002bb0, 8)` | `(unique, 0x10002ba8, 8), (const, 0x4, 8)` | Integer addition |
| 2262 | `0x36dfe4` | **CAST** | `(unique, 0x10002ba8, 8)` | `(unique, 0x100018bc, 8)` | Type cast without changing bit representation |
| 2263 | `0x36dfe4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002bb0, 8)` | Type cast without changing bit representation |
| 2264 | `0x36dfe8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 2265 | `0x36dfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 2266 | `0x36dfec` | **PTRADD** | `(unique, 0x100018cc, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2267 | `0x36dfec` | **PTRSUB** | `(unique, 0x100018d4, 8)` | `(unique, 0x100018cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x36dfec` | **PTRSUB** | `(unique, 0x100022a4, 8)` | `(unique, 0x100018d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x36dfec` | **INT_ADD** | `(unique, 0x10002bc0, 8)` | `(unique, 0x10002bb8, 8), (const, 0x4, 8)` | Integer addition |
| 2270 | `0x36dfec` | **CAST** | `(unique, 0x10002bb8, 8)` | `(unique, 0x100022a4, 8)` | Type cast without changing bit representation |
| 2271 | `0x36dfec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002bc0, 8)` | Type cast without changing bit representation |
| 2272 | `0x36dff4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 2273 | `0x36dff8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002bc8, 8)` | Load value from memory address |
| 2274 | `0x36dff8` | **PTRADD** | `(unique, 0x100018e4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2275 | `0x36dff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018e4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x36dff8` | **CAST** | `(unique, 0x10002bc8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2277 | `0x36dffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002bd0, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2278 | `0x36dffc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2279 | `0x36dffc` | **PTRSUB** | `(unique, 0x100018fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x36dffc` | **CAST** | `(unique, 0x10002bd0, 8)` | `(unique, 0x100018fc, 8)` | Type cast without changing bit representation |
| 2281 | `0x36e000` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002bd8, 8)` | Load value from memory address |
| 2282 | `0x36e000` | **PTRADD** | `(unique, 0x10001904, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2283 | `0x36e000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001904, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x36e000` | **PTRSUB** | `(unique, 0x10001914, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x36e000` | **CAST** | `(unique, 0x10002bd8, 8)` | `(unique, 0x10001914, 8)` | Type cast without changing bit representation |
| 2286 | `0x36e004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 2287 | `0x36e004` | **PTRADD** | `(unique, 0x1000191c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2288 | `0x36e004` | **PTRSUB** | `(unique, 0x10001924, 8)` | `(unique, 0x1000191c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x36e004` | **PTRSUB** | `(unique, 0x100022b4, 8)` | `(unique, 0x10001924, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x36e004` | **INT_ADD** | `(unique, 0x10002be8, 8)` | `(unique, 0x10002be0, 8), (const, 0x5, 8)` | Integer addition |
| 2291 | `0x36e004` | **CAST** | `(unique, 0x10002be0, 8)` | `(unique, 0x100022b4, 8)` | Type cast without changing bit representation |
| 2292 | `0x36e004` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002be8, 8)` | Type cast without changing bit representation |
| 2293 | `0x36e010` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2294 | `0x36e010` | **PTRADD** | `(unique, 0x10001934, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2295 | `0x36e010` | **PTRSUB** | `(unique, 0x1000193c, 8)` | `(unique, 0x10001934, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2296 | `0x36e010` | **PTRSUB** | `(unique, 0x100022c4, 8)` | `(unique, 0x1000193c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x36e010` | **INT_ADD** | `(unique, 0x10002bf8, 8)` | `(unique, 0x10002bf0, 8), (const, 0x4, 8)` | Integer addition |
| 2298 | `0x36e010` | **CAST** | `(unique, 0x10002bf0, 8)` | `(unique, 0x100022c4, 8)` | Type cast without changing bit representation |
| 2299 | `0x36e010` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002bf8, 8)` | Type cast without changing bit representation |
| 2300 | `0x36e014` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2301 | `0x36e014` | **PTRADD** | `(unique, 0x1000194c, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2302 | `0x36e014` | **PTRSUB** | `(unique, 0x10001954, 8)` | `(unique, 0x1000194c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2303 | `0x36e014` | **PTRSUB** | `(unique, 0x100022d4, 8)` | `(unique, 0x10001954, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x36e014` | **INT_ADD** | `(unique, 0x10002c08, 8)` | `(unique, 0x10002c00, 8), (const, 0x4, 8)` | Integer addition |
| 2305 | `0x36e014` | **CAST** | `(unique, 0x10002c00, 8)` | `(unique, 0x100022d4, 8)` | Type cast without changing bit representation |
| 2306 | `0x36e014` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002c08, 8)` | Type cast without changing bit representation |
| 2307 | `0x36e018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x100, 1)` | Store value to memory address |
| 2308 | `0x36e018` | **PTRADD** | `(unique, 0x10001964, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2309 | `0x36e018` | **PTRSUB** | `(unique, 0x1000196c, 8)` | `(unique, 0x10001964, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x36e018` | **PTRSUB** | `(unique, 0x100022e4, 8)` | `(unique, 0x1000196c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x36e018` | **INT_ADD** | `(unique, 0x10002c18, 8)` | `(unique, 0x10002c10, 8), (const, 0x6, 8)` | Integer addition |
| 2312 | `0x36e018` | **CAST** | `(unique, 0x10002c10, 8)` | `(unique, 0x100022e4, 8)` | Type cast without changing bit representation |
| 2313 | `0x36e018` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002c18, 8)` | Type cast without changing bit representation |
| 2314 | `0x36e01c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x50e0, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 2315 | `0x36e024` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2316 | `0x36e024` | **PTRADD** | `(unique, 0x1000197c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2317 | `0x36e024` | **PTRSUB** | `(unique, 0x10001984, 8)` | `(unique, 0x1000197c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x36e024` | **INT_ADD** | `(unique, 0x10002c28, 8)` | `(unique, 0x10002c20, 8), (const, 0x4, 8)` | Integer addition |
| 2319 | `0x36e024` | **CAST** | `(unique, 0x10002c20, 8)` | `(unique, 0x10001984, 8)` | Type cast without changing bit representation |
| 2320 | `0x36e024` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002c28, 8)` | Type cast without changing bit representation |
| 2321 | `0x36e028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2322 | `0x36e028` | **PTRADD** | `(unique, 0x10001994, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2323 | `0x36e028` | **PTRSUB** | `(unique, 0x1000199c, 8)` | `(unique, 0x10001994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x36e028` | **PTRSUB** | `(unique, 0x100022f4, 8)` | `(unique, 0x1000199c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x36e028` | **INT_ADD** | `(unique, 0x10002c38, 8)` | `(unique, 0x10002c30, 8), (const, 0x4, 8)` | Integer addition |
| 2326 | `0x36e028` | **CAST** | `(unique, 0x10002c30, 8)` | `(unique, 0x100022f4, 8)` | Type cast without changing bit representation |
| 2327 | `0x36e028` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002c38, 8)` | Type cast without changing bit representation |
| 2328 | `0x36e02c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2329 | `0x36e02c` | **PTRADD** | `(unique, 0x100019ac, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2330 | `0x36e02c` | **PTRSUB** | `(unique, 0x100019b4, 8)` | `(unique, 0x100019ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2331 | `0x36e02c` | **PTRSUB** | `(unique, 0x10002304, 8)` | `(unique, 0x100019b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2332 | `0x36e02c` | **INT_ADD** | `(unique, 0x10002c48, 8)` | `(unique, 0x10002c40, 8), (const, 0x4, 8)` | Integer addition |
| 2333 | `0x36e02c` | **CAST** | `(unique, 0x10002c40, 8)` | `(unique, 0x10002304, 8)` | Type cast without changing bit representation |
| 2334 | `0x36e02c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002c48, 8)` | Type cast without changing bit representation |
| 2335 | `0x36e030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c50, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 2336 | `0x36e030` | **PTRADD** | `(unique, 0x100019c4, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2337 | `0x36e030` | **PTRSUB** | `(unique, 0x100019cc, 8)` | `(unique, 0x100019c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x36e030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x36e030` | **CAST** | `(unique, 0x10002c50, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2340 | `0x36e034` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5200, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 2341 | `0x36e03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 2342 | `0x36e03c` | **PTRADD** | `(unique, 0x100019dc, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2343 | `0x36e03c` | **PTRSUB** | `(unique, 0x100019e4, 8)` | `(unique, 0x100019dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x36e03c` | **PTRSUB** | `(unique, 0x1000231c, 8)` | `(unique, 0x100019e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2345 | `0x36e03c` | **INT_ADD** | `(unique, 0x10002c60, 8)` | `(unique, 0x10002c58, 8), (const, 0x1, 8)` | Integer addition |
| 2346 | `0x36e03c` | **CAST** | `(unique, 0x10002c58, 8)` | `(unique, 0x1000231c, 8)` | Type cast without changing bit representation |
| 2347 | `0x36e03c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002c60, 8)` | Type cast without changing bit representation |
| 2348 | `0x36e040` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5220, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 2349 | `0x36e048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c68, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2350 | `0x36e048` | **PTRADD** | `(unique, 0x100019f4, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2351 | `0x36e048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x36e048` | **PTRSUB** | `(unique, 0x10001a04, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x36e048` | **CAST** | `(unique, 0x10002c68, 8)` | `(unique, 0x10001a04, 8)` | Type cast without changing bit representation |
| 2354 | `0x36e04c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2355 | `0x36e050` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5280, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2356 | `0x36e054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2357 | `0x36e054` | **PTRADD** | `(unique, 0x10001a0c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2358 | `0x36e054` | **PTRSUB** | `(unique, 0x10001a14, 8)` | `(unique, 0x10001a0c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2359 | `0x36e054` | **PTRSUB** | `(unique, 0x1000232c, 8)` | `(unique, 0x10001a14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2360 | `0x36e054` | **INT_ADD** | `(unique, 0x10002c78, 8)` | `(unique, 0x10002c70, 8), (const, 0x4, 8)` | Integer addition |
| 2361 | `0x36e054` | **CAST** | `(unique, 0x10002c70, 8)` | `(unique, 0x1000232c, 8)` | Type cast without changing bit representation |
| 2362 | `0x36e054` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002c78, 8)` | Type cast without changing bit representation |
| 2363 | `0x36e058` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 2364 | `0x36e05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 2365 | `0x36e05c` | **PTRADD** | `(unique, 0x10001a24, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2366 | `0x36e05c` | **PTRSUB** | `(unique, 0x10001a2c, 8)` | `(unique, 0x10001a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2367 | `0x36e05c` | **PTRSUB** | `(unique, 0x1000233c, 8)` | `(unique, 0x10001a2c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x36e05c` | **INT_ADD** | `(unique, 0x10002c88, 8)` | `(unique, 0x10002c80, 8), (const, 0x2, 8)` | Integer addition |
| 2369 | `0x36e05c` | **CAST** | `(unique, 0x10002c80, 8)` | `(unique, 0x1000233c, 8)` | Type cast without changing bit representation |
| 2370 | `0x36e05c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002c88, 8)` | Type cast without changing bit representation |
| 2371 | `0x36e060` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5260, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 2372 | `0x36e068` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 2373 | `0x36e068` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 2374 | `0x36e068` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2375 | `0x36e06c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 2376 | `0x36e06c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2377 | `0x36e070` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 2378 | `0x36e070` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 2379 | `0x36e070` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2380 | `0x36e074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 2381 | `0x36e074` | **PTRADD** | `(unique, 0x10001a3c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2382 | `0x36e074` | **PTRSUB** | `(unique, 0x10001a44, 8)` | `(unique, 0x10001a3c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x36e074` | **PTRSUB** | `(unique, 0x1000234c, 8)` | `(unique, 0x10001a44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x36e074` | **INT_ADD** | `(unique, 0x10002c98, 8)` | `(unique, 0x10002c90, 8), (const, 0x4, 8)` | Integer addition |
| 2385 | `0x36e074` | **CAST** | `(unique, 0x10002c90, 8)` | `(unique, 0x1000234c, 8)` | Type cast without changing bit representation |
| 2386 | `0x36e074` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002c98, 8)` | Type cast without changing bit representation |
| 2387 | `0x36e078` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5280, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 2388 | `0x36e080` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2389 | `0x36e080` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2390 | `0x36e084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 2391 | `0x36e084` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2392 | `0x36e088` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2393 | `0x36e088` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2394 | `0x36e08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5d00, 1)` | Store value to memory address |
| 2395 | `0x36e08c` | **PTRADD** | `(unique, 0x10001a54, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2396 | `0x36e08c` | **PTRSUB** | `(unique, 0x10001a5c, 8)` | `(unique, 0x10001a54, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2397 | `0x36e08c` | **PTRSUB** | `(unique, 0x1000235c, 8)` | `(unique, 0x10001a5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x36e08c` | **INT_ADD** | `(unique, 0x10002ca8, 8)` | `(unique, 0x10002ca0, 8), (const, 0x5, 8)` | Integer addition |
| 2399 | `0x36e08c` | **CAST** | `(unique, 0x10002ca0, 8)` | `(unique, 0x1000235c, 8)` | Type cast without changing bit representation |
| 2400 | `0x36e08c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002ca8, 8)` | Type cast without changing bit representation |
| 2401 | `0x36e090` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x52a0, 4), (const, 0x80000000, 4)` | Floating-point less-than-or-equal |
| 2402 | `0x36e094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4)` | Store value to memory address |
| 2403 | `0x36e094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002cc0, 8), (register, 0x5280, 4)` | Store value to memory address |
| 2404 | `0x36e094` | **PTRADD** | `(unique, 0x10001a6c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2405 | `0x36e094` | **PTRSUB** | `(unique, 0x10001a74, 8)` | `(unique, 0x10001a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x36e094` | **PTRADD** | `(unique, 0x10001a84, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2407 | `0x36e094` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001a84, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x36e094` | **PTRSUB** | `(unique, 0x10001a94, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2409 | `0x36e094` | **PTRSUB** | `(unique, 0x1000236c, 8)` | `(unique, 0x10001a74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x36e094` | **INT_ADD** | `(unique, 0x10002cb8, 8)` | `(unique, 0x10002cb0, 8), (const, 0x4, 8)` | Integer addition |
| 2411 | `0x36e094` | **CAST** | `(unique, 0x10002cb0, 8)` | `(unique, 0x1000236c, 8)` | Type cast without changing bit representation |
| 2412 | `0x36e094` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002cb8, 8)` | Type cast without changing bit representation |
| 2413 | `0x36e094` | **CAST** | `(unique, 0x10002cc0, 8)` | `(unique, 0x10001a94, 8)` | Type cast without changing bit representation |
| 2414 | `0x36e098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 2415 | `0x36e098` | **PTRADD** | `(unique, 0x10001a9c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2416 | `0x36e098` | **PTRSUB** | `(unique, 0x10001aa4, 8)` | `(unique, 0x10001a9c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2417 | `0x36e098` | **PTRSUB** | `(unique, 0x1000237c, 8)` | `(unique, 0x10001aa4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x36e098` | **INT_ADD** | `(unique, 0x10002cd0, 8)` | `(unique, 0x10002cc8, 8), (const, 0x4, 8)` | Integer addition |
| 2419 | `0x36e098` | **CAST** | `(unique, 0x10002cc8, 8)` | `(unique, 0x1000237c, 8)` | Type cast without changing bit representation |
| 2420 | `0x36e098` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002cd0, 8)` | Type cast without changing bit representation |
| 2421 | `0x36e09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002cd8, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2422 | `0x36e09c` | **PTRADD** | `(unique, 0x10001ab4, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2423 | `0x36e09c` | **PTRSUB** | `(unique, 0x10001abc, 8)` | `(unique, 0x10001ab4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2424 | `0x36e09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001abc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x36e09c` | **CAST** | `(unique, 0x10002cd8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2426 | `0x36e0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ce0, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2427 | `0x36e0a0` | **PTRADD** | `(unique, 0x10001acc, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2428 | `0x36e0a0` | **PTRSUB** | `(unique, 0x10001ad4, 8)` | `(unique, 0x10001acc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x36e0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ad4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2430 | `0x36e0a0` | **CAST** | `(unique, 0x10002ce0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2431 | `0x36e0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ce8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2432 | `0x36e0a4` | **PTRADD** | `(unique, 0x10001ae4, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2433 | `0x36e0a4` | **PTRSUB** | `(unique, 0x10001aec, 8)` | `(unique, 0x10001ae4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x36e0a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001aec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x36e0a4` | **CAST** | `(unique, 0x10002ce8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2436 | `0x36e0a8` | **MULTIEQUAL** | `(unique, 0x100000ee, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x36e0a8` | **PTRADD** | `(unique, 0x10001afc, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2438 | `0x36e0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001afc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2439 | `0x36e0a8` | **PTRADD** | `(unique, 0x10001b0c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2440 | `0x36e0a8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10001b0c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x36e0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000ee, 1)` | Store value to memory address |
| 2442 | `0x36e0b4` | **PTRADD** | `(unique, 0x10001b1c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2443 | `0x36e0b4` | **PTRSUB** | `(unique, 0x10001b24, 8)` | `(unique, 0x10001b1c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2444 | `0x36e0b4` | **PTRSUB** | `(unique, 0x100023a4, 8)` | `(unique, 0x10001b24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x36e0b4` | **INT_ADD** | `(unique, 0x100036e4, 8)` | `(unique, 0x100036dc, 8), (const, 0x6, 8)` | Integer addition |
| 2446 | `0x36e0b4` | **CAST** | `(unique, 0x100036dc, 8)` | `(unique, 0x100023a4, 8)` | Type cast without changing bit representation |
| 2447 | `0x36e0b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100036e4, 8)` | Type cast without changing bit representation |
| 2448 | `0x36e0b8` | **CALL** | `` | `(ram, 0x331590, 8), (unique, 0x100036ec, 8), (unique, 0x100036f4, 8),...` | Direct function call |
| 2449 | `0x36e0b8` | **CAST** | `(unique, 0x100036ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2450 | `0x36e0b8` | **CAST** | `(unique, 0x100036f4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 2451 | `0x36e0bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2452 | `0x36e0d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar24 | (register, 0x5220, 4) | ? | — | 984 | 5236 | 4252 |
| fVar24 | (register, 0x5280, 4) | ? | — | 580 | 638 | 58 |
| fVar23 | (register, 0x5220, 4) | ? | — | 935 | 975 | 40 |
| fVar23 | (register, 0x5240, 4) | ? | — | 2709 | 2785 | 76 |
| fVar23 | (register, 0x5260, 4) | ? | — | 575 | 636 | 61 |
| fVar25 | (register, 0x5120, 4) | ? | — | 874 | 1381 | 507 |
| fVar25 | (register, 0x5120, 4) | ? | — | 1496 | 1860 | 364 |
| fVar25 | (register, 0x5140, 4) | ? | — | 2657 | 3143 | 486 |
| fVar25 | (register, 0x5200, 4) | ? | — | 824 | 874 | 50 |
| fVar25 | (register, 0x5220, 4) | ? | — | 535 | 589 | 54 |
| fVar25 | (register, 0x5280, 4) | ? | — | 3212 | 5466 | 2254 |
| fVar25 | (register, 0x52a0, 4) | ? | — | 397 | 535 | 138 |
| matrix | (unique, 0x23700, 8) | ? | — | 6537 | 7200 | 663 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 64 | 6822 | 6758 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 2073 | 7244 | 5171 |
| bVar4 | (unique, 0x5d00, 1) | ? | — | 3497 | 5542 | 2045 |
| bVar4 | (unique, 0x100000ee, 1) | ? | — | 2019 | 5542 | 3523 |
| bVar4 | (register, 0x100, 1) | ? | — | 5363 | 5542 | 179 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 2678 | 7017 | 4339 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 809 | 7281 | 6472 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 2081 | 3985 | 1904 |
| lVar6 | (register, 0x4058, 8) | ? | — | 806 | 5805 | 4999 |
| lVar6 | (register, 0x4058, 8) | ? | — | 626 | 3985 | 3359 |
| pvVar5 | (register, 0x4040, 8) | ? | — | 31 | 7197 | 7166 |
| pvVar5 | (register, 0x4040, 8) | ? | — | 377 | 7293 | 6916 |
| pvVar5 | (register, 0x40a8, 8) | ? | — | 2428 | 7009 | 4581 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2208 | 2287 | 79 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2288 | 2320 | 32 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2430 | 2526 | 96 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2693 | 2737 | 44 |
| fVar8 | (register, 0x5000, 4) | ? | — | 3000 | 5452 | 2452 |
| fVar8 | (register, 0x5000, 4) | ? | — | 184 | 260 | 76 |
| fVar8 | (register, 0x5000, 4) | ? | — | 261 | 293 | 32 |
| fVar8 | (register, 0x5000, 4) | ? | — | 379 | 472 | 93 |
| fVar8 | (register, 0x5000, 4) | ? | — | 947 | 975 | 28 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1238 | 5294 | 4056 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1485 | 5321 | 3836 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1717 | 5342 | 3625 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1928 | 5363 | 3435 |
| fVar8 | (register, 0x5020, 4) | ? | — | 69 | 2156 | 2087 |
| fVar8 | (register, 0x5020, 4) | ? | — | 3172 | 3222 | 50 |
| fVar8 | (register, 0x5020, 4) | ? | — | 3375 | 3491 | 116 |
| fVar8 | (register, 0x5040, 4) | ? | — | 505 | 769 | 264 |
| fVar8 | (register, 0x5080, 4) | ? | — | 2531 | 2573 | 42 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 2597 | 2667 | 70 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 818 | 884 | 66 |
| RVar7 | (register, 0x5000, 4) | ? | — | 2947 | 3000 | 53 |
| RVar7 | (register, 0x5000, 4) | ? | — | 3170 | 3234 | 64 |
| RVar7 | (register, 0x5000, 4) | ? | — | 1185 | 1238 | 53 |
| RVar7 | (register, 0x5000, 4) | ? | — | 1408 | 1485 | 77 |
| RVar7 | (register, 0x5000, 4) | ? | — | 1664 | 1717 | 53 |
| RVar7 | (register, 0x5000, 4) | ? | — | 1887 | 1928 | 41 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2436 | 2546 | 110 |
| fVar10 | (register, 0x5020, 4) | ? | — | 3079 | 3159 | 80 |
| fVar10 | (register, 0x5020, 4) | ? | — | 391 | 487 | 96 |
| fVar10 | (register, 0x5020, 4) | ? | — | 978 | 5229 | 4251 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1317 | 1397 | 80 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1558 | 1610 | 52 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1794 | 1876 | 82 |
| fVar10 | (register, 0x5040, 4) | ? | — | 2121 | 2189 | 68 |
| fVar10 | (register, 0x5040, 4) | ? | — | 2647 | 2721 | 74 |
| fVar10 | (register, 0x5040, 4) | ? | — | 135 | 182 | 47 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1918 | 5356 | 3438 |
| fVar10 | (register, 0x5060, 4) | ? | — | 2286 | 2313 | 27 |
| fVar10 | (register, 0x5060, 4) | ? | — | 3184 | 3234 | 50 |
| fVar10 | (register, 0x5080, 4) | ? | — | 259 | 286 | 27 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 487 | 550 | 63 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 669 | 714 | 45 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 743 | 783 | 40 |
| fVar10 | (register, 0x5200, 4) | ? | — | 894 | 922 | 28 |
| fVar10 | (register, 0x52c0, 4) | ? | — | 860 | 894 | 34 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2526 | 2569 | 43 |
| fVar9 | (register, 0x5000, 4) | ? | — | 493 | 743 | 250 |
| fVar9 | (register, 0x5020, 4) | ? | — | 2157 | 2213 | 56 |
| fVar9 | (register, 0x5020, 4) | ? | — | 2268 | 2318 | 50 |
| fVar9 | (register, 0x5020, 4) | ? | — | 2770 | 2876 | 106 |
| fVar9 | (register, 0x5020, 4) | ? | — | 2990 | 5438 | 2448 |
| fVar9 | (register, 0x5020, 4) | ? | — | 139 | 191 | 52 |
| fVar9 | (register, 0x5020, 4) | ? | — | 241 | 291 | 50 |
| fVar9 | (register, 0x5020, 4) | ? | — | 912 | 964 | 52 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1228 | 5280 | 4052 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1475 | 5307 | 3832 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1707 | 5328 | 3621 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1923 | 5352 | 3429 |
| fVar9 | (register, 0x5040, 4) | ? | — | 3178 | 3228 | 50 |
| fVar9 | (register, 0x5080, 4) | ? | — | 2489 | 2526 | 37 |
| fVar9 | (register, 0x5080, 4) | ? | — | 2127 | 2150 | 23 |
| fVar9 | (register, 0x5080, 4) | ? | — | 2416 | 2446 | 30 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 2667 | 2732 | 65 |
| fVar9 | (register, 0x5220, 4) | ? | — | 830 | 889 | 59 |
| fVar9 | (register, 0x5260, 4) | ? | — | 2627 | 2667 | 40 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2404 | 2467 | 63 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2536 | 2577 | 41 |
| fVar12 | (register, 0x5040, 4) | ? | — | 2494 | 2536 | 42 |
| fVar12 | (register, 0x5040, 4) | ? | — | 3144 | 3163 | 19 |
| fVar12 | (register, 0x5040, 4) | ? | — | 385 | 504 | 119 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1382 | 1401 | 19 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1589 | 1650 | 61 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1861 | 1880 | 19 |
| fVar12 | (register, 0x5060, 4) | ? | — | 2776 | 2869 | 93 |
| fVar12 | (register, 0x5060, 4) | ? | — | 3034 | 3084 | 50 |
| fVar12 | (register, 0x5060, 4) | ? | — | 190 | 295 | 105 |
| fVar12 | (register, 0x5060, 4) | ? | — | 682 | 4171 | 3489 |
| fVar12 | (register, 0x5060, 4) | ? | — | 565 | 4171 | 3606 |
| fVar12 | (register, 0x5060, 4) | ? | — | 2073 | 4171 | 2098 |
| fVar12 | (register, 0x5060, 4) | ? | — | 990 | 1045 | 55 |
| fVar12 | (register, 0x5060, 4) | ? | — | 1272 | 1322 | 50 |
| fVar12 | (register, 0x5060, 4) | ? | — | 1751 | 1799 | 48 |
| fVar12 | (register, 0x5080, 4) | ? | — | 2151 | 2184 | 33 |
| fVar12 | (register, 0x5080, 4) | ? | — | 3337 | 3460 | 123 |
| fVar12 | (register, 0x5080, 4) | ? | — | 1941 | 1976 | 35 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 2098 | 2138 | 40 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 2672 | 2752 | 80 |
| fVar12 | (register, 0x5240, 4) | ? | — | 1470 | 1563 | 93 |
| fVar12 | (register, 0x5280, 4) | ? | — | 2633 | 2672 | 39 |
| fVar11 | (register, 0x5020, 4) | ? | — | 2546 | 2585 | 39 |
| fVar11 | (register, 0x5020, 4) | ? | — | 499 | 756 | 257 |
| fVar11 | (register, 0x5040, 4) | ? | — | 2740 | 5398 | 2658 |
| fVar11 | (register, 0x5040, 4) | ? | — | 2995 | 5445 | 2450 |
| fVar11 | (register, 0x5040, 4) | ? | — | 953 | 1024 | 71 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1233 | 5287 | 4054 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1480 | 5314 | 3834 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1712 | 5335 | 3623 |
| fVar11 | (register, 0x5060, 4) | ? | — | 2499 | 2546 | 47 |
| fVar11 | (register, 0x5060, 4) | ? | — | 2110 | 2215 | 105 |
| fVar11 | (register, 0x5060, 4) | ? | — | 3314 | 3430 | 116 |
| fVar11 | (register, 0x5060, 4) | ? | — | 137 | 171 | 34 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1913 | 1938 | 25 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 2422 | 2499 | 77 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 2698 | 2714 | 16 |
| fVar11 | (register, 0x5260, 4) | ? | — | 842 | 894 | 52 |
| fVar11 | (register, 0x52a0, 4) | ? | — | 2639 | 2698 | 59 |
| type | (register, 0x4000, 8) | ? | — | 2022 | 6862 | 4840 |
| fVar14 | (register, 0x5080, 4) | ? | — | 664 | 4231 | 3567 |
| fVar14 | (register, 0x5080, 4) | ? | — | 560 | 4231 | 3671 |
| fVar14 | (register, 0x5080, 4) | ? | — | 2067 | 4231 | 2164 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 2591 | 2652 | 61 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 1261 | 1381 | 120 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 1512 | 1605 | 93 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 1740 | 1860 | 120 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 1446 | 1512 | 66 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 884 | 928 | 44 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 1017 | 5243 | 4226 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 2521 | 2565 | 44 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 3190 | 3453 | 263 |
| fVar14 | (register, 0x5120, 4) | ? | — | 2652 | 3090 | 438 |
| fVar14 | (register, 0x5280, 4) | ? | — | 848 | 884 | 36 |
| fVar13 | (register, 0x5080, 4) | ? | — | 2979 | 3039 | 60 |
| fVar13 | (register, 0x5080, 4) | ? | — | 482 | 545 | 63 |
| fVar13 | (register, 0x5080, 4) | ? | — | 1217 | 1277 | 60 |
| fVar13 | (register, 0x5080, 4) | ? | — | 1458 | 1523 | 65 |
| fVar13 | (register, 0x5080, 4) | ? | — | 1696 | 1756 | 60 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 2753 | 2936 | 183 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 996 | 1052 | 56 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 2516 | 2561 | 45 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 2484 | 2516 | 32 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 3367 | 3489 | 122 |
| fVar13 | (register, 0x50e0, 4) | ? | — | 2133 | 2156 | 23 |
| fVar13 | (register, 0x5200, 4) | ? | — | 700 | 734 | 34 |
| fVar13 | (register, 0x5200, 4) | ? | — | 769 | 803 | 34 |
| fVar13 | (register, 0x5240, 4) | ? | — | 2621 | 2698 | 77 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 3023 | 3143 | 120 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 659 | 4291 | 3632 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 555 | 4291 | 3736 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 2061 | 4291 | 2230 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 812 | 869 | 57 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 1563 | 1594 | 31 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 1518 | 1563 | 45 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 1600 | 1652 | 52 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 1746 | 1766 | 20 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 2727 | 2784 | 57 |
| fVar16 | (register, 0x5100, 4) | ? | — | 869 | 1328 | 459 |
| fVar16 | (register, 0x5200, 4) | ? | — | 2541 | 2581 | 40 |
| fVar16 | (register, 0x5200, 4) | ? | — | 3196 | 3418 | 222 |
| fVar15 | (register, 0x5060, 4) | ? | — | 2410 | 2472 | 62 |
| fVar15 | (register, 0x5060, 4) | ? | — | 3085 | 3161 | 76 |
| fVar15 | (register, 0x5060, 4) | ? | — | 477 | 540 | 63 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1323 | 1399 | 76 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1528 | 1634 | 106 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1635 | 1654 | 19 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1800 | 1878 | 78 |
| fVar15 | (register, 0x5080, 4) | ? | — | 2747 | 2850 | 103 |
| fVar15 | (register, 0x5080, 4) | ? | — | 959 | 1040 | 81 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 2251 | 2322 | 71 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 2203 | 2251 | 48 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 2511 | 2557 | 46 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 3306 | 3423 | 117 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 118 | 193 | 75 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 1907 | 1933 | 26 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 2104 | 2143 | 39 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 687 | 724 | 37 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 756 | 793 | 37 |
| fVar15 | (register, 0x5200, 4) | ? | — | 2609 | 2672 | 63 |
| fVar15 | (register, 0x5200, 4) | ? | — | 1434 | 1528 | 94 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 3044 | 3090 | 46 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 586 | 611 | 25 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 889 | 1001 | 112 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 1002 | 1171 | 169 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 1282 | 1328 | 46 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 1811 | 1833 | 22 |
| fVar18 | (register, 0x5140, 4) | ? | — | 1533 | 1793 | 260 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2681 | 5384 | 2703 |
| fVar18 | (register, 0x5240, 4) | ? | — | 3343 | 3462 | 119 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 854 | 889 | 35 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 3029 | 3049 | 20 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 590 | 621 | 31 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 929 | 1015 | 86 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 1267 | 1287 | 20 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 2815 | 2896 | 81 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 525 | 585 | 60 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 1502 | 1538 | 36 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 1761 | 1805 | 44 |
| fVar17 | (register, 0x5220, 4) | ? | — | 3202 | 3487 | 285 |
| fVar20 | (register, 0x5200, 4) | ? | — | 923 | 1022 | 99 |
| fVar20 | (register, 0x5220, 4) | ? | — | 2687 | 5394 | 2707 |
| fVar20 | (register, 0x5240, 4) | ? | — | 570 | 634 | 64 |
| fVar20 | (register, 0x52a0, 4) | ? | — | 3217 | 5473 | 2256 |
| fVar19 | (register, 0x50e0, 4) | ? | — | 3096 | 3118 | 22 |
| fVar19 | (register, 0x50e0, 4) | ? | — | 1334 | 1356 | 22 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1507 | 1805 | 298 |
| fVar19 | (register, 0x5140, 4) | ? | — | 879 | 1316 | 437 |
| fVar19 | (register, 0x5160, 4) | ? | — | 2662 | 3078 | 416 |
| fVar19 | (register, 0x5200, 4) | ? | — | 530 | 587 | 57 |
| fVar19 | (register, 0x5200, 4) | ? | — | 588 | 616 | 28 |
| fVar19 | (register, 0x5220, 4) | ? | — | 2615 | 2662 | 47 |
| fVar19 | (register, 0x5240, 4) | ? | — | 836 | 879 | 43 |
| fVar19 | (register, 0x5260, 4) | ? | — | 3207 | 5459 | 2252 |
| fVar22 | (register, 0x5240, 4) | ? | — | 970 | 1024 | 54 |
| fVar21 | (register, 0x5240, 4) | ? | — | 941 | 964 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | RwObjectHasFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| type | RwObjectHasFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x100000ee, 1) | 0x36e0a8 | STORE@0x36e0b4 |
| lVar6 | (register, 0x4058, 8) | 0x36d7ac | INT_ADD@0x36d7b0, INT_EQUAL@0x36d84c, INT_ADD@0x36d7a8 |
| fVar12 | (register, 0x5060, 4) | 0x36d7ac | FLOAT_SUB@0x36d7c8 |
| fVar14 | (register, 0x5080, 4) | 0x36d7ac | FLOAT_SUB@0x36d7b8 |
| fVar16 | (register, 0x50a0, 4) | 0x36d7ac | FLOAT_SUB@0x36d7b4 |

### SSA Def-Use Graph

Nodes: 229 | Edges: 1142

## Decompiler AST

Nodes: 4914 | Edges: 4913

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36d57c | — |
| block_1 | BlockNode | B1 | 0x36dc10 | — |
| block_2 | BlockNode | B2 | 0x36d5bc | — |
| block_3 | BlockNode | B3 | 0x36d7ac | — |
| block_4 | BlockNode | B4 | 0x36d850 | — |
| block_5 | BlockNode | B5 | 0x36e0a8 | — |
| block_6 | BlockNode | B6 | 0x36d7a0 | — |
| stmt_0 | StmtNode | load | 0x36d598 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36d598 | 1 |
| expr_3 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36d598 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36d59c | 3 |
| expr_7 | ExprNode | (unique, 0x100023b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36d59c | 4 |
| expr_9 | ExprNode | (unique, 0x100023bc, 8) (unique, 0x100023b4, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36d59c | 5 |
| expr_11 | ExprNode | (unique, 0x100023c4, 8) (unique, 0x100023bc, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36d59c | 6 |
| expr_13 | ExprNode | (unique, 0x100023cc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36d59c | 7 |
| expr_15 | ExprNode | (unique, 0x100023d4, 8) (unique, 0x100023cc, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36d59c | 8 |
| expr_17 | ExprNode | (unique, 0x100023dc, 8) (unique, 0x100023d4, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36d59c | 9 |
| expr_19 | ExprNode | (unique, 0x100023e4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36d59c | 10 |
| expr_21 | ExprNode | (unique, 0x100023ec, 8) (unique, 0x100023e4, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36d59c | 11 |
| expr_23 | ExprNode | (unique, 0x100023f4, 8) (unique, 0x100023ec, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36d59c | 12 |
| expr_25 | ExprNode | (unique, 0x100023fc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36d59c | 13 |
| expr_27 | ExprNode | (unique, 0x10002404, 8) (unique, 0x100023fc, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36d59c | 14 |
| expr_29 | ExprNode | (unique, 0x1000240c, 8) (unique, 0x10002404, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36d59c | 15 |
| expr_31 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x36d59c | 16 |
| expr_33 | ExprNode | (unique, 0x48f01, 3) (unique, 0x48f02, 2), (unique, 0x48f01, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x36d59c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f01, 3), (unique, 0x48f00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x36d59c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 1) (const, 0x1b1, 4), (unique, 0x100023c4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x36d59c | 19 |
| expr_39 | ExprNode | (unique, 0x48f01, 1) (const, 0x1b1, 4), (unique, 0x100023dc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x36d59c | 20 |
| expr_41 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x100023f4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x36d59c | 21 |
| expr_43 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x1000240c, 8) | — | — |
| stmt_44 | StmtNode | load | 0x36d5a0 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100024ec, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36d5a0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36d5a0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36d5a0 | 25 |
| expr_51 | ExprNode | (unique, 0x100024ec, 8) (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36d5a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100024fc, 8) (unique, 0x100024f4, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | load | 0x36d5a8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36d5a8 | 28 |
| expr_57 | ExprNode | (unique, 0x100024f4, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36d5a8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100024fc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36d5ac | 30 |
| expr_61 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36d5ac | 31 |
| expr_63 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36d5ac | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36d5b0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36d5b4 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x36d5b8 | 35 |
| expr_71 | ExprNode | None (ram, 0x36dc10, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x36d5bc | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10002cf0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36d5bc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36d5bc | 38 |
| expr_77 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36d5bc | 39 |
| expr_79 | ExprNode | (unique, 0x10002cf0, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36d5c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10002d00, 8) (unique, 0x10002cf8, 8), (const, 0x80, 8) | — | — |
| stmt_82 | StmtNode | load | 0x36d5c0 | 41 |
| expr_83 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36d5c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10002d10, 8) (unique, 0x10002d08, 8), (const, 0x84, 8) | — | — |
| stmt_86 | StmtNode | load | 0x36d5c0 | 43 |
| expr_87 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36d5c0 | 44 |
| expr_89 | ExprNode | (unique, 0x10002cf8, 8) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36d5c0 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x10002d00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36d5c0 | 46 |
| expr_93 | ExprNode | (unique, 0x10002d08, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36d5c0 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10002d10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36d5c4 | 48 |
| expr_97 | ExprNode | (unique, 0x10002d20, 8) (unique, 0x10002d18, 8), (const, 0x88, 8) | — | — |
| stmt_98 | StmtNode | load | 0x36d5c4 | 49 |
| expr_99 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36d5c4 | 50 |
| expr_101 | ExprNode | (unique, 0x10002d18, 8) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36d5c4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002d20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36d5c8 | 52 |
| expr_105 | ExprNode | (unique, 0x10002d30, 8) (unique, 0x10002d28, 8), (const, 0x64, 8) | — | — |
| stmt_106 | StmtNode | load | 0x36d5c8 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36d5c8 | 54 |
| expr_109 | ExprNode | (unique, 0x10002d40, 8) (unique, 0x10002d38, 8), (const, 0x68, 8) | — | — |
| stmt_110 | StmtNode | load | 0x36d5c8 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36d5c8 | 56 |
| expr_113 | ExprNode | (unique, 0x10002d28, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36d5c8 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (unique, 0x10002d30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36d5c8 | 58 |
| expr_117 | ExprNode | (unique, 0x10002d38, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36d5c8 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10002d40, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36d5d0 | 60 |
| expr_121 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36d5d0 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36d5d4 | 62 |
| expr_125 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36d5d8 | 63 |
| expr_127 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36d5dc | 64 |
| expr_129 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36d5e0 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36d5e0 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36d5e4 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36d5e4 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36d5e8 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36d5e8 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | store | 0x36d5ec | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002d48, 8), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36d5ec | 72 |
| expr_145 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36d5ec | 73 |
| expr_147 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36d5ec | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36d5ec | 75 |
| expr_151 | ExprNode | (unique, 0x10002d48, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | store | 0x36d5f0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002d50, 8), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x36d5f0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36d5f0 | 78 |
| expr_157 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36d5f0 | 79 |
| expr_159 | ExprNode | (unique, 0x10002d50, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x36d5f4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002d58, 8), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x36d5f4 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x36d5f4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36d5f4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36d5f4 | 84 |
| expr_169 | ExprNode | (unique, 0x10002d58, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36d5f8 | 85 |
| expr_171 | ExprNode | (unique, 0x10002d68, 8) (unique, 0x10002d60, 8), (const, 0x90, 8) | — | — |
| stmt_172 | StmtNode | load | 0x36d5f8 | 86 |
| expr_173 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x36d5f8 | 87 |
| expr_175 | ExprNode | (unique, 0x10002d78, 8) (unique, 0x10002d70, 8), (const, 0x94, 8) | — | — |
| stmt_176 | StmtNode | load | 0x36d5f8 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36d5f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10002d60, 8) (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36d5f8 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (unique, 0x10002d68, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x36d5f8 | 91 |
| expr_183 | ExprNode | (unique, 0x10002d70, 8) (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36d5f8 | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10002d78, 8) | — | — |
| stmt_186 | StmtNode | load | 0x36d5fc | 93 |
| expr_187 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x36d5fc | 94 |
| expr_189 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x36d5fc | 95 |
| expr_191 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x36d5fc | 96 |
| expr_193 | ExprNode | (unique, 0x10002d88, 8) (unique, 0x10002d80, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36d5fc | 97 |
| expr_195 | ExprNode | (unique, 0x10002d80, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36d5fc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002d88, 8) | — | — |
| stmt_198 | StmtNode | load | 0x36d600 | 99 |
| expr_199 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10002d90, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36d600 | 100 |
| expr_201 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x36d600 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x36d600 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e4, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36d600 | 103 |
| expr_207 | ExprNode | (unique, 0x10002d90, 8) (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36d608 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36d60c | 105 |
| expr_211 | ExprNode | (unique, 0x10002da0, 8) (unique, 0x10002d98, 8), (const, 0x98, 8) | — | — |
| stmt_212 | StmtNode | load | 0x36d60c | 106 |
| expr_213 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36d60c | 107 |
| expr_215 | ExprNode | (unique, 0x10002d98, 8) (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36d60c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002da0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x36d610 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x36d610 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x36d614 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x36d618 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x36d618 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36d61c | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36d61c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36d620 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x36d624 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | store | 0x36d628 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002da8, 8), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36d628 | 119 |
| expr_239 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x36d628 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x36d628 | 121 |
| expr_243 | ExprNode | (unique, 0x10002da8, 8) (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36d62c | 122 |
| expr_245 | ExprNode | (unique, 0x10002db8, 8) (unique, 0x10002db0, 8), (const, 0x80, 8) | — | — |
| stmt_246 | StmtNode | load | 0x36d62c | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36d62c | 124 |
| expr_249 | ExprNode | (unique, 0x10002dc8, 8) (unique, 0x10002dc0, 8), (const, 0x84, 8) | — | — |
| stmt_250 | StmtNode | load | 0x36d62c | 125 |
| expr_251 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x36d62c | 126 |
| expr_253 | ExprNode | (unique, 0x10002db0, 8) (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36d62c | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (unique, 0x10002db8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36d62c | 128 |
| expr_257 | ExprNode | (unique, 0x10002dc0, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36d62c | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10002dc8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36d630 | 130 |
| expr_261 | ExprNode | (unique, 0x10002dd8, 8) (unique, 0x10002dd0, 8), (const, 0x70, 8) | — | — |
| stmt_262 | StmtNode | load | 0x36d630 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x36d630 | 132 |
| expr_265 | ExprNode | (unique, 0x10002de8, 8) (unique, 0x10002de0, 8), (const, 0x74, 8) | — | — |
| stmt_266 | StmtNode | load | 0x36d630 | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x36d630 | 134 |
| expr_269 | ExprNode | (unique, 0x10002dd0, 8) (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x36d630 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (unique, 0x10002dd8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x36d630 | 136 |
| expr_273 | ExprNode | (unique, 0x10002de0, 8) (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x36d630 | 137 |
| expr_275 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10002de8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36d634 | 138 |
| expr_277 | ExprNode | (unique, 0x10002df8, 8) (unique, 0x10002df0, 8), (const, 0x88, 8) | — | — |
| stmt_278 | StmtNode | load | 0x36d634 | 139 |
| expr_279 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x36d634 | 140 |
| expr_281 | ExprNode | (unique, 0x10002df0, 8) (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x36d634 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002df8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x36d638 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x36d63c | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x36d63c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36d640 | 145 |
| expr_291 | ExprNode | (unique, 0x10002e08, 8) (unique, 0x10002e00, 8), (const, 0x78, 8) | — | — |
| stmt_292 | StmtNode | load | 0x36d640 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x36d640 | 147 |
| expr_295 | ExprNode | (unique, 0x10002e00, 8) (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x36d640 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002e08, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x36d644 | 149 |
| expr_299 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x36d648 | 150 |
| expr_301 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x36d64c | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x36d64c | 152 |
| expr_305 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x36d650 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36d650 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | store | 0x36d654 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x36d654 | 156 |
| expr_313 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x36d654 | 157 |
| expr_315 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x36d654 | 158 |
| expr_317 | ExprNode | (unique, 0x10001b54, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x36d654 | 159 |
| expr_319 | ExprNode | (unique, 0x10002e18, 8) (unique, 0x10002e10, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36d654 | 160 |
| expr_321 | ExprNode | (unique, 0x10002e10, 8) (unique, 0x10001b54, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x36d654 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002e18, 8) | — | — |
| stmt_324 | StmtNode | store | 0x36d658 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002e20, 8), (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x36d658 | 163 |
| expr_327 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x36d658 | 164 |
| expr_329 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x36d658 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x36d658 | 166 |
| expr_333 | ExprNode | (unique, 0x10002e20, 8) (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | store | 0x36d65c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x36d65c | 168 |
| expr_337 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x36d65c | 169 |
| expr_339 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x36d65c | 170 |
| expr_341 | ExprNode | (unique, 0x10001b6c, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x36d65c | 171 |
| expr_343 | ExprNode | (unique, 0x10002e30, 8) (unique, 0x10002e28, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x36d65c | 172 |
| expr_345 | ExprNode | (unique, 0x10002e28, 8) (unique, 0x10001b6c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x36d65c | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002e30, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x36d660 | 174 |
| expr_349 | ExprNode | (unique, 0x10002e40, 8) (unique, 0x10002e38, 8), (const, 0x90, 8) | — | — |
| stmt_350 | StmtNode | load | 0x36d660 | 175 |
| expr_351 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x36d660 | 176 |
| expr_353 | ExprNode | (unique, 0x10002e50, 8) (unique, 0x10002e48, 8), (const, 0x94, 8) | — | — |
| stmt_354 | StmtNode | load | 0x36d660 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x36d660 | 178 |
| expr_357 | ExprNode | (unique, 0x10002e38, 8) (register, 0x4040, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x36d660 | 179 |
| expr_359 | ExprNode | (unique, 0xef00, 8) (unique, 0x10002e40, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x36d660 | 180 |
| expr_361 | ExprNode | (unique, 0x10002e48, 8) (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x36d660 | 181 |
| expr_363 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10002e50, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x36d664 | 182 |
| expr_365 | ExprNode | (unique, 0x10002e60, 8) (unique, 0x10002e58, 8), (const, 0x98, 8) | — | — |
| stmt_366 | StmtNode | load | 0x36d664 | 183 |
| expr_367 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x36d664 | 184 |
| expr_369 | ExprNode | (unique, 0x10002e58, 8) (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x36d664 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002e60, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x36d668 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x36d66c | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x36d66c | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x36d670 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x36d670 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36d674 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x36d678 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | store | 0x36d67c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x36d67c | 194 |
| expr_389 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x36d67c | 195 |
| expr_391 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x36d67c | 196 |
| expr_393 | ExprNode | (unique, 0x10002e70, 8) (unique, 0x10002e68, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x36d67c | 197 |
| expr_395 | ExprNode | (unique, 0x10002e68, 8) (unique, 0x10000254, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x36d67c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002e70, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x36d680 | 199 |
| expr_399 | ExprNode | (unique, 0x10002e80, 8) (unique, 0x10002e78, 8), (const, 0x80, 8) | — | — |
| stmt_400 | StmtNode | load | 0x36d680 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x36d680 | 201 |
| expr_403 | ExprNode | (unique, 0x10002e78, 8) (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x36d680 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002e80, 8) | — | — |
| stmt_406 | StmtNode | store | 0x36d684 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002e88, 8), (unique, 0x48f00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x36d684 | 204 |
| expr_409 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x36d684 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x36d684 | 206 |
| expr_413 | ExprNode | (unique, 0x10002e88, 8) (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x36d688 | 207 |
| expr_415 | ExprNode | (unique, 0x10002e98, 8) (unique, 0x10002e90, 8), (const, 0x84, 8) | — | — |
| stmt_416 | StmtNode | load | 0x36d688 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x36d688 | 209 |
| expr_419 | ExprNode | (unique, 0x10002e90, 8) (register, 0x4040, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x36d688 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002e98, 8) | — | — |
| stmt_422 | StmtNode | store | 0x36d68c | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002ea0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x36d68c | 212 |
| expr_425 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x36d68c | 213 |
| expr_427 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x36d68c | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027c, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x36d68c | 215 |
| expr_431 | ExprNode | (unique, 0x10002ea0, 8) (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x36d690 | 216 |
| expr_433 | ExprNode | (unique, 0x10002eb0, 8) (unique, 0x10002ea8, 8), (const, 0x88, 8) | — | — |
| stmt_434 | StmtNode | load | 0x36d690 | 217 |
| expr_435 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x36d690 | 218 |
| expr_437 | ExprNode | (unique, 0x10002ea8, 8) (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x36d690 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002eb0, 8) | — | — |
| stmt_440 | StmtNode | store | 0x36d694 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10002eb8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x36d694 | 221 |
| expr_443 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x36d694 | 222 |
| expr_445 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x36d694 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x36d694 | 224 |
| expr_449 | ExprNode | (unique, 0x10002eb8, 8) (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x36d698 | 225 |
| expr_451 | ExprNode | (unique, 0x10002ec8, 8) (unique, 0x10002ec0, 8), (const, 0x90, 8) | — | — |
| stmt_452 | StmtNode | load | 0x36d698 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x36d698 | 227 |
| expr_455 | ExprNode | (unique, 0x10002ed8, 8) (unique, 0x10002ed0, 8), (const, 0x94, 8) | — | — |
| stmt_456 | StmtNode | load | 0x36d698 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x36d698 | 229 |
| expr_459 | ExprNode | (unique, 0x10002ec0, 8) (register, 0x4040, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x36d698 | 230 |
| expr_461 | ExprNode | (unique, 0xef00, 8) (unique, 0x10002ec8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x36d698 | 231 |
| expr_463 | ExprNode | (unique, 0x10002ed0, 8) (register, 0x4040, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x36d698 | 232 |
| expr_465 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10002ed8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x36d69c | 233 |
| expr_467 | ExprNode | (unique, 0x10002ee8, 8) (unique, 0x10002ee0, 8), (const, 0x80, 8) | — | — |
| stmt_468 | StmtNode | load | 0x36d69c | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x36d69c | 235 |
| expr_471 | ExprNode | (unique, 0x10002ef8, 8) (unique, 0x10002ef0, 8), (const, 0x84, 8) | — | — |
| stmt_472 | StmtNode | load | 0x36d69c | 236 |
| expr_473 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x36d69c | 237 |
| expr_475 | ExprNode | (unique, 0x10002ee0, 8) (register, 0x4040, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x36d69c | 238 |
| expr_477 | ExprNode | (unique, 0xef00, 8) (unique, 0x10002ee8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x36d69c | 239 |
| expr_479 | ExprNode | (unique, 0x10002ef0, 8) (register, 0x4040, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x36d69c | 240 |
| expr_481 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10002ef8, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x36d6a0 | 241 |
| expr_483 | ExprNode | (unique, 0x10002f08, 8) (unique, 0x10002f00, 8), (const, 0x98, 8) | — | — |
| stmt_484 | StmtNode | load | 0x36d6a0 | 242 |
| expr_485 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x36d6a0 | 243 |
| expr_487 | ExprNode | (unique, 0x10002f00, 8) (register, 0x4040, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x36d6a0 | 244 |
| expr_489 | ExprNode | (unique, 0xc000, 8) (unique, 0x10002f08, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x36d6a4 | 245 |
| expr_491 | ExprNode | (unique, 0x10002f18, 8) (unique, 0x10002f10, 8), (const, 0x88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36d598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36d598 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36d598 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x36d59c | (unique, 0x100023b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100023b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 4 | 0x36d59c | (unique, 0x100023bc, 8) = ptrsub((unique, 0x100023b4, 8), (const, 0x0, 8)) | (unique, 0x100023bc, 8) | (unique, 0x100023b4, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36d59c | (unique, 0x100023c4, 8) = ptrsub((unique, 0x100023bc, 8), (const, 0x0, 8)) | (unique, 0x100023c4, 8) | (unique, 0x100023bc, 8), (const, 0x0, 8) | inferred |
| 6 | 0x36d59c | (unique, 0x100023cc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100023cc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 7 | 0x36d59c | (unique, 0x100023d4, 8) = ptrsub((unique, 0x100023cc, 8), (const, 0x0, 8)) | (unique, 0x100023d4, 8) | (unique, 0x100023cc, 8), (const, 0x0, 8) | inferred |
| 8 | 0x36d59c | (unique, 0x100023dc, 8) = ptrsub((unique, 0x100023d4, 8), (const, 0x1, 8)) | (unique, 0x100023dc, 8) | (unique, 0x100023d4, 8), (const, 0x1, 8) | inferred |
| 9 | 0x36d59c | (unique, 0x100023e4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100023e4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 10 | 0x36d59c | (unique, 0x100023ec, 8) = ptrsub((unique, 0x100023e4, 8), (const, 0x0, 8)) | (unique, 0x100023ec, 8) | (unique, 0x100023e4, 8), (const, 0x0, 8) | inferred |
| 11 | 0x36d59c | (unique, 0x100023f4, 8) = ptrsub((unique, 0x100023ec, 8), (const, 0x2, 8)) | (unique, 0x100023f4, 8) | (unique, 0x100023ec, 8), (const, 0x2, 8) | inferred |
| 12 | 0x36d59c | (unique, 0x100023fc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100023fc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 13 | 0x36d59c | (unique, 0x10002404, 8) = ptrsub((unique, 0x100023fc, 8), (const, 0x0, 8)) | (unique, 0x10002404, 8) | (unique, 0x100023fc, 8), (const, 0x0, 8) | inferred |
| 14 | 0x36d59c | (unique, 0x1000240c, 8) = ptrsub((unique, 0x10002404, 8), (const, 0x3, 8)) | (unique, 0x1000240c, 8) | (unique, 0x10002404, 8), (const, 0x3, 8) | inferred |
| 15 | 0x36d59c | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 16 | 0x36d59c | (unique, 0x48f01, 3) = piece((unique, 0x48f02, 2), (unique, 0x48f01, 1)) | (unique, 0x48f01, 3) | (unique, 0x48f02, 2), (unique, 0x48f01, 1) | inferred |
| 17 | 0x36d59c | (unique, 0x48f00, 4) = piece((unique, 0x48f01, 3), (unique, 0x48f00, 1)) | (unique, 0x48f00, 4) | (unique, 0x48f01, 3), (unique, 0x48f00, 1) | inferred |
| 18 | 0x36d59c | (unique, 0x48f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 1) | (const, 0x1b1, 4), (unique, 0x100023c4, 8) | exact |
| 19 | 0x36d59c | (unique, 0x48f01, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f01, 1) | (const, 0x1b1, 4), (unique, 0x100023dc, 8) | exact |
| 20 | 0x36d59c | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100023f4, 8) | exact |
| 21 | 0x36d59c | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x1000240c, 8) | exact |
| 22 | 0x36d5a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100024ec, 8) | exact |
| 23 | 0x36d5a0 | (unique, 0x1000014c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 24 | 0x36d5a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x20, 8) | inferred |
| 25 | 0x36d5a0 | (unique, 0x100024ec, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100024ec, 8) | (unique, 0xc000, 8) | inferred |
| 26 | 0x36d5a8 | (unique, 0x100024fc, 8) = (unique, 0x100024f4, 8) + (const, 0x60, 8) | (unique, 0x100024fc, 8) | (unique, 0x100024f4, 8), (const, 0x60, 8) | exact |
| 27 | 0x36d5a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x36d5a8 | (unique, 0x100024f4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100024f4, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x36d5a8 | (unique, 0xc000, 8) = cast((unique, 0x100024fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100024fc, 8) | inferred |
| 30 | 0x36d5ac | (unique, 0x1000015c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 31 | 0x36d5ac | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x10, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x10, 8) | inferred |
| 32 | 0x36d5ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 33 | 0x36d5b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x36d5b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 35 | 0x36d5b8 | if ((register, 0x108, 1)) goto (ram, 0x36dc10, 1) |  | (ram, 0x36dc10, 1), (register, 0x108, 1) | inferred |
| 36 | 0x36d5bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10002cf0, 8) | exact |
| 37 | 0x36d5bc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 38 | 0x36d5bc | (unique, 0x1000017c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x36d5bc | (unique, 0x10002cf0, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x10002cf0, 8) | (unique, 0x1000017c, 8) | inferred |
| 40 | 0x36d5c0 | (unique, 0x10002d00, 8) = (unique, 0x10002cf8, 8) + (const, 0x80, 8) | (unique, 0x10002d00, 8) | (unique, 0x10002cf8, 8), (const, 0x80, 8) | exact |
| 41 | 0x36d5c0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 42 | 0x36d5c0 | (unique, 0x10002d10, 8) = (unique, 0x10002d08, 8) + (const, 0x84, 8) | (unique, 0x10002d10, 8) | (unique, 0x10002d08, 8), (const, 0x84, 8) | exact |
| 43 | 0x36d5c0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x36d5c0 | (unique, 0x10002cf8, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002cf8, 8) | (register, 0x4040, 8) | inferred |
| 45 | 0x36d5c0 | (unique, 0xef00, 8) = cast((unique, 0x10002d00, 8)) | (unique, 0xef00, 8) | (unique, 0x10002d00, 8) | inferred |
| 46 | 0x36d5c0 | (unique, 0x10002d08, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002d08, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x36d5c0 | (unique, 0x1a2300, 8) = cast((unique, 0x10002d10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002d10, 8) | inferred |
| 48 | 0x36d5c4 | (unique, 0x10002d20, 8) = (unique, 0x10002d18, 8) + (const, 0x88, 8) | (unique, 0x10002d20, 8) | (unique, 0x10002d18, 8), (const, 0x88, 8) | exact |
| 49 | 0x36d5c4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x36d5c4 | (unique, 0x10002d18, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002d18, 8) | (register, 0x4040, 8) | inferred |
| 51 | 0x36d5c4 | (unique, 0xc000, 8) = cast((unique, 0x10002d20, 8)) | (unique, 0xc000, 8) | (unique, 0x10002d20, 8) | inferred |
| 52 | 0x36d5c8 | (unique, 0x10002d30, 8) = (unique, 0x10002d28, 8) + (const, 0x64, 8) | (unique, 0x10002d30, 8) | (unique, 0x10002d28, 8), (const, 0x64, 8) | exact |
| 53 | 0x36d5c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x36d5c8 | (unique, 0x10002d40, 8) = (unique, 0x10002d38, 8) + (const, 0x68, 8) | (unique, 0x10002d40, 8) | (unique, 0x10002d38, 8), (const, 0x68, 8) | exact |
| 55 | 0x36d5c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x36d5c8 | (unique, 0x10002d28, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002d28, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x36d5c8 | (unique, 0xef00, 8) = cast((unique, 0x10002d30, 8)) | (unique, 0xef00, 8) | (unique, 0x10002d30, 8) | inferred |
| 58 | 0x36d5c8 | (unique, 0x10002d38, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002d38, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x36d5c8 | (unique, 0x1a2300, 8) = cast((unique, 0x10002d40, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002d40, 8) | inferred |
| 60 | 0x36d5d0 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x36d5d0 | (register, 0x50a0, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 62 | 0x36d5d4 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 63 | 0x36d5d8 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x36d5dc | (register, 0x5220, 4) = float_mult((register, 0x50a0, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 65 | 0x36d5e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x36d5e0 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x36d5e4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x36d5e4 | (register, 0x5060, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x36d5e8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x36d5e8 | (register, 0x5020, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x36d5ec | *((unique, 0x10002d48, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10002d48, 8), (register, 0x5040, 4) | exact |
| 72 | 0x36d5ec | (unique, 0x10000184, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 73 | 0x36d5ec | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x10, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x10, 8) | inferred |
| 74 | 0x36d5ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 75 | 0x36d5ec | (unique, 0x10002d48, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002d48, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x36d5f0 | *((unique, 0x10002d50, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10002d50, 8), (register, 0x5060, 4) | exact |
| 77 | 0x36d5f0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 78 | 0x36d5f0 | (unique, 0x100001a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x36d5f0 | (unique, 0x10002d50, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x10002d50, 8) | (unique, 0x100001a4, 8) | inferred |
| 80 | 0x36d5f4 | *((unique, 0x10002d58, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10002d58, 8), (register, 0x5020, 4) | exact |
| 81 | 0x36d5f4 | (unique, 0x100001ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 82 | 0x36d5f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8), (const, 0x10, 8) | inferred |
| 83 | 0x36d5f4 | (unique, 0x100001bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x36d5f4 | (unique, 0x10002d58, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x10002d58, 8) | (unique, 0x100001bc, 8) | inferred |
| 85 | 0x36d5f8 | (unique, 0x10002d68, 8) = (unique, 0x10002d60, 8) + (const, 0x90, 8) | (unique, 0x10002d68, 8) | (unique, 0x10002d60, 8), (const, 0x90, 8) | exact |
| 86 | 0x36d5f8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 87 | 0x36d5f8 | (unique, 0x10002d78, 8) = (unique, 0x10002d70, 8) + (const, 0x94, 8) | (unique, 0x10002d78, 8) | (unique, 0x10002d70, 8), (const, 0x94, 8) | exact |
| 88 | 0x36d5f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x36d5f8 | (unique, 0x10002d60, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002d60, 8) | (register, 0x4040, 8) | inferred |
| 90 | 0x36d5f8 | (unique, 0xef00, 8) = cast((unique, 0x10002d68, 8)) | (unique, 0xef00, 8) | (unique, 0x10002d68, 8) | inferred |
| 91 | 0x36d5f8 | (unique, 0x10002d70, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002d70, 8) | (register, 0x4040, 8) | inferred |
| 92 | 0x36d5f8 | (unique, 0x1a2300, 8) = cast((unique, 0x10002d78, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002d78, 8) | inferred |
| 93 | 0x36d5fc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x36d5fc | (unique, 0x100001c4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 95 | 0x36d5fc | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x20, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x20, 8) | inferred |
| 96 | 0x36d5fc | (unique, 0x10002d88, 8) = (unique, 0x10002d80, 8) + (const, 0x4, 8) | (unique, 0x10002d88, 8) | (unique, 0x10002d80, 8), (const, 0x4, 8) | exact |
| 97 | 0x36d5fc | (unique, 0x10002d80, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x10002d80, 8) | (unique, 0x100001cc, 8) | inferred |
| 98 | 0x36d5fc | (unique, 0xc000, 8) = cast((unique, 0x10002d88, 8)) | (unique, 0xc000, 8) | (unique, 0x10002d88, 8) | inferred |
| 99 | 0x36d600 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10002d90, 8) | exact |
| 100 | 0x36d600 | (unique, 0x100001dc, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 101 | 0x36d600 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 102 | 0x36d600 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e4, 8), (const, 0x4, 8) | inferred |
| 103 | 0x36d600 | (unique, 0x10002d90, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002d90, 8) | (unique, 0xc000, 8) | inferred |
| 104 | 0x36d608 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 105 | 0x36d60c | (unique, 0x10002da0, 8) = (unique, 0x10002d98, 8) + (const, 0x98, 8) | (unique, 0x10002da0, 8) | (unique, 0x10002d98, 8), (const, 0x98, 8) | exact |
| 106 | 0x36d60c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x36d60c | (unique, 0x10002d98, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002d98, 8) | (register, 0x4040, 8) | inferred |
| 108 | 0x36d60c | (unique, 0xc000, 8) = cast((unique, 0x10002da0, 8)) | (unique, 0xc000, 8) | (unique, 0x10002da0, 8) | inferred |
| 109 | 0x36d610 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 110 | 0x36d610 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x36d614 | (register, 0x5000, 4) = float_mult((register, 0x50e0, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (const, 0xbf000000, 4) | inferred |
| 112 | 0x36d618 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x36d618 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 114 | 0x36d61c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x36d61c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x36d620 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x36d624 | (register, 0x5020, 4) = float_sub((const, 0x3f000000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x36d628 | *((unique, 0x10002da8, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10002da8, 8), (register, 0x5020, 4) | exact |
| 119 | 0x36d628 | (unique, 0x100001f4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 120 | 0x36d628 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x20, 8) | inferred |
| 121 | 0x36d628 | (unique, 0x10002da8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002da8, 8) | (unique, 0xc000, 8) | inferred |
| 122 | 0x36d62c | (unique, 0x10002db8, 8) = (unique, 0x10002db0, 8) + (const, 0x80, 8) | (unique, 0x10002db8, 8) | (unique, 0x10002db0, 8), (const, 0x80, 8) | exact |
| 123 | 0x36d62c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 124 | 0x36d62c | (unique, 0x10002dc8, 8) = (unique, 0x10002dc0, 8) + (const, 0x84, 8) | (unique, 0x10002dc8, 8) | (unique, 0x10002dc0, 8), (const, 0x84, 8) | exact |
| 125 | 0x36d62c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x36d62c | (unique, 0x10002db0, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002db0, 8) | (register, 0x4040, 8) | inferred |
| 127 | 0x36d62c | (unique, 0xef00, 8) = cast((unique, 0x10002db8, 8)) | (unique, 0xef00, 8) | (unique, 0x10002db8, 8) | inferred |
| 128 | 0x36d62c | (unique, 0x10002dc0, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002dc0, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x36d62c | (unique, 0x1a2300, 8) = cast((unique, 0x10002dc8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002dc8, 8) | inferred |
| 130 | 0x36d630 | (unique, 0x10002dd8, 8) = (unique, 0x10002dd0, 8) + (const, 0x70, 8) | (unique, 0x10002dd8, 8) | (unique, 0x10002dd0, 8), (const, 0x70, 8) | exact |
| 131 | 0x36d630 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 132 | 0x36d630 | (unique, 0x10002de8, 8) = (unique, 0x10002de0, 8) + (const, 0x74, 8) | (unique, 0x10002de8, 8) | (unique, 0x10002de0, 8), (const, 0x74, 8) | exact |
| 133 | 0x36d630 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x36d630 | (unique, 0x10002dd0, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002dd0, 8) | (register, 0x4040, 8) | inferred |
| 135 | 0x36d630 | (unique, 0xef00, 8) = cast((unique, 0x10002dd8, 8)) | (unique, 0xef00, 8) | (unique, 0x10002dd8, 8) | inferred |
| 136 | 0x36d630 | (unique, 0x10002de0, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002de0, 8) | (register, 0x4040, 8) | inferred |
| 137 | 0x36d630 | (unique, 0x1a2300, 8) = cast((unique, 0x10002de8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002de8, 8) | inferred |
| 138 | 0x36d634 | (unique, 0x10002df8, 8) = (unique, 0x10002df0, 8) + (const, 0x88, 8) | (unique, 0x10002df8, 8) | (unique, 0x10002df0, 8), (const, 0x88, 8) | exact |
| 139 | 0x36d634 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x36d634 | (unique, 0x10002df0, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002df0, 8) | (register, 0x4040, 8) | inferred |
| 141 | 0x36d634 | (unique, 0xc000, 8) = cast((unique, 0x10002df8, 8)) | (unique, 0xc000, 8) | (unique, 0x10002df8, 8) | inferred |
| 142 | 0x36d638 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 143 | 0x36d63c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x36d63c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x36d640 | (unique, 0x10002e08, 8) = (unique, 0x10002e00, 8) + (const, 0x78, 8) | (unique, 0x10002e08, 8) | (unique, 0x10002e00, 8), (const, 0x78, 8) | exact |
| 146 | 0x36d640 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x36d640 | (unique, 0x10002e00, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002e00, 8) | (register, 0x4040, 8) | inferred |
| 148 | 0x36d640 | (unique, 0xc000, 8) = cast((unique, 0x10002e08, 8)) | (unique, 0xc000, 8) | (unique, 0x10002e08, 8) | inferred |
| 149 | 0x36d644 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 150 | 0x36d648 | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 151 | 0x36d64c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x36d64c | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x36d650 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x36d650 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x36d654 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 156 | 0x36d654 | (unique, 0x10000204, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 157 | 0x36d654 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x10, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x10, 8) | inferred |
| 158 | 0x36d654 | (unique, 0x10001b54, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0x10001b54, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 159 | 0x36d654 | (unique, 0x10002e18, 8) = (unique, 0x10002e10, 8) + (const, 0x4, 8) | (unique, 0x10002e18, 8) | (unique, 0x10002e10, 8), (const, 0x4, 8) | exact |
| 160 | 0x36d654 | (unique, 0x10002e10, 8) = cast((unique, 0x10001b54, 8)) | (unique, 0x10002e10, 8) | (unique, 0x10001b54, 8) | inferred |
| 161 | 0x36d654 | (unique, 0xc000, 8) = cast((unique, 0x10002e18, 8)) | (unique, 0xc000, 8) | (unique, 0x10002e18, 8) | inferred |
| 162 | 0x36d658 | *((unique, 0x10002e20, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10002e20, 8), (register, 0x5080, 4) | exact |
| 163 | 0x36d658 | (unique, 0x1000021c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 164 | 0x36d658 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 165 | 0x36d658 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 166 | 0x36d658 | (unique, 0x10002e20, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002e20, 8) | (unique, 0xc000, 8) | inferred |
| 167 | 0x36d65c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 168 | 0x36d65c | (unique, 0x10000234, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 169 | 0x36d65c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x10, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x10, 8) | inferred |
| 170 | 0x36d65c | (unique, 0x10001b6c, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10001b6c, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 171 | 0x36d65c | (unique, 0x10002e30, 8) = (unique, 0x10002e28, 8) + (const, 0x4, 8) | (unique, 0x10002e30, 8) | (unique, 0x10002e28, 8), (const, 0x4, 8) | exact |
| 172 | 0x36d65c | (unique, 0x10002e28, 8) = cast((unique, 0x10001b6c, 8)) | (unique, 0x10002e28, 8) | (unique, 0x10001b6c, 8) | inferred |
| 173 | 0x36d65c | (unique, 0xc000, 8) = cast((unique, 0x10002e30, 8)) | (unique, 0xc000, 8) | (unique, 0x10002e30, 8) | inferred |
| 174 | 0x36d660 | (unique, 0x10002e40, 8) = (unique, 0x10002e38, 8) + (const, 0x90, 8) | (unique, 0x10002e40, 8) | (unique, 0x10002e38, 8), (const, 0x90, 8) | exact |
| 175 | 0x36d660 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 176 | 0x36d660 | (unique, 0x10002e50, 8) = (unique, 0x10002e48, 8) + (const, 0x94, 8) | (unique, 0x10002e50, 8) | (unique, 0x10002e48, 8), (const, 0x94, 8) | exact |
| 177 | 0x36d660 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x36d660 | (unique, 0x10002e38, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002e38, 8) | (register, 0x4040, 8) | inferred |
| 179 | 0x36d660 | (unique, 0xef00, 8) = cast((unique, 0x10002e40, 8)) | (unique, 0xef00, 8) | (unique, 0x10002e40, 8) | inferred |
| 180 | 0x36d660 | (unique, 0x10002e48, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002e48, 8) | (register, 0x4040, 8) | inferred |
| 181 | 0x36d660 | (unique, 0x1a2300, 8) = cast((unique, 0x10002e50, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002e50, 8) | inferred |
| 182 | 0x36d664 | (unique, 0x10002e60, 8) = (unique, 0x10002e58, 8) + (const, 0x98, 8) | (unique, 0x10002e60, 8) | (unique, 0x10002e58, 8), (const, 0x98, 8) | exact |
| 183 | 0x36d664 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x36d664 | (unique, 0x10002e58, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002e58, 8) | (register, 0x4040, 8) | inferred |
| 185 | 0x36d664 | (unique, 0xc000, 8) = cast((unique, 0x10002e60, 8)) | (unique, 0xc000, 8) | (unique, 0x10002e60, 8) | inferred |
| 186 | 0x36d668 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 187 | 0x36d66c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x36d66c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x36d670 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x36d670 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x36d674 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x36d678 | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x36d67c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 194 | 0x36d67c | (unique, 0x1000024c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 195 | 0x36d67c | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x20, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x20, 8) | inferred |
| 196 | 0x36d67c | (unique, 0x10002e70, 8) = (unique, 0x10002e68, 8) + (const, 0x4, 8) | (unique, 0x10002e70, 8) | (unique, 0x10002e68, 8), (const, 0x4, 8) | exact |
| 197 | 0x36d67c | (unique, 0x10002e68, 8) = cast((unique, 0x10000254, 8)) | (unique, 0x10002e68, 8) | (unique, 0x10000254, 8) | inferred |
| 198 | 0x36d67c | (unique, 0xc000, 8) = cast((unique, 0x10002e70, 8)) | (unique, 0xc000, 8) | (unique, 0x10002e70, 8) | inferred |
| 199 | 0x36d680 | (unique, 0x10002e80, 8) = (unique, 0x10002e78, 8) + (const, 0x80, 8) | (unique, 0x10002e80, 8) | (unique, 0x10002e78, 8), (const, 0x80, 8) | exact |
| 200 | 0x36d680 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x36d680 | (unique, 0x10002e78, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002e78, 8) | (register, 0x4040, 8) | inferred |
| 202 | 0x36d680 | (unique, 0xc000, 8) = cast((unique, 0x10002e80, 8)) | (unique, 0xc000, 8) | (unique, 0x10002e80, 8) | inferred |
| 203 | 0x36d684 | *((unique, 0x10002e88, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10002e88, 8), (unique, 0x48f00, 4) | exact |
| 204 | 0x36d684 | (unique, 0x10000264, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 205 | 0x36d684 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0x20, 8) | inferred |
| 206 | 0x36d684 | (unique, 0x10002e88, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002e88, 8) | (unique, 0xc000, 8) | inferred |
| 207 | 0x36d688 | (unique, 0x10002e98, 8) = (unique, 0x10002e90, 8) + (const, 0x84, 8) | (unique, 0x10002e98, 8) | (unique, 0x10002e90, 8), (const, 0x84, 8) | exact |
| 208 | 0x36d688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x36d688 | (unique, 0x10002e90, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002e90, 8) | (register, 0x4040, 8) | inferred |
| 210 | 0x36d688 | (unique, 0xc000, 8) = cast((unique, 0x10002e98, 8)) | (unique, 0xc000, 8) | (unique, 0x10002e98, 8) | inferred |
| 211 | 0x36d68c | *((unique, 0x10002ea0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10002ea0, 8), (unique, 0x48f00, 4) | exact |
| 212 | 0x36d68c | (unique, 0x10000274, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 213 | 0x36d68c | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 214 | 0x36d68c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027c, 8), (const, 0x8, 8) | inferred |
| 215 | 0x36d68c | (unique, 0x10002ea0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002ea0, 8) | (unique, 0xc000, 8) | inferred |
| 216 | 0x36d690 | (unique, 0x10002eb0, 8) = (unique, 0x10002ea8, 8) + (const, 0x88, 8) | (unique, 0x10002eb0, 8) | (unique, 0x10002ea8, 8), (const, 0x88, 8) | exact |
| 217 | 0x36d690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x36d690 | (unique, 0x10002ea8, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002ea8, 8) | (register, 0x4040, 8) | inferred |
| 219 | 0x36d690 | (unique, 0xc000, 8) = cast((unique, 0x10002eb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10002eb0, 8) | inferred |
| 220 | 0x36d694 | *((unique, 0x10002eb8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10002eb8, 8), (unique, 0x48f00, 4) | exact |
| 221 | 0x36d694 | (unique, 0x1000028c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 222 | 0x36d694 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x10, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x10, 8) | inferred |
| 223 | 0x36d694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 224 | 0x36d694 | (unique, 0x10002eb8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002eb8, 8) | (unique, 0xc000, 8) | inferred |
| 225 | 0x36d698 | (unique, 0x10002ec8, 8) = (unique, 0x10002ec0, 8) + (const, 0x90, 8) | (unique, 0x10002ec8, 8) | (unique, 0x10002ec0, 8), (const, 0x90, 8) | exact |
| 226 | 0x36d698 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 227 | 0x36d698 | (unique, 0x10002ed8, 8) = (unique, 0x10002ed0, 8) + (const, 0x94, 8) | (unique, 0x10002ed8, 8) | (unique, 0x10002ed0, 8), (const, 0x94, 8) | exact |
| 228 | 0x36d698 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 229 | 0x36d698 | (unique, 0x10002ec0, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002ec0, 8) | (register, 0x4040, 8) | inferred |
| 230 | 0x36d698 | (unique, 0xef00, 8) = cast((unique, 0x10002ec8, 8)) | (unique, 0xef00, 8) | (unique, 0x10002ec8, 8) | inferred |
| 231 | 0x36d698 | (unique, 0x10002ed0, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002ed0, 8) | (register, 0x4040, 8) | inferred |
| 232 | 0x36d698 | (unique, 0x1a2300, 8) = cast((unique, 0x10002ed8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002ed8, 8) | inferred |
| 233 | 0x36d69c | (unique, 0x10002ee8, 8) = (unique, 0x10002ee0, 8) + (const, 0x80, 8) | (unique, 0x10002ee8, 8) | (unique, 0x10002ee0, 8), (const, 0x80, 8) | exact |
| 234 | 0x36d69c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 235 | 0x36d69c | (unique, 0x10002ef8, 8) = (unique, 0x10002ef0, 8) + (const, 0x84, 8) | (unique, 0x10002ef8, 8) | (unique, 0x10002ef0, 8), (const, 0x84, 8) | exact |
| 236 | 0x36d69c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 237 | 0x36d69c | (unique, 0x10002ee0, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002ee0, 8) | (register, 0x4040, 8) | inferred |
| 238 | 0x36d69c | (unique, 0xef00, 8) = cast((unique, 0x10002ee8, 8)) | (unique, 0xef00, 8) | (unique, 0x10002ee8, 8) | inferred |
| 239 | 0x36d69c | (unique, 0x10002ef0, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002ef0, 8) | (register, 0x4040, 8) | inferred |
| 240 | 0x36d69c | (unique, 0x1a2300, 8) = cast((unique, 0x10002ef8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002ef8, 8) | inferred |
| 241 | 0x36d6a0 | (unique, 0x10002f08, 8) = (unique, 0x10002f00, 8) + (const, 0x98, 8) | (unique, 0x10002f08, 8) | (unique, 0x10002f00, 8), (const, 0x98, 8) | exact |
| 242 | 0x36d6a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x36d6a0 | (unique, 0x10002f00, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002f00, 8) | (register, 0x4040, 8) | inferred |
| 244 | 0x36d6a0 | (unique, 0xc000, 8) = cast((unique, 0x10002f08, 8)) | (unique, 0xc000, 8) | (unique, 0x10002f08, 8) | inferred |
| 245 | 0x36d6a4 | (unique, 0x10002f18, 8) = (unique, 0x10002f10, 8) + (const, 0x88, 8) | (unique, 0x10002f18, 8) | (unique, 0x10002f10, 8), (const, 0x88, 8) | exact |
| 246 | 0x36d6a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x36d6a4 | (unique, 0x10002f10, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002f10, 8) | (register, 0x4040, 8) | inferred |
| 248 | 0x36d6a4 | (unique, 0xc000, 8) = cast((unique, 0x10002f18, 8)) | (unique, 0xc000, 8) | (unique, 0x10002f18, 8) | inferred |
| 249 | 0x36d6a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 250 | 0x36d6ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x36d6ac | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x36d6b0 | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 253 | 0x36d6b0 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 254 | 0x36d6b0 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x36d6b4 | *((unique, 0x10002f20, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10002f20, 8), (register, 0x5000, 4) | exact |
| 256 | 0x36d6b4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 257 | 0x36d6b4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x36d6b4 | (unique, 0x10002f20, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x10002f20, 8) | (unique, 0x100002ac, 8) | inferred |
| 259 | 0x36d6b8 | (ram, 0x326a50, 8)((unique, 0x10002f28, 8), (const, 0x0, 8)) |  | (ram, 0x326a50, 8), (unique, 0x10002f28, 8), (const, 0x0, 8) | inferred |
| 260 | 0x36d6b8 | (unique, 0x10002f28, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002f28, 8) | (unique, 0x23700, 8) | inferred |
| 261 | 0x36d6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x36d6bc | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x36d6bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8), (const, 0x8, 8) | inferred |
| 264 | 0x36d6c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10002f30, 8) | exact |
| 265 | 0x36d6c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10002f38, 8) | exact |
| 266 | 0x36d6c0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 267 | 0x36d6c0 | (unique, 0x100002cc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x36d6c0 | (unique, 0x100002d4, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 269 | 0x36d6c0 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 270 | 0x36d6c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | inferred |
| 271 | 0x36d6c0 | (unique, 0x10002f30, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0x10002f30, 8) | (unique, 0x100002cc, 8) | inferred |
| 272 | 0x36d6c0 | (unique, 0x10002f38, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10002f38, 8) | (unique, 0x1a2300, 8) | inferred |
| 273 | 0x36d6c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10002f40, 8) | exact |
| 274 | 0x36d6c4 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 275 | 0x36d6c4 | (unique, 0x100002ec, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 276 | 0x36d6c4 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x10, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x10, 8) | inferred |
| 277 | 0x36d6c4 | (unique, 0x10000304, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 278 | 0x36d6c4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x10, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x10, 8) | inferred |
| 279 | 0x36d6c4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002f4, 8), (const, 0x8, 8) | inferred |
| 280 | 0x36d6c4 | (unique, 0x10001ba4, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x8, 8)) | (unique, 0x10001ba4, 8) | (unique, 0x1000030c, 8), (const, 0x8, 8) | inferred |
| 281 | 0x36d6c4 | (unique, 0x10002f50, 8) = (unique, 0x10002f48, 8) + (const, 0x4, 8) | (unique, 0x10002f50, 8) | (unique, 0x10002f48, 8), (const, 0x4, 8) | exact |
| 282 | 0x36d6c4 | (unique, 0x10002f40, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10002f40, 8) | (unique, 0xef00, 8) | inferred |
| 283 | 0x36d6c4 | (unique, 0x10002f48, 8) = cast((unique, 0x10001ba4, 8)) | (unique, 0x10002f48, 8) | (unique, 0x10001ba4, 8) | inferred |
| 284 | 0x36d6c4 | (unique, 0x1a2300, 8) = cast((unique, 0x10002f50, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002f50, 8) | inferred |
| 285 | 0x36d6cc | (unique, 0x10002f60, 8) = (unique, 0x10002f58, 8) + (const, 0x60, 8) | (unique, 0x10002f60, 8) | (unique, 0x10002f58, 8), (const, 0x60, 8) | exact |
| 286 | 0x36d6cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 287 | 0x36d6cc | (unique, 0x10002f70, 8) = (unique, 0x10002f68, 8) + (const, 0x64, 8) | (unique, 0x10002f70, 8) | (unique, 0x10002f68, 8), (const, 0x64, 8) | exact |
| 288 | 0x36d6cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 289 | 0x36d6cc | (unique, 0x10002f58, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002f58, 8) | (register, 0x4040, 8) | inferred |
| 290 | 0x36d6cc | (unique, 0xef00, 8) = cast((unique, 0x10002f60, 8)) | (unique, 0xef00, 8) | (unique, 0x10002f60, 8) | inferred |
| 291 | 0x36d6cc | (unique, 0x10002f68, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002f68, 8) | (register, 0x4040, 8) | inferred |
| 292 | 0x36d6cc | (unique, 0x1a2300, 8) = cast((unique, 0x10002f70, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002f70, 8) | inferred |
| 293 | 0x36d6d0 | (unique, 0x10002f80, 8) = (unique, 0x10002f78, 8) + (const, 0x68, 8) | (unique, 0x10002f80, 8) | (unique, 0x10002f78, 8), (const, 0x68, 8) | exact |
| 294 | 0x36d6d0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x36d6d0 | (unique, 0x10002f78, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002f78, 8) | (register, 0x4040, 8) | inferred |
| 296 | 0x36d6d0 | (unique, 0xc000, 8) = cast((unique, 0x10002f80, 8)) | (unique, 0xc000, 8) | (unique, 0x10002f80, 8) | inferred |
| 297 | 0x36d6d8 | (unique, 0x10002f90, 8) = (unique, 0x10002f88, 8) + (const, 0x70, 8) | (unique, 0x10002f90, 8) | (unique, 0x10002f88, 8), (const, 0x70, 8) | exact |
| 298 | 0x36d6d8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 299 | 0x36d6d8 | (unique, 0x10002fa0, 8) = (unique, 0x10002f98, 8) + (const, 0x74, 8) | (unique, 0x10002fa0, 8) | (unique, 0x10002f98, 8), (const, 0x74, 8) | exact |
| 300 | 0x36d6d8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 301 | 0x36d6d8 | (unique, 0x10002f88, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002f88, 8) | (register, 0x4040, 8) | inferred |
| 302 | 0x36d6d8 | (unique, 0xef00, 8) = cast((unique, 0x10002f90, 8)) | (unique, 0xef00, 8) | (unique, 0x10002f90, 8) | inferred |
| 303 | 0x36d6d8 | (unique, 0x10002f98, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002f98, 8) | (register, 0x4040, 8) | inferred |
| 304 | 0x36d6d8 | (unique, 0x1a2300, 8) = cast((unique, 0x10002fa0, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002fa0, 8) | inferred |
| 305 | 0x36d6dc | (unique, 0x10002fb0, 8) = (unique, 0x10002fa8, 8) + (const, 0x78, 8) | (unique, 0x10002fb0, 8) | (unique, 0x10002fa8, 8), (const, 0x78, 8) | exact |
| 306 | 0x36d6dc | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x36d6dc | (unique, 0x10002fa8, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002fa8, 8) | (register, 0x4040, 8) | inferred |
| 308 | 0x36d6dc | (unique, 0xc000, 8) = cast((unique, 0x10002fb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10002fb0, 8) | inferred |
| 309 | 0x36d6e0 | (unique, 0x10002fc0, 8) = (unique, 0x10002fb8, 8) + (const, 0x80, 8) | (unique, 0x10002fc0, 8) | (unique, 0x10002fb8, 8), (const, 0x80, 8) | exact |
| 310 | 0x36d6e0 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 311 | 0x36d6e0 | (unique, 0x10002fb8, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002fb8, 8) | (register, 0x4040, 8) | inferred |
| 312 | 0x36d6e0 | (register, 0x4048, 8) = cast((unique, 0x10002fc0, 8)) | (register, 0x4048, 8) | (unique, 0x10002fc0, 8) | inferred |
| 313 | 0x36d6e4 | (unique, 0x10002fd0, 8) = (unique, 0x10002fc8, 8) + (const, 0x84, 8) | (unique, 0x10002fd0, 8) | (unique, 0x10002fc8, 8), (const, 0x84, 8) | exact |
| 314 | 0x36d6e4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 315 | 0x36d6e4 | (unique, 0x10002fe0, 8) = (unique, 0x10002fd8, 8) + (const, 0x88, 8) | (unique, 0x10002fe0, 8) | (unique, 0x10002fd8, 8), (const, 0x88, 8) | exact |
| 316 | 0x36d6e4 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 317 | 0x36d6e4 | (unique, 0x10002fc8, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002fc8, 8) | (register, 0x4040, 8) | inferred |
| 318 | 0x36d6e4 | (unique, 0xef00, 8) = cast((unique, 0x10002fd0, 8)) | (unique, 0xef00, 8) | (unique, 0x10002fd0, 8) | inferred |
| 319 | 0x36d6e4 | (unique, 0x10002fd8, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002fd8, 8) | (register, 0x4040, 8) | inferred |
| 320 | 0x36d6e4 | (unique, 0x1a2300, 8) = cast((unique, 0x10002fe0, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002fe0, 8) | inferred |
| 321 | 0x36d6e8 | (register, 0x52c0, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x52c0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x36d6ec | (register, 0x52e0, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x52e0, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 323 | 0x36d6f0 | (register, 0x5300, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5300, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x36d6f4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 325 | 0x36d6f8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 326 | 0x36d6fc | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 327 | 0x36d700 | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 328 | 0x36d700 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52c0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x52c0, 4) | inferred |
| 329 | 0x36d704 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5200, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 330 | 0x36d704 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x52e0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x52e0, 4) | inferred |
| 331 | 0x36d708 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 332 | 0x36d708 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5300, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5300, 4) | inferred |
| 333 | 0x36d70c | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 334 | 0x36d710 | (register, 0x5260, 4) = float_add((register, 0x5080, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x5260, 4) | inferred |
| 335 | 0x36d714 | (register, 0x5280, 4) = float_add((register, 0x50a0, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x50a0, 4), (register, 0x5280, 4) | inferred |
| 336 | 0x36d718 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x52a0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x52a0, 4) | inferred |
| 337 | 0x36d71c | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x52a0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x52a0, 4) | inferred |
| 338 | 0x36d720 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x52a0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x52a0, 4) | inferred |
| 339 | 0x36d724 | (register, 0x52a0, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x52a0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 340 | 0x36d728 | (register, 0x52c0, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x52c0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 341 | 0x36d72c | (register, 0x52e0, 4) = float_add((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x52e0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 342 | 0x36d730 | (register, 0x50a0, 4) = float_add((register, 0x5240, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x5240, 4), (register, 0x50e0, 4) | inferred |
| 343 | 0x36d734 | (register, 0x5080, 4) = float_add((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 344 | 0x36d738 | (register, 0x5060, 4) = float_add((register, 0x5280, 4), (register, 0x5220, 4)) | (register, 0x5060, 4) | (register, 0x5280, 4), (register, 0x5220, 4) | inferred |
| 345 | 0x36d73c | (register, 0x5240, 4) = float_sub((register, 0x50a0, 4), (register, 0x52a0, 4)) | (register, 0x5240, 4) | (register, 0x50a0, 4), (register, 0x52a0, 4) | inferred |
| 346 | 0x36d740 | (register, 0x5260, 4) = float_sub((register, 0x5080, 4), (register, 0x52c0, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x52c0, 4) | inferred |
| 347 | 0x36d744 | (register, 0x5280, 4) = float_sub((register, 0x5060, 4), (register, 0x52e0, 4)) | (register, 0x5280, 4) | (register, 0x5060, 4), (register, 0x52e0, 4) | inferred |
| 348 | 0x36d748 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (const, 0x40000000, 4) | inferred |
| 349 | 0x36d748 | (register, 0x50e0, 4) = float_sub((register, 0x5240, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x5240, 4), (unique, 0x190f00, 4) | inferred |
| 350 | 0x36d74c | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (const, 0x40000000, 4) | inferred |
| 351 | 0x36d74c | (register, 0x5200, 4) = float_sub((register, 0x5260, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (unique, 0x190f00, 4) | inferred |
| 352 | 0x36d750 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (const, 0x40000000, 4) | inferred |
| 353 | 0x36d750 | (register, 0x50c0, 4) = float_sub((register, 0x5280, 4), (unique, 0x190f00, 4)) | (register, 0x50c0, 4) | (register, 0x5280, 4), (unique, 0x190f00, 4) | inferred |
| 354 | 0x36d75c | *((unique, 0x10002fe8, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10002fe8, 8), (register, 0x50e0, 4) | exact |
| 355 | 0x36d75c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 356 | 0x36d75c | (unique, 0x1000032c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x36d75c | (unique, 0x10002fe8, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0x10002fe8, 8) | (unique, 0x1000032c, 8) | inferred |
| 358 | 0x36d760 | *((unique, 0x10002ff0, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x10002ff0, 8), (register, 0x5200, 4) | exact |
| 359 | 0x36d760 | (unique, 0x10000334, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 360 | 0x36d760 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 361 | 0x36d760 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033c, 8), (const, 0x4, 8) | inferred |
| 362 | 0x36d760 | (unique, 0x10002ff0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002ff0, 8) | (unique, 0xc000, 8) | inferred |
| 363 | 0x36d764 | *((unique, 0x10002ff8, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10002ff8, 8), (register, 0x50c0, 4) | exact |
| 364 | 0x36d764 | (unique, 0x1000034c, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 365 | 0x36d764 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 366 | 0x36d764 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 367 | 0x36d764 | (unique, 0x10002ff8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002ff8, 8) | (unique, 0xc000, 8) | inferred |
| 368 | 0x36d768 | (register, 0x50e0, 4) = float_add((register, 0x52a0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x52a0, 4), (register, 0x50e0, 4) | inferred |
| 369 | 0x36d76c | (register, 0x5200, 4) = float_add((register, 0x52c0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x52c0, 4), (register, 0x5200, 4) | inferred |
| 370 | 0x36d770 | (register, 0x50c0, 4) = float_add((register, 0x52e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x52e0, 4), (register, 0x50c0, 4) | inferred |
| 371 | 0x36d774 | (register, 0x4058, 8) = copy((const, 0xffffffffffffffdc, 8)) | (register, 0x4058, 8) | (const, 0xffffffffffffffdc, 8) | inferred |
| 372 | 0x36d778 | *((unique, 0x10003000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10003000, 8), (register, 0x50a0, 4) | exact |
| 373 | 0x36d778 | (unique, 0x10000364, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 374 | 0x36d778 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000364, 8), (const, 0x10, 8) | inferred |
| 375 | 0x36d778 | (unique, 0x10000374, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x36d778 | (unique, 0x10003000, 8) = cast((unique, 0x10000374, 8)) | (unique, 0x10003000, 8) | (unique, 0x10000374, 8) | inferred |
| 377 | 0x36d77c | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 378 | 0x36d77c | (unique, 0x1000037c, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 379 | 0x36d77c | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x10, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000037c, 8), (const, 0x10, 8) | inferred |
| 380 | 0x36d77c | (unique, 0x10001bc4, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x10001bc4, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 381 | 0x36d77c | (unique, 0x10003010, 8) = (unique, 0x10003008, 8) + (const, 0x4, 8) | (unique, 0x10003010, 8) | (unique, 0x10003008, 8), (const, 0x4, 8) | exact |
| 382 | 0x36d77c | (unique, 0x10003008, 8) = cast((unique, 0x10001bc4, 8)) | (unique, 0x10003008, 8) | (unique, 0x10001bc4, 8) | inferred |
| 383 | 0x36d77c | (unique, 0xc000, 8) = cast((unique, 0x10003010, 8)) | (unique, 0xc000, 8) | (unique, 0x10003010, 8) | inferred |
| 384 | 0x36d780 | *((unique, 0x10003018, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10003018, 8), (register, 0x5060, 4) | exact |
| 385 | 0x36d780 | (unique, 0x10000394, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 386 | 0x36d780 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x10, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x10, 8) | inferred |
| 387 | 0x36d780 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039c, 8), (const, 0x8, 8) | inferred |
| 388 | 0x36d780 | (unique, 0x10003018, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10003018, 8) | (unique, 0xc000, 8) | inferred |
| 389 | 0x36d784 | *((unique, 0xc000, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5240, 4) | exact |
| 390 | 0x36d784 | (unique, 0x100003ac, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 391 | 0x36d784 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x10, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100003ac, 8), (const, 0x10, 8) | inferred |
| 392 | 0x36d784 | (unique, 0x10001bdc, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x8, 8)) | (unique, 0x10001bdc, 8) | (unique, 0x100003b4, 8), (const, 0x8, 8) | inferred |
| 393 | 0x36d784 | (unique, 0x10003028, 8) = (unique, 0x10003020, 8) + (const, 0x4, 8) | (unique, 0x10003028, 8) | (unique, 0x10003020, 8), (const, 0x4, 8) | exact |
| 394 | 0x36d784 | (unique, 0x10003020, 8) = cast((unique, 0x10001bdc, 8)) | (unique, 0x10003020, 8) | (unique, 0x10001bdc, 8) | inferred |
| 395 | 0x36d784 | (unique, 0xc000, 8) = cast((unique, 0x10003028, 8)) | (unique, 0xc000, 8) | (unique, 0x10003028, 8) | inferred |
| 396 | 0x36d788 | *((unique, 0x10003030, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x10003030, 8), (register, 0x5260, 4) | exact |
| 397 | 0x36d788 | (unique, 0x100003c4, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 398 | 0x36d788 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c4, 8), (const, 0x20, 8) | inferred |
| 399 | 0x36d788 | (unique, 0x10003030, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10003030, 8) | (unique, 0xc000, 8) | inferred |
| 400 | 0x36d78c | *((unique, 0xc000, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5280, 4) | exact |
| 401 | 0x36d78c | (unique, 0x100003d4, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 402 | 0x36d78c | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x20, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (const, 0x20, 8) | inferred |
| 403 | 0x36d78c | (unique, 0x10003040, 8) = (unique, 0x10003038, 8) + (const, 0x4, 8) | (unique, 0x10003040, 8) | (unique, 0x10003038, 8), (const, 0x4, 8) | exact |
| 404 | 0x36d78c | (unique, 0x10003038, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0x10003038, 8) | (unique, 0x100003dc, 8) | inferred |
| 405 | 0x36d78c | (unique, 0xc000, 8) = cast((unique, 0x10003040, 8)) | (unique, 0xc000, 8) | (unique, 0x10003040, 8) | inferred |
| 406 | 0x36d790 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 407 | 0x36d790 | (unique, 0x100003ec, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 408 | 0x36d790 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 409 | 0x36d790 | (unique, 0x10001bec, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x8, 8)) | (unique, 0x10001bec, 8) | (unique, 0x100003f4, 8), (const, 0x8, 8) | inferred |
| 410 | 0x36d790 | (unique, 0x10003050, 8) = (unique, 0x10003048, 8) + (const, 0x4, 8) | (unique, 0x10003050, 8) | (unique, 0x10003048, 8), (const, 0x4, 8) | exact |
| 411 | 0x36d790 | (unique, 0x10003048, 8) = cast((unique, 0x10001bec, 8)) | (unique, 0x10003048, 8) | (unique, 0x10001bec, 8) | inferred |
| 412 | 0x36d790 | (unique, 0xc000, 8) = cast((unique, 0x10003050, 8)) | (unique, 0xc000, 8) | (unique, 0x10003050, 8) | inferred |
| 413 | 0x36d794 | *((unique, 0x10003058, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x10003058, 8), (register, 0x5200, 4) | exact |
| 414 | 0x36d794 | (unique, 0x10000404, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 415 | 0x36d794 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000404, 8), (const, 0x10, 8) | inferred |
| 416 | 0x36d794 | (unique, 0x10000414, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x36d794 | (unique, 0x10003058, 8) = cast((unique, 0x10000414, 8)) | (unique, 0x10003058, 8) | (unique, 0x10000414, 8) | inferred |
| 418 | 0x36d798 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 419 | 0x36d798 | (unique, 0x1000041c, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 420 | 0x36d798 | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x10, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (const, 0x10, 8) | inferred |
| 421 | 0x36d798 | (unique, 0x10001bfc, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x10001bfc, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 422 | 0x36d798 | (unique, 0x10003068, 8) = (unique, 0x10003060, 8) + (const, 0x4, 8) | (unique, 0x10003068, 8) | (unique, 0x10003060, 8), (const, 0x4, 8) | exact |
| 423 | 0x36d798 | (unique, 0x10003060, 8) = cast((unique, 0x10001bfc, 8)) | (unique, 0x10003060, 8) | (unique, 0x10001bfc, 8) | inferred |
| 424 | 0x36d798 | (unique, 0xc000, 8) = cast((unique, 0x10003068, 8)) | (unique, 0xc000, 8) | (unique, 0x10003068, 8) | inferred |
| 425 | 0x36d79c | branch((ram, 0x36d7ac, 1)) |  | (ram, 0x36d7ac, 1) | inferred |
| 426 | 0x36d7a0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 427 | 0x36d7a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 428 | 0x36d7a0 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 429 | 0x36d7a0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 430 | 0x36d7a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 431 | 0x36d7a8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0xc, 8) | exact |
| 432 | 0x36d7ac | (unique, 0x10003078, 8) = (unique, 0x10003070, 8) + (const, 0x90, 8) | (unique, 0x10003078, 8) | (unique, 0x10003070, 8), (const, 0x90, 8) | exact |
| 433 | 0x36d7ac | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 434 | 0x36d7ac | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 435 | 0x36d7ac | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 436 | 0x36d7ac | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 437 | 0x36d7ac | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 438 | 0x36d7ac | (unique, 0x10003070, 8) = cast((register, 0x4040, 8)) | (unique, 0x10003070, 8) | (register, 0x4040, 8) | inferred |
| 439 | 0x36d7ac | (unique, 0xc000, 8) = cast((unique, 0x10003078, 8)) | (unique, 0xc000, 8) | (unique, 0x10003078, 8) | inferred |
| 440 | 0x36d7b0 | (unique, 0x1000044c, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 441 | 0x36d7b0 | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x20, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (const, 0x20, 8) | inferred |
| 442 | 0x36d7b0 | (unique, 0x10003088, 8) = (unique, 0x10003080, 8) + (register, 0x4058, 8) | (unique, 0x10003088, 8) | (unique, 0x10003080, 8), (register, 0x4058, 8) | exact |
| 443 | 0x36d7b0 | (unique, 0x10003080, 8) = cast((unique, 0x10000454, 8)) | (unique, 0x10003080, 8) | (unique, 0x10000454, 8) | inferred |
| 444 | 0x36d7b0 | (unique, 0x24100, 8) = cast((unique, 0x10003088, 8)) | (unique, 0x24100, 8) | (unique, 0x10003088, 8) | inferred |
| 445 | 0x36d7b4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 446 | 0x36d7b8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 447 | 0x36d7bc | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 448 | 0x36d7c0 | *((unique, 0xcb00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4) | exact |
| 449 | 0x36d7c0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 450 | 0x36d7c4 | (unique, 0x10003098, 8) = (unique, 0x10003090, 8) + (const, 0x94, 8) | (unique, 0x10003098, 8) | (unique, 0x10003090, 8), (const, 0x94, 8) | exact |
| 451 | 0x36d7c4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x36d7c4 | (unique, 0x10003090, 8) = cast((register, 0x4040, 8)) | (unique, 0x10003090, 8) | (register, 0x4040, 8) | inferred |
| 453 | 0x36d7c4 | (unique, 0xc000, 8) = cast((unique, 0x10003098, 8)) | (unique, 0xc000, 8) | (unique, 0x10003098, 8) | inferred |
| 454 | 0x36d7c8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 455 | 0x36d7cc | (register, 0x50e0, 4) = float_add((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 456 | 0x36d7d0 | *((unique, 0xcb00, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50e0, 4) | exact |
| 457 | 0x36d7d0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 458 | 0x36d7d4 | (unique, 0x100030a8, 8) = (unique, 0x100030a0, 8) + (const, 0x98, 8) | (unique, 0x100030a8, 8) | (unique, 0x100030a0, 8), (const, 0x98, 8) | exact |
| 459 | 0x36d7d4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 460 | 0x36d7d4 | (unique, 0x100030a0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100030a0, 8) | (register, 0x4040, 8) | inferred |
| 461 | 0x36d7d4 | (unique, 0xc000, 8) = cast((unique, 0x100030a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100030a8, 8) | inferred |
| 462 | 0x36d7d8 | (register, 0x5200, 4) = float_add((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 463 | 0x36d7dc | *((unique, 0xcb00, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5200, 4) | exact |
| 464 | 0x36d7dc | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 465 | 0x36d7e0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x100030b0, 8) | exact |
| 466 | 0x36d7e0 | (unique, 0x1000047c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 467 | 0x36d7e0 | (unique, 0x10000484, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 468 | 0x36d7e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000484, 8), (const, 0x8, 8) | inferred |
| 469 | 0x36d7e0 | (unique, 0x100030b0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100030b0, 8) | (unique, 0xc000, 8) | inferred |
| 470 | 0x36d7e4 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 471 | 0x36d7e4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 472 | 0x36d7e8 | *((unique, 0xcb00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4) | exact |
| 473 | 0x36d7e8 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 474 | 0x36d7ec | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100030b8, 8) | exact |
| 475 | 0x36d7ec | (unique, 0x1000049c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x1000049c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 476 | 0x36d7ec | (unique, 0x100004a4, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000049c, 8), (const, 0x0, 8) | inferred |
| 477 | 0x36d7ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a4, 8), (const, 0x8, 8) | inferred |
| 478 | 0x36d7ec | (unique, 0x100030b8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100030b8, 8) | (unique, 0xc000, 8) | inferred |
| 479 | 0x36d7f0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 480 | 0x36d7f0 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 481 | 0x36d7f4 | *((unique, 0xcb00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4) | exact |
| 482 | 0x36d7f4 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 483 | 0x36d7f8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100030c0, 8) | exact |
| 484 | 0x36d7f8 | (unique, 0x100004bc, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x100004bc, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 485 | 0x36d7f8 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 486 | 0x36d7f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c4, 8), (const, 0x8, 8) | inferred |
| 487 | 0x36d7f8 | (unique, 0x100030c0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100030c0, 8) | (unique, 0xc000, 8) | inferred |
| 488 | 0x36d7fc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 489 | 0x36d7fc | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 490 | 0x36d800 | *((unique, 0xcb00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4) | exact |
| 491 | 0x36d800 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 492 | 0x36d804 | (unique, 0x100030d0, 8) = (unique, 0x100030c8, 8) + (const, 0x90, 8) | (unique, 0x100030d0, 8) | (unique, 0x100030c8, 8), (const, 0x90, 8) | exact |
| 493 | 0x36d804 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 494 | 0x36d804 | (unique, 0x100030c8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100030c8, 8) | (register, 0x4040, 8) | inferred |
| 495 | 0x36d804 | (unique, 0xc000, 8) = cast((unique, 0x100030d0, 8)) | (unique, 0xc000, 8) | (unique, 0x100030d0, 8) | inferred |
| 496 | 0x36d808 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 497 | 0x36d80c | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 498 | 0x36d80c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 499 | 0x36d810 | (unique, 0x100030e0, 8) = (unique, 0x100030d8, 8) + (const, 0x94, 8) | (unique, 0x100030e0, 8) | (unique, 0x100030d8, 8), (const, 0x94, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x36d57c\n0x36d5b8"]
    BB1["Block 1\n0x36dc10\n0x36e0a4"]
    BB2["Block 2\n0x36d5bc\n0x36d79c"]
    BB3["Block 3\n0x36d7ac\n0x36d84c"]
    BB4["Block 4\n0x36d850\n0x36dc0c"]
    BB5["Block 5\n0x36e0a8\n0x36e0d4"]
    BB6["Block 6\n0x36d7a0\n0x36d7a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36d57c | 0x36d5b8 | 0 | 2 |
| 1 | 0x36dc10 | 0x36e0a4 | 1 | 1 |
| 2 | 0x36d5bc | 0x36d79c | 1 | 1 |
| 3 | 0x36d7ac | 0x36d84c | 2 | 2 |
| 4 | 0x36d850 | 0x36dc0c | 1 | 1 |
| 5 | 0x36e0a8 | 0x36e0d4 | 2 | 0 |
| 6 | 0x36d7a0 | 0x36d7a8 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x36d57c\n0x36d5bb"]
    BB1["Block 1\n0x36d5bc\n0x36d79f"]
    BB2["Block 2\n0x36d7a0\n0x36d7ab"]
    BB3["Block 3\n0x36d7ac\n0x36d84f"]
    BB4["Block 4\n0x36d850\n0x36dc0f"]
    BB5["Block 5\n0x36dc10\n0x36e0a7"]
    BB6["Block 6\n0x36e0a8\n0x36e0d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36d57c | 0x36d5bb | 16 |
| 1 | 0x36d5bc | 0x36d79f | 121 |
| 2 | 0x36d7a0 | 0x36d7ab | 3 |
| 3 | 0x36d7ac | 0x36d84f | 41 |
| 4 | 0x36d850 | 0x36dc0f | 240 |
| 5 | 0x36dc10 | 0x36e0a7 | 294 |
| 6 | 0x36e0a8 | 0x36e0d7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | RwObjectHasFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10002d48, 8) |
| global_write | addr: (unique, 0x10002d50, 8) |
| global_write | addr: (unique, 0x10002d58, 8) |
| global_write | addr: (unique, 0x10002da8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10002e20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10002e88, 8) |
| global_write | addr: (unique, 0x10002ea0, 8) |
| global_write | addr: (unique, 0x10002eb8, 8) |
| global_write | addr: (unique, 0x10002f20, 8) |
| call_arg | callee: (ram, 0x326a50, 8) |
| global_write | addr: (unique, 0x10002fe8, 8) |
| global_write | addr: (unique, 0x10002ff0, 8) |
| global_write | addr: (unique, 0x10002ff8, 8) |
| global_write | addr: (unique, 0x10003000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10003018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10003030, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10003058, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    CameraSync["CameraSync"]
    RwMatrixOptimize_callee["RwMatrixOptimize"]
    CameraSync -->|"call"| RwMatrixOptimize_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    CameraSync -->|"call"| _rwInvSqrt_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    CameraSync -->|"call"| _rwInvSqrt_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    CameraSync -->|"call"| _rwInvSqrt_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    CameraSync -->|"call"| _rwInvSqrt_callee
    RwMatrixOptimize_callee["RwMatrixOptimize"]
    CameraSync -->|"call"| RwMatrixOptimize_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CameraSync -->|"call"| RwV3dTransformPoints_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    CameraSync -->|"call"| _rwInvSqrt_callee
    _rwInvSqrt_callee["_rwInvSqrt"]
    CameraSync -->|"call"| _rwInvSqrt_callee
    RwBBoxCalculate_callee["RwBBoxCalculate"]
    CameraSync -->|"call"| RwBBoxCalculate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixOptimize` | `—` | `0x326a50` | `0x36d6b8` | No | Yes | RwMatrixOptimize |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x36d970` | No | Yes | _rwInvSqrt |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x36da20` | No | Yes | _rwInvSqrt |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x36daec` | No | Yes | _rwInvSqrt |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x36dba8` | No | Yes | _rwInvSqrt |
| `RwMatrixOptimize` | `—` | `0x326a50` | `0x36dd0c` | No | Yes | RwMatrixOptimize |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x36ddd4` | No | Yes | RwV3dTransformPoints |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x36def0` | No | Yes | _rwInvSqrt |
| `_rwInvSqrt` | `—` | `0x31c170` | `0x36dfa0` | No | Yes | _rwInvSqrt |
| `RwBBoxCalculate` | `—` | `0x331590` | `0x36e0b8` | No | Yes | RwBBoxCalculate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8688b8` | — | — | INDIRECTION | No | Yes |
| `0x88ed30` | — | — | DATA | No | Yes |
| `0x36d49c` | RwCameraCreate | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CameraSync | — | WRITE | Yes | Yes |
