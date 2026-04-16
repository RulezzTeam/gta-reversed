# Function: `RpHAnimHierarchyUpdateMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x355c20` |
| **Signature** | `RwBool RpHAnimHierarchyUpdateMatrices(RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 520 |
| **Body Range** | `0x355c20` .. `0x35643f` |

## Function Metadata

**Comment:**

rphanim.cpp:1846
DWARF DIE: 6f1fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x355c20
 * Signature: RwBool RpHAnimHierarchyUpdateMatrices(RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameDirty @ 0x32bd30 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: ? @ (register, 0x40c8, 8) | (global)
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: ? @ (register, 0x40d0, 8) | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: undefined1[48] | undefined1[48
 * TYPE: void * | void
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwFrame * | RwFrame
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RtAnimKeyFrameApplyCallBack _func_void_void_ptr_void_ptr * | typedef RtAnimKeyFrameApplyCallBack _func_void_void_ptr_void_ptr
 * TYPE: RwReal * | RwReal
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* rphanim.cpp:1846
   DWARF DIE: 6f1fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpHAnimHierarchyUpdateMatrices(RpHAnimHierarchy *hierarchy)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  void *pvVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwBool RVar8;
  RwMatrix *pRVar9;
  RtAnimInterpolator *pRVar10;
  RwFrame *pRVar11;
  void *pvVar13;
  RwMatrix *pRVar14;
  RwMatrix *pRVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  RwFrame **ppRVar18;
  RtAnimKeyFrameApplyCallBack p_Var19;
  RwReal *pRVar20;
  int iVar21;
  RwReal *pRVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1[48] local_930 [48];
  void *local_900;
  RwReal RStack_8f8;
  RwUInt32 RStack_8f4;
  RwMatrix local_8f0;
  RwMatrix local_8b0;
  RwMatrix local_870;
  undefined8[248] auStack_830 [248];
  RpHAnimHierarchy *pRVar12;
  
                    /* Unresolved local var: RwMatrix *[32] parentStack@[DW_OP_breg31(sp): +224]
                       Unresolved local var: RwUInt32 flags@[???]
                       Unresolved local var: RwBool needHierarchyLTM@[???]
                       Unresolved local var: RwMatrix * parentMatrix@[???]
                       Unresolved local var: RwMatrix hierarchyLTM@[???]
                       Unresolved local var: RwInt32 iNode@[???]
                       Unresolved local var: RwMatrix * nodeMatrix@[???]
                       Unresolved local var: RpHAnimNodeInfo * nodeInfo@[???]
                       Unresolved local var: RwMatrix * * stackTop@[???]
                       Unresolved local var: RtAnimKeyFrameApplyCallBack keyFrameApplyCB@[???]
                       Unresolved local var: void * nodeInterpFrame@[???]
                       Unresolved local var: RwFrame * hierarchyRootFrame@[???]
                       Unresolved local var: RwMatrix identity@[???]
                       Unresolved local var: RwInt32 keyFrameSize@[???] */
  uVar2 = hierarchy->flags;
  if ((uVar2 >> 1 & 1) != 0) {
                    /* Begin: inline RwBool HAnimHierarchyUpdateFramesOnly(RpHAnimHierarchy *
                       hierarchy)
                       Unresolved local var: RwMatrix[32] parentStack@[DW_OP_breg31(sp): +224]
                       Unresolved local var: RwUInt32 flags@[???]
                       Unresolved local var: RwFrame * parentFrame@[???]
                       Unresolved local var: RwMatrix parentMatrix@[???]
                       Unresolved local var: RwInt32 iNode@[???]
                       Unresolved local var: RtAnimKeyFrameApplyCallBack keyFrameApplyCB@[???]
                       Unresolved local var: RwMatrix * stackTop@[???] */
    pRVar11 = (hierarchy->parentFrame->object).parent;
    if (pRVar11 == (RwFrame *)0x0) {
      local_8b0.at.z = 1.0;
      local_8b0.up.x = 0.0;
      local_8b0.up.y = 1.0;
      local_8b0.right.x = 1.0;
      local_8b0.right.y = 0.0;
      local_8b0.right.z = 0.0;
      local_8b0.flags = 0xffffffff;
      local_8b0.at.x = 0.0;
      local_8b0.at.y = 0.0;
      local_8b0._24_8_ = (ulong)local_8b0.pad1 << 0x20;
      local_8b0.pos.y = 0.0;
      local_8b0.pos.z = 0.0;
      local_8b0.pos.x = 0.0;
      pvVar5 = RwEngineInstance;
    }
    else {
      RVar8 = RwFrameDirty(pRVar11);
      if (RVar8 == 0) {
        pRVar9 = RwFrameGetLTM(pRVar11);
        uVar32 = *(undefined8 *)&(pRVar9->pos).z;
        uVar26 = (pRVar9->pos).x;
        uVar30 = (pRVar9->pos).y;
        local_8b0.pos.z = (RwReal)uVar32;
        local_8b0.pad3 = (RwUInt32)((ulong)uVar32 >> 0x20);
        local_8b0._40_8_ = *(undefined8 *)&(pRVar9->at).z;
        local_8b0.at.x = (pRVar9->at).x;
        local_8b0.at.y = (pRVar9->at).y;
        local_8b0._24_8_ = *(undefined8 *)&(pRVar9->up).z;
        local_8b0.up.x = (pRVar9->up).x;
        local_8b0.up.y = (pRVar9->up).y;
        local_8b0._8_8_ = *(undefined8 *)&(pRVar9->right).z;
        local_8b0.right.x = (pRVar9->right).x;
        local_8b0.right.y = (pRVar9->right).y;
        local_8b0.pos.x = (RwReal)uVar26;
        local_8b0.pos.y = (RwReal)uVar30;
        pvVar5 = RwEngineInstance;
      }
      else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwMatrix tempMatrix@[???] */
        uVar32 = *(undefined8 *)&(pRVar11->modelling).pos.z;
        uVar24 = (pRVar11->modelling).pos.x;
        uVar29 = (pRVar11->modelling).pos.y;
        local_8b0.pos.z = (RwReal)uVar32;
        local_8b0.pad3 = (RwUInt32)((ulong)uVar32 >> 0x20);
        local_8b0._40_8_ = *(undefined8 *)&(pRVar11->modelling).at.z;
        local_8b0.at.x = (pRVar11->modelling).at.x;
        local_8b0.at.y = (pRVar11->modelling).at.y;
        local_8b0._24_8_ = *(undefined8 *)&(pRVar11->modelling).up.z;
        local_8b0.up.x = (pRVar11->modelling).up.x;
        local_8b0.up.y = (pRVar11->modelling).up.y;
        local_8b0._8_8_ = *(undefined8 *)&(pRVar11->modelling).right.z;
        local_8b0.right.x = (pRVar11->modelling).right.x;
        local_8b0.right.y = (pRVar11->modelling).right.y;
        local_8b0.pos.x = (RwReal)uVar24;
        local_8b0.pos.y = (RwReal)uVar29;
        for (pvVar13 = (pRVar11->object).parent; pvVar5 = RwEngineInstance, pvVar13 != (void *)0x0;
            pvVar13 = *(void **)((long)pvVar13 + 8)) {
          local_870.pad3 = local_8b0.pad3;
          local_870.pos.z = local_8b0.pos.z;
          local_870.pos.y = local_8b0.pos.y;
          local_870.pos.x = local_8b0.pos.x;
          local_870.right._0_8_ = local_8b0.right._0_8_;
          local_870._8_8_ = local_8b0._8_8_;
          local_870.up._0_8_ = local_8b0.up._0_8_;
          local_870._24_8_ = local_8b0._24_8_;
          local_870.at._0_8_ = local_8b0.at._0_8_;
          local_870._40_8_ = local_8b0._40_8_;
          RwMatrixMultiply(&local_8b0,&local_870,(RwMatrix *)((long)pvVar13 + 0x20));
        }
      }
    }
    RwEngineInstance = pvVar5;
    if (((uVar2 >> 0xd & 1) != 0) &&
       (pRVar11 = hierarchy->parentFrame->root, ((pRVar11->object).privateFlags & 3) == 0)) {
      (pRVar11->inDirtyListLink).next = *(RwLLLink **)((long)pvVar5 + 0x168);
      (hierarchy->parentFrame->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar5 + 0x168);
      *(RwLLLink **)(*(long *)((long)pvVar5 + 0x168) + 8) =
           &hierarchy->parentFrame->root->inDirtyListLink;
      *(RwLLLink **)((long)pvVar5 + 0x168) = &hierarchy->parentFrame->root->inDirtyListLink;
      pRVar11 = hierarchy->parentFrame->root;
      (pRVar11->object).privateFlags = (pRVar11->object).privateFlags | 2;
    }
    if (hierarchy->numNodes < 1) {
      return 1;
    }
    pRVar10 = hierarchy->currentAnim;
    iVar21 = 0;
    p_Var19 = pRVar10->keyFrameApplyCB;
    iVar4 = pRVar10->currentInterpKeyFrameSize;
    ppRVar18 = &hierarchy->pNodeInfo->pFrame;
    pRVar20 = &pRVar10[1].animCallBackTime;
    puVar16 = auStack_830;
    do {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: RwMatrix nodeModelMatrix@[???]
                       Unresolved local var: RwMatrix nodeMatrix@[???]
                       Unresolved local var: RwFrame * nodeFrame@[???] */
      local_8f0.up.x = 0.0;
      local_8f0.up.y = 1.0;
      local_8f0.flags = local_8f0.flags | 0x20003;
      local_8f0.right.x = 1.0;
      local_8f0.right.y = 0.0;
      local_8f0.at.y = 0.0;
      local_8f0.at.z = 1.0;
      local_8f0.at.x = 0.0;
      local_8f0.up.z = 0.0;
      local_8f0.pos.z = 0.0;
      local_8f0.pos.x = 0.0;
      local_8f0.pos.y = 0.0;
      local_930._16_4_ = 0.0;
      local_930._20_4_ = 1.0;
      local_930._0_4_ = 1.0;
      local_930._4_4_ = 0.0;
      local_930._8_4_ = 0.0;
      local_930._36_4_ = 0.0;
      local_930._40_4_ = 1.0;
      local_930._32_4_ = 0.0;
      local_930._24_4_ = 0.0;
      RStack_8f8 = 0.0;
      local_900 = (void *)0x0;
      local_8f0.right.z = 0.0;
      local_930._12_4_ = local_930._12_4_ | 0x20003;
      if (p_Var19 == RpHAnimKeyFrameApply) {
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: RwReal x@[???]
                       Unresolved local var: RwReal y@[???]
                       Unresolved local var: RwReal z@[???]
                       Unresolved local var: RwReal w@[???]
                       Unresolved local var: RwV3d square@[???]
                       Unresolved local var: RwV3d cross@[???]
                       Unresolved local var: RwV3d wimag@[???] */
        fVar25 = pRVar20[-6];
        fVar34 = pRVar20[-5];
        fVar37 = pRVar20[-4];
        fVar33 = pRVar20[-3];
        fVar38 = fVar25 * fVar34 + fVar37 * fVar33;
        fVar35 = fVar25 * fVar34 - fVar37 * fVar33;
        fVar40 = fVar25 * fVar37 - fVar34 * fVar33;
        fVar36 = fVar25 * fVar37 + fVar34 * fVar33;
        fVar39 = fVar34 * fVar37 + fVar25 * fVar33;
        fVar33 = fVar34 * fVar37 - fVar25 * fVar33;
        local_8f0.right.z = fVar40 + fVar40;
        local_8f0.up.x = fVar35 + fVar35;
        local_8f0.up.y = 1.0 - (fVar25 * fVar25 + fVar37 * fVar37) * 2.0;
        local_8f0.up.z = fVar39 + fVar39;
        local_8f0.at.x = fVar36 + fVar36;
        local_8f0.at.y = fVar33 + fVar33;
        local_8f0.at.z = 1.0 - (fVar25 * fVar25 + fVar34 * fVar34) * 2.0;
        local_8f0.right.y = fVar38 + fVar38;
        local_8f0.right.x = 1.0 - (fVar34 * fVar34 + fVar37 * fVar37) * 2.0;
        local_8f0.flags = 3;
        local_8f0.pos.x = pRVar20[-2];
        local_8f0.pos.y = pRVar20[-1];
        local_8f0.pos.z = *pRVar20;
      }
      else {
        (*p_Var19)(&local_8f0,(RtAnimInterpolator *)(pRVar20 + -10));
      }
      RwMatrixMultiply((RwMatrix *)local_930,&local_8f0,&local_8b0);
      pRVar11 = *ppRVar18;
      if (pRVar11 != (RwFrame *)0x0) {
        if ((uVar2 >> 0xc & 1) == 0) {
          if ((uVar2 >> 0xd & 1) != 0) {
LAB_00356328:
            bVar3 = (pRVar11->object).privateFlags;
            *(ulong *)&(pRVar11->ltm).pos.z = CONCAT44(RStack_8f4,RStack_8f8);
            *(void **)&(pRVar11->ltm).pos = local_900;
            *(ulong *)&(pRVar11->ltm).at.z = CONCAT44(local_930._44_4_,local_930._40_4_);
            (pRVar11->ltm).at.x = (RwReal)local_930._32_4_;
            (pRVar11->ltm).at.y = (RwReal)local_930._36_4_;
            *(ulong *)&(pRVar11->ltm).up.z = CONCAT44(local_930._28_4_,local_930._24_4_);
            (pRVar11->ltm).up.x = (RwReal)local_930._16_4_;
            (pRVar11->ltm).up.y = (RwReal)local_930._20_4_;
            (pRVar11->object).privateFlags = bVar3 & 0xf3 | 8;
            *(ulong *)&(pRVar11->ltm).right.z = CONCAT44(local_930._12_4_,local_930._8_4_);
            (pRVar11->ltm).right.x = (RwReal)local_930._0_4_;
            (pRVar11->ltm).right.y = (RwReal)local_930._4_4_;
          }
        }
        else {
          *(ulong *)&(pRVar11->modelling).pos.z = CONCAT44(local_8f0.pad3,local_8f0.pos.z);
          (pRVar11->modelling).pos.x = local_8f0.pos.x;
          (pRVar11->modelling).pos.y = local_8f0.pos.y;
          *(ulong *)&(pRVar11->modelling).at.z = CONCAT44(local_8f0.pad2,local_8f0.at.z);
          (pRVar11->modelling).at.x = local_8f0.at.x;
          (pRVar11->modelling).at.y = local_8f0.at.y;
          *(ulong *)&(pRVar11->modelling).up.z = CONCAT44(local_8f0.pad1,local_8f0.up.z);
          (pRVar11->modelling).up.x = local_8f0.up.x;
          (pRVar11->modelling).up.y = local_8f0.up.y;
          *(ulong *)&(pRVar11->modelling).right.z = CONCAT44(local_8f0.flags,local_8f0.right.z);
          (pRVar11->modelling).right.x = local_8f0.right.x;
          (pRVar11->modelling).right.y = local_8f0.right.y;
          if ((uVar2 >> 0xd & 1) != 0) goto LAB_00356328;
          RwFrameUpdateObjects(pRVar11);
        }
      }
      RVar7 = local_8b0.pos.y;
      RVar6 = local_8b0.pos.x;
      uVar1 = *(uint *)(ppRVar18 + -1) & 3;
      local_8b0.pos.x = SUB84(local_900,0);
      local_8b0.pos.y = (RwReal)((ulong)local_900 >> 0x20);
      if (uVar1 == 2) {
        puVar16[5] = local_8b0._40_8_;
        puVar16[4] = local_8b0.at._0_8_;
        puVar16[7] = CONCAT44(local_8b0.pad3,local_8b0.pos.z);
        puVar16[6] = CONCAT44(RVar7,RVar6);
        local_8b0.pad2 = local_930._44_4_;
        local_8b0.at.z = (RwReal)local_930._40_4_;
        local_8b0.at.y = (RwReal)local_930._36_4_;
        local_8b0.at.x = (RwReal)local_930._32_4_;
        puVar17 = puVar16 + 8;
        puVar16[1] = local_8b0._8_8_;
        *puVar16 = local_8b0.right._0_8_;
        puVar16[3] = local_8b0._24_8_;
        puVar16[2] = local_8b0.up._0_8_;
        local_8b0.flags = local_930._12_4_;
        local_8b0.right.z = (RwReal)local_930._8_4_;
        local_8b0._24_8_ = CONCAT44(local_930._28_4_,local_930._24_4_);
        local_8b0.up.y = (RwReal)local_930._20_4_;
        local_8b0.up.x = (RwReal)local_930._16_4_;
        local_8b0.pos.z = RStack_8f8;
        local_8b0.pad3 = RStack_8f4;
        local_8b0.right._0_8_ = local_930._0_8_;
        RVar6 = local_8b0.pos.x;
        RVar7 = local_8b0.pos.y;
      }
      else if (uVar1 == 1) {
        local_8b0._40_8_ = puVar16[-3];
        local_8b0.at._0_8_ = puVar16[-4];
        puVar17 = puVar16 + -8;
        local_8b0._8_8_ = puVar16[-7];
        local_8b0.right._0_8_ = *puVar17;
        local_8b0._24_8_ = puVar16[-5];
        local_8b0.up._0_8_ = puVar16[-6];
        local_8b0.pos.z = (RwReal)puVar16[-1];
        local_8b0.pad3 = (RwUInt32)((ulong)puVar16[-1] >> 0x20);
        local_8b0.pos.x = (RwReal)puVar16[-2];
        local_8b0.pos.y = (RwReal)((ulong)puVar16[-2] >> 0x20);
        RVar6 = local_8b0.pos.x;
        RVar7 = local_8b0.pos.y;
      }
      else {
        puVar17 = puVar16;
        if (uVar1 == 0) {
          local_8b0.pad2 = local_930._44_4_;
          local_8b0.at.z = (RwReal)local_930._40_4_;
          local_8b0.at.y = (RwReal)local_930._36_4_;
          local_8b0.at.x = (RwReal)local_930._32_4_;
          local_8b0.flags = local_930._12_4_;
          local_8b0.right.z = (RwReal)local_930._8_4_;
          local_8b0._24_8_ = CONCAT44(local_930._28_4_,local_930._24_4_);
          local_8b0.up.y = (RwReal)local_930._20_4_;
          local_8b0.up.x = (RwReal)local_930._16_4_;
          local_8b0.pos.z = RStack_8f8;
          local_8b0.pad3 = RStack_8f4;
          local_8b0.right.x = (RwReal)local_930._0_4_;
          local_8b0.right.y = (RwReal)local_930._4_4_;
          RVar6 = local_8b0.pos.x;
          RVar7 = local_8b0.pos.y;
        }
      }
      local_8b0.pos.y = RVar7;
      local_8b0.pos.x = RVar6;
      iVar21 = iVar21 + 1;
      ppRVar18 = ppRVar18 + 3;
      pRVar20 = (RwReal *)((long)pRVar20 + (long)iVar4);
      puVar16 = puVar17;
      if (hierarchy->numNodes <= iVar21) {
        return 1;
      }
    } while( true );
  }
  pvVar5 = RwEngineInstance;
  if (((uVar2 & 1) == 0) || (hierarchy->rootParentOffset == -1)) {
    if ((uVar2 >> 0xe & 1) != 0) {
      local_8f0.at.z = 1.0;
      local_8f0.up.x = 0.0;
      local_8f0.up.y = 1.0;
      local_8f0.right.x = 1.0;
      local_8f0.right.y = 0.0;
      pRVar9 = &local_8f0;
      local_8f0.right.z = 0.0;
      local_8f0.flags = 0xffffffff;
      local_8f0.at.x = 0.0;
      local_8f0.at.y = 0.0;
      local_8f0.up.z = 0.0;
      local_8f0.pos.y = 0.0;
      local_8f0.pos.z = 0.0;
      local_8f0.pos.x = 0.0;
      pRVar12 = hierarchy;
      if ((uVar2 >> 0xd & 1) == 0) goto joined_r0x00355cf0;
      goto LAB_00355c80;
    }
    pRVar9 = &local_8b0;
    pRVar11 = hierarchy->parentFrame;
  }
  else {
    pRVar9 = hierarchy->parentHierarchy->pMatrixArray + hierarchy->rootParentOffset;
    pRVar12 = hierarchy->parentHierarchy;
    if ((~uVar2 & 0x6000) != 0) goto joined_r0x00355cf0;
LAB_00355c80:
    pRVar11 = pRVar12->parentFrame;
  }
  if ((pRVar11 == (RwFrame *)0x0) ||
     (pRVar11 = *(RwFrame **)((long)pRVar11 + 8), pRVar11 == (RwFrame *)0x0)) {
    local_8b0.at.z = 1.0;
    local_8b0.up.x = 0.0;
    local_8b0.up.y = 1.0;
    local_8b0.right.x = 1.0;
    local_8b0.right.y = 0.0;
    local_8b0.right.z = 0.0;
    local_8b0.flags = 0xffffffff;
    local_8b0.at.x = 0.0;
    local_8b0.at.y = 0.0;
    local_8b0._24_8_ = (ulong)local_8b0.pad1 << 0x20;
    local_8b0.pos.y = 0.0;
    local_8b0.pos.z = 0.0;
    local_8b0.pos.x = 0.0;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwFrame * parentFrame@[???] */
    RVar8 = RwFrameDirty(pRVar11);
    if (RVar8 == 0) {
      pRVar15 = RwFrameGetLTM(pRVar11);
      uVar32 = *(undefined8 *)&(pRVar15->pos).z;
      uVar27 = (pRVar15->pos).x;
      uVar31 = (pRVar15->pos).y;
      local_8b0.pos.z = (RwReal)uVar32;
      local_8b0.pad3 = (RwUInt32)((ulong)uVar32 >> 0x20);
      local_8b0._40_8_ = *(undefined8 *)&(pRVar15->at).z;
      local_8b0.at.x = (pRVar15->at).x;
      local_8b0.at.y = (pRVar15->at).y;
      local_8b0._24_8_ = *(undefined8 *)&(pRVar15->up).z;
      local_8b0.up.x = (pRVar15->up).x;
      local_8b0.up.y = (pRVar15->up).y;
      local_8b0._8_8_ = *(undefined8 *)&(pRVar15->right).z;
      local_8b0.right.x = (pRVar15->right).x;
      local_8b0.right.y = (pRVar15->right).y;
      local_8b0.pos.x = (RwReal)uVar27;
      local_8b0.pos.y = (RwReal)uVar31;
      pvVar5 = RwEngineInstance;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwMatrix tempMatrix@[???] */
      uVar32 = *(undefined8 *)&(pRVar11->modelling).pos.z;
      uVar23 = (pRVar11->modelling).pos.x;
      uVar28 = (pRVar11->modelling).pos.y;
      local_8b0.pos.z = (RwReal)uVar32;
      local_8b0.pad3 = (RwUInt32)((ulong)uVar32 >> 0x20);
      local_8b0._40_8_ = *(undefined8 *)&(pRVar11->modelling).at.z;
      local_8b0.at.x = (pRVar11->modelling).at.x;
      local_8b0.at.y = (pRVar11->modelling).at.y;
      local_8b0._24_8_ = *(undefined8 *)&(pRVar11->modelling).up.z;
      local_8b0.up.x = (pRVar11->modelling).up.x;
      local_8b0.up.y = (pRVar11->modelling).up.y;
      local_8b0._8_8_ = *(undefined8 *)&(pRVar11->modelling).right.z;
      local_8b0.right.x = (pRVar11->modelling).right.x;
      local_8b0.right.y = (pRVar11->modelling).right.y;
      local_8b0.pos.x = (RwReal)uVar23;
      local_8b0.pos.y = (RwReal)uVar28;
      for (pvVar13 = (pRVar11->object).parent; pvVar5 = RwEngineInstance, pvVar13 != (void *)0x0;
          pvVar13 = *(void **)((long)pvVar13 + 8)) {
        local_870.pad3 = local_8b0.pad3;
        local_870.pos.z = local_8b0.pos.z;
        local_870.pos.y = local_8b0.pos.y;
        local_870.pos.x = local_8b0.pos.x;
        local_870.right._0_8_ = local_8b0.right._0_8_;
        local_870._8_8_ = local_8b0._8_8_;
        local_870.up._0_8_ = local_8b0.up._0_8_;
        local_870._24_8_ = local_8b0._24_8_;
        local_870.at._0_8_ = local_8b0.at._0_8_;
        local_870._40_8_ = local_8b0._40_8_;
        RwMatrixMultiply(&local_8b0,&local_870,(RwMatrix *)((long)pvVar13 + 0x20));
      }
    }
  }
joined_r0x00355cf0:
  RwEngineInstance = pvVar5;
  if (((uVar2 >> 0xd & 1) != 0) &&
     (pRVar11 = hierarchy->parentFrame->root, ((pRVar11->object).privateFlags & 3) == 0)) {
    (pRVar11->inDirtyListLink).next = *(RwLLLink **)((long)pvVar5 + 0x168);
    (hierarchy->parentFrame->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar5 + 0x168);
    *(RwLLLink **)(*(long *)((long)pvVar5 + 0x168) + 8) =
         &hierarchy->parentFrame->root->inDirtyListLink;
    *(RwLLLink **)((long)pvVar5 + 0x168) = &hierarchy->parentFrame->root->inDirtyListLink;
    pRVar11 = hierarchy->parentFrame->root;
    (pRVar11->object).privateFlags = (pRVar11->object).privateFlags | 2;
  }
  if (0 < hierarchy->numNodes) {
    iVar21 = 0;
    pRVar10 = hierarchy->currentAnim;
    pRVar15 = hierarchy->pMatrixArray;
    p_Var19 = pRVar10->keyFrameApplyCB;
    iVar4 = pRVar10->currentInterpKeyFrameSize;
    pRVar10 = pRVar10 + 1;
    ppRVar18 = &hierarchy->pNodeInfo->pFrame;
    pRVar20 = &local_870.right.z;
    do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwMatrix nodeModelMatrix@[???]
                       Unresolved local var: RwFrame * nodeFrame@[???] */
      local_930._40_4_ = 1.0;
      local_930._16_4_ = 0.0;
      local_930._20_4_ = 1.0;
      local_930._0_4_ = 1.0;
      local_930._4_4_ = 0.0;
      local_930._8_4_ = 0.0;
      local_930._32_4_ = 0.0;
      local_930._36_4_ = 0.0;
      local_930._24_4_ = 0.0;
      RStack_8f8 = 0.0;
      local_900 = (void *)0x0;
      local_930._12_4_ = local_930._12_4_ | 0x20003;
      if (p_Var19 == RpHAnimKeyFrameApply) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RpHAnimInterpFrame * iFrame@[???]
                       Begin: lexical_block_2_0_0
                       Unresolved local var: RwReal x@[???]
                       Unresolved local var: RwReal y@[???]
                       Unresolved local var: RwReal z@[???]
                       Unresolved local var: RwReal w@[???]
                       Unresolved local var: RwV3d square@[???]
                       Unresolved local var: RwV3d cross@[???]
                       Unresolved local var: RwV3d wimag@[???] */
        fVar25 = *(float *)&pRVar10->pNextFrame;
        fVar33 = *(float *)((long)&pRVar10->pNextFrame + 4);
        fVar34 = *(float *)&pRVar10->pAnimCallBack;
        fVar36 = *(float *)((long)&pRVar10->pAnimCallBack + 4);
        fVar37 = fVar25 * fVar33 + fVar34 * fVar36;
        local_930._16_4_ = fVar25 * fVar33 - fVar34 * fVar36;
        local_930._8_4_ = fVar25 * fVar34 - fVar33 * fVar36;
        local_930._32_4_ = fVar25 * fVar34 + fVar33 * fVar36;
        local_930._24_4_ = fVar33 * fVar34 + fVar25 * fVar36;
        local_930._36_4_ = fVar33 * fVar34 - fVar25 * fVar36;
        local_930._8_4_ = (float)local_930._8_4_ + (float)local_930._8_4_;
        local_930._16_4_ = (float)local_930._16_4_ + (float)local_930._16_4_;
        local_930._20_4_ = 1.0 - (fVar25 * fVar25 + fVar34 * fVar34) * 2.0;
        local_930._24_4_ = (float)local_930._24_4_ + (float)local_930._24_4_;
        local_930._32_4_ = (float)local_930._32_4_ + (float)local_930._32_4_;
        local_930._36_4_ = (float)local_930._36_4_ + (float)local_930._36_4_;
        local_930._40_4_ = 1.0 - (fVar25 * fVar25 + fVar33 * fVar33) * 2.0;
        local_930._4_4_ = fVar37 + fVar37;
        local_930._0_4_ = 1.0 - (fVar33 * fVar33 + fVar34 * fVar34) * 2.0;
        local_930._12_4_ = 3;
        local_900 = pRVar10->pAnimCallBackData;
        RStack_8f8 = pRVar10->animCallBackTime;
      }
      else {
        (*p_Var19)(local_930,pRVar10);
      }
      RwMatrixMultiply(pRVar15,(RwMatrix *)local_930,pRVar9);
      pRVar11 = *ppRVar18;
      if (pRVar11 != (RwFrame *)0x0) {
        if ((uVar2 >> 0xc & 1) == 0) {
          if ((uVar2 >> 0xd & 1) != 0) {
LAB_00356024:
            pRVar14 = &pRVar11->ltm;
            if ((uVar2 >> 0xe & 1) == 0) {
              RVar6 = (pRVar15->pos).x;
              RVar7 = (pRVar15->pos).y;
              *(undefined8 *)&(pRVar11->ltm).pos.z = *(undefined8 *)&(pRVar15->pos).z;
              (pRVar11->ltm).pos.x = RVar6;
              (pRVar11->ltm).pos.y = RVar7;
              RVar6 = (pRVar15->at).x;
              RVar7 = (pRVar15->at).y;
              *(undefined8 *)&(pRVar11->ltm).at.z = *(undefined8 *)&(pRVar15->at).z;
              (pRVar11->ltm).at.x = RVar6;
              (pRVar11->ltm).at.y = RVar7;
              RVar6 = (pRVar15->up).x;
              RVar7 = (pRVar15->up).y;
              *(undefined8 *)&(pRVar11->ltm).up.z = *(undefined8 *)&(pRVar15->up).z;
              (pRVar11->ltm).up.x = RVar6;
              (pRVar11->ltm).up.y = RVar7;
              RVar6 = (pRVar15->right).x;
              RVar7 = (pRVar15->right).y;
              *(undefined8 *)&(pRVar11->ltm).right.z = *(undefined8 *)&(pRVar15->right).z;
              (pRVar14->right).x = RVar6;
              (pRVar14->right).y = RVar7;
            }
            else {
              RwMatrixMultiply(pRVar14,pRVar15,&local_8b0);
            }
            (pRVar11->object).privateFlags = (pRVar11->object).privateFlags & 0xf3 | 8;
          }
        }
        else {
          *(ulong *)&(pRVar11->modelling).pos.z = CONCAT44(RStack_8f4,RStack_8f8);
          *(void **)&(pRVar11->modelling).pos = local_900;
          *(ulong *)&(pRVar11->modelling).at.z = CONCAT44(local_930._44_4_,local_930._40_4_);
          (pRVar11->modelling).at.x = (RwReal)local_930._32_4_;
          (pRVar11->modelling).at.y = (RwReal)local_930._36_4_;
          *(ulong *)&(pRVar11->modelling).up.z = CONCAT44(local_930._28_4_,local_930._24_4_);
          (pRVar11->modelling).up.x = (RwReal)local_930._16_4_;
          (pRVar11->modelling).up.y = (RwReal)local_930._20_4_;
          *(ulong *)&(pRVar11->modelling).right.z = CONCAT44(local_930._12_4_,local_930._8_4_);
          (pRVar11->modelling).right.x = (RwReal)local_930._0_4_;
          (pRVar11->modelling).right.y = (RwReal)local_930._4_4_;
          if ((uVar2 >> 0xd & 1) != 0) goto LAB_00356024;
          RwFrameUpdateObjects(pRVar11);
        }
      }
      uVar1 = *(uint *)(ppRVar18 + -1) & 3;
      pRVar14 = pRVar15;
      if (uVar1 == 2) {
        pRVar22 = pRVar20 + 2;
        *(RwMatrix **)pRVar20 = pRVar9;
      }
      else if (uVar1 == 1) {
        pRVar14 = *(RwMatrix **)(pRVar20 + 0xfffffffffffffffe);
        pRVar22 = pRVar20 + 0xfffffffffffffffe;
      }
      else {
        pRVar22 = pRVar20;
        if (uVar1 != 0) {
          pRVar14 = pRVar9;
        }
      }
      iVar21 = iVar21 + 1;
      pRVar10 = (RtAnimInterpolator *)((long)&pRVar10->pCurrentAnim + (long)iVar4);
      pRVar15 = pRVar15 + 1;
      ppRVar18 = ppRVar18 + 3;
      pRVar9 = pRVar14;
      pRVar20 = pRVar22;
    } while (iVar21 < hierarchy->numNodes);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x355c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c44, 8)` | Load value from memory address |
| 1 | `0x355c48` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x355c54` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x355c54` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x355c54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x355c54` | **CBRANCH** | `` | `(ram, 0x355cf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x355c54` | **SUBPIECE** | `(stack, 0xfffffffffffff77c, 4)` | `(stack, 0xfffffffffffff778, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x355c54` | **SUBPIECE** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff768, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x355c58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x355c58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x355c58` | **CBRANCH** | `` | `(ram, 0x355d6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x355c58` | **COPY** | `(unique, 0x100024a9, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 12 | `0x355c5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x355c5c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x355c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x355c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 16 | `0x355c64` | **CBRANCH** | `` | `(ram, 0x355d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x355c68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x355c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x355c6c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 20 | `0x355c70` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x6000, 4)` | Bitwise AND |
| 21 | `0x355c74` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x355c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x355c78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x355c7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x355c7c` | **CBRANCH** | `` | `(ram, 0x355e14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x355c7c` | **COPY** | `(unique, 0x100022e1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 27 | `0x355c80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x355c80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100022e1, 8), (unique, 0x100022e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x355c80` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x355c80` | **MULTIEQUAL** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x355c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x355c88` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c74, 8)` | Load value from memory address |
| 44 | `0x355c88` | **INT_ADD** | `(unique, 0x10002659, 8)` | `(unique, 0x10002651, 8), (const, 0x8, 8)` | Integer addition |
| 45 | `0x355c88` | **CAST** | `(unique, 0x10002651, 8)` | `(unique, 0x10001cad, 8)` | Type cast without changing bit representation |
| 46 | `0x355c88` | **CAST** | `(unique, 0x10000c74, 8)` | `(unique, 0x10002659, 8)` | Type cast without changing bit representation |
| 47 | `0x355c8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x355c8c` | **CBRANCH** | `` | `(ram, 0x355d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x355c94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd30, 8), (register, 0x40a8, 8)` | Direct function call |
| 50 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(unique, 0x10001ce2, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(unique, 0x10001cde, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(unique, 0x10001cda, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(unique, 0x10001cd6, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(unique, 0x10001cd2, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(unique, 0x10001cce, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(unique, 0x10001cca, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(unique, 0x10001cc6, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(unique, 0x10001cc2, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(unique, 0x10001cbe, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(unique, 0x10001cba, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(unique, 0x10001cb6, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x355c94` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x355c94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x355c98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x355c98` | **CBRANCH** | `` | `(ram, 0x356410, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x355c9c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002691, 8)` | Load value from memory address |
| 78 | `0x355c9c` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x355c9c` | **PTRSUB** | `(unique, 0x10001602, 8)` | `(unique, 0x10000c94, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x355c9c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10001602, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x355c9c` | **PTRSUB** | `(unique, 0x10001cf1, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x355c9c` | **PTRSUB** | `(unique, 0x10001cf9, 8)` | `(unique, 0x10001cf1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x355c9c` | **PTRSUB** | `(unique, 0x10001d01, 8)` | `(unique, 0x10001cf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x355c9c` | **PTRSUB** | `(unique, 0x10001d09, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x355c9c` | **PTRSUB** | `(unique, 0x10001d11, 8)` | `(unique, 0x10001d09, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x355c9c` | **PTRSUB** | `(unique, 0x10001d19, 8)` | `(unique, 0x10001d11, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x355c9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d01, 8)` | Load value from memory address |
| 88 | `0x355c9c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d19, 8)` | Load value from memory address |
| 89 | `0x355c9c` | **CAST** | `(unique, 0x10002691, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 90 | `0x355ca0` | **SUBPIECE** | `(stack, 0xfffffffffffff788, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x355ca0` | **SUBPIECE** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10001d21, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x355ca0` | **INT_RIGHT** | `(unique, 0x10001d21, 8)` | `(unique, 0x10002699, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x355ca0` | **CAST** | `(unique, 0x10002699, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 94 | `0x355ca4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100026a1, 8)` | Load value from memory address |
| 95 | `0x355ca4` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x355ca4` | **PTRSUB** | `(unique, 0x1000161a, 8)` | `(unique, 0x10000cb4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x355ca4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000161a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x355ca4` | **PTRSUB** | `(unique, 0x10001d29, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x355ca4` | **PTRSUB** | `(unique, 0x10001d31, 8)` | `(unique, 0x10001d29, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x355ca4` | **PTRSUB** | `(unique, 0x10001d39, 8)` | `(unique, 0x10001d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x355ca4` | **PTRSUB** | `(unique, 0x10001d41, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x355ca4` | **PTRSUB** | `(unique, 0x10001d49, 8)` | `(unique, 0x10001d41, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x355ca4` | **PTRSUB** | `(unique, 0x10001d51, 8)` | `(unique, 0x10001d49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x355ca4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 105 | `0x355ca4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d39, 8)` | Load value from memory address |
| 106 | `0x355ca4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d51, 8)` | Load value from memory address |
| 107 | `0x355ca4` | **CAST** | `(unique, 0x100026a1, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 108 | `0x355cac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100026a9, 8)` | Load value from memory address |
| 109 | `0x355cac` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x355cac` | **PTRSUB** | `(unique, 0x10001632, 8)` | `(unique, 0x10000cd4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x355cac` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x10001632, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x355cac` | **PTRSUB** | `(unique, 0x10001d59, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x355cac` | **PTRSUB** | `(unique, 0x10001d61, 8)` | `(unique, 0x10001d59, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x355cac` | **PTRSUB** | `(unique, 0x10001d69, 8)` | `(unique, 0x10001d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x355cac` | **PTRSUB** | `(unique, 0x10001d71, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x355cac` | **PTRSUB** | `(unique, 0x10001d79, 8)` | `(unique, 0x10001d71, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x355cac` | **PTRSUB** | `(unique, 0x10001d81, 8)` | `(unique, 0x10001d79, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x355cac` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 119 | `0x355cac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d69, 8)` | Load value from memory address |
| 120 | `0x355cac` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d81, 8)` | Load value from memory address |
| 121 | `0x355cac` | **CAST** | `(unique, 0x100026a9, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 122 | `0x355cb4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100026b1, 8)` | Load value from memory address |
| 123 | `0x355cb4` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x355cb4` | **PTRSUB** | `(unique, 0x10001642, 8)` | `(unique, 0x10000cf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x355cb4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10001642, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x355cb4` | **PTRSUB** | `(unique, 0x10001d89, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x355cb4` | **PTRSUB** | `(unique, 0x10001d91, 8)` | `(unique, 0x10001d89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x355cb4` | **PTRSUB** | `(unique, 0x10001d99, 8)` | `(unique, 0x10001d91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x355cb4` | **PTRSUB** | `(unique, 0x10001da1, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x355cb4` | **PTRSUB** | `(unique, 0x10001da9, 8)` | `(unique, 0x10001da1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x355cb4` | **PTRSUB** | `(unique, 0x10001db1, 8)` | `(unique, 0x10001da9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x355cb4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 133 | `0x355cb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d99, 8)` | Load value from memory address |
| 134 | `0x355cb4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001db1, 8)` | Load value from memory address |
| 135 | `0x355cb4` | **CAST** | `(unique, 0x100026b1, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 136 | `0x355cbc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x355cbc` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x355cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x355cc0` | **INT_NOTEQUAL** | `(unique, 0x10000b6c, 1)` | `(unique, 0x10000b64, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x355cc0` | **CBRANCH** | `` | `(ram, 0x355cec, 1), (unique, 0x10000b6c, 1)` | Conditional branch based on boolean condition |
| 141 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000b64, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000b6d, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000b75, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000b7d, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000b85, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000b8d, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000b95, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000b9d, 4)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000ba1, 4)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000ba5, 4)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000ba9, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bad, 8)` | `(stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bb5, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bb9, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bbd, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bc1, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bc5, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bc9, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bcd, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bd1, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bd5, 4)` | `(stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bd9, 4)` | `(stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bdd, 4)` | `(stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000be1, 4)` | `(unique, 0x10002401, 4), (stack, 0xfffffffffffff780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000be5, 4)` | `(unique, 0x10002405, 4), (stack, 0xfffffffffffff784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000be9, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bed, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bf1, 8)` | `(stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000bf9, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000c01, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000c09, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000c11, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000c19, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000c21, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x355cc0` | **MULTIEQUAL** | `(unique, 0x10000c29, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x355cc0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x355cc0` | **COPY** | `(unique, 0x10002401, 4)` | `(unique, 0x100026b9, 4)` | Direct copy/assignment of a value |
| 178 | `0x355cc0` | **COPY** | `(unique, 0x10002405, 4)` | `(unique, 0x100026bd, 4)` | Direct copy/assignment of a value |
| 179 | `0x355cc0` | **COPY** | `(unique, 0x10002491, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 180 | `0x355cc0` | **CAST** | `(unique, 0x100026b9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 181 | `0x355cc0` | **CAST** | `(unique, 0x100026bd, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 182 | `0x355cc4` | **PIECE** | `(unique, 0x10000987, 8)` | `(unique, 0x1000098b, 4), (unique, 0x10000987, 4)` | Concatenate two values into a larger one |
| 183 | `0x355cc4` | **PIECE** | `(unique, 0x1000099f, 8)` | `(unique, 0x100009a3, 4), (unique, 0x1000099f, 4)` | Concatenate two values into a larger one |
| 184 | `0x355cc4` | **COPY** | `(unique, 0x1000098b, 4)` | `(unique, 0x10000be5, 4)` | Direct copy/assignment of a value |
| 185 | `0x355cc4` | **COPY** | `(unique, 0x10000987, 4)` | `(unique, 0x10000be1, 4)` | Direct copy/assignment of a value |
| 186 | `0x355cc4` | **COPY** | `(unique, 0x100009a3, 4)` | `(unique, 0x10000bed, 4)` | Direct copy/assignment of a value |
| 187 | `0x355cc4` | **COPY** | `(unique, 0x1000099f, 4)` | `(unique, 0x10000be9, 4)` | Direct copy/assignment of a value |
| 188 | `0x355ccc` | **INT_ADD** | `(unique, 0x100026c9, 8)` | `(unique, 0x100026c1, 8), (const, 0x20, 8)` | Integer addition |
| 189 | `0x355ccc` | **CAST** | `(unique, 0x100026c1, 8)` | `(unique, 0x10000b64, 8)` | Type cast without changing bit representation |
| 190 | `0x355ccc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100026c9, 8)` | Type cast without changing bit representation |
| 191 | `0x355cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff750, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x355cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff790, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x355ce0` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 194 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(unique, 0x10000b9d, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(unique, 0x10000ba1, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(unique, 0x10000ba5, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(unique, 0x10000ba9, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(unique, 0x10000bad, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(unique, 0x10000bb5, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(unique, 0x10000bb9, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(unique, 0x10000bbd, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(unique, 0x10000bc1, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(unique, 0x10000bc5, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(unique, 0x10000bc9, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(unique, 0x10000bcd, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(unique, 0x10000bd1, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(unique, 0x10000bd5, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(unique, 0x10000bd9, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(unique, 0x10000bdd, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(unique, 0x10000b8d, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(unique, 0x10000b95, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(unique, 0x10000b7d, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(unique, 0x10000b85, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(unique, 0x10000b6d, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(unique, 0x10000b75, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff780, 4)` | `(unique, 0x10000be1, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(unique, 0x10000be5, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(unique, 0x10000be9, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10000bed, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(unique, 0x100023a1, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(unique, 0x100023b1, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(unique, 0x100023c1, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(unique, 0x100023d1, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(unique, 0x100023e1, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(unique, 0x100023f1, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(unique, 0x10000987, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x355ce0` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(unique, 0x1000099f, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x355ce0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x355ce0` | **COPY** | `(unique, 0x100023a1, 8)` | `(unique, 0x10000b8d, 8)` | Direct copy/assignment of a value |
| 230 | `0x355ce0` | **COPY** | `(unique, 0x100023b1, 8)` | `(unique, 0x10000b95, 8)` | Direct copy/assignment of a value |
| 231 | `0x355ce0` | **COPY** | `(unique, 0x100023c1, 8)` | `(unique, 0x10000b7d, 8)` | Direct copy/assignment of a value |
| 232 | `0x355ce0` | **COPY** | `(unique, 0x100023d1, 8)` | `(unique, 0x10000b85, 8)` | Direct copy/assignment of a value |
| 233 | `0x355ce0` | **COPY** | `(unique, 0x100023e1, 8)` | `(unique, 0x10000b6d, 8)` | Direct copy/assignment of a value |
| 234 | `0x355ce0` | **COPY** | `(unique, 0x100023f1, 8)` | `(unique, 0x10000b75, 8)` | Direct copy/assignment of a value |
| 235 | `0x355ce4` | **INT_ADD** | `(unique, 0x100026d9, 8)` | `(unique, 0x100026d1, 8), (const, 0x8, 8)` | Integer addition |
| 236 | `0x355ce4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x355ce4` | **CAST** | `(unique, 0x100026d1, 8)` | `(unique, 0x10000b64, 8)` | Type cast without changing bit representation |
| 238 | `0x355ce4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100026d9, 8)` | Type cast without changing bit representation |
| 239 | `0x355cf0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x355cf0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 241 | `0x355cf0` | **INT_NOTEQUAL** | `(unique, 0x10001bba, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 242 | `0x355cf0` | **CBRANCH** | `` | `(ram, 0x355e18, 1), (unique, 0x10001bba, 1)` | Conditional branch based on boolean condition |
| 243 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001bbb, 8)` | `(unique, 0x10001ca5, 8), (unique, 0x10001ca5, 8), (unique, 0x24100, 8...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001bc3, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff770, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001bcb, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff778, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001bd3, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff760, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001bdb, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff768, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001be3, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff750, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001beb, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff758, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001bf3, 4)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001bf7, 4)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001bfb, 4)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001bff, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c03, 8)` | `(stack, 0xfffffffffffff710, 8), (unique, 0x10001ce2, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c0b, 4)` | `(stack, 0xfffffffffffff718, 4), (unique, 0x10001cde, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c0f, 4)` | `(stack, 0xfffffffffffff71c, 4), (unique, 0x10001cda, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c13, 4)` | `(stack, 0xfffffffffffff720, 4), (unique, 0x10001cd6, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c17, 4)` | `(stack, 0xfffffffffffff724, 4), (unique, 0x10001cd2, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c1b, 4)` | `(stack, 0xfffffffffffff728, 4), (unique, 0x10001cce, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c1f, 4)` | `(stack, 0xfffffffffffff730, 4), (unique, 0x10001cca, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c23, 4)` | `(stack, 0xfffffffffffff734, 4), (unique, 0x10001cc6, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c27, 4)` | `(stack, 0xfffffffffffff738, 4), (unique, 0x10001cc2, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c2b, 4)` | `(stack, 0xfffffffffffff740, 4), (unique, 0x10001cbe, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c2f, 4)` | `(stack, 0xfffffffffffff744, 4), (unique, 0x10001cba, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c33, 4)` | `(stack, 0xfffffffffffff748, 4), (unique, 0x10001cb6, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c37, 4)` | `(unique, 0x10002469, 4), (stack, 0xfffffffffffff780, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c3b, 4)` | `(unique, 0x1000246d, 4), (stack, 0xfffffffffffff784, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c3f, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c43, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c47, 8)` | `(stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c4f, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c57, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c5f, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c67, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c6f, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c77, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c7f, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x355cf0` | **MULTIEQUAL** | `(unique, 0x10001c87, 8)` | `(unique, 0x10002471, 8), (unique, 0x100024a9, 8), (unique, 0x100024a9...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x355cf0` | **COPY** | `(unique, 0x10002429, 8)` | `(unique, 0x10001c87, 8)` | Direct copy/assignment of a value |
| 280 | `0x355cf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x355cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x355cfc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x355cfc` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x355cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d2c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x355d00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 286 | `0x355d00` | **CBRANCH** | `` | `(ram, 0x355db0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 287 | `0x355d08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd30, 8), (register, 0x40a0, 8)` | Direct function call |
| 288 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x355d08` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x355d08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x355d0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 306 | `0x355d0c` | **CBRANCH** | `` | `(ram, 0x3560d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x355d10` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100024b1, 8)` | Load value from memory address |
| 308 | `0x355d10` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x355d10` | **PTRSUB** | `(unique, 0x1000166a, 8)` | `(unique, 0x10000d4c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x355d10` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000166a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x355d10` | **PTRSUB** | `(unique, 0x10001db9, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x355d10` | **PTRSUB** | `(unique, 0x10001dc1, 8)` | `(unique, 0x10001db9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x355d10` | **PTRSUB** | `(unique, 0x10001dc9, 8)` | `(unique, 0x10001dc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x355d10` | **PTRSUB** | `(unique, 0x10001dd1, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x355d10` | **PTRSUB** | `(unique, 0x10001dd9, 8)` | `(unique, 0x10001dd1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x355d10` | **PTRSUB** | `(unique, 0x10001de1, 8)` | `(unique, 0x10001dd9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x355d10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dc9, 8)` | Load value from memory address |
| 318 | `0x355d10` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001de1, 8)` | Load value from memory address |
| 319 | `0x355d10` | **CAST** | `(unique, 0x100024b1, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 320 | `0x355d14` | **SUBPIECE** | `(stack, 0xfffffffffffff788, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 321 | `0x355d14` | **SUBPIECE** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10001de9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x355d14` | **INT_RIGHT** | `(unique, 0x10001de9, 8)` | `(unique, 0x100024b9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 323 | `0x355d14` | **CAST** | `(unique, 0x100024b9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 324 | `0x355d18` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100024c1, 8)` | Load value from memory address |
| 325 | `0x355d18` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x355d18` | **PTRSUB** | `(unique, 0x10001682, 8)` | `(unique, 0x10000d6c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x355d18` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10001682, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x355d18` | **PTRSUB** | `(unique, 0x10001df1, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x355d18` | **PTRSUB** | `(unique, 0x10001df9, 8)` | `(unique, 0x10001df1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x355d18` | **PTRSUB** | `(unique, 0x10001e01, 8)` | `(unique, 0x10001df9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x355d18` | **PTRSUB** | `(unique, 0x10001e09, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x355d18` | **PTRSUB** | `(unique, 0x10001e11, 8)` | `(unique, 0x10001e09, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x355d18` | **PTRSUB** | `(unique, 0x10001e19, 8)` | `(unique, 0x10001e11, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x355d18` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 335 | `0x355d18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e01, 8)` | Load value from memory address |
| 336 | `0x355d18` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e19, 8)` | Load value from memory address |
| 337 | `0x355d18` | **CAST** | `(unique, 0x100024c1, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 338 | `0x355d20` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100024c9, 8)` | Load value from memory address |
| 339 | `0x355d20` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x355d20` | **PTRSUB** | `(unique, 0x1000169a, 8)` | `(unique, 0x10000d8c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x355d20` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000169a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x355d20` | **PTRSUB** | `(unique, 0x10001e21, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x355d20` | **PTRSUB** | `(unique, 0x10001e29, 8)` | `(unique, 0x10001e21, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x355d20` | **PTRSUB** | `(unique, 0x10001e31, 8)` | `(unique, 0x10001e29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x355d20` | **PTRSUB** | `(unique, 0x10001e39, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x355d20` | **PTRSUB** | `(unique, 0x10001e41, 8)` | `(unique, 0x10001e39, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x355d20` | **PTRSUB** | `(unique, 0x10001e49, 8)` | `(unique, 0x10001e41, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x355d20` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 349 | `0x355d20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e31, 8)` | Load value from memory address |
| 350 | `0x355d20` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e49, 8)` | Load value from memory address |
| 351 | `0x355d20` | **CAST** | `(unique, 0x100024c9, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 352 | `0x355d28` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100024d1, 8)` | Load value from memory address |
| 353 | `0x355d28` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x355d28` | **PTRSUB** | `(unique, 0x100016aa, 8)` | `(unique, 0x10000dac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x355d28` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100016aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x355d28` | **PTRSUB** | `(unique, 0x10001e51, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x355d28` | **PTRSUB** | `(unique, 0x10001e59, 8)` | `(unique, 0x10001e51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x355d28` | **PTRSUB** | `(unique, 0x10001e61, 8)` | `(unique, 0x10001e59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x355d28` | **PTRSUB** | `(unique, 0x10001e69, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x355d28` | **PTRSUB** | `(unique, 0x10001e71, 8)` | `(unique, 0x10001e69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x355d28` | **PTRSUB** | `(unique, 0x10001e79, 8)` | `(unique, 0x10001e71, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x355d28` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 363 | `0x355d28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e61, 8)` | Load value from memory address |
| 364 | `0x355d28` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e79, 8)` | Load value from memory address |
| 365 | `0x355d28` | **CAST** | `(unique, 0x100024d1, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 366 | `0x355d30` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x355d30` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x355d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dbc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x355d34` | **INT_NOTEQUAL** | `(unique, 0x10000ac3, 1)` | `(unique, 0x10000abb, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 370 | `0x355d34` | **CBRANCH** | `` | `(ram, 0x355d60, 1), (unique, 0x10000ac3, 1)` | Conditional branch based on boolean condition |
| 371 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000abb, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000ac4, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000acc, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000ad4, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000adc, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000ae4, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000aec, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000af4, 4)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000af8, 4)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000afc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b00, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b04, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b08, 4)` | `(stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b0c, 4)` | `(stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff73c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b10, 4)` | `(stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b14, 4)` | `(unique, 0x100023f9, 4), (stack, 0xfffffffffffff780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b18, 4)` | `(unique, 0x100023fd, 4), (stack, 0xfffffffffffff784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b1c, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b20, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b24, 8)` | `(stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b2c, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b34, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b3c, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b44, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b4c, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b54, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x355d34` | **MULTIEQUAL** | `(unique, 0x10000b5c, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x355d34` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x355d34` | **COPY** | `(unique, 0x100023f9, 4)` | `(unique, 0x100024d9, 4)` | Direct copy/assignment of a value |
| 400 | `0x355d34` | **COPY** | `(unique, 0x100023fd, 4)` | `(unique, 0x100024dd, 4)` | Direct copy/assignment of a value |
| 401 | `0x355d34` | **COPY** | `(unique, 0x10002461, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 402 | `0x355d34` | **CAST** | `(unique, 0x100024d9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 403 | `0x355d34` | **CAST** | `(unique, 0x100024dd, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 404 | `0x355d38` | **PIECE** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000993, 4), (unique, 0x1000098f, 4)` | Concatenate two values into a larger one |
| 405 | `0x355d38` | **PIECE** | `(unique, 0x100009a7, 8)` | `(unique, 0x100009ab, 4), (unique, 0x100009a7, 4)` | Concatenate two values into a larger one |
| 406 | `0x355d38` | **COPY** | `(unique, 0x10000993, 4)` | `(unique, 0x10000b18, 4)` | Direct copy/assignment of a value |
| 407 | `0x355d38` | **COPY** | `(unique, 0x1000098f, 4)` | `(unique, 0x10000b14, 4)` | Direct copy/assignment of a value |
| 408 | `0x355d38` | **COPY** | `(unique, 0x100009ab, 4)` | `(unique, 0x10000b20, 4)` | Direct copy/assignment of a value |
| 409 | `0x355d38` | **COPY** | `(unique, 0x100009a7, 4)` | `(unique, 0x10000b1c, 4)` | Direct copy/assignment of a value |
| 410 | `0x355d40` | **INT_ADD** | `(unique, 0x100024e9, 8)` | `(unique, 0x100024e1, 8), (const, 0x20, 8)` | Integer addition |
| 411 | `0x355d40` | **CAST** | `(unique, 0x100024e1, 8)` | `(unique, 0x10000abb, 8)` | Type cast without changing bit representation |
| 412 | `0x355d40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100024e9, 8)` | Type cast without changing bit representation |
| 413 | `0x355d44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff750, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x355d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff790, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x355d54` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 416 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(unique, 0x10000af4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(unique, 0x10000af8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(unique, 0x10000afc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(unique, 0x10000b00, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(unique, 0x10000b04, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(unique, 0x10000b08, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(unique, 0x10000b0c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(unique, 0x10000b10, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(unique, 0x10000ae4, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(unique, 0x10000aec, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(unique, 0x10000ad4, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(unique, 0x10000adc, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(unique, 0x10000ac4, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(unique, 0x10000acc, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff780, 4)` | `(unique, 0x10000b14, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(unique, 0x10000b18, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(unique, 0x10000b1c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10000b20, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(unique, 0x10002399, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(unique, 0x100023a9, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(unique, 0x100023b9, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(unique, 0x100023c9, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(unique, 0x100023d9, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(unique, 0x100023e9, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(unique, 0x1000098f, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x355d54` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(unique, 0x100009a7, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x355d54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x355d54` | **COPY** | `(unique, 0x10002399, 8)` | `(unique, 0x10000ae4, 8)` | Direct copy/assignment of a value |
| 444 | `0x355d54` | **COPY** | `(unique, 0x100023a9, 8)` | `(unique, 0x10000aec, 8)` | Direct copy/assignment of a value |
| 445 | `0x355d54` | **COPY** | `(unique, 0x100023b9, 8)` | `(unique, 0x10000ad4, 8)` | Direct copy/assignment of a value |
| 446 | `0x355d54` | **COPY** | `(unique, 0x100023c9, 8)` | `(unique, 0x10000adc, 8)` | Direct copy/assignment of a value |
| 447 | `0x355d54` | **COPY** | `(unique, 0x100023d9, 8)` | `(unique, 0x10000ac4, 8)` | Direct copy/assignment of a value |
| 448 | `0x355d54` | **COPY** | `(unique, 0x100023e9, 8)` | `(unique, 0x10000acc, 8)` | Direct copy/assignment of a value |
| 449 | `0x355d58` | **INT_ADD** | `(unique, 0x100024f9, 8)` | `(unique, 0x100024f1, 8), (const, 0x8, 8)` | Integer addition |
| 450 | `0x355d58` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x355d58` | **CAST** | `(unique, 0x100024f1, 8)` | `(unique, 0x10000abb, 8)` | Type cast without changing bit representation |
| 452 | `0x355d58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100024f9, 8)` | Type cast without changing bit representation |
| 453 | `0x355d6c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 454 | `0x355d6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 455 | `0x355d6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 456 | `0x355d6c` | **CBRANCH** | `` | `(ram, 0x355de0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x355d70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff750, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x355d78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x355d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x355d7c` | **INT_EQUAL** | `(unique, 0x10001cb5, 1)` | `(unique, 0x10001cad, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 461 | `0x355d7c` | **CBRANCH** | `` | `(ram, 0x355c88, 1), (unique, 0x10001cb5, 1)` | Conditional branch based on boolean condition |
| 462 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001ca5, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cad, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cb6, 4)` | `(stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cba, 4)` | `(stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cbe, 4)` | `(stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cc2, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cc6, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cca, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cce, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cd2, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cd6, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cda, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001cde, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x355d7c` | **MULTIEQUAL** | `(unique, 0x10001ce2, 8)` | `(stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x355d88` | **PIECE** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff77c, 4), (stack, 0xfffffffffffff778, 4)` | Concatenate two values into a larger one |
| 477 | `0x355d88` | **COPY** | `(stack, 0xfffffffffffff778, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 478 | `0x355d8c` | **PIECE** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff764, 4), (stack, 0xfffffffffffff760, 4)` | Concatenate two values into a larger one |
| 479 | `0x355d8c` | **COPY** | `(stack, 0xfffffffffffff760, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 480 | `0x355d8c` | **COPY** | `(stack, 0xfffffffffffff764, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 481 | `0x355d90` | **PIECE** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff754, 4), (stack, 0xfffffffffffff750, 4)` | Concatenate two values into a larger one |
| 482 | `0x355d90` | **COPY** | `(stack, 0xfffffffffffff750, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 483 | `0x355d90` | **COPY** | `(stack, 0xfffffffffffff754, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 484 | `0x355d94` | **PIECE** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff75c, 4), (stack, 0xfffffffffffff758, 4)` | Concatenate two values into a larger one |
| 485 | `0x355d94` | **COPY** | `(stack, 0xfffffffffffff758, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 486 | `0x355d94` | **COPY** | `(stack, 0xfffffffffffff75c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 487 | `0x355d98` | **PIECE** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff774, 4), (stack, 0xfffffffffffff770, 4)` | Concatenate two values into a larger one |
| 488 | `0x355d98` | **COPY** | `(stack, 0xfffffffffffff770, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 489 | `0x355d98` | **COPY** | `(stack, 0xfffffffffffff774, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 490 | `0x355d9c` | **INT_LEFT** | `(stack, 0xfffffffffffff768, 8)` | `(unique, 0x10000a53, 8), (const, 0x20, 4)` | Left bit shift |
| 491 | `0x355d9c` | **INT_ZEXT** | `(unique, 0x10000a53, 8)` | `(stack, 0xfffffffffffff76c, 4)` | Zero-extend integer to a larger bit-width |
| 492 | `0x355da0` | **COPY** | `(stack, 0xfffffffffffff784, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 493 | `0x355da0` | **COPY** | `(stack, 0xfffffffffffff788, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 494 | `0x355da4` | **COPY** | `(stack, 0xfffffffffffff780, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 495 | `0x355db8` | **PIECE** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff77c, 4), (stack, 0xfffffffffffff778, 4)` | Concatenate two values into a larger one |
| 496 | `0x355db8` | **COPY** | `(stack, 0xfffffffffffff778, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 497 | `0x355dbc` | **PIECE** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff764, 4), (stack, 0xfffffffffffff760, 4)` | Concatenate two values into a larger one |
| 498 | `0x355dbc` | **COPY** | `(stack, 0xfffffffffffff760, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 499 | `0x355dbc` | **COPY** | `(stack, 0xfffffffffffff764, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 500 | `0x355dc0` | **PIECE** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff754, 4), (stack, 0xfffffffffffff750, 4)` | Concatenate two values into a larger one |
| 501 | `0x355dc0` | **COPY** | `(stack, 0xfffffffffffff750, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 502 | `0x355dc0` | **COPY** | `(stack, 0xfffffffffffff754, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 503 | `0x355dc4` | **PIECE** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff75c, 4), (stack, 0xfffffffffffff758, 4)` | Concatenate two values into a larger one |
| 504 | `0x355dc4` | **COPY** | `(stack, 0xfffffffffffff758, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 505 | `0x355dc4` | **COPY** | `(stack, 0xfffffffffffff75c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 506 | `0x355dc8` | **PIECE** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff774, 4), (stack, 0xfffffffffffff770, 4)` | Concatenate two values into a larger one |
| 507 | `0x355dc8` | **COPY** | `(stack, 0xfffffffffffff770, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 508 | `0x355dc8` | **COPY** | `(stack, 0xfffffffffffff774, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 509 | `0x355dcc` | **INT_LEFT** | `(stack, 0xfffffffffffff768, 8)` | `(unique, 0x10000a73, 8), (const, 0x20, 4)` | Left bit shift |
| 510 | `0x355dcc` | **INT_ZEXT** | `(unique, 0x10000a73, 8)` | `(stack, 0xfffffffffffff76c, 4)` | Zero-extend integer to a larger bit-width |
| 511 | `0x355dd0` | **COPY** | `(stack, 0xfffffffffffff784, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 512 | `0x355dd0` | **COPY** | `(stack, 0xfffffffffffff788, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 513 | `0x355dd4` | **COPY** | `(stack, 0xfffffffffffff780, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 514 | `0x355dd8` | **COPY** | `(unique, 0x10002459, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 515 | `0x355de8` | **COPY** | `(stack, 0xfffffffffffff738, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 516 | `0x355dec` | **COPY** | `(stack, 0xfffffffffffff720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 517 | `0x355dec` | **COPY** | `(stack, 0xfffffffffffff724, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 518 | `0x355df0` | **PIECE** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff710, 4)` | Concatenate two values into a larger one |
| 519 | `0x355df0` | **COPY** | `(stack, 0xfffffffffffff710, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 520 | `0x355df0` | **COPY** | `(stack, 0xfffffffffffff714, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 521 | `0x355df4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff710, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x355dfc` | **COPY** | `(stack, 0xfffffffffffff718, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 523 | `0x355dfc` | **COPY** | `(stack, 0xfffffffffffff71c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 524 | `0x355e00` | **COPY** | `(stack, 0xfffffffffffff730, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 525 | `0x355e00` | **COPY** | `(stack, 0xfffffffffffff734, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x355e04` | **COPY** | `(stack, 0xfffffffffffff728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 527 | `0x355e08` | **COPY** | `(stack, 0xfffffffffffff744, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 528 | `0x355e08` | **COPY** | `(stack, 0xfffffffffffff748, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 529 | `0x355e0c` | **COPY** | `(stack, 0xfffffffffffff740, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 530 | `0x355e10` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 531 | `0x355e10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 532 | `0x355e10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 533 | `0x355e10` | **CBRANCH** | `` | `(ram, 0x355c80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 534 | `0x355e10` | **COPY** | `(unique, 0x100022e9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 535 | `0x355e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 536 | `0x355e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x355e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 538 | `0x355e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x355e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 540 | `0x355e20` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x355e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e04, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x355e24` | **INT_AND** | `(unique, 0x10000855, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 543 | `0x355e28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000855, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 544 | `0x355e28` | **CBRANCH** | `` | `(ram, 0x355e88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 545 | `0x355e38` | **INT_ADD** | `(unique, 0x100026e9, 8)` | `(unique, 0x100026e1, 8), (const, 0x168, 8)` | Integer addition |
| 546 | `0x355e38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x355e38` | **CAST** | `(unique, 0x100026e1, 8)` | `(unique, 0x10001c87, 8)` | Type cast without changing bit representation |
| 548 | `0x355e38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100026e9, 8)` | Type cast without changing bit representation |
| 549 | `0x355e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e1c, 8), (register, 0x4050, 8)` | Store value to memory address |
| 550 | `0x355e3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10002429, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x355e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x355e3c` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x355e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x355e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x355e44` | **INT_ADD** | `(unique, 0x100026f9, 8)` | `(unique, 0x100026f1, 8), (const, 0x168, 8)` | Integer addition |
| 556 | `0x355e44` | **CAST** | `(unique, 0x100026f1, 8)` | `(unique, 0x10001c87, 8)` | Type cast without changing bit representation |
| 557 | `0x355e44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100026f9, 8)` | Type cast without changing bit representation |
| 558 | `0x355e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x355e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x355e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 561 | `0x355e4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x355e4c` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x355e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x355e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 565 | `0x355e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x355e54` | **INT_ADD** | `(unique, 0x10002709, 8)` | `(unique, 0x10002701, 8), (const, 0x168, 8)` | Integer addition |
| 567 | `0x355e54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 568 | `0x355e54` | **CAST** | `(unique, 0x10002701, 8)` | `(unique, 0x10001c87, 8)` | Type cast without changing bit representation |
| 569 | `0x355e54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002709, 8)` | Type cast without changing bit representation |
| 570 | `0x355e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 571 | `0x355e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x355e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x355e60` | **INT_ADD** | `(unique, 0x10002711, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 574 | `0x355e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 575 | `0x355e60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x355e60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002711, 8)` | Type cast without changing bit representation |
| 577 | `0x355e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x355e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x355e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 580 | `0x355e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x355e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x355e70` | **INT_ADD** | `(unique, 0x10002721, 8)` | `(unique, 0x10002719, 8), (const, 0x168, 8)` | Integer addition |
| 583 | `0x355e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 584 | `0x355e70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x355e70` | **CAST** | `(unique, 0x10002719, 8)` | `(unique, 0x10001c87, 8)` | Type cast without changing bit representation |
| 586 | `0x355e70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002721, 8)` | Type cast without changing bit representation |
| 587 | `0x355e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x355e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x355e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 590 | `0x355e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x355e7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 592 | `0x355e7c` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x355e7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e84, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x355e80` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 595 | `0x355e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 596 | `0x355e84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x355e84` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x355e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e94, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x355e84` | **COPY** | `(unique, 0x10002421, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 600 | `0x355e88` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10002429, 8), (unique, 0x10002421, 8), (unique, 0x10002429...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x355e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x355e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x355e94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 604 | `0x355e94` | **CBRANCH** | `` | `(ram, 0x3563e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 605 | `0x355ea0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 606 | `0x355ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 607 | `0x355ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x355eac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x355eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x355eb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x355eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x355eb4` | **PTRSUB** | `(unique, 0x100016e2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff790, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x355eb4` | **PTRSUB** | `(unique, 0x100019f8, 8)` | `(unique, 0x100016e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x355eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100019f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x355eb8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x355eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x355ebc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 618 | `0x355ebc` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 619 | `0x355ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x355ec0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x355ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x355ecc` | **COPY** | `(unique, 0x10002311, 8)` | `(unique, 0x10001bbb, 8)` | Direct copy/assignment of a value |
| 623 | `0x355ecc` | **COPY** | `(unique, 0x10002359, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 624 | `0x355ed0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10002311, 8), (unique, 0x10002319, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x355ed0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x355ed0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x355ed0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x355ed0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10002359, 8), (unique, 0x10002361, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x355ed0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6dc, 4)` | `(unique, 0x10001bf3, 4), (stack, 0xfffffffffffff6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ec, 4)` | `(unique, 0x10001bf7, 4), (stack, 0xfffffffffffff6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6fc, 4)` | `(unique, 0x10001bfb, 4), (stack, 0xfffffffffffff6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(unique, 0x10001bff, 4), (stack, 0xfffffffffffff70c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 8)` | `(unique, 0x10001c03, 8), (stack, 0xfffffffffffff710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(unique, 0x10001c0b, 4), (stack, 0xfffffffffffff718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(unique, 0x10001c0f, 4), (stack, 0xfffffffffffff71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(unique, 0x10001c13, 4), (stack, 0xfffffffffffff720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(unique, 0x10001c17, 4), (stack, 0xfffffffffffff724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(unique, 0x10001c1b, 4), (stack, 0xfffffffffffff728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(unique, 0x10001c1f, 4), (stack, 0xfffffffffffff730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(unique, 0x10001c23, 4), (stack, 0xfffffffffffff734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(unique, 0x10001c27, 4), (stack, 0xfffffffffffff738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 4)` | `(unique, 0x10001c2b, 4), (stack, 0xfffffffffffff740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff744, 4)` | `(unique, 0x10001c2f, 4), (stack, 0xfffffffffffff744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff748, 4)` | `(unique, 0x10001c33, 4), (stack, 0xfffffffffffff748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 8)` | `(unique, 0x10001be3, 8), (stack, 0xfffffffffffff750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 8)` | `(unique, 0x10001beb, 8), (stack, 0xfffffffffffff758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 8)` | `(unique, 0x10001bd3, 8), (stack, 0xfffffffffffff760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 8)` | `(unique, 0x10001bdb, 8), (stack, 0xfffffffffffff768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 8)` | `(unique, 0x10001bc3, 8), (stack, 0xfffffffffffff770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 8)` | `(unique, 0x10001bcb, 8), (stack, 0xfffffffffffff778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff780, 4)` | `(unique, 0x10001c37, 4), (stack, 0xfffffffffffff780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(unique, 0x10001c3b, 4), (stack, 0xfffffffffffff784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(unique, 0x10001c3f, 4), (stack, 0xfffffffffffff788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10001c43, 4), (stack, 0xfffffffffffff78c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff790, 8)` | `(unique, 0x10001c47, 8), (stack, 0xfffffffffffff790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 8)` | `(unique, 0x10001c4f, 8), (stack, 0xfffffffffffff798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 8)` | `(unique, 0x10001c57, 8), (stack, 0xfffffffffffff7a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a8, 8)` | `(unique, 0x10001c5f, 8), (stack, 0xfffffffffffff7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b0, 8)` | `(unique, 0x10001c67, 8), (stack, 0xfffffffffffff7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b8, 8)` | `(unique, 0x10001c6f, 8), (stack, 0xfffffffffffff7b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c0, 8)` | `(unique, 0x10001c77, 8), (stack, 0xfffffffffffff7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x355ed0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 8)` | `(unique, 0x10001c7f, 8), (stack, 0xfffffffffffff7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x355ed0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x355edc` | **COPY** | `(stack, 0xfffffffffffff6f8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 666 | `0x355ee0` | **COPY** | `(stack, 0xfffffffffffff6e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 667 | `0x355ee0` | **COPY** | `(stack, 0xfffffffffffff6e4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 668 | `0x355ee4` | **PIECE** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d0, 4)` | Concatenate two values into a larger one |
| 669 | `0x355ee4` | **COPY** | `(stack, 0xfffffffffffff6d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 670 | `0x355ee4` | **COPY** | `(stack, 0xfffffffffffff6d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 671 | `0x355ee8` | **COPY** | `(stack, 0xfffffffffffff6d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 672 | `0x355eec` | **COPY** | `(stack, 0xfffffffffffff6f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 673 | `0x355eec` | **COPY** | `(stack, 0xfffffffffffff6f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 674 | `0x355ef0` | **COPY** | `(stack, 0xfffffffffffff6e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 675 | `0x355ef4` | **COPY** | `(stack, 0xfffffffffffff708, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 676 | `0x355ef8` | **COPY** | `(stack, 0xfffffffffffff700, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 677 | `0x355efc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x20003, 4)` | Bitwise OR |
| 678 | `0x355f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 8), (unique, 0x10000c34, 8)` | Integer equality comparison (==) |
| 679 | `0x355f0c` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(const, 0x0, 8), (const, 0x356440, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x355f10` | **CBRANCH** | `` | `(ram, 0x355f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 681 | `0x355f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6d0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x355f1c` | **CALLIND** | `` | `(register, 0x40c8, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 683 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(unique, 0x5a100, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x355f1c` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x355f1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x355f20` | **BRANCH** | `` | `(ram, 0x355fd8, 1)` | Unconditional jump to target address |
| 729 | `0x355f24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002729, 8)` | Load value from memory address |
| 730 | `0x355f24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 731 | `0x355f24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x355f24` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x355f24` | **INT_ADD** | `(unique, 0x10002739, 8)` | `(unique, 0x10002731, 8), (const, 0x4, 8)` | Integer addition |
| 734 | `0x355f24` | **CAST** | `(unique, 0x10002729, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 735 | `0x355f24` | **CAST** | `(unique, 0x10002731, 8)` | `(unique, 0x10000efc, 8)` | Type cast without changing bit representation |
| 736 | `0x355f24` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002739, 8)` | Type cast without changing bit representation |
| 737 | `0x355f28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002741, 8)` | Load value from memory address |
| 738 | `0x355f28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 739 | `0x355f28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x355f28` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x355f28` | **INT_ADD** | `(unique, 0x10002751, 8)` | `(unique, 0x10002749, 8), (const, 0x4, 8)` | Integer addition |
| 742 | `0x355f28` | **CAST** | `(unique, 0x10002741, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 743 | `0x355f28` | **CAST** | `(unique, 0x10002749, 8)` | `(unique, 0x10000f14, 8)` | Type cast without changing bit representation |
| 744 | `0x355f28` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002751, 8)` | Type cast without changing bit representation |
| 745 | `0x355f34` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 746 | `0x355f38` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 747 | `0x355f3c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 748 | `0x355f40` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 749 | `0x355f44` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 750 | `0x355f48` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 751 | `0x355f4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 752 | `0x355f50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 753 | `0x355f54` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 754 | `0x355f58` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point addition |
| 755 | `0x355f5c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 756 | `0x355f60` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 757 | `0x355f64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point addition |
| 758 | `0x355f68` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 759 | `0x355f6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 760 | `0x355f70` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 761 | `0x355f74` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 762 | `0x355f78` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 763 | `0x355f7c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 764 | `0x355f7c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 765 | `0x355f80` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 766 | `0x355f84` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x10002759, 4), (unique, 0x1000275d, 4)` | Floating-point addition |
| 767 | `0x355f84` | **CAST** | `(unique, 0x10002759, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 768 | `0x355f84` | **CAST** | `(unique, 0x1000275d, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 769 | `0x355f88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10002761, 4), (unique, 0x10002765, 4)` | Floating-point addition |
| 770 | `0x355f88` | **CAST** | `(unique, 0x10002761, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 771 | `0x355f88` | **CAST** | `(unique, 0x10002765, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 772 | `0x355f8c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 773 | `0x355f8c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 774 | `0x355f90` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(unique, 0x10002769, 4), (unique, 0x1000276d, 4)` | Floating-point addition |
| 775 | `0x355f90` | **CAST** | `(unique, 0x10002769, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 776 | `0x355f90` | **CAST** | `(unique, 0x1000276d, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 777 | `0x355f94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10002771, 4), (unique, 0x10002775, 4)` | Floating-point addition |
| 778 | `0x355f94` | **CAST** | `(unique, 0x10002771, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 779 | `0x355f94` | **CAST** | `(unique, 0x10002775, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 780 | `0x355f98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10002779, 4), (unique, 0x1000277d, 4)` | Floating-point addition |
| 781 | `0x355f98` | **CAST** | `(unique, 0x10002779, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 782 | `0x355f98` | **CAST** | `(unique, 0x1000277d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 783 | `0x355f9c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 784 | `0x355f9c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 785 | `0x355fa0` | **PIECE** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d0, 4)` | Concatenate two values into a larger one |
| 786 | `0x355fa0` | **COPY** | `(stack, 0xfffffffffffff6d4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 787 | `0x355fa0` | **COPY** | `(stack, 0xfffffffffffff6d0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 788 | `0x355fbc` | **COPY** | `(stack, 0xfffffffffffff6dc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 789 | `0x355fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x355fc8` | **LOAD** | `(unique, 0x10000ab3, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 791 | `0x355fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 792 | `0x355fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (stack, 0xfffffffffffff6d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (unique, 0x10000ab3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (stack, 0xfffffffffffff780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x355fd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x355fd8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x355fd8` | **PTRSUB** | `(unique, 0x10002781, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6d0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x355fd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002781, 8)` | Type cast without changing bit representation |
| 840 | `0x355fe4` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 841 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x355fe4` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x355fe4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x355fe8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 887 | `0x355fec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 888 | `0x355fec` | **CBRANCH** | `` | `(ram, 0x356080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 889 | `0x355ff4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 890 | `0x355ff4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 891 | `0x355ff4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 892 | `0x355ff4` | **CBRANCH** | `` | `(ram, 0x356000, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 893 | `0x355ff8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 894 | `0x355ff8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 895 | `0x355ff8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 896 | `0x355ff8` | **CBRANCH** | `` | `(ram, 0x356024, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 897 | `0x356000` | **PIECE** | `(unique, 0x10000907, 8)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff708, 4)` | Concatenate two values into a larger one |
| 898 | `0x356004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002789, 8), (unique, 0x10000907, 8)` | Store value to memory address |
| 899 | `0x356004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002791, 8), (stack, 0xfffffffffffff70...` | Store value to memory address |
| 900 | `0x356004` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x356004` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x356004` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x356004` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x356004` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000f3c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x356004` | **PTRSUB** | `(unique, 0x100016fa, 8)` | `(unique, 0x10000f4c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x356004` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100016fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x356004` | **CAST** | `(unique, 0x10002789, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 908 | `0x356004` | **CAST** | `(unique, 0x10002791, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 909 | `0x356008` | **PIECE** | `(unique, 0x100008d7, 8)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6f8, 4)` | Concatenate two values into a larger one |
| 910 | `0x35600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002799, 8), (unique, 0x100008d7, 8)` | Store value to memory address |
| 911 | `0x35600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e91, 8), (unique, 0x100027a1, 4)` | Store value to memory address |
| 912 | `0x35600c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x35600c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x35600c` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x35600c` | **PTRSUB** | `(unique, 0x10001712, 8)` | `(unique, 0x10000f6c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x35600c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10001712, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x35600c` | **PTRSUB** | `(unique, 0x10001e81, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x35600c` | **PTRSUB** | `(unique, 0x10001e89, 8)` | `(unique, 0x10001e81, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x35600c` | **PTRSUB** | `(unique, 0x10001e91, 8)` | `(unique, 0x10001e89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x35600c` | **PTRSUB** | `(unique, 0x10001e99, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x35600c` | **PTRSUB** | `(unique, 0x10001ea1, 8)` | `(unique, 0x10001e99, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x35600c` | **PTRSUB** | `(unique, 0x10001ea9, 8)` | `(unique, 0x10001ea1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x35600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ea9, 8), (unique, 0x100027a5, 4)` | Store value to memory address |
| 924 | `0x35600c` | **CAST** | `(unique, 0x10002799, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 925 | `0x35600c` | **CAST** | `(unique, 0x100027a1, 4)` | `(stack, 0xfffffffffffff6f0, 4)` | Type cast without changing bit representation |
| 926 | `0x35600c` | **CAST** | `(unique, 0x100027a5, 4)` | `(stack, 0xfffffffffffff6f4, 4)` | Type cast without changing bit representation |
| 927 | `0x356010` | **PIECE** | `(unique, 0x10000897, 8)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6e8, 4)` | Concatenate two values into a larger one |
| 928 | `0x356014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027a9, 8), (unique, 0x10000897, 8)` | Store value to memory address |
| 929 | `0x356014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ec1, 8), (unique, 0x100027b1, 4)` | Store value to memory address |
| 930 | `0x356014` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x356014` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x356014` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x356014` | **PTRSUB** | `(unique, 0x1000172a, 8)` | `(unique, 0x10000f8c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x356014` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000172a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x356014` | **PTRSUB** | `(unique, 0x10001eb1, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x356014` | **PTRSUB** | `(unique, 0x10001eb9, 8)` | `(unique, 0x10001eb1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x356014` | **PTRSUB** | `(unique, 0x10001ec1, 8)` | `(unique, 0x10001eb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x356014` | **PTRSUB** | `(unique, 0x10001ec9, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x356014` | **PTRSUB** | `(unique, 0x10001ed1, 8)` | `(unique, 0x10001ec9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x356014` | **PTRSUB** | `(unique, 0x10001ed9, 8)` | `(unique, 0x10001ed1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x356014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ed9, 8), (unique, 0x100027b5, 4)` | Store value to memory address |
| 942 | `0x356014` | **CAST** | `(unique, 0x100027a9, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 943 | `0x356014` | **CAST** | `(unique, 0x100027b1, 4)` | `(stack, 0xfffffffffffff6e0, 4)` | Type cast without changing bit representation |
| 944 | `0x356014` | **CAST** | `(unique, 0x100027b5, 4)` | `(stack, 0xfffffffffffff6e4, 4)` | Type cast without changing bit representation |
| 945 | `0x356018` | **PIECE** | `(unique, 0x10000857, 8)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6d8, 4)` | Concatenate two values into a larger one |
| 946 | `0x35601c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027b9, 8), (unique, 0x10000857, 8)` | Store value to memory address |
| 947 | `0x35601c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ef1, 8), (unique, 0x100027c1, 4)` | Store value to memory address |
| 948 | `0x35601c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x810, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x35601c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x35601c` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x35601c` | **PTRSUB** | `(unique, 0x1000173a, 8)` | `(unique, 0x10000fac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x35601c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x1000173a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x35601c` | **SUBPIECE** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 954 | `0x35601c` | **SUBPIECE** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 955 | `0x35601c` | **PTRSUB** | `(unique, 0x10001ee1, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x35601c` | **PTRSUB** | `(unique, 0x10001ee9, 8)` | `(unique, 0x10001ee1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x35601c` | **PTRSUB** | `(unique, 0x10001ef1, 8)` | `(unique, 0x10001ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x35601c` | **PTRSUB** | `(unique, 0x10001ef9, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x35601c` | **PTRSUB** | `(unique, 0x10001f01, 8)` | `(unique, 0x10001ef9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x35601c` | **PTRSUB** | `(unique, 0x10001f09, 8)` | `(unique, 0x10001f01, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x35601c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f09, 8), (unique, 0x100027c5, 4)` | Store value to memory address |
| 962 | `0x35601c` | **CAST** | `(unique, 0x100027b9, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 963 | `0x35601c` | **CAST** | `(unique, 0x100027c1, 4)` | `(stack, 0xfffffffffffff6d0, 4)` | Type cast without changing bit representation |
| 964 | `0x35601c` | **CAST** | `(unique, 0x100027c5, 4)` | `(stack, 0xfffffffffffff6d4, 4)` | Type cast without changing bit representation |
| 965 | `0x356020` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 966 | `0x356020` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 967 | `0x356020` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 968 | `0x356020` | **CBRANCH** | `` | `(ram, 0x356054, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 969 | `0x356024` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x356028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x35602c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 972 | `0x35602c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 973 | `0x35602c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 974 | `0x35602c` | **CBRANCH** | `` | `(ram, 0x356060, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 975 | `0x356030` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100027c9, 8)` | Load value from memory address |
| 976 | `0x356030` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x356030` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000fcc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x356030` | **PTRSUB** | `(unique, 0x10001f11, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x356030` | **PTRSUB** | `(unique, 0x10001f19, 8)` | `(unique, 0x10001f11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x356030` | **PTRSUB** | `(unique, 0x10001f21, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x356030` | **PTRSUB** | `(unique, 0x10001f29, 8)` | `(unique, 0x10001f21, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x356030` | **LOAD** | `(unique, 0x10001f31, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f19, 8)` | Load value from memory address |
| 983 | `0x356030` | **LOAD** | `(unique, 0x10001f35, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f29, 8)` | Load value from memory address |
| 984 | `0x356030` | **CAST** | `(unique, 0x100027c9, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 985 | `0x356034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027d1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 986 | `0x356034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f49, 8), (unique, 0x10001f31, 4)` | Store value to memory address |
| 987 | `0x356034` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x356034` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x356034` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x356034` | **PTRSUB** | `(unique, 0x1000175a, 8)` | `(unique, 0x10000fec, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x356034` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000175a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x356034` | **PTRSUB** | `(unique, 0x10001f39, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x356034` | **PTRSUB** | `(unique, 0x10001f41, 8)` | `(unique, 0x10001f39, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x356034` | **PTRSUB** | `(unique, 0x10001f49, 8)` | `(unique, 0x10001f41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x356034` | **PTRSUB** | `(unique, 0x10001f51, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x356034` | **PTRSUB** | `(unique, 0x10001f59, 8)` | `(unique, 0x10001f51, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x356034` | **PTRSUB** | `(unique, 0x10001f61, 8)` | `(unique, 0x10001f59, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x356034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f61, 8), (unique, 0x10001f35, 4)` | Store value to memory address |
| 999 | `0x356034` | **CAST** | `(unique, 0x100027d1, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 1000 | `0x356038` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100027d9, 8)` | Load value from memory address |
| 1001 | `0x356038` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x356038` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10001004, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x356038` | **PTRSUB** | `(unique, 0x10001f69, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x356038` | **PTRSUB** | `(unique, 0x10001f71, 8)` | `(unique, 0x10001f69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x356038` | **PTRSUB** | `(unique, 0x10001f79, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x356038` | **PTRSUB** | `(unique, 0x10001f81, 8)` | `(unique, 0x10001f79, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x356038` | **LOAD** | `(unique, 0x10001f89, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f71, 8)` | Load value from memory address |
| 1008 | `0x356038` | **LOAD** | `(unique, 0x10001f8d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f81, 8)` | Load value from memory address |
| 1009 | `0x356038` | **CAST** | `(unique, 0x100027d9, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 1010 | `0x35603c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027e1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1011 | `0x35603c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fa1, 8), (unique, 0x10001f89, 4)` | Store value to memory address |
| 1012 | `0x35603c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x35603c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x35603c` | **PTRSUB** | `(unique, 0x10001024, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x35603c` | **PTRSUB** | `(unique, 0x1000177a, 8)` | `(unique, 0x10001024, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x35603c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000177a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x35603c` | **PTRSUB** | `(unique, 0x10001f91, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x35603c` | **PTRSUB** | `(unique, 0x10001f99, 8)` | `(unique, 0x10001f91, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x35603c` | **PTRSUB** | `(unique, 0x10001fa1, 8)` | `(unique, 0x10001f99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x35603c` | **PTRSUB** | `(unique, 0x10001fa9, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x35603c` | **PTRSUB** | `(unique, 0x10001fb1, 8)` | `(unique, 0x10001fa9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x35603c` | **PTRSUB** | `(unique, 0x10001fb9, 8)` | `(unique, 0x10001fb1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x35603c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fb9, 8), (unique, 0x10001f8d, 4)` | Store value to memory address |
| 1024 | `0x35603c` | **CAST** | `(unique, 0x100027e1, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 1025 | `0x356040` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100027e9, 8)` | Load value from memory address |
| 1026 | `0x356040` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x356040` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000103c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x356040` | **PTRSUB** | `(unique, 0x10001fc1, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x356040` | **PTRSUB** | `(unique, 0x10001fc9, 8)` | `(unique, 0x10001fc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x356040` | **PTRSUB** | `(unique, 0x10001fd1, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x356040` | **PTRSUB** | `(unique, 0x10001fd9, 8)` | `(unique, 0x10001fd1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x356040` | **LOAD** | `(unique, 0x10001fe1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fc9, 8)` | Load value from memory address |
| 1033 | `0x356040` | **LOAD** | `(unique, 0x10001fe5, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fd9, 8)` | Load value from memory address |
| 1034 | `0x356040` | **CAST** | `(unique, 0x100027e9, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 1035 | `0x356044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027f1, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1036 | `0x356044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ff9, 8), (unique, 0x10001fe1, 4)` | Store value to memory address |
| 1037 | `0x356044` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x356044` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x356044` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x356044` | **PTRSUB** | `(unique, 0x1000179a, 8)` | `(unique, 0x1000105c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x356044` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000179a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x356044` | **PTRSUB** | `(unique, 0x10001fe9, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x356044` | **PTRSUB** | `(unique, 0x10001ff1, 8)` | `(unique, 0x10001fe9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x356044` | **PTRSUB** | `(unique, 0x10001ff9, 8)` | `(unique, 0x10001ff1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x356044` | **PTRSUB** | `(unique, 0x10002001, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x356044` | **PTRSUB** | `(unique, 0x10002009, 8)` | `(unique, 0x10002001, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x356044` | **PTRSUB** | `(unique, 0x10002011, 8)` | `(unique, 0x10002009, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x356044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002011, 8), (unique, 0x10001fe5, 4)` | Store value to memory address |
| 1049 | `0x356044` | **CAST** | `(unique, 0x100027f1, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 1050 | `0x356048` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100027f9, 8)` | Load value from memory address |
| 1051 | `0x356048` | **PTRSUB** | `(unique, 0x10001074, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x356048` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x10001074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x356048` | **PTRSUB** | `(unique, 0x10002019, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x356048` | **PTRSUB** | `(unique, 0x10002021, 8)` | `(unique, 0x10002019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x356048` | **PTRSUB** | `(unique, 0x10002029, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x356048` | **PTRSUB** | `(unique, 0x10002031, 8)` | `(unique, 0x10002029, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x356048` | **LOAD** | `(unique, 0x10002039, 4)` | `(const, 0x1b1, 4), (unique, 0x10002021, 8)` | Load value from memory address |
| 1058 | `0x356048` | **LOAD** | `(unique, 0x1000203d, 4)` | `(const, 0x1b1, 4), (unique, 0x10002031, 8)` | Load value from memory address |
| 1059 | `0x356048` | **CAST** | `(unique, 0x100027f9, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 1060 | `0x35604c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002801, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1061 | `0x35604c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002049, 8), (unique, 0x10002039, 4)` | Store value to memory address |
| 1062 | `0x35604c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x35604c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x805, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x35604c` | **PTRSUB** | `(unique, 0x1000108c, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x35604c` | **PTRSUB** | `(unique, 0x100017b2, 8)` | `(unique, 0x1000108c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x35604c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100017b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x35604c` | **PTRSUB** | `(unique, 0x10002041, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x35604c` | **PTRSUB** | `(unique, 0x10002049, 8)` | `(unique, 0x10002041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x35604c` | **PTRSUB** | `(unique, 0x10002051, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x35604c` | **PTRSUB** | `(unique, 0x10002059, 8)` | `(unique, 0x10002051, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x35604c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002059, 8), (unique, 0x1000203d, 4)` | Store value to memory address |
| 1072 | `0x35604c` | **CAST** | `(unique, 0x10002801, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 1073 | `0x356050` | **BRANCH** | `` | `(ram, 0x35606c, 1)` | Unconditional jump to target address |
| 1074 | `0x356058` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40b8, 8)` | Direct function call |
| 1075 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x356058` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x356058` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x35605c` | **BRANCH** | `` | `(ram, 0x356080, 1)` | Unconditional jump to target address |
| 1121 | `0x356060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff750, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x356068` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (uni...` | Direct function call |
| 1123 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x356068` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x356068` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x35606c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1169 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (stack, 0xfffffffffffff780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x35606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x35606c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x35606c` | **PTRSUB** | `(unique, 0x100010a4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x35606c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010a4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x356074` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf3, 1)` | Bitwise AND |
| 1207 | `0x356078` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x8, 1)` | Bitwise OR |
| 1208 | `0x35607c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1209 | `0x35607c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x35607c` | **PTRSUB** | `(unique, 0x100010b4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x35607c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010b4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x356080` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10002809, 8)` | Load value from memory address |
| 1213 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (stack, 0xfffffffffffff780, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff784, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x356080` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x356080` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x356080` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1249 | `0x356080` | **CAST** | `(unique, 0x10002809, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1250 | `0x356084` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49100, 4), (const, 0x3, 4)` | Bitwise AND |
| 1251 | `0x356088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1252 | `0x35608c` | **CBRANCH** | `` | `(ram, 0x3560a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1253 | `0x35608c` | **COPY** | `(unique, 0x100024a1, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1254 | `0x356090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1255 | `0x356094` | **CBRANCH** | `` | `(ram, 0x3560ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1256 | `0x356098` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1257 | `0x356098` | **CBRANCH** | `` | `(ram, 0x3560a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x356098` | **COPY** | `(unique, 0x10002351, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 1259 | `0x35609c` | **BRANCH** | `` | `(ram, 0x3560b0, 1)` | Unconditional jump to target address |
| 1260 | `0x35609c` | **COPY** | `(unique, 0x100022f1, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1261 | `0x3560a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002811, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 1262 | `0x3560a0` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x3560a0` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x3560a0` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x3560a0` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x3560a0` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x3560a0` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x3560a0` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x3560a0` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x3560a0` | **CAST** | `(unique, 0x10002811, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1271 | `0x3560ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10002819, 8)` | Load value from memory address |
| 1272 | `0x3560ac` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x3560ac` | **COPY** | `(unique, 0x100022f9, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1274 | `0x3560ac` | **COPY** | `(unique, 0x10002349, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 1275 | `0x3560ac` | **CAST** | `(unique, 0x10002819, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1276 | `0x3560b0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100022f1, 8), (unique, 0x100022f9, 8), (unique, 0x100024a1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x3560b0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10002351, 8), (unique, 0x10002349, 8), (unique, 0x10002351...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x3560b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x3560b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x3560b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x3560b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x3560b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x3560b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x3560b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x3560b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 1286 | `0x3560b8` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x3560b8` | **INT_ADD** | `(unique, 0x10002829, 8)` | `(unique, 0x10002821, 8), (register, 0x4098, 8)` | Integer addition |
| 1288 | `0x3560b8` | **CAST** | `(unique, 0x10002821, 8)` | `(unique, 0x100010dc, 8)` | Type cast without changing bit representation |
| 1289 | `0x3560b8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002829, 8)` | Type cast without changing bit representation |
| 1290 | `0x3560bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 1291 | `0x3560c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1292 | `0x3560c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x3560c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1294 | `0x3560cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1295 | `0x3560cc` | **CBRANCH** | `` | `(ram, 0x355ed0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1296 | `0x3560cc` | **COPY** | `(unique, 0x10002319, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1297 | `0x3560cc` | **COPY** | `(unique, 0x10002361, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 1298 | `0x3560d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1299 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x3560d8` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x3560d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x3560dc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002501, 8)` | Load value from memory address |
| 1317 | `0x3560dc` | **PTRSUB** | `(unique, 0x1000110c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x3560dc` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000110c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x3560dc` | **PTRSUB** | `(unique, 0x10002061, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x3560dc` | **PTRSUB** | `(unique, 0x10002069, 8)` | `(unique, 0x10002061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x3560dc` | **PTRSUB** | `(unique, 0x10002071, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x3560dc` | **PTRSUB** | `(unique, 0x10002079, 8)` | `(unique, 0x10002071, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x3560dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002069, 8)` | Load value from memory address |
| 1324 | `0x3560dc` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10002079, 8)` | Load value from memory address |
| 1325 | `0x3560dc` | **CAST** | `(unique, 0x10002501, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 1326 | `0x3560e0` | **SUBPIECE** | `(stack, 0xfffffffffffff788, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1327 | `0x3560e0` | **SUBPIECE** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10002081, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1328 | `0x3560e0` | **INT_RIGHT** | `(unique, 0x10002081, 8)` | `(unique, 0x10002509, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1329 | `0x3560e0` | **CAST** | `(unique, 0x10002509, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1330 | `0x3560e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002511, 8)` | Load value from memory address |
| 1331 | `0x3560e4` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x3560e4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10001124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x3560e4` | **PTRSUB** | `(unique, 0x10002089, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x3560e4` | **PTRSUB** | `(unique, 0x10002091, 8)` | `(unique, 0x10002089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x3560e4` | **PTRSUB** | `(unique, 0x10002099, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x3560e4` | **PTRSUB** | `(unique, 0x100020a1, 8)` | `(unique, 0x10002099, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x3560e4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1338 | `0x3560e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002091, 8)` | Load value from memory address |
| 1339 | `0x3560e4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100020a1, 8)` | Load value from memory address |
| 1340 | `0x3560e4` | **CAST** | `(unique, 0x10002511, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 1341 | `0x3560ec` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002519, 8)` | Load value from memory address |
| 1342 | `0x3560ec` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x3560ec` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000113c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x3560ec` | **PTRSUB** | `(unique, 0x100020a9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x3560ec` | **PTRSUB** | `(unique, 0x100020b1, 8)` | `(unique, 0x100020a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x3560ec` | **PTRSUB** | `(unique, 0x100020b9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x3560ec` | **PTRSUB** | `(unique, 0x100020c1, 8)` | `(unique, 0x100020b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x3560ec` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1349 | `0x3560ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100020b1, 8)` | Load value from memory address |
| 1350 | `0x3560ec` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100020c1, 8)` | Load value from memory address |
| 1351 | `0x3560ec` | **CAST** | `(unique, 0x10002519, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 1352 | `0x3560f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002521, 8)` | Load value from memory address |
| 1353 | `0x3560f4` | **PTRSUB** | `(unique, 0x10001154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x3560f4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10001154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x3560f4` | **PTRSUB** | `(unique, 0x100020c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x3560f4` | **PTRSUB** | `(unique, 0x100020d1, 8)` | `(unique, 0x100020c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x3560f4` | **PTRSUB** | `(unique, 0x100020d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x3560f4` | **PTRSUB** | `(unique, 0x100020e1, 8)` | `(unique, 0x100020d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x3560f4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1360 | `0x3560f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100020d1, 8)` | Load value from memory address |
| 1361 | `0x3560f4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100020e1, 8)` | Load value from memory address |
| 1362 | `0x3560f4` | **CAST** | `(unique, 0x10002521, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 1363 | `0x3560fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 1364 | `0x3560fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1365 | `0x3560fc` | **INT_NOTEQUAL** | `(unique, 0x1000190a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1366 | `0x3560fc` | **CBRANCH** | `` | `(ram, 0x356170, 1), (unique, 0x1000190a, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000190b, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff770, 8), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001913, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff778, 8), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000191b, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff760, 8), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001923, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff768, 8), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000192b, 8)` | `(register, 0x5000, 8), (stack, 0xfffffffffffff750, 8), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001933, 8)` | `(register, 0x5008, 8), (stack, 0xfffffffffffff758, 8), (unique, 0x100...` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000193b, 4)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000193f, 4)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001943, 4)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001947, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000194b, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000194f, 4)` | `(stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff72c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001953, 4)` | `(stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff73c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001957, 4)` | `(stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff74c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000195b, 4)` | `(unique, 0x10002449, 4), (stack, 0xfffffffffffff780, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000195f, 4)` | `(unique, 0x1000244d, 4), (stack, 0xfffffffffffff784, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001963, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001967, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000196b, 8)` | `(stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001973, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000197b, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001983, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000198b, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x10001993, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x1000199b, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x100019a3, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x3560fc` | **MULTIEQUAL** | `(unique, 0x100019ab, 8)` | `(unique, 0x10002451, 8), (unique, 0x10002459, 8), (unique, 0x10002461...` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x3560fc` | **COPY** | `(unique, 0x10002441, 8)` | `(unique, 0x100019ab, 8)` | Direct copy/assignment of a value |
| 1395 | `0x3560fc` | **COPY** | `(unique, 0x10002449, 4)` | `(unique, 0x10002529, 4)` | Direct copy/assignment of a value |
| 1396 | `0x3560fc` | **COPY** | `(unique, 0x1000244d, 4)` | `(unique, 0x1000252d, 4)` | Direct copy/assignment of a value |
| 1397 | `0x3560fc` | **COPY** | `(unique, 0x10002451, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1398 | `0x3560fc` | **CAST** | `(unique, 0x10002529, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1399 | `0x3560fc` | **CAST** | `(unique, 0x1000252d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1400 | `0x356100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1401 | `0x356100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x356104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1403 | `0x356104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x356108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1405 | `0x356108` | **PTRSUB** | `(unique, 0x10001174, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x356108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001174, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x35610c` | **INT_AND** | `(unique, 0x10000856, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 1408 | `0x356110` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000856, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1409 | `0x356110` | **CBRANCH** | `` | `(ram, 0x356170, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1410 | `0x356120` | **INT_ADD** | `(unique, 0x10002539, 8)` | `(unique, 0x10002531, 8), (const, 0x168, 8)` | Integer addition |
| 1411 | `0x356120` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1412 | `0x356120` | **CAST** | `(unique, 0x10002531, 8)` | `(unique, 0x100019ab, 8)` | Type cast without changing bit representation |
| 1413 | `0x356120` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002539, 8)` | Type cast without changing bit representation |
| 1414 | `0x356124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000118c, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1415 | `0x356124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10002441, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x356124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x356124` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x356128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1419 | `0x356128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x35612c` | **INT_ADD** | `(unique, 0x10002549, 8)` | `(unique, 0x10002541, 8), (const, 0x168, 8)` | Integer addition |
| 1421 | `0x35612c` | **CAST** | `(unique, 0x10002541, 8)` | `(unique, 0x100019ab, 8)` | Type cast without changing bit representation |
| 1422 | `0x35612c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002549, 8)` | Type cast without changing bit representation |
| 1423 | `0x356130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1424 | `0x356130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x356134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1426 | `0x356134` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x356134` | **PTRSUB** | `(unique, 0x100011a4, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x356134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x356138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1430 | `0x356138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x35613c` | **INT_ADD** | `(unique, 0x10002559, 8)` | `(unique, 0x10002551, 8), (const, 0x168, 8)` | Integer addition |
| 1432 | `0x35613c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1433 | `0x35613c` | **CAST** | `(unique, 0x10002551, 8)` | `(unique, 0x100019ab, 8)` | Type cast without changing bit representation |
| 1434 | `0x35613c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002559, 8)` | Type cast without changing bit representation |
| 1435 | `0x356140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1436 | `0x356140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x356144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x356148` | **INT_ADD** | `(unique, 0x10002561, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 1439 | `0x356148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1440 | `0x356148` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x356148` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002561, 8)` | Type cast without changing bit representation |
| 1442 | `0x35614c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1443 | `0x35614c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x356150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1445 | `0x356150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x356154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x356158` | **INT_ADD** | `(unique, 0x10002571, 8)` | `(unique, 0x10002569, 8), (const, 0x168, 8)` | Integer addition |
| 1448 | `0x356158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1449 | `0x356158` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x356158` | **CAST** | `(unique, 0x10002569, 8)` | `(unique, 0x100019ab, 8)` | Type cast without changing bit representation |
| 1451 | `0x356158` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002571, 8)` | Type cast without changing bit representation |
| 1452 | `0x35615c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1453 | `0x35615c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x356160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1455 | `0x356160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x356164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1457 | `0x356164` | **PTRSUB** | `(unique, 0x100011f4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x356164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011f4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x356168` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 1460 | `0x35616c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1461 | `0x35616c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x35616c` | **PTRSUB** | `(unique, 0x10001204, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x35616c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001204, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x35616c` | **COPY** | `(unique, 0x10002439, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1465 | `0x356170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1466 | `0x356170` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10002441, 8), (unique, 0x10002439, 8), (unique, 0x10002441...` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x356170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x356178` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1469 | `0x356178` | **CBRANCH** | `` | `(ram, 0x3563e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x35617c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1471 | `0x35617c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x356180` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1473 | `0x356180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x356188` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1475 | `0x35618c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1476 | `0x35618c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x356190` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1478 | `0x356190` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1479 | `0x356190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x35619c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7d0, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x3561a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x3561a4` | **PTRADD** | `(unique, 0x1000124c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1483 | `0x3561a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000124c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x3561ac` | **COPY** | `(unique, 0x10002331, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1485 | `0x3561b0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10002331, 8), (unique, 0x10002339, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x3561b0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x3561b0` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x3561b0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6dc, 4)` | `(unique, 0x1000193b, 4), (stack, 0xfffffffffffff6dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ec, 4)` | `(unique, 0x1000193f, 4), (stack, 0xfffffffffffff6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6fc, 4)` | `(unique, 0x10001943, 4), (stack, 0xfffffffffffff6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(unique, 0x10001947, 4), (stack, 0xfffffffffffff70c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(unique, 0x1000194b, 4), (stack, 0xfffffffffffff71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff72c, 4)` | `(unique, 0x1000194f, 4), (stack, 0xfffffffffffff72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff73c, 4)` | `(unique, 0x10001953, 4), (stack, 0xfffffffffffff73c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff74c, 4)` | `(unique, 0x10001957, 4), (stack, 0xfffffffffffff74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 8)` | `(unique, 0x1000192b, 8), (stack, 0xfffffffffffff750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 8)` | `(unique, 0x10001933, 8), (stack, 0xfffffffffffff758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 8)` | `(unique, 0x1000191b, 8), (stack, 0xfffffffffffff760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 8)` | `(unique, 0x10001923, 8), (stack, 0xfffffffffffff768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 8)` | `(unique, 0x1000190b, 8), (stack, 0xfffffffffffff770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 8)` | `(unique, 0x10001913, 8), (stack, 0xfffffffffffff778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff780, 4)` | `(unique, 0x1000195b, 4), (stack, 0xfffffffffffff780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(unique, 0x1000195f, 4), (stack, 0xfffffffffffff784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(unique, 0x10001963, 4), (stack, 0xfffffffffffff788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10001967, 4), (stack, 0xfffffffffffff78c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff790, 8)` | `(unique, 0x1000196b, 8), (stack, 0xfffffffffffff790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 8)` | `(unique, 0x10001973, 8), (stack, 0xfffffffffffff798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 8)` | `(unique, 0x1000197b, 8), (stack, 0xfffffffffffff7a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a8, 8)` | `(unique, 0x10001983, 8), (stack, 0xfffffffffffff7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b0, 8)` | `(unique, 0x1000198b, 8), (stack, 0xfffffffffffff7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b8, 8)` | `(unique, 0x10001993, 8), (stack, 0xfffffffffffff7b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c0, 8)` | `(unique, 0x1000199b, 8), (stack, 0xfffffffffffff7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x3561b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 8)` | `(unique, 0x100019a3, 8), (stack, 0xfffffffffffff7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x3561b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x3561bc` | **COPY** | `(stack, 0xfffffffffffff720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1517 | `0x3561bc` | **COPY** | `(stack, 0xfffffffffffff724, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1518 | `0x3561c0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x20003, 4)` | Bitwise OR |
| 1519 | `0x3561c4` | **PIECE** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff710, 4)` | Concatenate two values into a larger one |
| 1520 | `0x3561c4` | **COPY** | `(stack, 0xfffffffffffff710, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1521 | `0x3561c4` | **COPY** | `(stack, 0xfffffffffffff714, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1522 | `0x3561c8` | **COPY** | `(stack, 0xfffffffffffff734, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1523 | `0x3561c8` | **COPY** | `(stack, 0xfffffffffffff738, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1524 | `0x3561cc` | **COPY** | `(stack, 0xfffffffffffff730, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1525 | `0x3561d0` | **COPY** | `(stack, 0xfffffffffffff728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1526 | `0x3561d4` | **COPY** | `(stack, 0xfffffffffffff748, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1527 | `0x3561d8` | **COPY** | `(stack, 0xfffffffffffff740, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1528 | `0x3561d8` | **COPY** | `(stack, 0xfffffffffffff744, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1529 | `0x3561dc` | **COPY** | `(stack, 0xfffffffffffff6e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1530 | `0x3561dc` | **COPY** | `(stack, 0xfffffffffffff6e4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1531 | `0x3561e0` | **PIECE** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d4, 4), (stack, 0xfffffffffffff6d0, 4)` | Concatenate two values into a larger one |
| 1532 | `0x3561e0` | **COPY** | `(stack, 0xfffffffffffff6d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1533 | `0x3561e0` | **COPY** | `(stack, 0xfffffffffffff6d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1534 | `0x3561e4` | **COPY** | `(stack, 0xfffffffffffff6d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1535 | `0x3561e8` | **COPY** | `(stack, 0xfffffffffffff6f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1536 | `0x3561e8` | **COPY** | `(stack, 0xfffffffffffff6f8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1537 | `0x3561ec` | **COPY** | `(stack, 0xfffffffffffff6f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1538 | `0x3561f0` | **COPY** | `(stack, 0xfffffffffffff6e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1539 | `0x3561f4` | **COPY** | `(stack, 0xfffffffffffff708, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1540 | `0x3561f8` | **COPY** | `(stack, 0xfffffffffffff700, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1541 | `0x3561fc` | **COPY** | `(stack, 0xfffffffffffff718, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1542 | `0x35620c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (unique, 0x10000c3c, 8)` | Integer equality comparison (==) |
| 1543 | `0x35620c` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(const, 0x0, 8), (const, 0x356440, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x356210` | **INT_OR** | `(unique, 0x5a100, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x20003, 4)` | Bitwise OR |
| 1545 | `0x356218` | **CBRANCH** | `` | `(ram, 0x35622c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x35621c` | **PTRADD** | `(unique, 0x10002579, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1547 | `0x35621c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002579, 8)` | Type cast without changing bit representation |
| 1548 | `0x356220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff710, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x356224` | **CALLIND** | `` | `(register, 0x40d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1550 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(unique, 0x5a100, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(unique, 0x5a100, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x356224` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x356224` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x356228` | **BRANCH** | `` | `(ram, 0x3562e0, 1)` | Unconditional jump to target address |
| 1599 | `0x35622c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1600 | `0x35622c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1601 | `0x35622c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x35622c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1603 | `0x356230` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1604 | `0x356230` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1605 | `0x356230` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1606 | `0x356230` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1607 | `0x35623c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1608 | `0x356240` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1609 | `0x356244` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1610 | `0x356248` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1611 | `0x35624c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1612 | `0x356250` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1613 | `0x356254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1614 | `0x356258` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1615 | `0x35625c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1616 | `0x356260` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1617 | `0x356264` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1618 | `0x356268` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1619 | `0x35626c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1620 | `0x356270` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1621 | `0x356274` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1622 | `0x356278` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 1623 | `0x35627c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 1624 | `0x356280` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1625 | `0x356284` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1626 | `0x356284` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1627 | `0x356288` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1628 | `0x35628c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point addition |
| 1629 | `0x356290` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1630 | `0x356294` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1631 | `0x356294` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1632 | `0x356298` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point addition |
| 1633 | `0x35629c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1634 | `0x3562a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1635 | `0x3562a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1636 | `0x3562a4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1637 | `0x3562a8` | **PIECE** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff714, 4), (stack, 0xfffffffffffff710, 4)` | Concatenate two values into a larger one |
| 1638 | `0x3562a8` | **COPY** | `(stack, 0xfffffffffffff714, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1639 | `0x3562a8` | **COPY** | `(stack, 0xfffffffffffff710, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1640 | `0x3562c4` | **COPY** | `(stack, 0xfffffffffffff71c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1641 | `0x3562c8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1642 | `0x3562c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1643 | `0x3562d0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1644 | `0x3562d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1645 | `0x3562d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1646 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (stack, 0xfffffffffffff6d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (stack, 0xfffffffffffff6d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (stack, 0xfffffffffffff6e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (stack, 0xfffffffffffff6e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (stack, 0xfffffffffffff6e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (stack, 0xfffffffffffff6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (stack, 0xfffffffffffff6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (stack, 0xfffffffffffff6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (stack, 0xfffffffffffff700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff73c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (unique, 0x49100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (unique, 0x49100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff74c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (stack, 0xfffffffffffff780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff784, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x3562e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x3562e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x3562e0` | **PTRSUB** | `(unique, 0x10002581, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6d0, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x3562e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002581, 8)` | Type cast without changing bit representation |
| 1696 | `0x3562e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff710, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x3562e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff750, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x3562ec` | **CALL** | `` | `(ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1699 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x3562ec` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x3562ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x3562f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1748 | `0x3562f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1749 | `0x3562f4` | **CBRANCH** | `` | `(ram, 0x356364, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1750 | `0x3562f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1751 | `0x3562f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1752 | `0x3562f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1753 | `0x3562f8` | **CBRANCH** | `` | `(ram, 0x356304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1754 | `0x3562fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 1755 | `0x3562fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1756 | `0x3562fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1757 | `0x3562fc` | **CBRANCH** | `` | `(ram, 0x356328, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1758 | `0x356304` | **PIECE** | `(unique, 0x10000967, 8)` | `(stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff748, 4)` | Concatenate two values into a larger one |
| 1759 | `0x356308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002589, 8), (unique, 0x10000967, 8)` | Store value to memory address |
| 1760 | `0x356308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020f9, 8), (stack, 0xfffffffffffff74...` | Store value to memory address |
| 1761 | `0x356308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x356308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x847, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x356308` | **PTRSUB** | `(unique, 0x100012c4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x356308` | **PTRSUB** | `(unique, 0x10001832, 8)` | `(unique, 0x100012c4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x356308` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10001832, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x356308` | **PTRSUB** | `(unique, 0x100020e9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x356308` | **PTRSUB** | `(unique, 0x100020f1, 8)` | `(unique, 0x100020e9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x356308` | **PTRSUB** | `(unique, 0x100020f9, 8)` | `(unique, 0x100020f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x356308` | **PTRSUB** | `(unique, 0x10002101, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x356308` | **PTRSUB** | `(unique, 0x10002109, 8)` | `(unique, 0x10002101, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x356308` | **PTRSUB** | `(unique, 0x10002111, 8)` | `(unique, 0x10002109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x356308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002111, 8), (stack, 0xfffffffffffff74...` | Store value to memory address |
| 1773 | `0x356308` | **CAST** | `(unique, 0x10002589, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 1774 | `0x35630c` | **PIECE** | `(unique, 0x10000947, 8)` | `(stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff738, 4)` | Concatenate two values into a larger one |
| 1775 | `0x356310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002591, 8), (unique, 0x10000947, 8)` | Store value to memory address |
| 1776 | `0x356310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002129, 8), (stack, 0xfffffffffffff73...` | Store value to memory address |
| 1777 | `0x356310` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x356310` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x356310` | **PTRSUB** | `(unique, 0x100012e4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x356310` | **PTRSUB** | `(unique, 0x1000184a, 8)` | `(unique, 0x100012e4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x356310` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000184a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x356310` | **PTRSUB** | `(unique, 0x10002119, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x356310` | **PTRSUB** | `(unique, 0x10002121, 8)` | `(unique, 0x10002119, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x356310` | **PTRSUB** | `(unique, 0x10002129, 8)` | `(unique, 0x10002121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x356310` | **PTRSUB** | `(unique, 0x10002131, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x356310` | **PTRSUB** | `(unique, 0x10002139, 8)` | `(unique, 0x10002131, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x356310` | **PTRSUB** | `(unique, 0x10002141, 8)` | `(unique, 0x10002139, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x356310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002141, 8), (stack, 0xfffffffffffff73...` | Store value to memory address |
| 1789 | `0x356310` | **CAST** | `(unique, 0x10002591, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 1790 | `0x356314` | **PIECE** | `(unique, 0x10000937, 8)` | `(stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff728, 4)` | Concatenate two values into a larger one |
| 1791 | `0x356318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002599, 8), (unique, 0x10000937, 8)` | Store value to memory address |
| 1792 | `0x356318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002159, 8), (stack, 0xfffffffffffff72...` | Store value to memory address |
| 1793 | `0x356318` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x356318` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x356318` | **PTRSUB** | `(unique, 0x10001304, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x356318` | **PTRSUB** | `(unique, 0x10001862, 8)` | `(unique, 0x10001304, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x356318` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10001862, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x356318` | **PTRSUB** | `(unique, 0x10002149, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x356318` | **PTRSUB** | `(unique, 0x10002151, 8)` | `(unique, 0x10002149, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x356318` | **PTRSUB** | `(unique, 0x10002159, 8)` | `(unique, 0x10002151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x356318` | **PTRSUB** | `(unique, 0x10002161, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x356318` | **PTRSUB** | `(unique, 0x10002169, 8)` | `(unique, 0x10002161, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x356318` | **PTRSUB** | `(unique, 0x10002171, 8)` | `(unique, 0x10002169, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x356318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002171, 8), (stack, 0xfffffffffffff72...` | Store value to memory address |
| 1805 | `0x356318` | **CAST** | `(unique, 0x10002599, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 1806 | `0x35631c` | **PIECE** | `(unique, 0x10000927, 8)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff718, 4)` | Concatenate two values into a larger one |
| 1807 | `0x356320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025a1, 8), (unique, 0x10000927, 8)` | Store value to memory address |
| 1808 | `0x356320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002189, 8), (stack, 0xfffffffffffff71...` | Store value to memory address |
| 1809 | `0x356320` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x356320` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x356320` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x356320` | **PTRSUB** | `(unique, 0x10001872, 8)` | `(unique, 0x10001324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x356320` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10001872, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x356320` | **SUBPIECE** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1815 | `0x356320` | **SUBPIECE** | `(stack, 0xfffffffffffff714, 4)` | `(stack, 0xfffffffffffff710, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1816 | `0x356320` | **PTRSUB** | `(unique, 0x10002179, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1817 | `0x356320` | **PTRSUB** | `(unique, 0x10002181, 8)` | `(unique, 0x10002179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x356320` | **PTRSUB** | `(unique, 0x10002189, 8)` | `(unique, 0x10002181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x356320` | **PTRSUB** | `(unique, 0x10002191, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x356320` | **PTRSUB** | `(unique, 0x10002199, 8)` | `(unique, 0x10002191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x356320` | **PTRSUB** | `(unique, 0x100021a1, 8)` | `(unique, 0x10002199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x356320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021a1, 8), (stack, 0xfffffffffffff71...` | Store value to memory address |
| 1823 | `0x356320` | **CAST** | `(unique, 0x100025a1, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 1824 | `0x356324` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 1825 | `0x356324` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1826 | `0x356324` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1827 | `0x356324` | **CBRANCH** | `` | `(ram, 0x356360, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1828 | `0x356328` | **PIECE** | `(unique, 0x1000090f, 8)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff708, 4)` | Concatenate two values into a larger one |
| 1829 | `0x356328` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x35632c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1831 | `0x35632c` | **PTRSUB** | `(unique, 0x10001334, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x35632c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001334, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x356334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025a9, 8), (unique, 0x1000090f, 8)` | Store value to memory address |
| 1834 | `0x356334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025b1, 8), (stack, 0xfffffffffffff70...` | Store value to memory address |
| 1835 | `0x356334` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x356334` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x356334` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x356334` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x356334` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10001344, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x356334` | **PTRSUB** | `(unique, 0x10001892, 8)` | `(unique, 0x10001354, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x356334` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10001892, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x356334` | **CAST** | `(unique, 0x100025a9, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 1843 | `0x356334` | **CAST** | `(unique, 0x100025b1, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 1844 | `0x356338` | **PIECE** | `(unique, 0x100008df, 8)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6f8, 4)` | Concatenate two values into a larger one |
| 1845 | `0x35633c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf3, 1)` | Bitwise AND |
| 1846 | `0x356340` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x8, 1)` | Bitwise OR |
| 1847 | `0x356344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025b9, 8), (unique, 0x100008df, 8)` | Store value to memory address |
| 1848 | `0x356344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021b9, 8), (unique, 0x100025c1, 4)` | Store value to memory address |
| 1849 | `0x356344` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x356344` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x356344` | **PTRSUB** | `(unique, 0x10001374, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x356344` | **PTRSUB** | `(unique, 0x100018aa, 8)` | `(unique, 0x10001374, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x356344` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x100018aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x356344` | **PTRSUB** | `(unique, 0x100021a9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x356344` | **PTRSUB** | `(unique, 0x100021b1, 8)` | `(unique, 0x100021a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x356344` | **PTRSUB** | `(unique, 0x100021b9, 8)` | `(unique, 0x100021b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x356344` | **PTRSUB** | `(unique, 0x100021c1, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x356344` | **PTRSUB** | `(unique, 0x100021c9, 8)` | `(unique, 0x100021c1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x356344` | **PTRSUB** | `(unique, 0x100021d1, 8)` | `(unique, 0x100021c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x356344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021d1, 8), (unique, 0x100025c5, 4)` | Store value to memory address |
| 1861 | `0x356344` | **CAST** | `(unique, 0x100025b9, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 1862 | `0x356344` | **CAST** | `(unique, 0x100025c1, 4)` | `(stack, 0xfffffffffffff6f0, 4)` | Type cast without changing bit representation |
| 1863 | `0x356344` | **CAST** | `(unique, 0x100025c5, 4)` | `(stack, 0xfffffffffffff6f4, 4)` | Type cast without changing bit representation |
| 1864 | `0x356348` | **PIECE** | `(unique, 0x1000089f, 8)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6e8, 4)` | Concatenate two values into a larger one |
| 1865 | `0x35634c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025c9, 8), (unique, 0x1000089f, 8)` | Store value to memory address |
| 1866 | `0x35634c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021e9, 8), (unique, 0x100025d1, 4)` | Store value to memory address |
| 1867 | `0x35634c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x35634c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x841, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x35634c` | **PTRSUB** | `(unique, 0x10001394, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x35634c` | **PTRSUB** | `(unique, 0x100018c2, 8)` | `(unique, 0x10001394, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x35634c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x100018c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x35634c` | **PTRSUB** | `(unique, 0x100021d9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x35634c` | **PTRSUB** | `(unique, 0x100021e1, 8)` | `(unique, 0x100021d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x35634c` | **PTRSUB** | `(unique, 0x100021e9, 8)` | `(unique, 0x100021e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x35634c` | **PTRSUB** | `(unique, 0x100021f1, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x35634c` | **PTRSUB** | `(unique, 0x100021f9, 8)` | `(unique, 0x100021f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x35634c` | **PTRSUB** | `(unique, 0x10002201, 8)` | `(unique, 0x100021f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x35634c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002201, 8), (unique, 0x100025d5, 4)` | Store value to memory address |
| 1879 | `0x35634c` | **CAST** | `(unique, 0x100025c9, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 1880 | `0x35634c` | **CAST** | `(unique, 0x100025d1, 4)` | `(stack, 0xfffffffffffff6e0, 4)` | Type cast without changing bit representation |
| 1881 | `0x35634c` | **CAST** | `(unique, 0x100025d5, 4)` | `(stack, 0xfffffffffffff6e4, 4)` | Type cast without changing bit representation |
| 1882 | `0x356350` | **PIECE** | `(unique, 0x1000085f, 8)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6d8, 4)` | Concatenate two values into a larger one |
| 1883 | `0x356354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1884 | `0x356354` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x356354` | **PTRSUB** | `(unique, 0x100013a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x356354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013a4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x356358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025d9, 8), (unique, 0x1000085f, 8)` | Store value to memory address |
| 1888 | `0x356358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002219, 8), (unique, 0x100025e1, 4)` | Store value to memory address |
| 1889 | `0x356358` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x843, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x356358` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x356358` | **PTRSUB** | `(unique, 0x100013c4, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x356358` | **PTRSUB** | `(unique, 0x100018da, 8)` | `(unique, 0x100013c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x356358` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x100018da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x356358` | **SUBPIECE** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1895 | `0x356358` | **SUBPIECE** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1896 | `0x356358` | **PTRSUB** | `(unique, 0x10002209, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x356358` | **PTRSUB** | `(unique, 0x10002211, 8)` | `(unique, 0x10002209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x356358` | **PTRSUB** | `(unique, 0x10002219, 8)` | `(unique, 0x10002211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x356358` | **PTRSUB** | `(unique, 0x10002221, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x356358` | **PTRSUB** | `(unique, 0x10002229, 8)` | `(unique, 0x10002221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x356358` | **PTRSUB** | `(unique, 0x10002231, 8)` | `(unique, 0x10002229, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x356358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002231, 8), (unique, 0x100025e5, 4)` | Store value to memory address |
| 1903 | `0x356358` | **CAST** | `(unique, 0x100025d9, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 1904 | `0x356358` | **CAST** | `(unique, 0x100025e1, 4)` | `(stack, 0xfffffffffffff6d0, 4)` | Type cast without changing bit representation |
| 1905 | `0x356358` | **CAST** | `(unique, 0x100025e5, 4)` | `(stack, 0xfffffffffffff6d4, 4)` | Type cast without changing bit representation |
| 1906 | `0x35635c` | **BRANCH** | `` | `(ram, 0x356364, 1)` | Unconditional jump to target address |
| 1907 | `0x356360` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 1908 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x356360` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x356360` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x356364` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100025e9, 8)` | Load value from memory address |
| 1957 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (stack, 0xfffffffffffff6d0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 4)` | `(stack, 0xfffffffffffff6d8, 4), (stack, 0xfffffffffffff6d8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 4)` | `(stack, 0xfffffffffffff6e0, 4), (stack, 0xfffffffffffff6e0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e4, 4)` | `(stack, 0xfffffffffffff6e4, 4), (stack, 0xfffffffffffff6e4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 4)` | `(stack, 0xfffffffffffff6e8, 4), (stack, 0xfffffffffffff6e8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 4)` | `(stack, 0xfffffffffffff6f0, 4), (stack, 0xfffffffffffff6f0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f4, 4)` | `(stack, 0xfffffffffffff6f4, 4), (stack, 0xfffffffffffff6f4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f8, 4)` | `(stack, 0xfffffffffffff6f8, 4), (stack, 0xfffffffffffff6f8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff700, 8)` | `(stack, 0xfffffffffffff700, 8), (stack, 0xfffffffffffff700, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (stack, 0xfffffffffffff708, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff72c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff73c, 4)` | `(stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff73c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff74c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff780, 4), (stack, 0xfffffffffffff780, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff784, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x356364` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x356364` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x356364` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1995 | `0x356364` | **COPY** | `(unique, 0x100022d9, 4)` | `(stack, 0xfffffffffffff780, 4)` | Direct copy/assignment of a value |
| 1996 | `0x356364` | **COPY** | `(unique, 0x100022dd, 4)` | `(stack, 0xfffffffffffff784, 4)` | Direct copy/assignment of a value |
| 1997 | `0x356364` | **CAST** | `(unique, 0x100025e9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1998 | `0x356368` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49100, 4), (const, 0x3, 4)` | Bitwise AND |
| 1999 | `0x35636c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2000 | `0x356370` | **CBRANCH** | `` | `(ram, 0x356394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2001 | `0x356370` | **SUBPIECE** | `(stack, 0xfffffffffffff780, 4)` | `(stack, 0xfffffffffffff700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2002 | `0x356370` | **SUBPIECE** | `(stack, 0xfffffffffffff784, 4)` | `(unique, 0x10002239, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2003 | `0x356370` | **INT_RIGHT** | `(unique, 0x10002239, 8)` | `(unique, 0x100025f1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2004 | `0x356370` | **CAST** | `(unique, 0x100025f1, 8)` | `(stack, 0xfffffffffffff700, 8)` | Type cast without changing bit representation |
| 2005 | `0x356374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2006 | `0x356378` | **CBRANCH** | `` | `(ram, 0x3563bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2007 | `0x35637c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2008 | `0x35637c` | **CBRANCH** | `` | `(ram, 0x3563d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2009 | `0x35637c` | **COPY** | `(unique, 0x10002321, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 2010 | `0x35637c` | **COPY** | `(unique, 0x10002371, 4)` | `(unique, 0x100022d9, 4)` | Direct copy/assignment of a value |
| 2011 | `0x35637c` | **COPY** | `(unique, 0x10002385, 4)` | `(unique, 0x100022dd, 4)` | Direct copy/assignment of a value |
| 2012 | `0x356380` | **PIECE** | `(unique, 0x100008c7, 8)` | `(unique, 0x100008cb, 4), (unique, 0x100008c7, 4)` | Concatenate two values into a larger one |
| 2013 | `0x356380` | **PIECE** | `(unique, 0x100008e7, 8)` | `(unique, 0x100008eb, 4), (unique, 0x100008e7, 4)` | Concatenate two values into a larger one |
| 2014 | `0x356380` | **COPY** | `(unique, 0x100008cb, 4)` | `(unique, 0x10002625, 4)` | Direct copy/assignment of a value |
| 2015 | `0x356380` | **COPY** | `(unique, 0x100008c7, 4)` | `(unique, 0x10002629, 4)` | Direct copy/assignment of a value |
| 2016 | `0x356380` | **COPY** | `(unique, 0x100008eb, 4)` | `(stack, 0xfffffffffffff6fc, 4)` | Direct copy/assignment of a value |
| 2017 | `0x356380` | **COPY** | `(unique, 0x100008e7, 4)` | `(unique, 0x10002621, 4)` | Direct copy/assignment of a value |
| 2018 | `0x356380` | **CAST** | `(unique, 0x10002621, 4)` | `(stack, 0xfffffffffffff6f8, 4)` | Type cast without changing bit representation |
| 2019 | `0x356380` | **CAST** | `(unique, 0x10002625, 4)` | `(stack, 0xfffffffffffff6f4, 4)` | Type cast without changing bit representation |
| 2020 | `0x356380` | **CAST** | `(unique, 0x10002629, 4)` | `(stack, 0xfffffffffffff6f0, 4)` | Type cast without changing bit representation |
| 2021 | `0x356384` | **PIECE** | `(unique, 0x10000867, 8)` | `(unique, 0x1000086b, 4), (unique, 0x10000867, 4)` | Concatenate two values into a larger one |
| 2022 | `0x356384` | **PIECE** | `(unique, 0x10000887, 8)` | `(unique, 0x1000088b, 4), (unique, 0x10000887, 4)` | Concatenate two values into a larger one |
| 2023 | `0x356384` | **PIECE** | `(unique, 0x100008a7, 8)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6e8, 4)` | Concatenate two values into a larger one |
| 2024 | `0x356384` | **COPY** | `(unique, 0x1000086b, 4)` | `(stack, 0xfffffffffffff6dc, 4)` | Direct copy/assignment of a value |
| 2025 | `0x356384` | **COPY** | `(unique, 0x10000867, 4)` | `(unique, 0x1000262d, 4)` | Direct copy/assignment of a value |
| 2026 | `0x356384` | **COPY** | `(unique, 0x1000088b, 4)` | `(unique, 0x10002631, 4)` | Direct copy/assignment of a value |
| 2027 | `0x356384` | **COPY** | `(unique, 0x10000887, 4)` | `(unique, 0x10002635, 4)` | Direct copy/assignment of a value |
| 2028 | `0x356384` | **CAST** | `(unique, 0x1000262d, 4)` | `(stack, 0xfffffffffffff6d8, 4)` | Type cast without changing bit representation |
| 2029 | `0x356384` | **CAST** | `(unique, 0x10002631, 4)` | `(stack, 0xfffffffffffff6e4, 4)` | Type cast without changing bit representation |
| 2030 | `0x356384` | **CAST** | `(unique, 0x10002635, 4)` | `(stack, 0xfffffffffffff6e0, 4)` | Type cast without changing bit representation |
| 2031 | `0x356388` | **COPY** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff708, 4)` | Direct copy/assignment of a value |
| 2032 | `0x356388` | **COPY** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff70c, 4)` | Direct copy/assignment of a value |
| 2033 | `0x35638c` | **SUBPIECE** | `(stack, 0xfffffffffffff6d0, 4)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2034 | `0x35638c` | **SUBPIECE** | `(stack, 0xfffffffffffff6d4, 4)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2035 | `0x35638c` | **PIECE** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff754, 4), (stack, 0xfffffffffffff750, 4)` | Concatenate two values into a larger one |
| 2036 | `0x35638c` | **COPY** | `(stack, 0xfffffffffffff750, 4)` | `(unique, 0x10002639, 4)` | Direct copy/assignment of a value |
| 2037 | `0x35638c` | **COPY** | `(stack, 0xfffffffffffff754, 4)` | `(unique, 0x1000263d, 4)` | Direct copy/assignment of a value |
| 2038 | `0x35638c` | **CAST** | `(unique, 0x10002639, 4)` | `(stack, 0xfffffffffffff6d0, 4)` | Type cast without changing bit representation |
| 2039 | `0x35638c` | **CAST** | `(unique, 0x1000263d, 4)` | `(stack, 0xfffffffffffff6d4, 4)` | Type cast without changing bit representation |
| 2040 | `0x356390` | **BRANCH** | `` | `(ram, 0x3563d0, 1)` | Unconditional jump to target address |
| 2041 | `0x356390` | **COPY** | `(unique, 0x10002375, 4)` | `(stack, 0xfffffffffffff780, 4)` | Direct copy/assignment of a value |
| 2042 | `0x356390` | **COPY** | `(unique, 0x10002389, 4)` | `(stack, 0xfffffffffffff784, 4)` | Direct copy/assignment of a value |
| 2043 | `0x356394` | **PIECE** | `(unique, 0x10000997, 8)` | `(unique, 0x100022dd, 4), (unique, 0x100022d9, 4)` | Concatenate two values into a larger one |
| 2044 | `0x356394` | **PIECE** | `(unique, 0x100009af, 8)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff788, 4)` | Concatenate two values into a larger one |
| 2045 | `0x3563a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (unique, 0x100009af, 8)` | Store value to memory address |
| 2046 | `0x3563a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000997, 8)` | Store value to memory address |
| 2047 | `0x3563a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000325, 8), (stack, 0xfffffffffffff77...` | Store value to memory address |
| 2048 | `0x3563a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xfffffffffffff770, 8)` | Store value to memory address |
| 2049 | `0x3563a0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2050 | `0x3563a0` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2051 | `0x3563a0` | **PTRADD** | `(unique, 0x10000265, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2052 | `0x3563a0` | **PTRADD** | `(unique, 0x10000325, 8)` | `(register, 0x40a8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2053 | `0x3563a4` | **PIECE** | `(unique, 0x100008cf, 8)` | `(unique, 0x100008d3, 4), (unique, 0x100008cf, 4)` | Concatenate two values into a larger one |
| 2054 | `0x3563a4` | **PIECE** | `(unique, 0x100008ef, 8)` | `(unique, 0x100008f3, 4), (unique, 0x100008ef, 4)` | Concatenate two values into a larger one |
| 2055 | `0x3563a4` | **COPY** | `(unique, 0x100008d3, 4)` | `(unique, 0x100025fd, 4)` | Direct copy/assignment of a value |
| 2056 | `0x3563a4` | **COPY** | `(unique, 0x100008cf, 4)` | `(unique, 0x10002601, 4)` | Direct copy/assignment of a value |
| 2057 | `0x3563a4` | **COPY** | `(unique, 0x100008f3, 4)` | `(stack, 0xfffffffffffff6fc, 4)` | Direct copy/assignment of a value |
| 2058 | `0x3563a4` | **COPY** | `(unique, 0x100008ef, 4)` | `(unique, 0x100025f9, 4)` | Direct copy/assignment of a value |
| 2059 | `0x3563a4` | **CAST** | `(unique, 0x100025f9, 4)` | `(stack, 0xfffffffffffff6f8, 4)` | Type cast without changing bit representation |
| 2060 | `0x3563a4` | **CAST** | `(unique, 0x100025fd, 4)` | `(stack, 0xfffffffffffff6f4, 4)` | Type cast without changing bit representation |
| 2061 | `0x3563a4` | **CAST** | `(unique, 0x10002601, 4)` | `(stack, 0xfffffffffffff6f0, 4)` | Type cast without changing bit representation |
| 2062 | `0x3563a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000385, 8), (stack, 0xfffffffffffff76...` | Store value to memory address |
| 2063 | `0x3563a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (stack, 0xfffffffffffff760, 8)` | Store value to memory address |
| 2064 | `0x3563a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (stack, 0xfffffffffffff75...` | Store value to memory address |
| 2065 | `0x3563a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (stack, 0xfffffffffffff750, 8)` | Store value to memory address |
| 2066 | `0x3563a8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2067 | `0x3563a8` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2068 | `0x3563a8` | **PTRADD** | `(unique, 0x10000385, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2069 | `0x3563a8` | **PTRADD** | `(unique, 0x100003d5, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2070 | `0x3563ac` | **PIECE** | `(unique, 0x1000086f, 8)` | `(unique, 0x10000873, 4), (unique, 0x1000086f, 4)` | Concatenate two values into a larger one |
| 2071 | `0x3563ac` | **PIECE** | `(unique, 0x1000088f, 8)` | `(unique, 0x10000893, 4), (unique, 0x1000088f, 4)` | Concatenate two values into a larger one |
| 2072 | `0x3563ac` | **PIECE** | `(unique, 0x100008af, 8)` | `(stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6e8, 4)` | Concatenate two values into a larger one |
| 2073 | `0x3563ac` | **COPY** | `(unique, 0x10000873, 4)` | `(stack, 0xfffffffffffff6dc, 4)` | Direct copy/assignment of a value |
| 2074 | `0x3563ac` | **COPY** | `(unique, 0x1000086f, 4)` | `(unique, 0x10002605, 4)` | Direct copy/assignment of a value |
| 2075 | `0x3563ac` | **COPY** | `(unique, 0x10000893, 4)` | `(unique, 0x10002609, 4)` | Direct copy/assignment of a value |
| 2076 | `0x3563ac` | **COPY** | `(unique, 0x1000088f, 4)` | `(unique, 0x1000260d, 4)` | Direct copy/assignment of a value |
| 2077 | `0x3563ac` | **CAST** | `(unique, 0x10002605, 4)` | `(stack, 0xfffffffffffff6d8, 4)` | Type cast without changing bit representation |
| 2078 | `0x3563ac` | **CAST** | `(unique, 0x10002609, 4)` | `(stack, 0xfffffffffffff6e4, 4)` | Type cast without changing bit representation |
| 2079 | `0x3563ac` | **CAST** | `(unique, 0x1000260d, 4)` | `(stack, 0xfffffffffffff6e0, 4)` | Type cast without changing bit representation |
| 2080 | `0x3563b0` | **COPY** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff708, 4)` | Direct copy/assignment of a value |
| 2081 | `0x3563b0` | **COPY** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff70c, 4)` | Direct copy/assignment of a value |
| 2082 | `0x3563b8` | **BRANCH** | `` | `(ram, 0x3563cc, 1)` | Unconditional jump to target address |
| 2083 | `0x3563b8` | **COPY** | `(unique, 0x10002369, 8)` | `(stack, 0xfffffffffffff6d0, 8)` | Direct copy/assignment of a value |
| 2084 | `0x3563b8` | **COPY** | `(unique, 0x1000237d, 4)` | `(stack, 0xfffffffffffff780, 4)` | Direct copy/assignment of a value |
| 2085 | `0x3563b8` | **COPY** | `(unique, 0x10002391, 4)` | `(stack, 0xfffffffffffff784, 4)` | Direct copy/assignment of a value |
| 2086 | `0x3563bc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 2087 | `0x3563bc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2088 | `0x3563bc` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8)` | Load value from memory address |
| 2089 | `0x3563bc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 2090 | `0x3563bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2091 | `0x3563bc` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2092 | `0x3563bc` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2093 | `0x3563bc` | **PTRADD** | `(unique, 0x100002fd, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2094 | `0x3563c0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8)` | Load value from memory address |
| 2095 | `0x3563c0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 2096 | `0x3563c0` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8)` | Load value from memory address |
| 2097 | `0x3563c0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 2098 | `0x3563c0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2099 | `0x3563c0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2100 | `0x3563c0` | **PTRADD** | `(unique, 0x1000035d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2101 | `0x3563c0` | **PTRADD** | `(unique, 0x100003ad, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2102 | `0x3563c4` | **SUBPIECE** | `(stack, 0xfffffffffffff780, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2103 | `0x3563c4` | **SUBPIECE** | `(stack, 0xfffffffffffff784, 4)` | `(unique, 0x10002241, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2104 | `0x3563c4` | **SUBPIECE** | `(stack, 0xfffffffffffff788, 4)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2105 | `0x3563c4` | **SUBPIECE** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10002249, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2106 | `0x3563c4` | **INT_RIGHT** | `(unique, 0x10002241, 8)` | `(unique, 0x10002619, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2107 | `0x3563c4` | **INT_RIGHT** | `(unique, 0x10002249, 8)` | `(unique, 0x10002611, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2108 | `0x3563c4` | **CAST** | `(unique, 0x10002611, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 2109 | `0x3563c4` | **CAST** | `(unique, 0x10002619, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 2110 | `0x3563c8` | **COPY** | `(unique, 0x10002379, 4)` | `(stack, 0xfffffffffffff780, 4)` | Direct copy/assignment of a value |
| 2111 | `0x3563c8` | **COPY** | `(unique, 0x1000238d, 4)` | `(stack, 0xfffffffffffff784, 4)` | Direct copy/assignment of a value |
| 2112 | `0x3563d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2113 | `0x3563d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10002321, 8), (unique, 0x10002321, 8), (register, 0x40a8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x3563d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff750, 8)` | `(stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x3563d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff758, 8)` | `(stack, 0xfffffffffffff758, 8), (unique, 0x10000867, 8), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x3563d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff760, 8)` | `(stack, 0xfffffffffffff760, 8), (unique, 0x10000887, 8), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x3563d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 8)` | `(stack, 0xfffffffffffff768, 8), (unique, 0x100008a7, 8), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x3563d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 8)` | `(stack, 0xfffffffffffff770, 8), (unique, 0x100008c7, 8), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x3563d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff778, 8)` | `(stack, 0xfffffffffffff778, 8), (unique, 0x100008e7, 8), (register, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x3563d0` | **MULTIEQUAL** | `(unique, 0x10002381, 4)` | `(unique, 0x10002371, 4), (unique, 0x10002375, 4), (unique, 0x10002379...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x3563d0` | **MULTIEQUAL** | `(unique, 0x10002395, 4)` | `(unique, 0x10002385, 4), (unique, 0x10002389, 4), (unique, 0x1000238d...` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x3563d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x3563d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x3563d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x3563d0` | **COPY** | `(stack, 0xfffffffffffff780, 4)` | `(unique, 0x10002381, 4)` | Direct copy/assignment of a value |
| 2126 | `0x3563d0` | **COPY** | `(stack, 0xfffffffffffff784, 4)` | `(unique, 0x10002395, 4)` | Direct copy/assignment of a value |
| 2127 | `0x3563d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 2128 | `0x3563d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2129 | `0x3563dc` | **INT_ADD** | `(unique, 0x10002649, 8)` | `(unique, 0x10002641, 8), (register, 0x40d8, 8)` | Integer addition |
| 2130 | `0x3563dc` | **CAST** | `(unique, 0x10002641, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 2131 | `0x3563dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002649, 8)` | Type cast without changing bit representation |
| 2132 | `0x3563e4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 2133 | `0x3563e4` | **CBRANCH** | `` | `(ram, 0x3561b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2134 | `0x3563e4` | **COPY** | `(unique, 0x10002339, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 2135 | `0x3563e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x35640c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2137 | `0x35640c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2138 | `0x35640c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2139 | `0x35640c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2140 | `0x35640c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2141 | `0x35640c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2142 | `0x35640c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2143 | `0x35640c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2144 | `0x35640c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2145 | `0x356414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x40a8, 8)` | Direct function call |
| 2146 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff6dc, 4)` | `(stack, 0xfffffffffffff6dc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff6ec, 4)` | `(stack, 0xfffffffffffff6ec, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff6fc, 4)` | `(stack, 0xfffffffffffff6fc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff710, 8)` | `(stack, 0xfffffffffffff710, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff734, 4)` | `(stack, 0xfffffffffffff734, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff738, 4)` | `(stack, 0xfffffffffffff738, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff740, 4)` | `(stack, 0xfffffffffffff740, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff790, 8)` | `(stack, 0xfffffffffffff790, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff798, 8)` | `(stack, 0xfffffffffffff798, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 8)` | `(stack, 0xfffffffffffff7a0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff7a8, 8)` | `(stack, 0xfffffffffffff7a8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff7b0, 8)` | `(stack, 0xfffffffffffff7b0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff7b8, 8)` | `(stack, 0xfffffffffffff7b8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff7c0, 8)` | `(stack, 0xfffffffffffff7c0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x356414` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 8)` | `(stack, 0xfffffffffffff7c8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x356414` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x356418` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002661, 8)` | Load value from memory address |
| 2172 | `0x356418` | **PTRSUB** | `(unique, 0x10001474, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x356418` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10001474, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x356418` | **PTRSUB** | `(unique, 0x10002251, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x356418` | **PTRSUB** | `(unique, 0x10002259, 8)` | `(unique, 0x10002251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x356418` | **PTRSUB** | `(unique, 0x10002261, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x356418` | **PTRSUB** | `(unique, 0x10002269, 8)` | `(unique, 0x10002261, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2178 | `0x356418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002259, 8)` | Load value from memory address |
| 2179 | `0x356418` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10002269, 8)` | Load value from memory address |
| 2180 | `0x356418` | **CAST** | `(unique, 0x10002661, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 2181 | `0x35641c` | **SUBPIECE** | `(stack, 0xfffffffffffff788, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2182 | `0x35641c` | **SUBPIECE** | `(stack, 0xfffffffffffff78c, 4)` | `(unique, 0x10002271, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2183 | `0x35641c` | **INT_RIGHT** | `(unique, 0x10002271, 8)` | `(unique, 0x10002669, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2184 | `0x35641c` | **CAST** | `(unique, 0x10002669, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 2185 | `0x356420` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002671, 8)` | Load value from memory address |
| 2186 | `0x356420` | **PTRSUB** | `(unique, 0x1000148c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2187 | `0x356420` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000148c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x356420` | **PTRSUB** | `(unique, 0x10002279, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x356420` | **PTRSUB** | `(unique, 0x10002281, 8)` | `(unique, 0x10002279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x356420` | **PTRSUB** | `(unique, 0x10002289, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x356420` | **PTRSUB** | `(unique, 0x10002291, 8)` | `(unique, 0x10002289, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x356420` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2193 | `0x356420` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002281, 8)` | Load value from memory address |
| 2194 | `0x356420` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10002291, 8)` | Load value from memory address |
| 2195 | `0x356420` | **CAST** | `(unique, 0x10002671, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 2196 | `0x356428` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002679, 8)` | Load value from memory address |
| 2197 | `0x356428` | **PTRSUB** | `(unique, 0x100014a4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x356428` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100014a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x356428` | **PTRSUB** | `(unique, 0x10002299, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x356428` | **PTRSUB** | `(unique, 0x100022a1, 8)` | `(unique, 0x10002299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x356428` | **PTRSUB** | `(unique, 0x100022a9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x356428` | **PTRSUB** | `(unique, 0x100022b1, 8)` | `(unique, 0x100022a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x356428` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2204 | `0x356428` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100022a1, 8)` | Load value from memory address |
| 2205 | `0x356428` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100022b1, 8)` | Load value from memory address |
| 2206 | `0x356428` | **CAST** | `(unique, 0x10002679, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 2207 | `0x356430` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002681, 8)` | Load value from memory address |
| 2208 | `0x356430` | **PTRSUB** | `(unique, 0x100014bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x356430` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100014bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x356430` | **PTRSUB** | `(unique, 0x100022b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x356430` | **PTRSUB** | `(unique, 0x100022c1, 8)` | `(unique, 0x100022b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x356430` | **PTRSUB** | `(unique, 0x100022c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x356430` | **PTRSUB** | `(unique, 0x100022d1, 8)` | `(unique, 0x100022c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x356430` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2215 | `0x356430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100022c1, 8)` | Load value from memory address |
| 2216 | `0x356430` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100022d1, 8)` | Load value from memory address |
| 2217 | `0x356430` | **CAST** | `(unique, 0x10002681, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 2218 | `0x356438` | **COPY** | `(unique, 0x10002469, 4)` | `(unique, 0x10002689, 4)` | Direct copy/assignment of a value |
| 2219 | `0x356438` | **COPY** | `(unique, 0x1000246d, 4)` | `(unique, 0x1000268d, 4)` | Direct copy/assignment of a value |
| 2220 | `0x356438` | **COPY** | `(unique, 0x10002471, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 2221 | `0x356438` | **CAST** | `(unique, 0x10002689, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2222 | `0x356438` | **CAST** | `(unique, 0x1000268d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NEGATE | Bitwise NOT (one's complement) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hierarchy | (register, 0x4000, 8) | ? | — | 9180 | 10153 | 973 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5721 | 9915 | 4194 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5721 | 5753 | 32 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5711 | 5753 | 42 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5722 | 5753 | 31 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5722 | 9939 | 4217 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5723 | 5723 | 0 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5724 | 5724 | 0 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5715 | 10029 | 4314 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5715 | 5758 | 43 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5716 | 5758 | 42 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5716 | 10089 | 4373 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5717 | 5745 | 28 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | ? | — | 5745 | 10169 | 4424 |
| local_900 | (unique, 0x10000ab3, 8) | ? | — | 6342 | 9021 | 2679 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 309 | 6310 | 6001 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 6310 | 6342 | 32 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 6311 | 6342 | 31 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 2056 | 6313 | 4257 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 6312 | 6312 | 0 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 6313 | 6313 | 0 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 1240 | 6347 | 5107 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 6304 | 6347 | 43 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 6305 | 6347 | 42 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 2107 | 6334 | 4227 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 6306 | 6334 | 28 |
| local_900 | (stack, 0xfffffffffffff700, 8) | ? | — | 6334 | 10265 | 3931 |
| local_8f0 | (unique, 0x10000bad, 8) | ? | — | 6470 | 9739 | 3269 |
| local_8f0 | (unique, 0x10001c03, 8) | ? | — | 6502 | 9739 | 3237 |
| local_8f0 | (unique, 0x10001ce2, 8) | ? | — | 6468 | 9788 | 3320 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6514 | 9788 | 3274 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6514 | 9788 | 3274 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6468 | 9064 | 2596 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6470 | 9064 | 2594 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6514 | 9912 | 3398 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6471 | 6503 | 32 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6471 | 6503 | 32 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6472 | 6503 | 31 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6472 | 6494 | 22 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6473 | 6494 | 21 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6474 | 6493 | 19 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6493 | 6494 | 1 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6494 | 6502 | 8 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6465 | 10026 | 3561 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6465 | 6508 | 43 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6461 | 6508 | 47 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6466 | 6508 | 42 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6466 | 10062 | 3596 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6467 | 6467 | 0 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | ? | — | 6469 | 9739 | 3270 |
| local_8b0 | (unique, 0x10000867, 8) | ? | — | 5765 | 7382 | 1617 |
| local_8b0 | (unique, 0x1000086f, 8) | ? | — | 5766 | 7382 | 1616 |
| local_8b0 | (unique, 0x10000aec, 8) | ? | — | 7353 | 10182 | 2829 |
| local_8b0 | (unique, 0x10000b95, 8) | ? | — | 7359 | 10183 | 2824 |
| local_8b0 | (unique, 0x10001933, 8) | ? | — | 7387 | 9617 | 2230 |
| local_8b0 | (unique, 0x10001beb, 8) | ? | — | 7391 | 9734 | 2343 |
| local_8b0 | (register, 0x5008, 8) | ? | — | 1938 | 9031 | 7093 |
| local_8b0 | (register, 0x5008, 8) | ? | — | 1923 | 9059 | 7136 |
| local_8b0 | (register, 0x5008, 8) | ? | — | 1977 | 9617 | 7640 |
| local_8b0 | (register, 0x5008, 8) | ? | — | 2025 | 9734 | 7709 |
| local_8b0 | (register, 0x5048, 8) | ? | — | 2193 | 7382 | 5189 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 9734 | 9734 | 0 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7359 | 9059 | 1700 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7353 | 9031 | 1678 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 9734 | 9893 | 159 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 9617 | 9906 | 289 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7360 | 7392 | 32 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7360 | 7392 | 32 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7361 | 7392 | 31 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7361 | 7384 | 23 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7362 | 7384 | 22 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7363 | 7383 | 20 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7383 | 7384 | 1 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7384 | 7391 | 7 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7354 | 7397 | 43 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7354 | 7397 | 43 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7355 | 7397 | 42 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7355 | 7385 | 30 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7356 | 7385 | 29 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 2238 | 7385 | 5147 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | ? | — | 7382 | 7387 | 5 |
| local_870 | (unique, 0x10000987, 8) | ? | — | 7622 | 8178 | 556 |
| local_870 | (unique, 0x1000098f, 8) | ? | — | 7623 | 8172 | 549 |
| local_870 | (unique, 0x10000b54, 8) | ? | — | 9050 | 9636 | 586 |
| local_870 | (unique, 0x10000c21, 8) | ? | — | 9086 | 9761 | 675 |
| local_870 | (unique, 0x1000199b, 8) | ? | — | 8207 | 9636 | 1429 |
| local_870 | (unique, 0x10001c77, 8) | ? | — | 8210 | 9761 | 1551 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8170 | 9761 | 1591 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8176 | 9086 | 910 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8178 | 9086 | 908 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8170 | 9050 | 880 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8172 | 9050 | 878 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8179 | 8211 | 32 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8179 | 8211 | 32 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8180 | 8211 | 31 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8180 | 8202 | 22 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8181 | 8202 | 21 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8182 | 8201 | 19 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8201 | 8202 | 1 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8183 | 8209 | 26 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8183 | 8209 | 26 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8209 | 8210 | 1 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8171 | 9636 | 1465 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8173 | 8212 | 39 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8173 | 8212 | 39 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8174 | 8212 | 38 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8174 | 8203 | 29 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8175 | 8203 | 28 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8203 | 8207 | 4 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | ? | — | 8177 | 9761 | 1584 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 1321 | 1345 | 24 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 371 | 395 | 24 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1484 | 5566 | 4082 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 50 | 1840 | 1790 |
| pvVar5 | (unique, 0x100019ab, 8) | ? | — | 9638 | 10245 | 607 |
| pvVar5 | (unique, 0x10001c87, 8) | ? | — | 9763 | 10311 | 548 |
| pvVar5 | (unique, 0x10002451, 8) | ? | — | 9638 | 10206 | 568 |
| pvVar5 | (unique, 0x10002459, 8) | ? | — | 9638 | 10207 | 569 |
| pvVar5 | (unique, 0x10002461, 8) | ? | — | 9638 | 10208 | 570 |
| pvVar5 | (unique, 0x10002471, 8) | ? | — | 9763 | 10211 | 448 |
| pvVar5 | (unique, 0x10002491, 8) | ? | — | 9763 | 10215 | 452 |
| pvVar5 | (unique, 0x100024a9, 8) | ? | — | 9763 | 10219 | 456 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 1143 | 1144 | 1 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 251 | 252 | 1 |
| RVar7 | (unique, 0x10001f35, 4) | ? | — | 9952 | 9959 | 7 |
| RVar7 | (unique, 0x10001f8d, 4) | ? | — | 9965 | 9972 | 7 |
| RVar7 | (unique, 0x10001fe5, 4) | ? | — | 9978 | 9985 | 7 |
| RVar7 | (unique, 0x1000203d, 4) | ? | — | 9991 | 9996 | 5 |
| RVar7 | (unique, 0x100022dd, 4) | ? | — | 7624 | 10175 | 2551 |
| RVar7 | (unique, 0x10002385, 4) | ? | — | 7742 | 10175 | 2433 |
| RVar7 | (unique, 0x10002389, 4) | ? | — | 7742 | 10176 | 2434 |
| RVar7 | (unique, 0x1000238d, 4) | ? | — | 7742 | 10177 | 2435 |
| RVar7 | (unique, 0x10002391, 4) | ? | — | 7742 | 10178 | 2436 |
| RVar7 | (unique, 0x10002395, 4) | ? | — | 7742 | 10179 | 2437 |
| RVar6 | (unique, 0x10001f31, 4) | ? | — | 2044 | 9951 | 7907 |
| RVar6 | (unique, 0x10001f89, 4) | ? | — | 2047 | 9964 | 7917 |
| RVar6 | (unique, 0x10001fe1, 4) | ? | — | 2050 | 9977 | 7927 |
| RVar6 | (unique, 0x10002039, 4) | ? | — | 2053 | 9990 | 7937 |
| RVar6 | (unique, 0x100022d9, 4) | ? | — | 7624 | 10170 | 2546 |
| RVar6 | (unique, 0x10002371, 4) | ? | — | 7691 | 10170 | 2479 |
| RVar6 | (unique, 0x10002375, 4) | ? | — | 7691 | 10171 | 2480 |
| RVar6 | (unique, 0x10002379, 4) | ? | — | 7691 | 10172 | 2481 |
| RVar6 | (unique, 0x1000237d, 4) | ? | — | 7691 | 10173 | 2482 |
| RVar6 | (unique, 0x10002381, 4) | ? | — | 7691 | 10174 | 2483 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 3470 | 9728 | 6258 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 9231 | 9774 | 543 |
| pRVar9 | (unique, 0x24100, 8) | ? | — | 3470 | 9728 | 6258 |
| pRVar9 | (unique, 0x10001bbb, 8) | ? | — | 9728 | 10158 | 430 |
| pRVar9 | (unique, 0x10001ca5, 8) | ? | — | 9728 | 9774 | 46 |
| pRVar9 | (unique, 0x10002311, 8) | ? | — | 3466 | 10158 | 6692 |
| pRVar9 | (unique, 0x10002319, 8) | ? | — | 3466 | 10159 | 6693 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 1815 | 10021 | 8206 |
| pRVar9 | (register, 0x40a0, 8) | ? | — | 349 | 10154 | 9805 |
| pRVar9 | (register, 0x40a0, 8) | ? | — | 3470 | 9774 | 6304 |
| RVar8 | (register, 0x4000, 4) | ? | — | 1021 | 1022 | 1 |
| RVar8 | (register, 0x4000, 4) | ? | — | 113 | 114 | 1 |
| pRVar11 | (unique, 0x10001cad, 8) | ? | — | 963 | 10284 | 9321 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 1304 | 10093 | 8789 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 1743 | 9348 | 7605 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 1804 | 9364 | 7560 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 799 | 9238 | 8439 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 860 | 9254 | 8394 |
| pRVar11 | (register, 0x4048, 8) | ? | — | 962 | 9775 | 8813 |
| pRVar11 | (register, 0x4048, 8) | ? | — | 104 | 9775 | 9671 |
| pRVar11 | (register, 0x40a0, 8) | ? | — | 1016 | 9876 | 8860 |
| pRVar11 | (register, 0x40a8, 8) | ? | — | 108 | 9835 | 9727 |
| pRVar11 | (register, 0x40b8, 8) | ? | — | 351 | 9982 | 9631 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 3485 | 9263 | 5778 |
| pRVar10 | (unique, 0x24100, 8) | ? | — | 3485 | 10353 | 6868 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 1128 | 9373 | 8245 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 236 | 9263 | 9027 |
| pRVar10 | (register, 0x40b0, 8) | ? | — | 337 | 9327 | 8990 |
| pvVar13 | (unique, 0x10000abb, 8) | ? | — | 1050 | 10229 | 9179 |
| pvVar13 | (unique, 0x10000b64, 8) | ? | — | 142 | 10302 | 10160 |
| pvVar13 | (register, 0x4098, 8) | ? | — | 1049 | 9024 | 7975 |
| pvVar13 | (register, 0x4098, 8) | ? | — | 1100 | 9024 | 7924 |
| pvVar13 | (register, 0x4098, 8) | ? | — | 141 | 9052 | 8911 |
| pvVar13 | (register, 0x4098, 8) | ? | — | 192 | 9052 | 8860 |
| pRVar12 | (unique, 0x100022e1, 8) | ? | — | 3320 | 10152 | 6832 |
| pRVar12 | (unique, 0x100022e9, 8) | ? | — | 3320 | 10153 | 6833 |
| pRVar12 | (register, 0x4048, 8) | ? | — | 3320 | 9185 | 5865 |
| pRVar15 | (unique, 0x23700, 8) | ? | — | 3479 | 9329 | 5850 |
| pRVar15 | (register, 0x4000, 8) | ? | — | 871 | 10145 | 9274 |
| pRVar15 | (register, 0x40a8, 8) | ? | — | 349 | 10218 | 9869 |
| pRVar15 | (register, 0x40a8, 8) | ? | — | 238 | 3479 | 3241 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 568 | 9994 | 9426 |
| pRVar14 | (unique, 0x100022f1, 8) | ? | — | 3465 | 10154 | 6689 |
| pRVar14 | (unique, 0x100022f9, 8) | ? | — | 3465 | 10155 | 6690 |
| pRVar14 | (unique, 0x100024a1, 8) | ? | — | 3465 | 10218 | 6753 |
| pRVar14 | (register, 0x40a0, 8) | ? | — | 3465 | 10159 | 6694 |
| RStack_8f8 | (unique, 0x48f00, 4) | ? | — | 792 | 6397 | 5605 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 306 | 6365 | 6059 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6365 | 6397 | 32 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6366 | 6397 | 31 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6352 | 6368 | 16 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6367 | 6367 | 0 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6368 | 6368 | 0 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 1237 | 6402 | 5165 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6359 | 6402 | 43 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6360 | 6402 | 42 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6353 | 6389 | 36 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6361 | 6389 | 28 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | ? | — | 6389 | 7654 | 1265 |
| RStack_8f4 | (unique, 0x10000b00, 4) | ? | — | 6409 | 9621 | 3212 |
| RStack_8f4 | (unique, 0x10000ba9, 4) | ? | — | 6415 | 9738 | 3323 |
| RStack_8f4 | (unique, 0x10001947, 4) | ? | — | 6444 | 9621 | 3177 |
| RStack_8f4 | (unique, 0x10001bff, 4) | ? | — | 6447 | 9738 | 3291 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6407 | 9738 | 3331 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6413 | 9063 | 2650 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6415 | 9063 | 2648 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6407 | 9035 | 2628 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6409 | 9035 | 2626 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6416 | 6448 | 32 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6416 | 6448 | 32 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6417 | 6448 | 31 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6352 | 6439 | 87 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6418 | 6439 | 21 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6419 | 6438 | 19 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6438 | 6439 | 1 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6439 | 6447 | 8 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6408 | 9621 | 3213 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6410 | 6453 | 43 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6410 | 6453 | 43 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6411 | 6453 | 42 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6353 | 6440 | 87 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6412 | 6440 | 28 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6440 | 7655 | 1215 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | ? | — | 6414 | 9738 | 3324 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1646 | 1695 | 49 |
| fVar33 | (register, 0x5020, 4) | ? | — | 609 | 667 | 58 |
| fVar33 | (register, 0x5060, 4) | ? | — | 1565 | 1616 | 51 |
| uVar32 | (register, 0x5008, 8) | ? | — | 1929 | 10221 | 8292 |
| uVar32 | (register, 0x5008, 8) | ? | — | 1968 | 10232 | 8264 |
| uVar32 | (register, 0x5008, 8) | ? | — | 2016 | 10287 | 8271 |
| uVar32 | (register, 0x5008, 8) | ? | — | 1914 | 10294 | 8380 |
| fVar35 | (register, 0x5040, 4) | ? | — | 1626 | 1678 | 52 |
| fVar34 | (register, 0x5020, 4) | ? | — | 1553 | 1611 | 58 |
| fVar34 | (register, 0x5040, 4) | ? | — | 615 | 672 | 57 |
| fVar37 | (register, 0x5040, 4) | ? | — | 1559 | 1616 | 57 |
| fVar37 | (register, 0x5060, 4) | ? | — | 677 | 724 | 47 |
| fVar36 | (register, 0x5020, 4) | ? | — | 1636 | 1690 | 54 |
| fVar36 | (register, 0x5060, 4) | ? | — | 621 | 672 | 51 |
| fVar39 | (register, 0x5200, 4) | ? | — | 1641 | 1685 | 44 |
| fVar38 | (register, 0x5060, 4) | ? | — | 1621 | 1668 | 47 |
| fVar40 | (register, 0x5220, 4) | ? | — | 1631 | 1673 | 42 |
| puVar17 | (unique, 0x10002321, 8) | ? | — | 3476 | 10160 | 6684 |
| puVar17 | (register, 0x40a8, 8) | ? | — | 3476 | 10163 | 6687 |
| puVar17 | (register, 0x40a8, 8) | ? | — | 2194 | 9435 | 7241 |
| puVar17 | (register, 0x40a8, 8) | ? | — | 3476 | 9427 | 5951 |
| puVar16 | (unique, 0x10002331, 8) | ? | — | 3478 | 10162 | 6684 |
| puVar16 | (unique, 0x10002339, 8) | ? | — | 3478 | 10163 | 6685 |
| puVar16 | (register, 0x40a8, 8) | ? | — | 2239 | 10160 | 7921 |
| p_Var19 | (register, 0x40c8, 8) | ? | — | 249 | 337 | 88 |
| p_Var19 | (register, 0x40d0, 8) | ? | — | 1141 | 1278 | 137 |
| ppRVar18 | (unique, 0x23700, 8) | ? | — | 3507 | 9372 | 5865 |
| ppRVar18 | (unique, 0x23700, 8) | ? | — | 3507 | 9440 | 5933 |
| ppRVar18 | (unique, 0x23700, 8) | ? | — | 3489 | 9264 | 5775 |
| ppRVar18 | (unique, 0x23700, 8) | ? | — | 3489 | 9331 | 5842 |
| ppRVar18 | (register, 0x40c0, 8) | ? | — | 351 | 9331 | 8980 |
| ppRVar18 | (register, 0x40e0, 8) | ? | — | 1304 | 9440 | 8136 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 1378 | 5479 | 4101 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 403 | 5368 | 4965 |
| iVar21 | (register, 0x40a0, 4) | ? | — | 1378 | 5479 | 4101 |
| iVar21 | (register, 0x40a0, 4) | ? | — | 5478 | 5479 | 1 |
| iVar21 | (register, 0x40d0, 4) | ? | — | 403 | 5368 | 4965 |
| iVar21 | (register, 0x40d0, 4) | ? | — | 5367 | 5368 | 1 |
| pRVar20 | (unique, 0x23700, 8) | ? | — | 3492 | 9374 | 5882 |
| pRVar20 | (unique, 0x24100, 8) | ? | — | 3492 | 10283 | 6791 |
| pRVar20 | (unique, 0x10002359, 8) | ? | — | 3505 | 10167 | 6662 |
| pRVar20 | (unique, 0x10002361, 8) | ? | — | 3505 | 10168 | 6663 |
| pRVar20 | (register, 0x40c8, 8) | ? | — | 1736 | 10282 | 8546 |
| pRVar20 | (register, 0x40e0, 8) | ? | — | 3505 | 10350 | 6845 |
| uVar23 | (register, 0x5000, 4) | ? | — | 9811 | 10298 | 487 |
| pRVar22 | (unique, 0x10002349, 8) | ? | — | 3504 | 10165 | 6661 |
| pRVar22 | (unique, 0x10002351, 8) | ? | — | 3504 | 10166 | 6662 |
| pRVar22 | (register, 0x40e0, 8) | ? | — | 3504 | 10168 | 6664 |
| pRVar22 | (register, 0x40e0, 8) | ? | — | 3504 | 9766 | 6262 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1547 | 1606 | 59 |
| fVar25 | (register, 0x5000, 4) | ? | — | 603 | 662 | 59 |
| uVar24 | (register, 0x5000, 4) | ? | — | 9852 | 10225 | 373 |
| uVar27 | (register, 0x5000, 4) | ? | — | 10126 | 10291 | 165 |
| uVar26 | (register, 0x5000, 4) | ? | — | 10002 | 10236 | 234 |
| uVar29 | (register, 0x5004, 4) | ? | — | 9853 | 10226 | 373 |
| uVar28 | (register, 0x5004, 4) | ? | — | 9812 | 10299 | 487 |
| uVar31 | (register, 0x5004, 4) | ? | — | 10127 | 10292 | 165 |
| uVar30 | (register, 0x5004, 4) | ? | — | 10003 | 10237 | 234 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar8 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar8 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | 0x355fd8 | INDIRECT@0x355fe4 |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | 0x3562e0 | INDIRECT@0x3562ec |
| local_930 | (stack, 0xfffffffffffff6d0, 8) | 0x356364 | COPY@0x3563b8, SUBPIECE@0x35638c, SUBPIECE@0x35638c |
| local_900 | (stack, 0xfffffffffffff700, 8) | 0x355fd8 | INDIRECT@0x355fe4 |
| local_900 | (stack, 0xfffffffffffff700, 8) | 0x3562e0 | INDIRECT@0x3562ec |
| local_900 | (stack, 0xfffffffffffff700, 8) | 0x356364 | SUBPIECE@0x356370, CAST@0x356370 |
| local_8f0 | (unique, 0x10000bad, 8) | 0x355cc0 | INDIRECT@0x355ce0, MULTIEQUAL@0x355cf0 |
| local_8f0 | (unique, 0x10001c03, 8) | 0x355cf0 | MULTIEQUAL@0x355ed0 |
| local_8f0 | (unique, 0x10001ce2, 8) | 0x355d7c | INDIRECT@0x355c94, MULTIEQUAL@0x355cf0 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | 0x355c80 | MULTIEQUAL@0x355d7c |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | 0x355ed0 | INDIRECT@0x355f1c, MULTIEQUAL@0x355fd8 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | 0x355fd8 | INDIRECT@0x355fe4 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | 0x35606c | MULTIEQUAL@0x356080 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | 0x356080 | MULTIEQUAL@0x355ed0 |
| local_8f0 | (stack, 0xfffffffffffff710, 8) | 0x3562e0 | INDIRECT@0x3562ec |
| local_8b0 | (unique, 0x10000aec, 8) | 0x355d34 | COPY@0x355d54, INDIRECT@0x355d54, MULTIEQUAL@0x3560fc |
| local_8b0 | (unique, 0x10000b95, 8) | 0x355cc0 | COPY@0x355ce0, INDIRECT@0x355ce0, MULTIEQUAL@0x355cf0 |
| local_8b0 | (unique, 0x10001933, 8) | 0x3560fc | MULTIEQUAL@0x3561b0 |
| local_8b0 | (unique, 0x10001beb, 8) | 0x355cf0 | MULTIEQUAL@0x355ed0 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | 0x355ed0 | INDIRECT@0x355f1c, MULTIEQUAL@0x355fd8 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | 0x355fd8 | INDIRECT@0x355fe4 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | 0x35606c | MULTIEQUAL@0x356080 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | 0x356080 | MULTIEQUAL@0x355ed0 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | 0x3561b0 | INDIRECT@0x356224, MULTIEQUAL@0x3562e0 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | 0x3562e0 | INDIRECT@0x3562ec |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | 0x356364 | STORE@0x3563a8, MULTIEQUAL@0x3563d0 |
| local_8b0 | (stack, 0xfffffffffffff758, 8) | 0x3563d0 | MULTIEQUAL@0x3561b0 |
| local_870 | (unique, 0x10000b54, 8) | 0x355d34 | MULTIEQUAL@0x3560fc |
| local_870 | (unique, 0x10000c21, 8) | 0x355cc0 | MULTIEQUAL@0x355cf0 |
| local_870 | (unique, 0x1000199b, 8) | 0x3560fc | MULTIEQUAL@0x3561b0 |
| local_870 | (unique, 0x10001c77, 8) | 0x355cf0 | MULTIEQUAL@0x355ed0 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | 0x355ed0 | INDIRECT@0x355f1c, MULTIEQUAL@0x355fd8 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | 0x355fd8 | INDIRECT@0x355fe4 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | 0x35606c | MULTIEQUAL@0x356080 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | 0x356080 | INDIRECT@0x3560a0, MULTIEQUAL@0x3560b0, MULTIEQUAL@0x3560b0, MULTIEQUAL@0x3560b0 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | 0x3560b0 | MULTIEQUAL@0x355ed0 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | 0x3561b0 | INDIRECT@0x356224, MULTIEQUAL@0x3562e0 |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | 0x3562e0 | INDIRECT@0x3562ec |
| local_870 | (stack, 0xfffffffffffff7c0, 8) | 0x356364 | MULTIEQUAL@0x3561b0 |
| pvVar5 | (unique, 0x100019ab, 8) | 0x3560fc | COPY@0x3560fc, CAST@0x356120, CAST@0x35612c, CAST@0x35613c, CAST@0x356158 |
| pvVar5 | (unique, 0x10001c87, 8) | 0x355cf0 | COPY@0x355cf0, CAST@0x355e38, CAST@0x355e44, CAST@0x355e54, CAST@0x355e70 |
| RVar7 | (unique, 0x10002395, 4) | 0x3563d0 | COPY@0x3563d0 |
| RVar6 | (unique, 0x10002381, 4) | 0x3563d0 | COPY@0x3563d0 |
| pRVar9 | (unique, 0x10001bbb, 8) | 0x355cf0 | COPY@0x355ecc |
| pRVar9 | (unique, 0x10001ca5, 8) | 0x355d7c | MULTIEQUAL@0x355cf0, MULTIEQUAL@0x355cf0, MULTIEQUAL@0x355cf0 |
| pRVar9 | (register, 0x40a0, 8) | 0x355ed0 | CALL@0x355fe4, STORE@0x3560a0, COPY@0x35609c |
| pRVar9 | (register, 0x40a0, 8) | 0x355c80 | MULTIEQUAL@0x355d7c |
| pRVar11 | (unique, 0x10001cad, 8) | 0x355d7c | INT_EQUAL@0x355d7c, CAST@0x355c88 |
| pRVar10 | (register, 0x40b0, 8) | 0x355ed0 | PTRSUB@0x355f24, PTRSUB@0x355f24, PTRSUB@0x355f28, PTRSUB@0x355f28, PTRSUB@0x355fc0, PT... |
| pvVar13 | (unique, 0x10000abb, 8) | 0x355d34 | INT_NOTEQUAL@0x355d34, CAST@0x355d40, CAST@0x355d58 |
| pvVar13 | (unique, 0x10000b64, 8) | 0x355cc0 | INT_NOTEQUAL@0x355cc0, CAST@0x355ccc, CAST@0x355ce4 |
| pRVar12 | (register, 0x4048, 8) | 0x355c80 | PTRSUB@0x355c80 |
| pRVar15 | (register, 0x40a8, 8) | 0x355ed0 | CALL@0x355fe4, CALL@0x356068, PTRSUB@0x356030, PTRSUB@0x356030, PTRSUB@0x356030, PTRSUB... |
| pRVar14 | (register, 0x40a0, 8) | 0x3560b0 | COPY@0x3560cc |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | 0x355fd8 | INDIRECT@0x355fe4 |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | 0x3562e0 | INDIRECT@0x3562ec |
| RStack_8f8 | (stack, 0xfffffffffffff708, 4) | 0x356364 | COPY@0x3563b0, COPY@0x356388 |
| RStack_8f4 | (unique, 0x10000b00, 4) | 0x355d34 | INDIRECT@0x355d54, MULTIEQUAL@0x3560fc |
| RStack_8f4 | (unique, 0x10000ba9, 4) | 0x355cc0 | INDIRECT@0x355ce0, MULTIEQUAL@0x355cf0 |
| RStack_8f4 | (unique, 0x10001947, 4) | 0x3560fc | MULTIEQUAL@0x3561b0 |
| RStack_8f4 | (unique, 0x10001bff, 4) | 0x355cf0 | MULTIEQUAL@0x355ed0 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | 0x355ed0 | INDIRECT@0x355f1c, MULTIEQUAL@0x355fd8 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | 0x355fd8 | INDIRECT@0x355fe4 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | 0x35606c | MULTIEQUAL@0x356080 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | 0x356080 | MULTIEQUAL@0x355ed0 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | 0x3561b0 | INDIRECT@0x356224, MULTIEQUAL@0x3562e0 |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | 0x3562e0 | INDIRECT@0x3562ec |
| RStack_8f4 | (stack, 0xfffffffffffff70c, 4) | 0x356364 | MULTIEQUAL@0x3561b0, COPY@0x3563b0, COPY@0x356388 |
| puVar17 | (register, 0x40a8, 8) | 0x3563d0 | COPY@0x3563e4 |
| puVar16 | (register, 0x40a8, 8) | 0x3561b0 | PTRADD@0x3563a0, PTRADD@0x3563a0, PTRADD@0x3563a0, PTRADD@0x3563a0, PTRADD@0x3563a8, PT... |
| ppRVar18 | (register, 0x40c0, 8) | 0x355ed0 | LOAD@0x355fe8, PTRADD@0x356080, PTRADD@0x3560c4 |
| ppRVar18 | (register, 0x40e0, 8) | 0x3561b0 | LOAD@0x3562f0, PTRADD@0x356364, PTRADD@0x3563d8 |
| iVar21 | (register, 0x40a0, 4) | 0x3561b0 | INT_ADD@0x3563d4 |
| iVar21 | (register, 0x40d0, 4) | 0x355ed0 | INT_ADD@0x3560b4 |
| pRVar20 | (register, 0x40c8, 8) | 0x3561b0 | PTRADD@0x35622c, PTRADD@0x35622c, PTRADD@0x356230, PTRADD@0x356230, PTRADD@0x3562c8, PT... |
| pRVar20 | (register, 0x40e0, 8) | 0x355ed0 | PTRADD@0x3560a0, CAST@0x3560a0, PTRADD@0x3560ac, COPY@0x356098 |
| pRVar22 | (register, 0x40e0, 8) | 0x3560b0 | COPY@0x3560cc |

### SSA Def-Use Graph

Nodes: 286 | Edges: 934

## Decompiler AST

Nodes: 4518 | Edges: 4517

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x355c20 | — |
| block_1 | BlockNode | B1 | 0x355cf8 | — |
| block_2 | BlockNode | B2 | 0x355db0 | — |
| block_3 | BlockNode | B3 | 0x355d04 | — |
| block_4 | BlockNode | B4 | 0x355d10 | — |
| block_5 | BlockNode | B5 | 0x355d34 | — |
| block_6 | BlockNode | B6 | 0x355d38 | — |
| block_7 | BlockNode | B7 | 0x3560d4 | — |
| block_8 | BlockNode | B8 | 0x3560fc | — |
| block_9 | BlockNode | B9 | 0x356100 | — |
| block_10 | BlockNode | B10 | 0x356114 | — |
| block_11 | BlockNode | B11 | 0x356170 | — |
| block_12 | BlockNode | B12 | 0x35617c | — |
| block_13 | BlockNode | B13 | 0x3561b0 | — |
| block_14 | BlockNode | B14 | 0x35622c | — |
| block_15 | BlockNode | B15 | 0x35621c | — |
| block_16 | BlockNode | B16 | 0x3562e0 | — |
| block_17 | BlockNode | B17 | 0x3562f8 | — |
| block_18 | BlockNode | B18 | 0x356304 | — |
| block_19 | BlockNode | B19 | 0x356360 | — |
| block_20 | BlockNode | B20 | 0x3562fc | — |
| block_21 | BlockNode | B21 | 0x356328 | — |
| block_22 | BlockNode | B22 | 0x356364 | — |
| block_23 | BlockNode | B23 | 0x356394 | — |
| block_24 | BlockNode | B24 | 0x356374 | — |
| block_25 | BlockNode | B25 | 0x3563bc | — |
| block_26 | BlockNode | B26 | 0x35637c | — |
| block_27 | BlockNode | B27 | 0x356380 | — |
| block_28 | BlockNode | B28 | 0x3563d0 | — |
| block_29 | BlockNode | B29 | 0x3563e8 | — |
| block_30 | BlockNode | B30 | 0x3563e8 | — |
| block_31 | BlockNode | B31 | 0x355c58 | — |
| block_32 | BlockNode | B32 | 0x355c5c | — |
| block_33 | BlockNode | B33 | 0x355d6c | — |
| block_34 | BlockNode | B34 | 0x355d70 | — |
| block_35 | BlockNode | B35 | 0x355de0 | — |
| block_36 | BlockNode | B36 | 0x355c68 | — |
| block_37 | BlockNode | B37 | 0x355c80 | — |
| block_38 | BlockNode | B38 | 0x355d7c | — |
| block_39 | BlockNode | B39 | 0x355c88 | — |
| block_40 | BlockNode | B40 | 0x355d80 | — |
| block_41 | BlockNode | B41 | 0x355c90 | — |
| block_42 | BlockNode | B42 | 0x356410 | — |
| block_43 | BlockNode | B43 | 0x355c9c | — |
| block_44 | BlockNode | B44 | 0x355cc0 | — |
| block_45 | BlockNode | B45 | 0x355cc4 | — |
| block_46 | BlockNode | B46 | 0x355cf0 | — |
| block_47 | BlockNode | B47 | 0x355e18 | — |
| block_48 | BlockNode | B48 | 0x355e2c | — |
| block_49 | BlockNode | B49 | 0x355e88 | — |
| block_50 | BlockNode | B50 | 0x355e98 | — |
| block_51 | BlockNode | B51 | 0x355ed0 | — |
| block_52 | BlockNode | B52 | 0x355f24 | — |
| block_53 | BlockNode | B53 | 0x355f14 | — |
| block_54 | BlockNode | B54 | 0x355fd8 | — |
| block_55 | BlockNode | B55 | 0x355ff0 | — |
| block_56 | BlockNode | B56 | 0x356000 | — |
| block_57 | BlockNode | B57 | 0x356054 | — |
| block_58 | BlockNode | B58 | 0x355ff8 | — |
| block_59 | BlockNode | B59 | 0x356024 | — |
| block_60 | BlockNode | B60 | 0x356060 | — |
| block_61 | BlockNode | B61 | 0x356030 | — |
| block_62 | BlockNode | B62 | 0x35606c | — |
| block_63 | BlockNode | B63 | 0x356080 | — |
| block_64 | BlockNode | B64 | 0x3560a0 | — |
| block_65 | BlockNode | B65 | 0x356090 | — |
| block_66 | BlockNode | B66 | 0x3560ac | — |
| block_67 | BlockNode | B67 | 0x356098 | — |
| block_68 | BlockNode | B68 | 0x35609c | — |
| block_69 | BlockNode | B69 | 0x3560b0 | — |
| block_70 | BlockNode | B70 | 0x3563e8 | — |
| stmt_0 | StmtNode | load | 0x355c48 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000c44, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x355c48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000c44, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x355c54 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x355c54 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x355c54 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x355c54 | 5 |
| expr_11 | ExprNode | None (ram, 0x355cf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x355c54 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffff77c, 4) (stack, 0xfffffffffffff778, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x355c54 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffff76c, 4) (stack, 0xfffffffffffff768, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x355c58 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x355c58 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x355c58 | 10 |
| expr_21 | ExprNode | None (ram, 0x355d6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x355c58 | 11 |
| expr_23 | ExprNode | (unique, 0x100024a9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | load | 0x355c5c | 12 |
| expr_25 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x355c5c | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x355c5c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x355c60 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x355c64 | 16 |
| expr_33 | ExprNode | None (ram, 0x355d6c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x355c68 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x355c68 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x355c6c | 19 |
| expr_39 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x355c70 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x6000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x355c74 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x355c74 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x355c78 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x355c7c | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x355c7c | 25 |
| expr_51 | ExprNode | None (ram, 0x355e14, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x355c7c | 26 |
| expr_53 | ExprNode | (unique, 0x100022e1, 8) (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | load | 0x355c80 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x355c80 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x100022e1, 8), (unique, 0x100022e9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x355c80 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x355c80 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffff710, 8) (stack, 0xfffffffffffff710, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x355c80 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffff718, 4) (stack, 0xfffffffffffff718, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x355c80 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffff71c, 4) (stack, 0xfffffffffffff71c, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x355c80 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffff720, 4) (stack, 0xfffffffffffff720, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x355c80 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffff724, 4) (stack, 0xfffffffffffff724, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x355c80 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffff728, 4) (stack, 0xfffffffffffff728, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x355c80 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffff730, 4) (stack, 0xfffffffffffff730, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x355c80 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffff734, 4) (stack, 0xfffffffffffff734, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x355c80 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffff738, 4) (stack, 0xfffffffffffff738, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x355c80 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffff740, 4) (stack, 0xfffffffffffff740, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x355c80 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffff744, 4) (stack, 0xfffffffffffff744, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x355c80 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffff748, 4) (stack, 0xfffffffffffff748, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x355c80 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | load | 0x355c88 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000c74, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x355c88 | 44 |
| expr_89 | ExprNode | (unique, 0x10002659, 8) (unique, 0x10002651, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x355c88 | 45 |
| expr_91 | ExprNode | (unique, 0x10002651, 8) (unique, 0x10001cad, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x355c88 | 46 |
| expr_93 | ExprNode | (unique, 0x10000c74, 8) (unique, 0x10002659, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x355c8c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x355c8c | 48 |
| expr_97 | ExprNode | None (ram, 0x355d80, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x355c94 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd30, 8), (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x355c94 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffff6dc, 4) (stack, 0xfffffffffffff6dc, 4), (const, 0x71, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x355c94 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffff6ec, 4) (stack, 0xfffffffffffff6ec, 4), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x355c94 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffff6fc, 4) (stack, 0xfffffffffffff6fc, 4), (const, 0x71, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x355c94 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffff70c, 4) (stack, 0xfffffffffffff70c, 4), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x355c94 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffff710, 8) (unique, 0x10001ce2, 8), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x355c94 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffff718, 4) (unique, 0x10001cde, 4), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x355c94 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffff71c, 4) (unique, 0x10001cda, 4), (const, 0x71, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x355c94 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffff720, 4) (unique, 0x10001cd6, 4), (const, 0x71, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x355c94 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffff724, 4) (unique, 0x10001cd2, 4), (const, 0x71, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x355c94 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffff728, 4) (unique, 0x10001cce, 4), (const, 0x71, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x355c94 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffff730, 4) (unique, 0x10001cca, 4), (const, 0x71, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x355c94 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffff734, 4) (unique, 0x10001cc6, 4), (const, 0x71, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x355c94 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffff738, 4) (unique, 0x10001cc2, 4), (const, 0x71, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x355c94 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffff740, 4) (unique, 0x10001cbe, 4), (const, 0x71, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x355c94 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffff744, 4) (unique, 0x10001cba, 4), (const, 0x71, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x355c94 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffff748, 4) (unique, 0x10001cb6, 4), (const, 0x71, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x355c94 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffff790, 8) (stack, 0xfffffffffffff790, 8), (const, 0x71, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x355c94 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffff798, 8) (stack, 0xfffffffffffff798, 8), (const, 0x71, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x355c94 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffff7a0, 8) (stack, 0xfffffffffffff7a0, 8), (const, 0x71, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x355c94 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffff7a8, 8) (stack, 0xfffffffffffff7a8, 8), (const, 0x71, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x355c94 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffff7b0, 8) (stack, 0xfffffffffffff7b0, 8), (const, 0x71, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x355c94 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffff7b8, 8) (stack, 0xfffffffffffff7b8, 8), (const, 0x71, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x355c94 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffff7c0, 8) (stack, 0xfffffffffffff7c0, 8), (const, 0x71, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x355c94 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffff7c8, 8) (stack, 0xfffffffffffff7c8, 8), (const, 0x71, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x355c94 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x355c98 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x355c98 | 76 |
| expr_153 | ExprNode | None (ram, 0x356410, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | load | 0x355c9c | 77 |
| expr_155 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10002691, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x355c9c | 78 |
| expr_157 | ExprNode | (unique, 0x10000c94, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x355c9c | 79 |
| expr_159 | ExprNode | (unique, 0x10001602, 8) (unique, 0x10000c94, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x355c9c | 80 |
| expr_161 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10001602, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x355c9c | 81 |
| expr_163 | ExprNode | (unique, 0x10001cf1, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x355c9c | 82 |
| expr_165 | ExprNode | (unique, 0x10001cf9, 8) (unique, 0x10001cf1, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x355c9c | 83 |
| expr_167 | ExprNode | (unique, 0x10001d01, 8) (unique, 0x10001cf9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x355c9c | 84 |
| expr_169 | ExprNode | (unique, 0x10001d09, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x355c9c | 85 |
| expr_171 | ExprNode | (unique, 0x10001d11, 8) (unique, 0x10001d09, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x355c9c | 86 |
| expr_173 | ExprNode | (unique, 0x10001d19, 8) (unique, 0x10001d11, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x355c9c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001d01, 8) | — | — |
| stmt_176 | StmtNode | load | 0x355c9c | 88 |
| expr_177 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10001d19, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x355c9c | 89 |
| expr_179 | ExprNode | (unique, 0x10002691, 8) (unique, 0x10000075, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x355ca0 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffff788, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x355ca0 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffff78c, 4) (unique, 0x10001d21, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x355ca0 | 92 |
| expr_185 | ExprNode | (unique, 0x10001d21, 8) (unique, 0x10002699, 8), (const, 0x20, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x355ca0 | 93 |
| expr_187 | ExprNode | (unique, 0x10002699, 8) (register, 0x5008, 8) | — | — |
| stmt_188 | StmtNode | load | 0x355ca4 | 94 |
| expr_189 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100026a1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x355ca4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000cb4, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x355ca4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000161a, 8) (unique, 0x10000cb4, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x355ca4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000161a, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x355ca4 | 98 |
| expr_197 | ExprNode | (unique, 0x10001d29, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x355ca4 | 99 |
| expr_199 | ExprNode | (unique, 0x10001d31, 8) (unique, 0x10001d29, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x355ca4 | 100 |
| expr_201 | ExprNode | (unique, 0x10001d39, 8) (unique, 0x10001d31, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x355ca4 | 101 |
| expr_203 | ExprNode | (unique, 0x10001d41, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x355ca4 | 102 |
| expr_205 | ExprNode | (unique, 0x10001d49, 8) (unique, 0x10001d41, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x355ca4 | 103 |
| expr_207 | ExprNode | (unique, 0x10001d51, 8) (unique, 0x10001d49, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x355ca4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | load | 0x355ca4 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001d39, 8) | — | — |
| stmt_212 | StmtNode | load | 0x355ca4 | 106 |
| expr_213 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10001d51, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x355ca4 | 107 |
| expr_215 | ExprNode | (unique, 0x100026a1, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_216 | StmtNode | load | 0x355cac | 108 |
| expr_217 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100026a9, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x355cac | 109 |
| expr_219 | ExprNode | (unique, 0x10000cd4, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x355cac | 110 |
| expr_221 | ExprNode | (unique, 0x10001632, 8) (unique, 0x10000cd4, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x355cac | 111 |
| expr_223 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10001632, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x355cac | 112 |
| expr_225 | ExprNode | (unique, 0x10001d59, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x355cac | 113 |
| expr_227 | ExprNode | (unique, 0x10001d61, 8) (unique, 0x10001d59, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x355cac | 114 |
| expr_229 | ExprNode | (unique, 0x10001d69, 8) (unique, 0x10001d61, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x355cac | 115 |
| expr_231 | ExprNode | (unique, 0x10001d71, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x355cac | 116 |
| expr_233 | ExprNode | (unique, 0x10001d79, 8) (unique, 0x10001d71, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x355cac | 117 |
| expr_235 | ExprNode | (unique, 0x10001d81, 8) (unique, 0x10001d79, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x355cac | 118 |
| expr_237 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | load | 0x355cac | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001d69, 8) | — | — |
| stmt_240 | StmtNode | load | 0x355cac | 120 |
| expr_241 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10001d81, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x355cac | 121 |
| expr_243 | ExprNode | (unique, 0x100026a9, 8) (unique, 0x10000085, 8) | — | — |
| stmt_244 | StmtNode | load | 0x355cb4 | 122 |
| expr_245 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100026b1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x355cb4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000cf4, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x355cb4 | 124 |
| expr_249 | ExprNode | (unique, 0x10001642, 8) (unique, 0x10000cf4, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x355cb4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10001642, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x355cb4 | 126 |
| expr_253 | ExprNode | (unique, 0x10001d89, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x355cb4 | 127 |
| expr_255 | ExprNode | (unique, 0x10001d91, 8) (unique, 0x10001d89, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x355cb4 | 128 |
| expr_257 | ExprNode | (unique, 0x10001d99, 8) (unique, 0x10001d91, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x355cb4 | 129 |
| expr_259 | ExprNode | (unique, 0x10001da1, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x355cb4 | 130 |
| expr_261 | ExprNode | (unique, 0x10001da9, 8) (unique, 0x10001da1, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x355cb4 | 131 |
| expr_263 | ExprNode | (unique, 0x10001db1, 8) (unique, 0x10001da9, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x355cb4 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | load | 0x355cb4 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001d99, 8) | — | — |
| stmt_268 | StmtNode | load | 0x355cb4 | 134 |
| expr_269 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10001db1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x355cb4 | 135 |
| expr_271 | ExprNode | (unique, 0x100026b1, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_272 | StmtNode | load | 0x355cbc | 136 |
| expr_273 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x355cbc | 137 |
| expr_275 | ExprNode | (unique, 0x10000d04, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x355cbc | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d04, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x355cc0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000b6c, 1) (unique, 0x10000b64, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x355cc0 | 140 |
| expr_281 | ExprNode | None (ram, 0x355cec, 1), (unique, 0x10000b6c, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x355cc0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000b64, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x355cc0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000b6d, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff770, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x355cc0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000b75, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff778, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x355cc0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000b7d, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff760, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x355cc0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000b85, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff768, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x355cc0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000b8d, 8) (register, 0x5000, 8), (stack, 0xfffffffffffff750, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x355cc0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000b95, 8) (register, 0x5008, 8), (stack, 0xfffffffffffff758, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x355cc0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000b9d, 4) (stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x355cc0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000ba1, 4) (stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x355cc0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000ba5, 4) (stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x355cc0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000ba9, 4) (stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x355cc0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000bad, 8) (stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x355cc0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000bb5, 4) (stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x355cc0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000bb9, 4) (stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x355cc0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000bbd, 4) (stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x355cc0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000bc1, 4) (stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x355cc0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000bc5, 4) (stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x355cc0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000bc9, 4) (stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x355cc0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000bcd, 4) (stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x355cc0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000bd1, 4) (stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x355cc0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000bd5, 4) (stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x355cc0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000bd9, 4) (stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x355cc0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000bdd, 4) (stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x355cc0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000be1, 4) (unique, 0x10002401, 4), (stack, 0xfffffffffffff780, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x355cc0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000be5, 4) (unique, 0x10002405, 4), (stack, 0xfffffffffffff784, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x355cc0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000be9, 4) (stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x355cc0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000bed, 4) (stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x355cc0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000bf1, 8) (stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x355cc0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000bf9, 8) (stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x355cc0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000c01, 8) (stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x355cc0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000c09, 8) (stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x355cc0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000c11, 8) (stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x355cc0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000c19, 8) (stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x355cc0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000c21, 8) (stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x355cc0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000c29, 8) (stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x355cc0 | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x355cc0 | 177 |
| expr_355 | ExprNode | (unique, 0x10002401, 4) (unique, 0x100026b9, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x355cc0 | 178 |
| expr_357 | ExprNode | (unique, 0x10002405, 4) (unique, 0x100026bd, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x355cc0 | 179 |
| expr_359 | ExprNode | (unique, 0x10002491, 8) (ram, 0x99a358, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x355cc0 | 180 |
| expr_361 | ExprNode | (unique, 0x100026b9, 4) (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x355cc0 | 181 |
| expr_363 | ExprNode | (unique, 0x100026bd, 4) (register, 0x5004, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x355cc4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000987, 8) (unique, 0x1000098b, 4), (unique, 0x10000987, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x355cc4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000099f, 8) (unique, 0x100009a3, 4), (unique, 0x1000099f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x355cc4 | 184 |
| expr_369 | ExprNode | (unique, 0x1000098b, 4) (unique, 0x10000be5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x355cc4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000987, 4) (unique, 0x10000be1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x355cc4 | 186 |
| expr_373 | ExprNode | (unique, 0x100009a3, 4) (unique, 0x10000bed, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x355cc4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000099f, 4) (unique, 0x10000be9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x355ccc | 188 |
| expr_377 | ExprNode | (unique, 0x100026c9, 8) (unique, 0x100026c1, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x355ccc | 189 |
| expr_379 | ExprNode | (unique, 0x100026c1, 8) (unique, 0x10000b64, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x355ccc | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x100026c9, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x355cd0 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff750, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x355cd4 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff790, 8) | — | — |
| stmt_386 | StmtNode | call | 0x355ce0 | 193 |
| expr_387 | ExprNode | None (ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_388 | StmtNode | assignment | 0x355ce0 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffff6dc, 4) (unique, 0x10000b9d, 4), (const, 0xbe, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x355ce0 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffff6ec, 4) (unique, 0x10000ba1, 4), (const, 0xbe, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x355ce0 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffff6fc, 4) (unique, 0x10000ba5, 4), (const, 0xbe, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x355ce0 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffff70c, 4) (unique, 0x10000ba9, 4), (const, 0xbe, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x355ce0 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffff710, 8) (unique, 0x10000bad, 8), (const, 0xbe, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x355ce0 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffff718, 4) (unique, 0x10000bb5, 4), (const, 0xbe, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x355ce0 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffff71c, 4) (unique, 0x10000bb9, 4), (const, 0xbe, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x355ce0 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffff720, 4) (unique, 0x10000bbd, 4), (const, 0xbe, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x355ce0 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffff724, 4) (unique, 0x10000bc1, 4), (const, 0xbe, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x355ce0 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffff728, 4) (unique, 0x10000bc5, 4), (const, 0xbe, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x355ce0 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffff730, 4) (unique, 0x10000bc9, 4), (const, 0xbe, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x355ce0 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffff734, 4) (unique, 0x10000bcd, 4), (const, 0xbe, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x355ce0 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffff738, 4) (unique, 0x10000bd1, 4), (const, 0xbe, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x355ce0 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffff740, 4) (unique, 0x10000bd5, 4), (const, 0xbe, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x355ce0 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffff744, 4) (unique, 0x10000bd9, 4), (const, 0xbe, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x355ce0 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffff748, 4) (unique, 0x10000bdd, 4), (const, 0xbe, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x355ce0 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffff750, 8) (unique, 0x10000b8d, 8), (const, 0xbe, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x355ce0 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffff758, 8) (unique, 0x10000b95, 8), (const, 0xbe, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x355ce0 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffff760, 8) (unique, 0x10000b7d, 8), (const, 0xbe, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x355ce0 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffff768, 8) (unique, 0x10000b85, 8), (const, 0xbe, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x355c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000c44, 8) | exact |
| 1 | 0x355c48 | (unique, 0x10000c44, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c44, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x355c54 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x355c54 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x355c54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x355c54 | if ((unique, 0x30c00, 1)) goto (ram, 0x355cf8, 1) |  | (ram, 0x355cf8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x355c54 | (stack, 0xfffffffffffff77c, 4) = subpiece((stack, 0xfffffffffffff778, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffff77c, 4) | (stack, 0xfffffffffffff778, 8), (const, 0x4, 8) | inferred |
| 7 | 0x355c54 | (stack, 0xfffffffffffff76c, 4) = subpiece((stack, 0xfffffffffffff768, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffff76c, 4) | (stack, 0xfffffffffffff768, 8), (const, 0x4, 8) | inferred |
| 8 | 0x355c58 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x355c58 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x355c58 | if ((unique, 0x30c00, 1)) goto (ram, 0x355d6c, 1) |  | (ram, 0x355d6c, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x355c58 | (unique, 0x100024a9, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100024a9, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x355c5c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x355c5c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x355c5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x355c60 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 16 | 0x355c64 | if ((register, 0x108, 1)) goto (ram, 0x355d6c, 1) |  | (ram, 0x355d6c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x355c68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x355c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x355c6c | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x355c70 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x6000, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x6000, 4) | inferred |
| 21 | 0x355c74 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x355c74 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 23 | 0x355c78 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 24 | 0x355c7c | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 25 | 0x355c7c | if ((unique, 0x31300, 1)) goto (ram, 0x355e14, 1) |  | (ram, 0x355e14, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x355c7c | (unique, 0x100022e1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100022e1, 8) | (register, 0x4048, 8) | inferred |
| 27 | 0x355c80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x355c80 | (register, 0x4048, 8) = phi((unique, 0x100022e1, 8), (unique, 0x100022e9, 8)) | (register, 0x4048, 8) | (unique, 0x100022e1, 8), (unique, 0x100022e9, 8) | inferred |
| 29 | 0x355c80 | (register, 0x40a0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x355c80 | (stack, 0xfffffffffffff710, 8) = phi((stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8)) | (stack, 0xfffffffffffff710, 8) | (stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8) | inferred |
| 31 | 0x355c80 | (stack, 0xfffffffffffff718, 4) = phi((stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4)) | (stack, 0xfffffffffffff718, 4) | (stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4) | inferred |
| 32 | 0x355c80 | (stack, 0xfffffffffffff71c, 4) = phi((stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)) | (stack, 0xfffffffffffff71c, 4) | (stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4) | inferred |
| 33 | 0x355c80 | (stack, 0xfffffffffffff720, 4) = phi((stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4)) | (stack, 0xfffffffffffff720, 4) | (stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4) | inferred |
| 34 | 0x355c80 | (stack, 0xfffffffffffff724, 4) = phi((stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4)) | (stack, 0xfffffffffffff724, 4) | (stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4) | inferred |
| 35 | 0x355c80 | (stack, 0xfffffffffffff728, 4) = phi((stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4)) | (stack, 0xfffffffffffff728, 4) | (stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4) | inferred |
| 36 | 0x355c80 | (stack, 0xfffffffffffff730, 4) = phi((stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4)) | (stack, 0xfffffffffffff730, 4) | (stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4) | inferred |
| 37 | 0x355c80 | (stack, 0xfffffffffffff734, 4) = phi((stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4)) | (stack, 0xfffffffffffff734, 4) | (stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4) | inferred |
| 38 | 0x355c80 | (stack, 0xfffffffffffff738, 4) = phi((stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4)) | (stack, 0xfffffffffffff738, 4) | (stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4) | inferred |
| 39 | 0x355c80 | (stack, 0xfffffffffffff740, 4) = phi((stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4)) | (stack, 0xfffffffffffff740, 4) | (stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4) | inferred |
| 40 | 0x355c80 | (stack, 0xfffffffffffff744, 4) = phi((stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4)) | (stack, 0xfffffffffffff744, 4) | (stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4) | inferred |
| 41 | 0x355c80 | (stack, 0xfffffffffffff748, 4) = phi((stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4)) | (stack, 0xfffffffffffff748, 4) | (stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4) | inferred |
| 42 | 0x355c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 43 | 0x355c88 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000c74, 8) | exact |
| 44 | 0x355c88 | (unique, 0x10002659, 8) = (unique, 0x10002651, 8) + (const, 0x8, 8) | (unique, 0x10002659, 8) | (unique, 0x10002651, 8), (const, 0x8, 8) | exact |
| 45 | 0x355c88 | (unique, 0x10002651, 8) = cast((unique, 0x10001cad, 8)) | (unique, 0x10002651, 8) | (unique, 0x10001cad, 8) | inferred |
| 46 | 0x355c88 | (unique, 0x10000c74, 8) = cast((unique, 0x10002659, 8)) | (unique, 0x10000c74, 8) | (unique, 0x10002659, 8) | inferred |
| 47 | 0x355c8c | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x355c8c | if ((unique, 0x31600, 1)) goto (ram, 0x355d80, 1) |  | (ram, 0x355d80, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x355c94 | (register, 0x4000, 4) = (ram, 0x32bd30, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32bd30, 8), (register, 0x40a8, 8) | inferred |
| 50 | 0x355c94 | (stack, 0xfffffffffffff6dc, 4) = indirect((stack, 0xfffffffffffff6dc, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff6dc, 4) | (stack, 0xfffffffffffff6dc, 4), (const, 0x71, 4) | inferred |
| 51 | 0x355c94 | (stack, 0xfffffffffffff6ec, 4) = indirect((stack, 0xfffffffffffff6ec, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff6ec, 4) | (stack, 0xfffffffffffff6ec, 4), (const, 0x71, 4) | inferred |
| 52 | 0x355c94 | (stack, 0xfffffffffffff6fc, 4) = indirect((stack, 0xfffffffffffff6fc, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff6fc, 4) | (stack, 0xfffffffffffff6fc, 4), (const, 0x71, 4) | inferred |
| 53 | 0x355c94 | (stack, 0xfffffffffffff70c, 4) = indirect((stack, 0xfffffffffffff70c, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff70c, 4) | (stack, 0xfffffffffffff70c, 4), (const, 0x71, 4) | inferred |
| 54 | 0x355c94 | (stack, 0xfffffffffffff710, 8) = indirect((unique, 0x10001ce2, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffff710, 8) | (unique, 0x10001ce2, 8), (const, 0x71, 4) | inferred |
| 55 | 0x355c94 | (stack, 0xfffffffffffff718, 4) = indirect((unique, 0x10001cde, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff718, 4) | (unique, 0x10001cde, 4), (const, 0x71, 4) | inferred |
| 56 | 0x355c94 | (stack, 0xfffffffffffff71c, 4) = indirect((unique, 0x10001cda, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff71c, 4) | (unique, 0x10001cda, 4), (const, 0x71, 4) | inferred |
| 57 | 0x355c94 | (stack, 0xfffffffffffff720, 4) = indirect((unique, 0x10001cd6, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff720, 4) | (unique, 0x10001cd6, 4), (const, 0x71, 4) | inferred |
| 58 | 0x355c94 | (stack, 0xfffffffffffff724, 4) = indirect((unique, 0x10001cd2, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff724, 4) | (unique, 0x10001cd2, 4), (const, 0x71, 4) | inferred |
| 59 | 0x355c94 | (stack, 0xfffffffffffff728, 4) = indirect((unique, 0x10001cce, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff728, 4) | (unique, 0x10001cce, 4), (const, 0x71, 4) | inferred |
| 60 | 0x355c94 | (stack, 0xfffffffffffff730, 4) = indirect((unique, 0x10001cca, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff730, 4) | (unique, 0x10001cca, 4), (const, 0x71, 4) | inferred |
| 61 | 0x355c94 | (stack, 0xfffffffffffff734, 4) = indirect((unique, 0x10001cc6, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff734, 4) | (unique, 0x10001cc6, 4), (const, 0x71, 4) | inferred |
| 62 | 0x355c94 | (stack, 0xfffffffffffff738, 4) = indirect((unique, 0x10001cc2, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff738, 4) | (unique, 0x10001cc2, 4), (const, 0x71, 4) | inferred |
| 63 | 0x355c94 | (stack, 0xfffffffffffff740, 4) = indirect((unique, 0x10001cbe, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff740, 4) | (unique, 0x10001cbe, 4), (const, 0x71, 4) | inferred |
| 64 | 0x355c94 | (stack, 0xfffffffffffff744, 4) = indirect((unique, 0x10001cba, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff744, 4) | (unique, 0x10001cba, 4), (const, 0x71, 4) | inferred |
| 65 | 0x355c94 | (stack, 0xfffffffffffff748, 4) = indirect((unique, 0x10001cb6, 4), (const, 0x71, 4)) | (stack, 0xfffffffffffff748, 4) | (unique, 0x10001cb6, 4), (const, 0x71, 4) | inferred |
| 66 | 0x355c94 | (stack, 0xfffffffffffff790, 8) = indirect((stack, 0xfffffffffffff790, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffff790, 8) | (stack, 0xfffffffffffff790, 8), (const, 0x71, 4) | inferred |
| 67 | 0x355c94 | (stack, 0xfffffffffffff798, 8) = indirect((stack, 0xfffffffffffff798, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffff798, 8) | (stack, 0xfffffffffffff798, 8), (const, 0x71, 4) | inferred |
| 68 | 0x355c94 | (stack, 0xfffffffffffff7a0, 8) = indirect((stack, 0xfffffffffffff7a0, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffff7a0, 8) | (stack, 0xfffffffffffff7a0, 8), (const, 0x71, 4) | inferred |
| 69 | 0x355c94 | (stack, 0xfffffffffffff7a8, 8) = indirect((stack, 0xfffffffffffff7a8, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffff7a8, 8) | (stack, 0xfffffffffffff7a8, 8), (const, 0x71, 4) | inferred |
| 70 | 0x355c94 | (stack, 0xfffffffffffff7b0, 8) = indirect((stack, 0xfffffffffffff7b0, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffff7b0, 8) | (stack, 0xfffffffffffff7b0, 8), (const, 0x71, 4) | inferred |
| 71 | 0x355c94 | (stack, 0xfffffffffffff7b8, 8) = indirect((stack, 0xfffffffffffff7b8, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffff7b8, 8) | (stack, 0xfffffffffffff7b8, 8), (const, 0x71, 4) | inferred |
| 72 | 0x355c94 | (stack, 0xfffffffffffff7c0, 8) = indirect((stack, 0xfffffffffffff7c0, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffff7c0, 8) | (stack, 0xfffffffffffff7c0, 8), (const, 0x71, 4) | inferred |
| 73 | 0x355c94 | (stack, 0xfffffffffffff7c8, 8) = indirect((stack, 0xfffffffffffff7c8, 8), (const, 0x71, 4)) | (stack, 0xfffffffffffff7c8, 8) | (stack, 0xfffffffffffff7c8, 8), (const, 0x71, 4) | inferred |
| 74 | 0x355c94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 75 | 0x355c98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 76 | 0x355c98 | if ((unique, 0x31500, 1)) goto (ram, 0x356410, 1) |  | (ram, 0x356410, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x355c9c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10002691, 8) | exact |
| 78 | 0x355c9c | (unique, 0x10000c94, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000c94, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 79 | 0x355c9c | (unique, 0x10001602, 8) = ptrsub((unique, 0x10000c94, 8), (const, 0x30, 8)) | (unique, 0x10001602, 8) | (unique, 0x10000c94, 8), (const, 0x30, 8) | inferred |
| 80 | 0x355c9c | (unique, 0x10000075, 8) = ptrsub((unique, 0x10001602, 8), (const, 0x8, 8)) | (unique, 0x10000075, 8) | (unique, 0x10001602, 8), (const, 0x8, 8) | inferred |
| 81 | 0x355c9c | (unique, 0x10001cf1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10001cf1, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 82 | 0x355c9c | (unique, 0x10001cf9, 8) = ptrsub((unique, 0x10001cf1, 8), (const, 0x30, 8)) | (unique, 0x10001cf9, 8) | (unique, 0x10001cf1, 8), (const, 0x30, 8) | inferred |
| 83 | 0x355c9c | (unique, 0x10001d01, 8) = ptrsub((unique, 0x10001cf9, 8), (const, 0x0, 8)) | (unique, 0x10001d01, 8) | (unique, 0x10001cf9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x355c9c | (unique, 0x10001d09, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10001d09, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 85 | 0x355c9c | (unique, 0x10001d11, 8) = ptrsub((unique, 0x10001d09, 8), (const, 0x30, 8)) | (unique, 0x10001d11, 8) | (unique, 0x10001d09, 8), (const, 0x30, 8) | inferred |
| 86 | 0x355c9c | (unique, 0x10001d19, 8) = ptrsub((unique, 0x10001d11, 8), (const, 0x4, 8)) | (unique, 0x10001d19, 8) | (unique, 0x10001d11, 8), (const, 0x4, 8) | inferred |
| 87 | 0x355c9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001d01, 8) | exact |
| 88 | 0x355c9c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001d19, 8) | exact |
| 89 | 0x355c9c | (unique, 0x10002691, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x10002691, 8) | (unique, 0x10000075, 8) | inferred |
| 90 | 0x355ca0 | (stack, 0xfffffffffffff788, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffff788, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 91 | 0x355ca0 | (stack, 0xfffffffffffff78c, 4) = subpiece((unique, 0x10001d21, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffff78c, 4) | (unique, 0x10001d21, 8), (const, 0x0, 4) | inferred |
| 92 | 0x355ca0 | (unique, 0x10001d21, 8) = int_right((unique, 0x10002699, 8), (const, 0x20, 4)) | (unique, 0x10001d21, 8) | (unique, 0x10002699, 8), (const, 0x20, 4) | inferred |
| 93 | 0x355ca0 | (unique, 0x10002699, 8) = cast((register, 0x5008, 8)) | (unique, 0x10002699, 8) | (register, 0x5008, 8) | inferred |
| 94 | 0x355ca4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100026a1, 8) | exact |
| 95 | 0x355ca4 | (unique, 0x10000cb4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000cb4, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 96 | 0x355ca4 | (unique, 0x1000161a, 8) = ptrsub((unique, 0x10000cb4, 8), (const, 0x20, 8)) | (unique, 0x1000161a, 8) | (unique, 0x10000cb4, 8), (const, 0x20, 8) | inferred |
| 97 | 0x355ca4 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000161a, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000161a, 8), (const, 0x8, 8) | inferred |
| 98 | 0x355ca4 | (unique, 0x10001d29, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10001d29, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 99 | 0x355ca4 | (unique, 0x10001d31, 8) = ptrsub((unique, 0x10001d29, 8), (const, 0x20, 8)) | (unique, 0x10001d31, 8) | (unique, 0x10001d29, 8), (const, 0x20, 8) | inferred |
| 100 | 0x355ca4 | (unique, 0x10001d39, 8) = ptrsub((unique, 0x10001d31, 8), (const, 0x0, 8)) | (unique, 0x10001d39, 8) | (unique, 0x10001d31, 8), (const, 0x0, 8) | inferred |
| 101 | 0x355ca4 | (unique, 0x10001d41, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10001d41, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 102 | 0x355ca4 | (unique, 0x10001d49, 8) = ptrsub((unique, 0x10001d41, 8), (const, 0x20, 8)) | (unique, 0x10001d49, 8) | (unique, 0x10001d41, 8), (const, 0x20, 8) | inferred |
| 103 | 0x355ca4 | (unique, 0x10001d51, 8) = ptrsub((unique, 0x10001d49, 8), (const, 0x4, 8)) | (unique, 0x10001d51, 8) | (unique, 0x10001d49, 8), (const, 0x4, 8) | inferred |
| 104 | 0x355ca4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x355ca4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001d39, 8) | exact |
| 106 | 0x355ca4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001d51, 8) | exact |
| 107 | 0x355ca4 | (unique, 0x100026a1, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x100026a1, 8) | (unique, 0x1000007d, 8) | inferred |
| 108 | 0x355cac | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100026a9, 8) | exact |
| 109 | 0x355cac | (unique, 0x10000cd4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000cd4, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 110 | 0x355cac | (unique, 0x10001632, 8) = ptrsub((unique, 0x10000cd4, 8), (const, 0x10, 8)) | (unique, 0x10001632, 8) | (unique, 0x10000cd4, 8), (const, 0x10, 8) | inferred |
| 111 | 0x355cac | (unique, 0x10000085, 8) = ptrsub((unique, 0x10001632, 8), (const, 0x8, 8)) | (unique, 0x10000085, 8) | (unique, 0x10001632, 8), (const, 0x8, 8) | inferred |
| 112 | 0x355cac | (unique, 0x10001d59, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10001d59, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 113 | 0x355cac | (unique, 0x10001d61, 8) = ptrsub((unique, 0x10001d59, 8), (const, 0x10, 8)) | (unique, 0x10001d61, 8) | (unique, 0x10001d59, 8), (const, 0x10, 8) | inferred |
| 114 | 0x355cac | (unique, 0x10001d69, 8) = ptrsub((unique, 0x10001d61, 8), (const, 0x0, 8)) | (unique, 0x10001d69, 8) | (unique, 0x10001d61, 8), (const, 0x0, 8) | inferred |
| 115 | 0x355cac | (unique, 0x10001d71, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10001d71, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 116 | 0x355cac | (unique, 0x10001d79, 8) = ptrsub((unique, 0x10001d71, 8), (const, 0x10, 8)) | (unique, 0x10001d79, 8) | (unique, 0x10001d71, 8), (const, 0x10, 8) | inferred |
| 117 | 0x355cac | (unique, 0x10001d81, 8) = ptrsub((unique, 0x10001d79, 8), (const, 0x4, 8)) | (unique, 0x10001d81, 8) | (unique, 0x10001d79, 8), (const, 0x4, 8) | inferred |
| 118 | 0x355cac | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x355cac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001d69, 8) | exact |
| 120 | 0x355cac | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001d81, 8) | exact |
| 121 | 0x355cac | (unique, 0x100026a9, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x100026a9, 8) | (unique, 0x10000085, 8) | inferred |
| 122 | 0x355cb4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100026b1, 8) | exact |
| 123 | 0x355cb4 | (unique, 0x10000cf4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000cf4, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 124 | 0x355cb4 | (unique, 0x10001642, 8) = ptrsub((unique, 0x10000cf4, 8), (const, 0x0, 8)) | (unique, 0x10001642, 8) | (unique, 0x10000cf4, 8), (const, 0x0, 8) | inferred |
| 125 | 0x355cb4 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10001642, 8), (const, 0x8, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10001642, 8), (const, 0x8, 8) | inferred |
| 126 | 0x355cb4 | (unique, 0x10001d89, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10001d89, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 127 | 0x355cb4 | (unique, 0x10001d91, 8) = ptrsub((unique, 0x10001d89, 8), (const, 0x0, 8)) | (unique, 0x10001d91, 8) | (unique, 0x10001d89, 8), (const, 0x0, 8) | inferred |
| 128 | 0x355cb4 | (unique, 0x10001d99, 8) = ptrsub((unique, 0x10001d91, 8), (const, 0x0, 8)) | (unique, 0x10001d99, 8) | (unique, 0x10001d91, 8), (const, 0x0, 8) | inferred |
| 129 | 0x355cb4 | (unique, 0x10001da1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10001da1, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 130 | 0x355cb4 | (unique, 0x10001da9, 8) = ptrsub((unique, 0x10001da1, 8), (const, 0x0, 8)) | (unique, 0x10001da9, 8) | (unique, 0x10001da1, 8), (const, 0x0, 8) | inferred |
| 131 | 0x355cb4 | (unique, 0x10001db1, 8) = ptrsub((unique, 0x10001da9, 8), (const, 0x4, 8)) | (unique, 0x10001db1, 8) | (unique, 0x10001da9, 8), (const, 0x4, 8) | inferred |
| 132 | 0x355cb4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x355cb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001d99, 8) | exact |
| 134 | 0x355cb4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001db1, 8) | exact |
| 135 | 0x355cb4 | (unique, 0x100026b1, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x100026b1, 8) | (unique, 0x1000008d, 8) | inferred |
| 136 | 0x355cbc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x355cbc | (unique, 0x10000d04, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000d04, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 138 | 0x355cbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d04, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d04, 8), (const, 0x8, 8) | inferred |
| 139 | 0x355cc0 | (unique, 0x10000b6c, 1) = int_notequal((unique, 0x10000b64, 8), (const, 0x0, 8)) | (unique, 0x10000b6c, 1) | (unique, 0x10000b64, 8), (const, 0x0, 8) | inferred |
| 140 | 0x355cc0 | if ((unique, 0x10000b6c, 1)) goto (ram, 0x355cec, 1) |  | (ram, 0x355cec, 1), (unique, 0x10000b6c, 1) | inferred |
| 141 | 0x355cc0 | (unique, 0x10000b64, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x10000b64, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 142 | 0x355cc0 | (unique, 0x10000b6d, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffff770, 8)) | (unique, 0x10000b6d, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffff770, 8) | inferred |
| 143 | 0x355cc0 | (unique, 0x10000b75, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffff778, 8)) | (unique, 0x10000b75, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffff778, 8) | inferred |
| 144 | 0x355cc0 | (unique, 0x10000b7d, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffff760, 8)) | (unique, 0x10000b7d, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffff760, 8) | inferred |
| 145 | 0x355cc0 | (unique, 0x10000b85, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffff768, 8)) | (unique, 0x10000b85, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffff768, 8) | inferred |
| 146 | 0x355cc0 | (unique, 0x10000b8d, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffff750, 8)) | (unique, 0x10000b8d, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffff750, 8) | inferred |
| 147 | 0x355cc0 | (unique, 0x10000b95, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffff758, 8)) | (unique, 0x10000b95, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffff758, 8) | inferred |
| 148 | 0x355cc0 | (unique, 0x10000b9d, 4) = phi((stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4)) | (unique, 0x10000b9d, 4) | (stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4) | inferred |
| 149 | 0x355cc0 | (unique, 0x10000ba1, 4) = phi((stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4)) | (unique, 0x10000ba1, 4) | (stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4) | inferred |
| 150 | 0x355cc0 | (unique, 0x10000ba5, 4) = phi((stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4)) | (unique, 0x10000ba5, 4) | (stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4) | inferred |
| 151 | 0x355cc0 | (unique, 0x10000ba9, 4) = phi((stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4)) | (unique, 0x10000ba9, 4) | (stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4) | inferred |
| 152 | 0x355cc0 | (unique, 0x10000bad, 8) = phi((stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8)) | (unique, 0x10000bad, 8) | (stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8) | inferred |
| 153 | 0x355cc0 | (unique, 0x10000bb5, 4) = phi((stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4)) | (unique, 0x10000bb5, 4) | (stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4) | inferred |
| 154 | 0x355cc0 | (unique, 0x10000bb9, 4) = phi((stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)) | (unique, 0x10000bb9, 4) | (stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4) | inferred |
| 155 | 0x355cc0 | (unique, 0x10000bbd, 4) = phi((stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4)) | (unique, 0x10000bbd, 4) | (stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4) | inferred |
| 156 | 0x355cc0 | (unique, 0x10000bc1, 4) = phi((stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4)) | (unique, 0x10000bc1, 4) | (stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4) | inferred |
| 157 | 0x355cc0 | (unique, 0x10000bc5, 4) = phi((stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4)) | (unique, 0x10000bc5, 4) | (stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4) | inferred |
| 158 | 0x355cc0 | (unique, 0x10000bc9, 4) = phi((stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4)) | (unique, 0x10000bc9, 4) | (stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4) | inferred |
| 159 | 0x355cc0 | (unique, 0x10000bcd, 4) = phi((stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4)) | (unique, 0x10000bcd, 4) | (stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4) | inferred |
| 160 | 0x355cc0 | (unique, 0x10000bd1, 4) = phi((stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4)) | (unique, 0x10000bd1, 4) | (stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4) | inferred |
| 161 | 0x355cc0 | (unique, 0x10000bd5, 4) = phi((stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4)) | (unique, 0x10000bd5, 4) | (stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4) | inferred |
| 162 | 0x355cc0 | (unique, 0x10000bd9, 4) = phi((stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4)) | (unique, 0x10000bd9, 4) | (stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4) | inferred |
| 163 | 0x355cc0 | (unique, 0x10000bdd, 4) = phi((stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4)) | (unique, 0x10000bdd, 4) | (stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4) | inferred |
| 164 | 0x355cc0 | (unique, 0x10000be1, 4) = phi((unique, 0x10002401, 4), (stack, 0xfffffffffffff780, 4)) | (unique, 0x10000be1, 4) | (unique, 0x10002401, 4), (stack, 0xfffffffffffff780, 4) | inferred |
| 165 | 0x355cc0 | (unique, 0x10000be5, 4) = phi((unique, 0x10002405, 4), (stack, 0xfffffffffffff784, 4)) | (unique, 0x10000be5, 4) | (unique, 0x10002405, 4), (stack, 0xfffffffffffff784, 4) | inferred |
| 166 | 0x355cc0 | (unique, 0x10000be9, 4) = phi((stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4)) | (unique, 0x10000be9, 4) | (stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4) | inferred |
| 167 | 0x355cc0 | (unique, 0x10000bed, 4) = phi((stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4)) | (unique, 0x10000bed, 4) | (stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4) | inferred |
| 168 | 0x355cc0 | (unique, 0x10000bf1, 8) = phi((stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8)) | (unique, 0x10000bf1, 8) | (stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8) | inferred |
| 169 | 0x355cc0 | (unique, 0x10000bf9, 8) = phi((stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8)) | (unique, 0x10000bf9, 8) | (stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8) | inferred |
| 170 | 0x355cc0 | (unique, 0x10000c01, 8) = phi((stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8)) | (unique, 0x10000c01, 8) | (stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8) | inferred |
| 171 | 0x355cc0 | (unique, 0x10000c09, 8) = phi((stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8)) | (unique, 0x10000c09, 8) | (stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8) | inferred |
| 172 | 0x355cc0 | (unique, 0x10000c11, 8) = phi((stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8)) | (unique, 0x10000c11, 8) | (stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8) | inferred |
| 173 | 0x355cc0 | (unique, 0x10000c19, 8) = phi((stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8)) | (unique, 0x10000c19, 8) | (stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8) | inferred |
| 174 | 0x355cc0 | (unique, 0x10000c21, 8) = phi((stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8)) | (unique, 0x10000c21, 8) | (stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8) | inferred |
| 175 | 0x355cc0 | (unique, 0x10000c29, 8) = phi((stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8)) | (unique, 0x10000c29, 8) | (stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8) | inferred |
| 176 | 0x355cc0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 177 | 0x355cc0 | (unique, 0x10002401, 4) = copy((unique, 0x100026b9, 4)) | (unique, 0x10002401, 4) | (unique, 0x100026b9, 4) | inferred |
| 178 | 0x355cc0 | (unique, 0x10002405, 4) = copy((unique, 0x100026bd, 4)) | (unique, 0x10002405, 4) | (unique, 0x100026bd, 4) | inferred |
| 179 | 0x355cc0 | (unique, 0x10002491, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10002491, 8) | (ram, 0x99a358, 8) | inferred |
| 180 | 0x355cc0 | (unique, 0x100026b9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100026b9, 4) | (register, 0x5000, 4) | inferred |
| 181 | 0x355cc0 | (unique, 0x100026bd, 4) = cast((register, 0x5004, 4)) | (unique, 0x100026bd, 4) | (register, 0x5004, 4) | inferred |
| 182 | 0x355cc4 | (unique, 0x10000987, 8) = piece((unique, 0x1000098b, 4), (unique, 0x10000987, 4)) | (unique, 0x10000987, 8) | (unique, 0x1000098b, 4), (unique, 0x10000987, 4) | inferred |
| 183 | 0x355cc4 | (unique, 0x1000099f, 8) = piece((unique, 0x100009a3, 4), (unique, 0x1000099f, 4)) | (unique, 0x1000099f, 8) | (unique, 0x100009a3, 4), (unique, 0x1000099f, 4) | inferred |
| 184 | 0x355cc4 | (unique, 0x1000098b, 4) = copy((unique, 0x10000be5, 4)) | (unique, 0x1000098b, 4) | (unique, 0x10000be5, 4) | inferred |
| 185 | 0x355cc4 | (unique, 0x10000987, 4) = copy((unique, 0x10000be1, 4)) | (unique, 0x10000987, 4) | (unique, 0x10000be1, 4) | inferred |
| 186 | 0x355cc4 | (unique, 0x100009a3, 4) = copy((unique, 0x10000bed, 4)) | (unique, 0x100009a3, 4) | (unique, 0x10000bed, 4) | inferred |
| 187 | 0x355cc4 | (unique, 0x1000099f, 4) = copy((unique, 0x10000be9, 4)) | (unique, 0x1000099f, 4) | (unique, 0x10000be9, 4) | inferred |
| 188 | 0x355ccc | (unique, 0x100026c9, 8) = (unique, 0x100026c1, 8) + (const, 0x20, 8) | (unique, 0x100026c9, 8) | (unique, 0x100026c1, 8), (const, 0x20, 8) | exact |
| 189 | 0x355ccc | (unique, 0x100026c1, 8) = cast((unique, 0x10000b64, 8)) | (unique, 0x100026c1, 8) | (unique, 0x10000b64, 8) | inferred |
| 190 | 0x355ccc | (unique, 0x23700, 8) = cast((unique, 0x100026c9, 8)) | (unique, 0x23700, 8) | (unique, 0x100026c9, 8) | inferred |
| 191 | 0x355cd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff750, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff750, 8) | inferred |
| 192 | 0x355cd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff790, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff790, 8) | inferred |
| 193 | 0x355ce0 | (ram, 0x330c30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 194 | 0x355ce0 | (stack, 0xfffffffffffff6dc, 4) = indirect((unique, 0x10000b9d, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff6dc, 4) | (unique, 0x10000b9d, 4), (const, 0xbe, 4) | inferred |
| 195 | 0x355ce0 | (stack, 0xfffffffffffff6ec, 4) = indirect((unique, 0x10000ba1, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff6ec, 4) | (unique, 0x10000ba1, 4), (const, 0xbe, 4) | inferred |
| 196 | 0x355ce0 | (stack, 0xfffffffffffff6fc, 4) = indirect((unique, 0x10000ba5, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff6fc, 4) | (unique, 0x10000ba5, 4), (const, 0xbe, 4) | inferred |
| 197 | 0x355ce0 | (stack, 0xfffffffffffff70c, 4) = indirect((unique, 0x10000ba9, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff70c, 4) | (unique, 0x10000ba9, 4), (const, 0xbe, 4) | inferred |
| 198 | 0x355ce0 | (stack, 0xfffffffffffff710, 8) = indirect((unique, 0x10000bad, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff710, 8) | (unique, 0x10000bad, 8), (const, 0xbe, 4) | inferred |
| 199 | 0x355ce0 | (stack, 0xfffffffffffff718, 4) = indirect((unique, 0x10000bb5, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff718, 4) | (unique, 0x10000bb5, 4), (const, 0xbe, 4) | inferred |
| 200 | 0x355ce0 | (stack, 0xfffffffffffff71c, 4) = indirect((unique, 0x10000bb9, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff71c, 4) | (unique, 0x10000bb9, 4), (const, 0xbe, 4) | inferred |
| 201 | 0x355ce0 | (stack, 0xfffffffffffff720, 4) = indirect((unique, 0x10000bbd, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff720, 4) | (unique, 0x10000bbd, 4), (const, 0xbe, 4) | inferred |
| 202 | 0x355ce0 | (stack, 0xfffffffffffff724, 4) = indirect((unique, 0x10000bc1, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff724, 4) | (unique, 0x10000bc1, 4), (const, 0xbe, 4) | inferred |
| 203 | 0x355ce0 | (stack, 0xfffffffffffff728, 4) = indirect((unique, 0x10000bc5, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff728, 4) | (unique, 0x10000bc5, 4), (const, 0xbe, 4) | inferred |
| 204 | 0x355ce0 | (stack, 0xfffffffffffff730, 4) = indirect((unique, 0x10000bc9, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff730, 4) | (unique, 0x10000bc9, 4), (const, 0xbe, 4) | inferred |
| 205 | 0x355ce0 | (stack, 0xfffffffffffff734, 4) = indirect((unique, 0x10000bcd, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff734, 4) | (unique, 0x10000bcd, 4), (const, 0xbe, 4) | inferred |
| 206 | 0x355ce0 | (stack, 0xfffffffffffff738, 4) = indirect((unique, 0x10000bd1, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff738, 4) | (unique, 0x10000bd1, 4), (const, 0xbe, 4) | inferred |
| 207 | 0x355ce0 | (stack, 0xfffffffffffff740, 4) = indirect((unique, 0x10000bd5, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff740, 4) | (unique, 0x10000bd5, 4), (const, 0xbe, 4) | inferred |
| 208 | 0x355ce0 | (stack, 0xfffffffffffff744, 4) = indirect((unique, 0x10000bd9, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff744, 4) | (unique, 0x10000bd9, 4), (const, 0xbe, 4) | inferred |
| 209 | 0x355ce0 | (stack, 0xfffffffffffff748, 4) = indirect((unique, 0x10000bdd, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff748, 4) | (unique, 0x10000bdd, 4), (const, 0xbe, 4) | inferred |
| 210 | 0x355ce0 | (stack, 0xfffffffffffff750, 8) = indirect((unique, 0x10000b8d, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff750, 8) | (unique, 0x10000b8d, 8), (const, 0xbe, 4) | inferred |
| 211 | 0x355ce0 | (stack, 0xfffffffffffff758, 8) = indirect((unique, 0x10000b95, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff758, 8) | (unique, 0x10000b95, 8), (const, 0xbe, 4) | inferred |
| 212 | 0x355ce0 | (stack, 0xfffffffffffff760, 8) = indirect((unique, 0x10000b7d, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff760, 8) | (unique, 0x10000b7d, 8), (const, 0xbe, 4) | inferred |
| 213 | 0x355ce0 | (stack, 0xfffffffffffff768, 8) = indirect((unique, 0x10000b85, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff768, 8) | (unique, 0x10000b85, 8), (const, 0xbe, 4) | inferred |
| 214 | 0x355ce0 | (stack, 0xfffffffffffff770, 8) = indirect((unique, 0x10000b6d, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff770, 8) | (unique, 0x10000b6d, 8), (const, 0xbe, 4) | inferred |
| 215 | 0x355ce0 | (stack, 0xfffffffffffff778, 8) = indirect((unique, 0x10000b75, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff778, 8) | (unique, 0x10000b75, 8), (const, 0xbe, 4) | inferred |
| 216 | 0x355ce0 | (stack, 0xfffffffffffff780, 4) = indirect((unique, 0x10000be1, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff780, 4) | (unique, 0x10000be1, 4), (const, 0xbe, 4) | inferred |
| 217 | 0x355ce0 | (stack, 0xfffffffffffff784, 4) = indirect((unique, 0x10000be5, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff784, 4) | (unique, 0x10000be5, 4), (const, 0xbe, 4) | inferred |
| 218 | 0x355ce0 | (stack, 0xfffffffffffff788, 4) = indirect((unique, 0x10000be9, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff788, 4) | (unique, 0x10000be9, 4), (const, 0xbe, 4) | inferred |
| 219 | 0x355ce0 | (stack, 0xfffffffffffff78c, 4) = indirect((unique, 0x10000bed, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffff78c, 4) | (unique, 0x10000bed, 4), (const, 0xbe, 4) | inferred |
| 220 | 0x355ce0 | (stack, 0xfffffffffffff790, 8) = indirect((unique, 0x100023a1, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff790, 8) | (unique, 0x100023a1, 8), (const, 0xbe, 4) | inferred |
| 221 | 0x355ce0 | (stack, 0xfffffffffffff798, 8) = indirect((unique, 0x100023b1, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff798, 8) | (unique, 0x100023b1, 8), (const, 0xbe, 4) | inferred |
| 222 | 0x355ce0 | (stack, 0xfffffffffffff7a0, 8) = indirect((unique, 0x100023c1, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff7a0, 8) | (unique, 0x100023c1, 8), (const, 0xbe, 4) | inferred |
| 223 | 0x355ce0 | (stack, 0xfffffffffffff7a8, 8) = indirect((unique, 0x100023d1, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff7a8, 8) | (unique, 0x100023d1, 8), (const, 0xbe, 4) | inferred |
| 224 | 0x355ce0 | (stack, 0xfffffffffffff7b0, 8) = indirect((unique, 0x100023e1, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff7b0, 8) | (unique, 0x100023e1, 8), (const, 0xbe, 4) | inferred |
| 225 | 0x355ce0 | (stack, 0xfffffffffffff7b8, 8) = indirect((unique, 0x100023f1, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff7b8, 8) | (unique, 0x100023f1, 8), (const, 0xbe, 4) | inferred |
| 226 | 0x355ce0 | (stack, 0xfffffffffffff7c0, 8) = indirect((unique, 0x10000987, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff7c0, 8) | (unique, 0x10000987, 8), (const, 0xbe, 4) | inferred |
| 227 | 0x355ce0 | (stack, 0xfffffffffffff7c8, 8) = indirect((unique, 0x1000099f, 8), (const, 0xbe, 4)) | (stack, 0xfffffffffffff7c8, 8) | (unique, 0x1000099f, 8), (const, 0xbe, 4) | inferred |
| 228 | 0x355ce0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 229 | 0x355ce0 | (unique, 0x100023a1, 8) = copy((unique, 0x10000b8d, 8)) | (unique, 0x100023a1, 8) | (unique, 0x10000b8d, 8) | inferred |
| 230 | 0x355ce0 | (unique, 0x100023b1, 8) = copy((unique, 0x10000b95, 8)) | (unique, 0x100023b1, 8) | (unique, 0x10000b95, 8) | inferred |
| 231 | 0x355ce0 | (unique, 0x100023c1, 8) = copy((unique, 0x10000b7d, 8)) | (unique, 0x100023c1, 8) | (unique, 0x10000b7d, 8) | inferred |
| 232 | 0x355ce0 | (unique, 0x100023d1, 8) = copy((unique, 0x10000b85, 8)) | (unique, 0x100023d1, 8) | (unique, 0x10000b85, 8) | inferred |
| 233 | 0x355ce0 | (unique, 0x100023e1, 8) = copy((unique, 0x10000b6d, 8)) | (unique, 0x100023e1, 8) | (unique, 0x10000b6d, 8) | inferred |
| 234 | 0x355ce0 | (unique, 0x100023f1, 8) = copy((unique, 0x10000b75, 8)) | (unique, 0x100023f1, 8) | (unique, 0x10000b75, 8) | inferred |
| 235 | 0x355ce4 | (unique, 0x100026d9, 8) = (unique, 0x100026d1, 8) + (const, 0x8, 8) | (unique, 0x100026d9, 8) | (unique, 0x100026d1, 8), (const, 0x8, 8) | exact |
| 236 | 0x355ce4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x355ce4 | (unique, 0x100026d1, 8) = cast((unique, 0x10000b64, 8)) | (unique, 0x100026d1, 8) | (unique, 0x10000b64, 8) | inferred |
| 238 | 0x355ce4 | (unique, 0xc200, 8) = cast((unique, 0x100026d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100026d9, 8) | inferred |
| 239 | 0x355cf0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xd, 4) | inferred |
| 240 | 0x355cf0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 241 | 0x355cf0 | (unique, 0x10001bba, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10001bba, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x355cf0 | if ((unique, 0x10001bba, 1)) goto (ram, 0x355e18, 1) |  | (ram, 0x355e18, 1), (unique, 0x10001bba, 1) | inferred |
| 243 | 0x355cf0 | (unique, 0x10001bbb, 8) = phi((unique, 0x10001ca5, 8), (unique, 0x10001ca5, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (unique, 0x10001ca5, 8)) | (unique, 0x10001bbb, 8) | (unique, 0x10001ca5, 8), (unique, 0x10001ca5, 8), (unique, 0x24100,... | inferred |
| 244 | 0x355cf0 | (unique, 0x10001bc3, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8), (stack, 0xfffffffffffff770, 8), (unique, 0x10000b6d, 8)) | (unique, 0x10001bc3, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffff770, 8), (stack, 0xff... | inferred |
| 245 | 0x355cf0 | (unique, 0x10001bcb, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8), (stack, 0xfffffffffffff778, 8), (unique, 0x10000b75, 8)) | (unique, 0x10001bcb, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffff778, 8), (stack, 0xff... | inferred |
| 246 | 0x355cf0 | (unique, 0x10001bd3, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8), (stack, 0xfffffffffffff760, 8), (unique, 0x10000b7d, 8)) | (unique, 0x10001bd3, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffff760, 8), (stack, 0xff... | inferred |
| 247 | 0x355cf0 | (unique, 0x10001bdb, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8), (stack, 0xfffffffffffff768, 8), (unique, 0x10000b85, 8)) | (unique, 0x10001bdb, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffff768, 8), (stack, 0xff... | inferred |
| 248 | 0x355cf0 | (unique, 0x10001be3, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8), (stack, 0xfffffffffffff750, 8), (unique, 0x10000b8d, 8)) | (unique, 0x10001be3, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffff750, 8), (stack, 0xff... | inferred |
| 249 | 0x355cf0 | (unique, 0x10001beb, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8), (stack, 0xfffffffffffff758, 8), (unique, 0x10000b95, 8)) | (unique, 0x10001beb, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffff758, 8), (stack, 0xff... | inferred |
| 250 | 0x355cf0 | (unique, 0x10001bf3, 4) = phi((stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4), (unique, 0x10000b9d, 4)) | (unique, 0x10001bf3, 4) | (stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4), (st... | inferred |
| 251 | 0x355cf0 | (unique, 0x10001bf7, 4) = phi((stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4), (unique, 0x10000ba1, 4)) | (unique, 0x10001bf7, 4) | (stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4), (st... | inferred |
| 252 | 0x355cf0 | (unique, 0x10001bfb, 4) = phi((stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4), (unique, 0x10000ba5, 4)) | (unique, 0x10001bfb, 4) | (stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4), (st... | inferred |
| 253 | 0x355cf0 | (unique, 0x10001bff, 4) = phi((stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4), (unique, 0x10000ba9, 4)) | (unique, 0x10001bff, 4) | (stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4), (st... | inferred |
| 254 | 0x355cf0 | (unique, 0x10001c03, 8) = phi((stack, 0xfffffffffffff710, 8), (unique, 0x10001ce2, 8), (stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8), (unique, 0x10000bad, 8)) | (unique, 0x10001c03, 8) | (stack, 0xfffffffffffff710, 8), (unique, 0x10001ce2, 8), (stack, 0x... | inferred |
| 255 | 0x355cf0 | (unique, 0x10001c0b, 4) = phi((stack, 0xfffffffffffff718, 4), (unique, 0x10001cde, 4), (stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4), (unique, 0x10000bb5, 4)) | (unique, 0x10001c0b, 4) | (stack, 0xfffffffffffff718, 4), (unique, 0x10001cde, 4), (stack, 0x... | inferred |
| 256 | 0x355cf0 | (unique, 0x10001c0f, 4) = phi((stack, 0xfffffffffffff71c, 4), (unique, 0x10001cda, 4), (stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4), (unique, 0x10000bb9, 4)) | (unique, 0x10001c0f, 4) | (stack, 0xfffffffffffff71c, 4), (unique, 0x10001cda, 4), (stack, 0x... | inferred |
| 257 | 0x355cf0 | (unique, 0x10001c13, 4) = phi((stack, 0xfffffffffffff720, 4), (unique, 0x10001cd6, 4), (stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4), (unique, 0x10000bbd, 4)) | (unique, 0x10001c13, 4) | (stack, 0xfffffffffffff720, 4), (unique, 0x10001cd6, 4), (stack, 0x... | inferred |
| 258 | 0x355cf0 | (unique, 0x10001c17, 4) = phi((stack, 0xfffffffffffff724, 4), (unique, 0x10001cd2, 4), (stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4), (unique, 0x10000bc1, 4)) | (unique, 0x10001c17, 4) | (stack, 0xfffffffffffff724, 4), (unique, 0x10001cd2, 4), (stack, 0x... | inferred |
| 259 | 0x355cf0 | (unique, 0x10001c1b, 4) = phi((stack, 0xfffffffffffff728, 4), (unique, 0x10001cce, 4), (stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4), (unique, 0x10000bc5, 4)) | (unique, 0x10001c1b, 4) | (stack, 0xfffffffffffff728, 4), (unique, 0x10001cce, 4), (stack, 0x... | inferred |
| 260 | 0x355cf0 | (unique, 0x10001c1f, 4) = phi((stack, 0xfffffffffffff730, 4), (unique, 0x10001cca, 4), (stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4), (unique, 0x10000bc9, 4)) | (unique, 0x10001c1f, 4) | (stack, 0xfffffffffffff730, 4), (unique, 0x10001cca, 4), (stack, 0x... | inferred |
| 261 | 0x355cf0 | (unique, 0x10001c23, 4) = phi((stack, 0xfffffffffffff734, 4), (unique, 0x10001cc6, 4), (stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4), (unique, 0x10000bcd, 4)) | (unique, 0x10001c23, 4) | (stack, 0xfffffffffffff734, 4), (unique, 0x10001cc6, 4), (stack, 0x... | inferred |
| 262 | 0x355cf0 | (unique, 0x10001c27, 4) = phi((stack, 0xfffffffffffff738, 4), (unique, 0x10001cc2, 4), (stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4), (unique, 0x10000bd1, 4)) | (unique, 0x10001c27, 4) | (stack, 0xfffffffffffff738, 4), (unique, 0x10001cc2, 4), (stack, 0x... | inferred |
| 263 | 0x355cf0 | (unique, 0x10001c2b, 4) = phi((stack, 0xfffffffffffff740, 4), (unique, 0x10001cbe, 4), (stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4), (unique, 0x10000bd5, 4)) | (unique, 0x10001c2b, 4) | (stack, 0xfffffffffffff740, 4), (unique, 0x10001cbe, 4), (stack, 0x... | inferred |
| 264 | 0x355cf0 | (unique, 0x10001c2f, 4) = phi((stack, 0xfffffffffffff744, 4), (unique, 0x10001cba, 4), (stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4), (unique, 0x10000bd9, 4)) | (unique, 0x10001c2f, 4) | (stack, 0xfffffffffffff744, 4), (unique, 0x10001cba, 4), (stack, 0x... | inferred |
| 265 | 0x355cf0 | (unique, 0x10001c33, 4) = phi((stack, 0xfffffffffffff748, 4), (unique, 0x10001cb6, 4), (stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4), (unique, 0x10000bdd, 4)) | (unique, 0x10001c33, 4) | (stack, 0xfffffffffffff748, 4), (unique, 0x10001cb6, 4), (stack, 0x... | inferred |
| 266 | 0x355cf0 | (unique, 0x10001c37, 4) = phi((unique, 0x10002469, 4), (stack, 0xfffffffffffff780, 4), (stack, 0xfffffffffffff780, 4), (stack, 0xfffffffffffff780, 4), (unique, 0x10000be1, 4)) | (unique, 0x10001c37, 4) | (unique, 0x10002469, 4), (stack, 0xfffffffffffff780, 4), (stack, 0x... | inferred |
| 267 | 0x355cf0 | (unique, 0x10001c3b, 4) = phi((unique, 0x1000246d, 4), (stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff784, 4), (stack, 0xfffffffffffff784, 4), (unique, 0x10000be5, 4)) | (unique, 0x10001c3b, 4) | (unique, 0x1000246d, 4), (stack, 0xfffffffffffff784, 4), (stack, 0x... | inferred |
| 268 | 0x355cf0 | (unique, 0x10001c3f, 4) = phi((stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4), (unique, 0x10000be9, 4)) | (unique, 0x10001c3f, 4) | (stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4), (st... | inferred |
| 269 | 0x355cf0 | (unique, 0x10001c43, 4) = phi((stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4), (unique, 0x10000bed, 4)) | (unique, 0x10001c43, 4) | (stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4), (st... | inferred |
| 270 | 0x355cf0 | (unique, 0x10001c47, 8) = phi((stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8), (unique, 0x10000bf1, 8)) | (unique, 0x10001c47, 8) | (stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8), (st... | inferred |
| 271 | 0x355cf0 | (unique, 0x10001c4f, 8) = phi((stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8), (unique, 0x10000bf9, 8)) | (unique, 0x10001c4f, 8) | (stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8), (st... | inferred |
| 272 | 0x355cf0 | (unique, 0x10001c57, 8) = phi((stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8), (unique, 0x10000c01, 8)) | (unique, 0x10001c57, 8) | (stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8), (st... | inferred |
| 273 | 0x355cf0 | (unique, 0x10001c5f, 8) = phi((stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8), (unique, 0x10000c09, 8)) | (unique, 0x10001c5f, 8) | (stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8), (st... | inferred |
| 274 | 0x355cf0 | (unique, 0x10001c67, 8) = phi((stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8), (unique, 0x10000c11, 8)) | (unique, 0x10001c67, 8) | (stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8), (st... | inferred |
| 275 | 0x355cf0 | (unique, 0x10001c6f, 8) = phi((stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8), (unique, 0x10000c19, 8)) | (unique, 0x10001c6f, 8) | (stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8), (st... | inferred |
| 276 | 0x355cf0 | (unique, 0x10001c77, 8) = phi((stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8), (unique, 0x10000c21, 8)) | (unique, 0x10001c77, 8) | (stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8), (st... | inferred |
| 277 | 0x355cf0 | (unique, 0x10001c7f, 8) = phi((stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8), (unique, 0x10000c29, 8)) | (unique, 0x10001c7f, 8) | (stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8), (st... | inferred |
| 278 | 0x355cf0 | (unique, 0x10001c87, 8) = phi((unique, 0x10002471, 8), (unique, 0x100024a9, 8), (unique, 0x100024a9, 8), (unique, 0x100024a9, 8), (unique, 0x10002491, 8)) | (unique, 0x10001c87, 8) | (unique, 0x10002471, 8), (unique, 0x100024a9, 8), (unique, 0x100024... | inferred |
| 279 | 0x355cf0 | (unique, 0x10002429, 8) = copy((unique, 0x10001c87, 8)) | (unique, 0x10002429, 8) | (unique, 0x10001c87, 8) | inferred |
| 280 | 0x355cf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x355cf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 282 | 0x355cfc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x355cfc | (unique, 0x10000d2c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000d2c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 284 | 0x355cfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d2c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d2c, 8), (const, 0x8, 8) | inferred |
| 285 | 0x355d00 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 286 | 0x355d00 | if ((unique, 0x31600, 1)) goto (ram, 0x355db0, 1) |  | (ram, 0x355db0, 1), (unique, 0x31600, 1) | inferred |
| 287 | 0x355d08 | (register, 0x4000, 4) = (ram, 0x32bd30, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x32bd30, 8), (register, 0x40a0, 8) | inferred |
| 288 | 0x355d08 | (stack, 0xfffffffffffff6dc, 4) = indirect((stack, 0xfffffffffffff6dc, 4), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff6dc, 4) | (stack, 0xfffffffffffff6dc, 4), (const, 0x3fd, 4) | inferred |
| 289 | 0x355d08 | (stack, 0xfffffffffffff6ec, 4) = indirect((stack, 0xfffffffffffff6ec, 4), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff6ec, 4) | (stack, 0xfffffffffffff6ec, 4), (const, 0x3fd, 4) | inferred |
| 290 | 0x355d08 | (stack, 0xfffffffffffff6fc, 4) = indirect((stack, 0xfffffffffffff6fc, 4), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff6fc, 4) | (stack, 0xfffffffffffff6fc, 4), (const, 0x3fd, 4) | inferred |
| 291 | 0x355d08 | (stack, 0xfffffffffffff70c, 4) = indirect((stack, 0xfffffffffffff70c, 4), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff70c, 4) | (stack, 0xfffffffffffff70c, 4), (const, 0x3fd, 4) | inferred |
| 292 | 0x355d08 | (stack, 0xfffffffffffff71c, 4) = indirect((stack, 0xfffffffffffff71c, 4), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff71c, 4) | (stack, 0xfffffffffffff71c, 4), (const, 0x3fd, 4) | inferred |
| 293 | 0x355d08 | (stack, 0xfffffffffffff72c, 4) = indirect((stack, 0xfffffffffffff72c, 4), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff72c, 4) | (stack, 0xfffffffffffff72c, 4), (const, 0x3fd, 4) | inferred |
| 294 | 0x355d08 | (stack, 0xfffffffffffff73c, 4) = indirect((stack, 0xfffffffffffff73c, 4), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff73c, 4) | (stack, 0xfffffffffffff73c, 4), (const, 0x3fd, 4) | inferred |
| 295 | 0x355d08 | (stack, 0xfffffffffffff74c, 4) = indirect((stack, 0xfffffffffffff74c, 4), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff74c, 4) | (stack, 0xfffffffffffff74c, 4), (const, 0x3fd, 4) | inferred |
| 296 | 0x355d08 | (stack, 0xfffffffffffff790, 8) = indirect((stack, 0xfffffffffffff790, 8), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff790, 8) | (stack, 0xfffffffffffff790, 8), (const, 0x3fd, 4) | inferred |
| 297 | 0x355d08 | (stack, 0xfffffffffffff798, 8) = indirect((stack, 0xfffffffffffff798, 8), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff798, 8) | (stack, 0xfffffffffffff798, 8), (const, 0x3fd, 4) | inferred |
| 298 | 0x355d08 | (stack, 0xfffffffffffff7a0, 8) = indirect((stack, 0xfffffffffffff7a0, 8), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff7a0, 8) | (stack, 0xfffffffffffff7a0, 8), (const, 0x3fd, 4) | inferred |
| 299 | 0x355d08 | (stack, 0xfffffffffffff7a8, 8) = indirect((stack, 0xfffffffffffff7a8, 8), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff7a8, 8) | (stack, 0xfffffffffffff7a8, 8), (const, 0x3fd, 4) | inferred |
| 300 | 0x355d08 | (stack, 0xfffffffffffff7b0, 8) = indirect((stack, 0xfffffffffffff7b0, 8), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff7b0, 8) | (stack, 0xfffffffffffff7b0, 8), (const, 0x3fd, 4) | inferred |
| 301 | 0x355d08 | (stack, 0xfffffffffffff7b8, 8) = indirect((stack, 0xfffffffffffff7b8, 8), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff7b8, 8) | (stack, 0xfffffffffffff7b8, 8), (const, 0x3fd, 4) | inferred |
| 302 | 0x355d08 | (stack, 0xfffffffffffff7c0, 8) = indirect((stack, 0xfffffffffffff7c0, 8), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff7c0, 8) | (stack, 0xfffffffffffff7c0, 8), (const, 0x3fd, 4) | inferred |
| 303 | 0x355d08 | (stack, 0xfffffffffffff7c8, 8) = indirect((stack, 0xfffffffffffff7c8, 8), (const, 0x3fd, 4)) | (stack, 0xfffffffffffff7c8, 8) | (stack, 0xfffffffffffff7c8, 8), (const, 0x3fd, 4) | inferred |
| 304 | 0x355d08 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3fd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3fd, 4) | inferred |
| 305 | 0x355d0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 306 | 0x355d0c | if ((unique, 0x31500, 1)) goto (ram, 0x3560d4, 1) |  | (ram, 0x3560d4, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x355d10 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100024b1, 8) | exact |
| 308 | 0x355d10 | (unique, 0x10000d4c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000d4c, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 309 | 0x355d10 | (unique, 0x1000166a, 8) = ptrsub((unique, 0x10000d4c, 8), (const, 0x30, 8)) | (unique, 0x1000166a, 8) | (unique, 0x10000d4c, 8), (const, 0x30, 8) | inferred |
| 310 | 0x355d10 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000166a, 8), (const, 0x8, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000166a, 8), (const, 0x8, 8) | inferred |
| 311 | 0x355d10 | (unique, 0x10001db9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10001db9, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 312 | 0x355d10 | (unique, 0x10001dc1, 8) = ptrsub((unique, 0x10001db9, 8), (const, 0x30, 8)) | (unique, 0x10001dc1, 8) | (unique, 0x10001db9, 8), (const, 0x30, 8) | inferred |
| 313 | 0x355d10 | (unique, 0x10001dc9, 8) = ptrsub((unique, 0x10001dc1, 8), (const, 0x0, 8)) | (unique, 0x10001dc9, 8) | (unique, 0x10001dc1, 8), (const, 0x0, 8) | inferred |
| 314 | 0x355d10 | (unique, 0x10001dd1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10001dd1, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 315 | 0x355d10 | (unique, 0x10001dd9, 8) = ptrsub((unique, 0x10001dd1, 8), (const, 0x30, 8)) | (unique, 0x10001dd9, 8) | (unique, 0x10001dd1, 8), (const, 0x30, 8) | inferred |
| 316 | 0x355d10 | (unique, 0x10001de1, 8) = ptrsub((unique, 0x10001dd9, 8), (const, 0x4, 8)) | (unique, 0x10001de1, 8) | (unique, 0x10001dd9, 8), (const, 0x4, 8) | inferred |
| 317 | 0x355d10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001dc9, 8) | exact |
| 318 | 0x355d10 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001de1, 8) | exact |
| 319 | 0x355d10 | (unique, 0x100024b1, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x100024b1, 8) | (unique, 0x1000009d, 8) | inferred |
| 320 | 0x355d14 | (stack, 0xfffffffffffff788, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffff788, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 321 | 0x355d14 | (stack, 0xfffffffffffff78c, 4) = subpiece((unique, 0x10001de9, 8), (const, 0x0, 4)) | (stack, 0xfffffffffffff78c, 4) | (unique, 0x10001de9, 8), (const, 0x0, 4) | inferred |
| 322 | 0x355d14 | (unique, 0x10001de9, 8) = int_right((unique, 0x100024b9, 8), (const, 0x20, 4)) | (unique, 0x10001de9, 8) | (unique, 0x100024b9, 8), (const, 0x20, 4) | inferred |
| 323 | 0x355d14 | (unique, 0x100024b9, 8) = cast((register, 0x5008, 8)) | (unique, 0x100024b9, 8) | (register, 0x5008, 8) | inferred |
| 324 | 0x355d18 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100024c1, 8) | exact |
| 325 | 0x355d18 | (unique, 0x10000d6c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000d6c, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 326 | 0x355d18 | (unique, 0x10001682, 8) = ptrsub((unique, 0x10000d6c, 8), (const, 0x20, 8)) | (unique, 0x10001682, 8) | (unique, 0x10000d6c, 8), (const, 0x20, 8) | inferred |
| 327 | 0x355d18 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10001682, 8), (const, 0x8, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10001682, 8), (const, 0x8, 8) | inferred |
| 328 | 0x355d18 | (unique, 0x10001df1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10001df1, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 329 | 0x355d18 | (unique, 0x10001df9, 8) = ptrsub((unique, 0x10001df1, 8), (const, 0x20, 8)) | (unique, 0x10001df9, 8) | (unique, 0x10001df1, 8), (const, 0x20, 8) | inferred |
| 330 | 0x355d18 | (unique, 0x10001e01, 8) = ptrsub((unique, 0x10001df9, 8), (const, 0x0, 8)) | (unique, 0x10001e01, 8) | (unique, 0x10001df9, 8), (const, 0x0, 8) | inferred |
| 331 | 0x355d18 | (unique, 0x10001e09, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10001e09, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 332 | 0x355d18 | (unique, 0x10001e11, 8) = ptrsub((unique, 0x10001e09, 8), (const, 0x20, 8)) | (unique, 0x10001e11, 8) | (unique, 0x10001e09, 8), (const, 0x20, 8) | inferred |
| 333 | 0x355d18 | (unique, 0x10001e19, 8) = ptrsub((unique, 0x10001e11, 8), (const, 0x4, 8)) | (unique, 0x10001e19, 8) | (unique, 0x10001e11, 8), (const, 0x4, 8) | inferred |
| 334 | 0x355d18 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x355d18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001e01, 8) | exact |
| 336 | 0x355d18 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001e19, 8) | exact |
| 337 | 0x355d18 | (unique, 0x100024c1, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x100024c1, 8) | (unique, 0x100000a5, 8) | inferred |
| 338 | 0x355d20 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100024c9, 8) | exact |
| 339 | 0x355d20 | (unique, 0x10000d8c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000d8c, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 340 | 0x355d20 | (unique, 0x1000169a, 8) = ptrsub((unique, 0x10000d8c, 8), (const, 0x10, 8)) | (unique, 0x1000169a, 8) | (unique, 0x10000d8c, 8), (const, 0x10, 8) | inferred |
| 341 | 0x355d20 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000169a, 8), (const, 0x8, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000169a, 8), (const, 0x8, 8) | inferred |
| 342 | 0x355d20 | (unique, 0x10001e21, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10001e21, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 343 | 0x355d20 | (unique, 0x10001e29, 8) = ptrsub((unique, 0x10001e21, 8), (const, 0x10, 8)) | (unique, 0x10001e29, 8) | (unique, 0x10001e21, 8), (const, 0x10, 8) | inferred |
| 344 | 0x355d20 | (unique, 0x10001e31, 8) = ptrsub((unique, 0x10001e29, 8), (const, 0x0, 8)) | (unique, 0x10001e31, 8) | (unique, 0x10001e29, 8), (const, 0x0, 8) | inferred |
| 345 | 0x355d20 | (unique, 0x10001e39, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10001e39, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 346 | 0x355d20 | (unique, 0x10001e41, 8) = ptrsub((unique, 0x10001e39, 8), (const, 0x10, 8)) | (unique, 0x10001e41, 8) | (unique, 0x10001e39, 8), (const, 0x10, 8) | inferred |
| 347 | 0x355d20 | (unique, 0x10001e49, 8) = ptrsub((unique, 0x10001e41, 8), (const, 0x4, 8)) | (unique, 0x10001e49, 8) | (unique, 0x10001e41, 8), (const, 0x4, 8) | inferred |
| 348 | 0x355d20 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 349 | 0x355d20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001e31, 8) | exact |
| 350 | 0x355d20 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001e49, 8) | exact |
| 351 | 0x355d20 | (unique, 0x100024c9, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x100024c9, 8) | (unique, 0x100000ad, 8) | inferred |
| 352 | 0x355d28 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100024d1, 8) | exact |
| 353 | 0x355d28 | (unique, 0x10000dac, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10000dac, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 354 | 0x355d28 | (unique, 0x100016aa, 8) = ptrsub((unique, 0x10000dac, 8), (const, 0x0, 8)) | (unique, 0x100016aa, 8) | (unique, 0x10000dac, 8), (const, 0x0, 8) | inferred |
| 355 | 0x355d28 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100016aa, 8), (const, 0x8, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100016aa, 8), (const, 0x8, 8) | inferred |
| 356 | 0x355d28 | (unique, 0x10001e51, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10001e51, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 357 | 0x355d28 | (unique, 0x10001e59, 8) = ptrsub((unique, 0x10001e51, 8), (const, 0x0, 8)) | (unique, 0x10001e59, 8) | (unique, 0x10001e51, 8), (const, 0x0, 8) | inferred |
| 358 | 0x355d28 | (unique, 0x10001e61, 8) = ptrsub((unique, 0x10001e59, 8), (const, 0x0, 8)) | (unique, 0x10001e61, 8) | (unique, 0x10001e59, 8), (const, 0x0, 8) | inferred |
| 359 | 0x355d28 | (unique, 0x10001e69, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0x10001e69, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 360 | 0x355d28 | (unique, 0x10001e71, 8) = ptrsub((unique, 0x10001e69, 8), (const, 0x0, 8)) | (unique, 0x10001e71, 8) | (unique, 0x10001e69, 8), (const, 0x0, 8) | inferred |
| 361 | 0x355d28 | (unique, 0x10001e79, 8) = ptrsub((unique, 0x10001e71, 8), (const, 0x4, 8)) | (unique, 0x10001e79, 8) | (unique, 0x10001e71, 8), (const, 0x4, 8) | inferred |
| 362 | 0x355d28 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 363 | 0x355d28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001e61, 8) | exact |
| 364 | 0x355d28 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001e79, 8) | exact |
| 365 | 0x355d28 | (unique, 0x100024d1, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x100024d1, 8) | (unique, 0x100000b5, 8) | inferred |
| 366 | 0x355d30 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x355d30 | (unique, 0x10000dbc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000dbc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 368 | 0x355d30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dbc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dbc, 8), (const, 0x8, 8) | inferred |
| 369 | 0x355d34 | (unique, 0x10000ac3, 1) = int_notequal((unique, 0x10000abb, 8), (const, 0x0, 8)) | (unique, 0x10000ac3, 1) | (unique, 0x10000abb, 8), (const, 0x0, 8) | inferred |
| 370 | 0x355d34 | if ((unique, 0x10000ac3, 1)) goto (ram, 0x355d60, 1) |  | (ram, 0x355d60, 1), (unique, 0x10000ac3, 1) | inferred |
| 371 | 0x355d34 | (unique, 0x10000abb, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x10000abb, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 372 | 0x355d34 | (unique, 0x10000ac4, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffff770, 8)) | (unique, 0x10000ac4, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffff770, 8) | inferred |
| 373 | 0x355d34 | (unique, 0x10000acc, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffff778, 8)) | (unique, 0x10000acc, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffff778, 8) | inferred |
| 374 | 0x355d34 | (unique, 0x10000ad4, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffff760, 8)) | (unique, 0x10000ad4, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffff760, 8) | inferred |
| 375 | 0x355d34 | (unique, 0x10000adc, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffff768, 8)) | (unique, 0x10000adc, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffff768, 8) | inferred |
| 376 | 0x355d34 | (unique, 0x10000ae4, 8) = phi((register, 0x5000, 8), (stack, 0xfffffffffffff750, 8)) | (unique, 0x10000ae4, 8) | (register, 0x5000, 8), (stack, 0xfffffffffffff750, 8) | inferred |
| 377 | 0x355d34 | (unique, 0x10000aec, 8) = phi((register, 0x5008, 8), (stack, 0xfffffffffffff758, 8)) | (unique, 0x10000aec, 8) | (register, 0x5008, 8), (stack, 0xfffffffffffff758, 8) | inferred |
| 378 | 0x355d34 | (unique, 0x10000af4, 4) = phi((stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4)) | (unique, 0x10000af4, 4) | (stack, 0xfffffffffffff6dc, 4), (stack, 0xfffffffffffff6dc, 4) | inferred |
| 379 | 0x355d34 | (unique, 0x10000af8, 4) = phi((stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4)) | (unique, 0x10000af8, 4) | (stack, 0xfffffffffffff6ec, 4), (stack, 0xfffffffffffff6ec, 4) | inferred |
| 380 | 0x355d34 | (unique, 0x10000afc, 4) = phi((stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4)) | (unique, 0x10000afc, 4) | (stack, 0xfffffffffffff6fc, 4), (stack, 0xfffffffffffff6fc, 4) | inferred |
| 381 | 0x355d34 | (unique, 0x10000b00, 4) = phi((stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4)) | (unique, 0x10000b00, 4) | (stack, 0xfffffffffffff70c, 4), (stack, 0xfffffffffffff70c, 4) | inferred |
| 382 | 0x355d34 | (unique, 0x10000b04, 4) = phi((stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)) | (unique, 0x10000b04, 4) | (stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4) | inferred |
| 383 | 0x355d34 | (unique, 0x10000b08, 4) = phi((stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff72c, 4)) | (unique, 0x10000b08, 4) | (stack, 0xfffffffffffff72c, 4), (stack, 0xfffffffffffff72c, 4) | inferred |
| 384 | 0x355d34 | (unique, 0x10000b0c, 4) = phi((stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff73c, 4)) | (unique, 0x10000b0c, 4) | (stack, 0xfffffffffffff73c, 4), (stack, 0xfffffffffffff73c, 4) | inferred |
| 385 | 0x355d34 | (unique, 0x10000b10, 4) = phi((stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff74c, 4)) | (unique, 0x10000b10, 4) | (stack, 0xfffffffffffff74c, 4), (stack, 0xfffffffffffff74c, 4) | inferred |
| 386 | 0x355d34 | (unique, 0x10000b14, 4) = phi((unique, 0x100023f9, 4), (stack, 0xfffffffffffff780, 4)) | (unique, 0x10000b14, 4) | (unique, 0x100023f9, 4), (stack, 0xfffffffffffff780, 4) | inferred |
| 387 | 0x355d34 | (unique, 0x10000b18, 4) = phi((unique, 0x100023fd, 4), (stack, 0xfffffffffffff784, 4)) | (unique, 0x10000b18, 4) | (unique, 0x100023fd, 4), (stack, 0xfffffffffffff784, 4) | inferred |
| 388 | 0x355d34 | (unique, 0x10000b1c, 4) = phi((stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4)) | (unique, 0x10000b1c, 4) | (stack, 0xfffffffffffff788, 4), (stack, 0xfffffffffffff788, 4) | inferred |
| 389 | 0x355d34 | (unique, 0x10000b20, 4) = phi((stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4)) | (unique, 0x10000b20, 4) | (stack, 0xfffffffffffff78c, 4), (stack, 0xfffffffffffff78c, 4) | inferred |
| 390 | 0x355d34 | (unique, 0x10000b24, 8) = phi((stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8)) | (unique, 0x10000b24, 8) | (stack, 0xfffffffffffff790, 8), (stack, 0xfffffffffffff790, 8) | inferred |
| 391 | 0x355d34 | (unique, 0x10000b2c, 8) = phi((stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8)) | (unique, 0x10000b2c, 8) | (stack, 0xfffffffffffff798, 8), (stack, 0xfffffffffffff798, 8) | inferred |
| 392 | 0x355d34 | (unique, 0x10000b34, 8) = phi((stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8)) | (unique, 0x10000b34, 8) | (stack, 0xfffffffffffff7a0, 8), (stack, 0xfffffffffffff7a0, 8) | inferred |
| 393 | 0x355d34 | (unique, 0x10000b3c, 8) = phi((stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8)) | (unique, 0x10000b3c, 8) | (stack, 0xfffffffffffff7a8, 8), (stack, 0xfffffffffffff7a8, 8) | inferred |
| 394 | 0x355d34 | (unique, 0x10000b44, 8) = phi((stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8)) | (unique, 0x10000b44, 8) | (stack, 0xfffffffffffff7b0, 8), (stack, 0xfffffffffffff7b0, 8) | inferred |
| 395 | 0x355d34 | (unique, 0x10000b4c, 8) = phi((stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8)) | (unique, 0x10000b4c, 8) | (stack, 0xfffffffffffff7b8, 8), (stack, 0xfffffffffffff7b8, 8) | inferred |
| 396 | 0x355d34 | (unique, 0x10000b54, 8) = phi((stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8)) | (unique, 0x10000b54, 8) | (stack, 0xfffffffffffff7c0, 8), (stack, 0xfffffffffffff7c0, 8) | inferred |
| 397 | 0x355d34 | (unique, 0x10000b5c, 8) = phi((stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8)) | (unique, 0x10000b5c, 8) | (stack, 0xfffffffffffff7c8, 8), (stack, 0xfffffffffffff7c8, 8) | inferred |
| 398 | 0x355d34 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 399 | 0x355d34 | (unique, 0x100023f9, 4) = copy((unique, 0x100024d9, 4)) | (unique, 0x100023f9, 4) | (unique, 0x100024d9, 4) | inferred |
| 400 | 0x355d34 | (unique, 0x100023fd, 4) = copy((unique, 0x100024dd, 4)) | (unique, 0x100023fd, 4) | (unique, 0x100024dd, 4) | inferred |
| 401 | 0x355d34 | (unique, 0x10002461, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10002461, 8) | (ram, 0x99a358, 8) | inferred |
| 402 | 0x355d34 | (unique, 0x100024d9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100024d9, 4) | (register, 0x5000, 4) | inferred |
| 403 | 0x355d34 | (unique, 0x100024dd, 4) = cast((register, 0x5004, 4)) | (unique, 0x100024dd, 4) | (register, 0x5004, 4) | inferred |
| 404 | 0x355d38 | (unique, 0x1000098f, 8) = piece((unique, 0x10000993, 4), (unique, 0x1000098f, 4)) | (unique, 0x1000098f, 8) | (unique, 0x10000993, 4), (unique, 0x1000098f, 4) | inferred |
| 405 | 0x355d38 | (unique, 0x100009a7, 8) = piece((unique, 0x100009ab, 4), (unique, 0x100009a7, 4)) | (unique, 0x100009a7, 8) | (unique, 0x100009ab, 4), (unique, 0x100009a7, 4) | inferred |
| 406 | 0x355d38 | (unique, 0x10000993, 4) = copy((unique, 0x10000b18, 4)) | (unique, 0x10000993, 4) | (unique, 0x10000b18, 4) | inferred |
| 407 | 0x355d38 | (unique, 0x1000098f, 4) = copy((unique, 0x10000b14, 4)) | (unique, 0x1000098f, 4) | (unique, 0x10000b14, 4) | inferred |
| 408 | 0x355d38 | (unique, 0x100009ab, 4) = copy((unique, 0x10000b20, 4)) | (unique, 0x100009ab, 4) | (unique, 0x10000b20, 4) | inferred |
| 409 | 0x355d38 | (unique, 0x100009a7, 4) = copy((unique, 0x10000b1c, 4)) | (unique, 0x100009a7, 4) | (unique, 0x10000b1c, 4) | inferred |
| 410 | 0x355d40 | (unique, 0x100024e9, 8) = (unique, 0x100024e1, 8) + (const, 0x20, 8) | (unique, 0x100024e9, 8) | (unique, 0x100024e1, 8), (const, 0x20, 8) | exact |
| 411 | 0x355d40 | (unique, 0x100024e1, 8) = cast((unique, 0x10000abb, 8)) | (unique, 0x100024e1, 8) | (unique, 0x10000abb, 8) | inferred |
| 412 | 0x355d40 | (unique, 0x23700, 8) = cast((unique, 0x100024e9, 8)) | (unique, 0x23700, 8) | (unique, 0x100024e9, 8) | inferred |
| 413 | 0x355d44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff750, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff750, 8) | inferred |
| 414 | 0x355d48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff790, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff790, 8) | inferred |
| 415 | 0x355d54 | (ram, 0x330c30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 416 | 0x355d54 | (stack, 0xfffffffffffff6dc, 4) = indirect((unique, 0x10000af4, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff6dc, 4) | (unique, 0x10000af4, 4), (const, 0x44a, 4) | inferred |
| 417 | 0x355d54 | (stack, 0xfffffffffffff6ec, 4) = indirect((unique, 0x10000af8, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff6ec, 4) | (unique, 0x10000af8, 4), (const, 0x44a, 4) | inferred |
| 418 | 0x355d54 | (stack, 0xfffffffffffff6fc, 4) = indirect((unique, 0x10000afc, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff6fc, 4) | (unique, 0x10000afc, 4), (const, 0x44a, 4) | inferred |
| 419 | 0x355d54 | (stack, 0xfffffffffffff70c, 4) = indirect((unique, 0x10000b00, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff70c, 4) | (unique, 0x10000b00, 4), (const, 0x44a, 4) | inferred |
| 420 | 0x355d54 | (stack, 0xfffffffffffff71c, 4) = indirect((unique, 0x10000b04, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff71c, 4) | (unique, 0x10000b04, 4), (const, 0x44a, 4) | inferred |
| 421 | 0x355d54 | (stack, 0xfffffffffffff72c, 4) = indirect((unique, 0x10000b08, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff72c, 4) | (unique, 0x10000b08, 4), (const, 0x44a, 4) | inferred |
| 422 | 0x355d54 | (stack, 0xfffffffffffff73c, 4) = indirect((unique, 0x10000b0c, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff73c, 4) | (unique, 0x10000b0c, 4), (const, 0x44a, 4) | inferred |
| 423 | 0x355d54 | (stack, 0xfffffffffffff74c, 4) = indirect((unique, 0x10000b10, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff74c, 4) | (unique, 0x10000b10, 4), (const, 0x44a, 4) | inferred |
| 424 | 0x355d54 | (stack, 0xfffffffffffff750, 8) = indirect((unique, 0x10000ae4, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff750, 8) | (unique, 0x10000ae4, 8), (const, 0x44a, 4) | inferred |
| 425 | 0x355d54 | (stack, 0xfffffffffffff758, 8) = indirect((unique, 0x10000aec, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff758, 8) | (unique, 0x10000aec, 8), (const, 0x44a, 4) | inferred |
| 426 | 0x355d54 | (stack, 0xfffffffffffff760, 8) = indirect((unique, 0x10000ad4, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff760, 8) | (unique, 0x10000ad4, 8), (const, 0x44a, 4) | inferred |
| 427 | 0x355d54 | (stack, 0xfffffffffffff768, 8) = indirect((unique, 0x10000adc, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff768, 8) | (unique, 0x10000adc, 8), (const, 0x44a, 4) | inferred |
| 428 | 0x355d54 | (stack, 0xfffffffffffff770, 8) = indirect((unique, 0x10000ac4, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff770, 8) | (unique, 0x10000ac4, 8), (const, 0x44a, 4) | inferred |
| 429 | 0x355d54 | (stack, 0xfffffffffffff778, 8) = indirect((unique, 0x10000acc, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff778, 8) | (unique, 0x10000acc, 8), (const, 0x44a, 4) | inferred |
| 430 | 0x355d54 | (stack, 0xfffffffffffff780, 4) = indirect((unique, 0x10000b14, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff780, 4) | (unique, 0x10000b14, 4), (const, 0x44a, 4) | inferred |
| 431 | 0x355d54 | (stack, 0xfffffffffffff784, 4) = indirect((unique, 0x10000b18, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff784, 4) | (unique, 0x10000b18, 4), (const, 0x44a, 4) | inferred |
| 432 | 0x355d54 | (stack, 0xfffffffffffff788, 4) = indirect((unique, 0x10000b1c, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff788, 4) | (unique, 0x10000b1c, 4), (const, 0x44a, 4) | inferred |
| 433 | 0x355d54 | (stack, 0xfffffffffffff78c, 4) = indirect((unique, 0x10000b20, 4), (const, 0x44a, 4)) | (stack, 0xfffffffffffff78c, 4) | (unique, 0x10000b20, 4), (const, 0x44a, 4) | inferred |
| 434 | 0x355d54 | (stack, 0xfffffffffffff790, 8) = indirect((unique, 0x10002399, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff790, 8) | (unique, 0x10002399, 8), (const, 0x44a, 4) | inferred |
| 435 | 0x355d54 | (stack, 0xfffffffffffff798, 8) = indirect((unique, 0x100023a9, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff798, 8) | (unique, 0x100023a9, 8), (const, 0x44a, 4) | inferred |
| 436 | 0x355d54 | (stack, 0xfffffffffffff7a0, 8) = indirect((unique, 0x100023b9, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff7a0, 8) | (unique, 0x100023b9, 8), (const, 0x44a, 4) | inferred |
| 437 | 0x355d54 | (stack, 0xfffffffffffff7a8, 8) = indirect((unique, 0x100023c9, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff7a8, 8) | (unique, 0x100023c9, 8), (const, 0x44a, 4) | inferred |
| 438 | 0x355d54 | (stack, 0xfffffffffffff7b0, 8) = indirect((unique, 0x100023d9, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff7b0, 8) | (unique, 0x100023d9, 8), (const, 0x44a, 4) | inferred |
| 439 | 0x355d54 | (stack, 0xfffffffffffff7b8, 8) = indirect((unique, 0x100023e9, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff7b8, 8) | (unique, 0x100023e9, 8), (const, 0x44a, 4) | inferred |
| 440 | 0x355d54 | (stack, 0xfffffffffffff7c0, 8) = indirect((unique, 0x1000098f, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff7c0, 8) | (unique, 0x1000098f, 8), (const, 0x44a, 4) | inferred |
| 441 | 0x355d54 | (stack, 0xfffffffffffff7c8, 8) = indirect((unique, 0x100009a7, 8), (const, 0x44a, 4)) | (stack, 0xfffffffffffff7c8, 8) | (unique, 0x100009a7, 8), (const, 0x44a, 4) | inferred |
| 442 | 0x355d54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44a, 4) | inferred |
| 443 | 0x355d54 | (unique, 0x10002399, 8) = copy((unique, 0x10000ae4, 8)) | (unique, 0x10002399, 8) | (unique, 0x10000ae4, 8) | inferred |
| 444 | 0x355d54 | (unique, 0x100023a9, 8) = copy((unique, 0x10000aec, 8)) | (unique, 0x100023a9, 8) | (unique, 0x10000aec, 8) | inferred |
| 445 | 0x355d54 | (unique, 0x100023b9, 8) = copy((unique, 0x10000ad4, 8)) | (unique, 0x100023b9, 8) | (unique, 0x10000ad4, 8) | inferred |
| 446 | 0x355d54 | (unique, 0x100023c9, 8) = copy((unique, 0x10000adc, 8)) | (unique, 0x100023c9, 8) | (unique, 0x10000adc, 8) | inferred |
| 447 | 0x355d54 | (unique, 0x100023d9, 8) = copy((unique, 0x10000ac4, 8)) | (unique, 0x100023d9, 8) | (unique, 0x10000ac4, 8) | inferred |
| 448 | 0x355d54 | (unique, 0x100023e9, 8) = copy((unique, 0x10000acc, 8)) | (unique, 0x100023e9, 8) | (unique, 0x10000acc, 8) | inferred |
| 449 | 0x355d58 | (unique, 0x100024f9, 8) = (unique, 0x100024f1, 8) + (const, 0x8, 8) | (unique, 0x100024f9, 8) | (unique, 0x100024f1, 8), (const, 0x8, 8) | exact |
| 450 | 0x355d58 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x355d58 | (unique, 0x100024f1, 8) = cast((unique, 0x10000abb, 8)) | (unique, 0x100024f1, 8) | (unique, 0x10000abb, 8) | inferred |
| 452 | 0x355d58 | (unique, 0xc200, 8) = cast((unique, 0x100024f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100024f9, 8) | inferred |
| 453 | 0x355d6c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 454 | 0x355d6c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 455 | 0x355d6c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 456 | 0x355d6c | if ((unique, 0x30c00, 1)) goto (ram, 0x355de0, 1) |  | (ram, 0x355de0, 1), (unique, 0x30c00, 1) | inferred |
| 457 | 0x355d70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff750, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff750, 8) | inferred |
| 458 | 0x355d78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x355d78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 460 | 0x355d7c | (unique, 0x10001cb5, 1) = int_equal((unique, 0x10001cad, 8), (const, 0x0, 8)) | (unique, 0x10001cb5, 1) | (unique, 0x10001cad, 8), (const, 0x0, 8) | inferred |
| 461 | 0x355d7c | if ((unique, 0x10001cb5, 1)) goto (ram, 0x355c88, 1) |  | (ram, 0x355c88, 1), (unique, 0x10001cb5, 1) | inferred |
| 462 | 0x355d7c | (unique, 0x10001ca5, 8) = phi((unique, 0x23700, 8), (register, 0x40a0, 8)) | (unique, 0x10001ca5, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 463 | 0x355d7c | (unique, 0x10001cad, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10001cad, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 464 | 0x355d7c | (unique, 0x10001cb6, 4) = phi((stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4)) | (unique, 0x10001cb6, 4) | (stack, 0xfffffffffffff748, 4), (stack, 0xfffffffffffff748, 4) | inferred |
| 465 | 0x355d7c | (unique, 0x10001cba, 4) = phi((stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4)) | (unique, 0x10001cba, 4) | (stack, 0xfffffffffffff744, 4), (stack, 0xfffffffffffff744, 4) | inferred |
| 466 | 0x355d7c | (unique, 0x10001cbe, 4) = phi((stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4)) | (unique, 0x10001cbe, 4) | (stack, 0xfffffffffffff740, 4), (stack, 0xfffffffffffff740, 4) | inferred |
| 467 | 0x355d7c | (unique, 0x10001cc2, 4) = phi((stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4)) | (unique, 0x10001cc2, 4) | (stack, 0xfffffffffffff738, 4), (stack, 0xfffffffffffff738, 4) | inferred |
| 468 | 0x355d7c | (unique, 0x10001cc6, 4) = phi((stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4)) | (unique, 0x10001cc6, 4) | (stack, 0xfffffffffffff734, 4), (stack, 0xfffffffffffff734, 4) | inferred |
| 469 | 0x355d7c | (unique, 0x10001cca, 4) = phi((stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4)) | (unique, 0x10001cca, 4) | (stack, 0xfffffffffffff730, 4), (stack, 0xfffffffffffff730, 4) | inferred |
| 470 | 0x355d7c | (unique, 0x10001cce, 4) = phi((stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4)) | (unique, 0x10001cce, 4) | (stack, 0xfffffffffffff728, 4), (stack, 0xfffffffffffff728, 4) | inferred |
| 471 | 0x355d7c | (unique, 0x10001cd2, 4) = phi((stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4)) | (unique, 0x10001cd2, 4) | (stack, 0xfffffffffffff724, 4), (stack, 0xfffffffffffff724, 4) | inferred |
| 472 | 0x355d7c | (unique, 0x10001cd6, 4) = phi((stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4)) | (unique, 0x10001cd6, 4) | (stack, 0xfffffffffffff720, 4), (stack, 0xfffffffffffff720, 4) | inferred |
| 473 | 0x355d7c | (unique, 0x10001cda, 4) = phi((stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4)) | (unique, 0x10001cda, 4) | (stack, 0xfffffffffffff71c, 4), (stack, 0xfffffffffffff71c, 4) | inferred |
| 474 | 0x355d7c | (unique, 0x10001cde, 4) = phi((stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4)) | (unique, 0x10001cde, 4) | (stack, 0xfffffffffffff718, 4), (stack, 0xfffffffffffff718, 4) | inferred |
| 475 | 0x355d7c | (unique, 0x10001ce2, 8) = phi((stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8)) | (unique, 0x10001ce2, 8) | (stack, 0xfffffffffffff710, 8), (stack, 0xfffffffffffff710, 8) | inferred |
| 476 | 0x355d88 | (stack, 0xfffffffffffff778, 8) = piece((stack, 0xfffffffffffff77c, 4), (stack, 0xfffffffffffff778, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff77c, 4), (stack, 0xfffffffffffff778, 4) | inferred |
| 477 | 0x355d88 | (stack, 0xfffffffffffff778, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffff778, 4) | (const, 0x3f800000, 4) | inferred |
| 478 | 0x355d8c | (stack, 0xfffffffffffff760, 8) = piece((stack, 0xfffffffffffff764, 4), (stack, 0xfffffffffffff760, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff764, 4), (stack, 0xfffffffffffff760, 4) | inferred |
| 479 | 0x355d8c | (stack, 0xfffffffffffff760, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffff760, 4) | (const, 0x0, 4) | inferred |
| 480 | 0x355d8c | (stack, 0xfffffffffffff764, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffff764, 4) | (const, 0x3f800000, 4) | inferred |
| 481 | 0x355d90 | (stack, 0xfffffffffffff750, 8) = piece((stack, 0xfffffffffffff754, 4), (stack, 0xfffffffffffff750, 4)) | (stack, 0xfffffffffffff750, 8) | (stack, 0xfffffffffffff754, 4), (stack, 0xfffffffffffff750, 4) | inferred |
| 482 | 0x355d90 | (stack, 0xfffffffffffff750, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffff750, 4) | (const, 0x3f800000, 4) | inferred |
| 483 | 0x355d90 | (stack, 0xfffffffffffff754, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffff754, 4) | (const, 0x0, 4) | inferred |
| 484 | 0x355d94 | (stack, 0xfffffffffffff758, 8) = piece((stack, 0xfffffffffffff75c, 4), (stack, 0xfffffffffffff758, 4)) | (stack, 0xfffffffffffff758, 8) | (stack, 0xfffffffffffff75c, 4), (stack, 0xfffffffffffff758, 4) | inferred |
| 485 | 0x355d94 | (stack, 0xfffffffffffff758, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffff758, 4) | (const, 0x0, 4) | inferred |
| 486 | 0x355d94 | (stack, 0xfffffffffffff75c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xfffffffffffff75c, 4) | (const, 0xffffffff, 4) | inferred |
| 487 | 0x355d98 | (stack, 0xfffffffffffff770, 8) = piece((stack, 0xfffffffffffff774, 4), (stack, 0xfffffffffffff770, 4)) | (stack, 0xfffffffffffff770, 8) | (stack, 0xfffffffffffff774, 4), (stack, 0xfffffffffffff770, 4) | inferred |
| 488 | 0x355d98 | (stack, 0xfffffffffffff770, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffff770, 4) | (const, 0x0, 4) | inferred |
| 489 | 0x355d98 | (stack, 0xfffffffffffff774, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffff774, 4) | (const, 0x0, 4) | inferred |
| 490 | 0x355d9c | (stack, 0xfffffffffffff768, 8) = int_left((unique, 0x10000a53, 8), (const, 0x20, 4)) | (stack, 0xfffffffffffff768, 8) | (unique, 0x10000a53, 8), (const, 0x20, 4) | inferred |
| 491 | 0x355d9c | (unique, 0x10000a53, 8) = int_zext((stack, 0xfffffffffffff76c, 4)) | (unique, 0x10000a53, 8) | (stack, 0xfffffffffffff76c, 4) | inferred |
| 492 | 0x355da0 | (stack, 0xfffffffffffff784, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffff784, 4) | (const, 0x0, 4) | inferred |
| 493 | 0x355da0 | (stack, 0xfffffffffffff788, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffff788, 4) | (const, 0x0, 4) | inferred |
| 494 | 0x355da4 | (stack, 0xfffffffffffff780, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffff780, 4) | (const, 0x0, 4) | inferred |
| 495 | 0x355db8 | (stack, 0xfffffffffffff778, 8) = piece((stack, 0xfffffffffffff77c, 4), (stack, 0xfffffffffffff778, 4)) | (stack, 0xfffffffffffff778, 8) | (stack, 0xfffffffffffff77c, 4), (stack, 0xfffffffffffff778, 4) | inferred |
| 496 | 0x355db8 | (stack, 0xfffffffffffff778, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffff778, 4) | (const, 0x3f800000, 4) | inferred |
| 497 | 0x355dbc | (stack, 0xfffffffffffff760, 8) = piece((stack, 0xfffffffffffff764, 4), (stack, 0xfffffffffffff760, 4)) | (stack, 0xfffffffffffff760, 8) | (stack, 0xfffffffffffff764, 4), (stack, 0xfffffffffffff760, 4) | inferred |
| 498 | 0x355dbc | (stack, 0xfffffffffffff760, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffff760, 4) | (const, 0x0, 4) | inferred |
| 499 | 0x355dbc | (stack, 0xfffffffffffff764, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffff764, 4) | (const, 0x3f800000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -2364 | local_93c | undefined4 | local | 0 | 0 | 0 |
| -2360 | local_938 | undefined8 | local | 0 | 0 | 0 |
| -2352 | local_930 | undefined1[16] | local | 0 | 0 | 0 |
| -2336 | local_920 | undefined1[16] | local | 0 | 0 | 0 |
| -2320 | local_910 | undefined1[16] | local | 0 | 0 | 0 |
| -2304 | local_900 | undefined1[16] | local | 0 | 0 | 0 |
| -2288 | local_8f0 | undefined1[16] | local | 0 | 0 | 0 |
| -2272 | local_8e0 | undefined1[16] | local | 0 | 0 | 0 |
| -2256 | local_8d0 | undefined1[16] | local | 0 | 0 | 0 |
| -2240 | local_8c0 | undefined1[16] | local | 0 | 0 | 0 |
| -2224 | local_8b0 | undefined1[16] | local | 0 | 0 | 0 |
| -2208 | local_8a0 | undefined1[16] | local | 0 | 0 | 0 |
| -2192 | local_890 | undefined1[16] | local | 0 | 0 | 0 |
| -2176 | local_880 | undefined1[16] | local | 0 | 0 | 0 |
| -2160 | local_870 | undefined1[16] | local | 0 | 0 | 0 |
| -2128 | local_850 | undefined1[16] | local | 0 | 0 | 0 |
| -2064 | local_810 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x355c20\n0x355c54"]
    BB1["Block 1\n0x355cf8\n0x355d00"]
    BB2["Block 2\n0x355db0\n0x355dd8"]
    BB3["Block 3\n0x355d04\n0x355d0c"]
    BB4["Block 4\n0x355d10\n0x355d34"]
    BB5["Block 5\n0x355d34\n0x355d34"]
    BB6["Block 6\n0x355d38\n0x355d5c"]
    BB7["Block 7\n0x3560d4\n0x3560fc"]
    BB8["Block 8\n0x3560fc\n0x3560fc"]
    BB9["Block 9\n0x356100\n0x356110"]
    BB10["Block 10\n0x356114\n0x35616c"]
    BB11["Block 11\n0x356170\n0x356178"]
    BB12["Block 12\n0x35617c\n0x3561ac"]
    BB13["Block 13\n0x3561b0\n0x356218"]
    BB14["Block 14\n0x35622c\n0x3562dc"]
    BB15["Block 15\n0x35621c\n0x356228"]
    BB16["Block 16\n0x3562e0\n0x3562f4"]
    BB17["Block 17\n0x3562f8\n0x3562f8"]
    BB18["Block 18\n0x356304\n0x356324"]
    BB19["Block 19\n0x356360\n0x356360"]
    BB20["Block 20\n0x3562fc\n0x3562fc"]
    BB21["Block 21\n0x356328\n0x35635c"]
    BB22["Block 22\n0x356364\n0x356370"]
    BB23["Block 23\n0x356394\n0x3563b8"]
    BB24["Block 24\n0x356374\n0x356378"]
    BB25["Block 25\n0x3563bc\n0x3563c8"]
    BB26["Block 26\n0x35637c\n0x35637c"]
    BB27["Block 27\n0x356380\n0x356390"]
    BB28["Block 28\n0x3563d0\n0x3563e4"]
    BB29["Block 29\n0x3563e8\n0x35640c"]
    BB30["Block 30\n0x3563e8\n0x35640c"]
    BB31["Block 31\n0x355c58\n0x355c58"]
    BB32["Block 32\n0x355c5c\n0x355c64"]
    BB33["Block 33\n0x355d6c\n0x355d6c"]
    BB34["Block 34\n0x355d70\n0x355d7c"]
    BB35["Block 35\n0x355de0\n0x355e10"]
    BB36["Block 36\n0x355c68\n0x355c7c"]
    BB37["Block 37\n0x355c80\n0x355c84"]
    BB38["Block 38\n0x355d7c\n0x355d7c"]
    BB39["Block 39\n0x355c88\n0x355c8c"]
    BB40["Block 40\n0x355d80\n0x355da8"]
    BB41["Block 41\n0x355c90\n0x355c98"]
    BB42["Block 42\n0x356410\n0x356438"]
    BB43["Block 43\n0x355c9c\n0x355cc0"]
    BB44["Block 44\n0x355cc0\n0x355cc0"]
    BB45["Block 45\n0x355cc4\n0x355ce8"]
    BB46["Block 46\n0x355cf0\n0x355cf0"]
    BB47["Block 47\n0x355e18\n0x355e28"]
    BB48["Block 48\n0x355e2c\n0x355e84"]
    BB49["Block 49\n0x355e88\n0x355e94"]
    BB50["Block 50\n0x355e98\n0x355ecc"]
    BB51["Block 51\n0x355ed0\n0x355f10"]
    BB52["Block 52\n0x355f24\n0x355fd4"]
    BB53["Block 53\n0x355f14\n0x355f20"]
    BB54["Block 54\n0x355fd8\n0x355fec"]
    BB55["Block 55\n0x355ff0\n0x355ff4"]
    BB56["Block 56\n0x356000\n0x356020"]
    BB57["Block 57\n0x356054\n0x35605c"]
    BB58["Block 58\n0x355ff8\n0x355ff8"]
    BB59["Block 59\n0x356024\n0x35602c"]
    BB60["Block 60\n0x356060\n0x356068"]
    BB61["Block 61\n0x356030\n0x356050"]
    BB62["Block 62\n0x35606c\n0x35607c"]
    BB63["Block 63\n0x356080\n0x35608c"]
    BB64["Block 64\n0x3560a0\n0x3560a0"]
    BB65["Block 65\n0x356090\n0x356094"]
    BB66["Block 66\n0x3560ac\n0x3560ac"]
    BB67["Block 67\n0x356098\n0x356098"]
    BB68["Block 68\n0x35609c\n0x35609c"]
    BB69["Block 69\n0x3560b0\n0x3560cc"]
    BB70["Block 70\n0x3563e8\n0x35640c"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB70
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB13
    BB28 -->|"branch true"| BB70
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB46
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB46
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB44
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB70
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB63
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"fallthrough"| BB63
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB69
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB69
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x355c20 | 0x355c54 | 0 | 2 |
| 1 | 0x355cf8 | 0x355d00 | 1 | 2 |
| 2 | 0x355db0 | 0x355dd8 | 1 | 1 |
| 3 | 0x355d04 | 0x355d0c | 1 | 2 |
| 4 | 0x355d10 | 0x355d34 | 1 | 1 |
| 5 | 0x355d34 | 0x355d34 | 2 | 2 |
| 6 | 0x355d38 | 0x355d5c | 1 | 1 |
| 7 | 0x3560d4 | 0x3560fc | 1 | 1 |
| 8 | 0x3560fc | 0x3560fc | 3 | 2 |
| 9 | 0x356100 | 0x356110 | 1 | 2 |
| 10 | 0x356114 | 0x35616c | 1 | 1 |
| 11 | 0x356170 | 0x356178 | 3 | 2 |
| 12 | 0x35617c | 0x3561ac | 1 | 1 |
| 13 | 0x3561b0 | 0x356218 | 2 | 2 |
| 14 | 0x35622c | 0x3562dc | 1 | 1 |
| 15 | 0x35621c | 0x356228 | 1 | 1 |
| 16 | 0x3562e0 | 0x3562f4 | 2 | 2 |
| 17 | 0x3562f8 | 0x3562f8 | 1 | 2 |
| 18 | 0x356304 | 0x356324 | 1 | 2 |
| 19 | 0x356360 | 0x356360 | 1 | 1 |
| 20 | 0x3562fc | 0x3562fc | 1 | 2 |
| 21 | 0x356328 | 0x35635c | 2 | 1 |
| 22 | 0x356364 | 0x356370 | 4 | 2 |
| 23 | 0x356394 | 0x3563b8 | 1 | 1 |
| 24 | 0x356374 | 0x356378 | 1 | 2 |
| 25 | 0x3563bc | 0x3563c8 | 1 | 1 |
| 26 | 0x35637c | 0x35637c | 1 | 2 |
| 27 | 0x356380 | 0x356390 | 1 | 1 |
| 28 | 0x3563d0 | 0x3563e4 | 4 | 2 |
| 29 | 0x3563e8 | 0x35640c | 1 | 0 |
| 30 | 0x3563e8 | 0x35640c | 1 | 0 |
| 31 | 0x355c58 | 0x355c58 | 1 | 2 |
| 32 | 0x355c5c | 0x355c64 | 1 | 2 |
| 33 | 0x355d6c | 0x355d6c | 2 | 2 |
| 34 | 0x355d70 | 0x355d7c | 1 | 1 |
| 35 | 0x355de0 | 0x355e10 | 1 | 2 |
| 36 | 0x355c68 | 0x355c7c | 1 | 2 |
| 37 | 0x355c80 | 0x355c84 | 2 | 1 |
| 38 | 0x355d7c | 0x355d7c | 2 | 2 |
| 39 | 0x355c88 | 0x355c8c | 1 | 2 |
| 40 | 0x355d80 | 0x355da8 | 2 | 1 |
| 41 | 0x355c90 | 0x355c98 | 1 | 2 |
| 42 | 0x356410 | 0x356438 | 1 | 1 |
| 43 | 0x355c9c | 0x355cc0 | 1 | 1 |
| 44 | 0x355cc0 | 0x355cc0 | 2 | 2 |
| 45 | 0x355cc4 | 0x355ce8 | 1 | 1 |
| 46 | 0x355cf0 | 0x355cf0 | 5 | 2 |
| 47 | 0x355e18 | 0x355e28 | 1 | 2 |
| 48 | 0x355e2c | 0x355e84 | 1 | 1 |
| 49 | 0x355e88 | 0x355e94 | 3 | 2 |
| 50 | 0x355e98 | 0x355ecc | 1 | 1 |
| 51 | 0x355ed0 | 0x355f10 | 2 | 2 |
| 52 | 0x355f24 | 0x355fd4 | 1 | 1 |
| 53 | 0x355f14 | 0x355f20 | 1 | 1 |
| 54 | 0x355fd8 | 0x355fec | 2 | 2 |
| 55 | 0x355ff0 | 0x355ff4 | 1 | 2 |
| 56 | 0x356000 | 0x356020 | 1 | 2 |
| 57 | 0x356054 | 0x35605c | 1 | 1 |
| 58 | 0x355ff8 | 0x355ff8 | 1 | 2 |
| 59 | 0x356024 | 0x35602c | 2 | 2 |
| 60 | 0x356060 | 0x356068 | 1 | 1 |
| 61 | 0x356030 | 0x356050 | 1 | 1 |
| 62 | 0x35606c | 0x35607c | 2 | 1 |
| 63 | 0x356080 | 0x35608c | 4 | 2 |
| 64 | 0x3560a0 | 0x3560a0 | 1 | 1 |
| 65 | 0x356090 | 0x356094 | 1 | 2 |
| 66 | 0x3560ac | 0x3560ac | 1 | 1 |
| 67 | 0x356098 | 0x356098 | 1 | 2 |
| 68 | 0x35609c | 0x35609c | 1 | 1 |
| 69 | 0x3560b0 | 0x3560cc | 4 | 2 |
| 70 | 0x3563e8 | 0x35640c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 77 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x355c20\n0x355c57"]
    BB1["Block 1\n0x355c58\n0x355c5b"]
    BB2["Block 2\n0x355c5c\n0x355c67"]
    BB3["Block 3\n0x355c68\n0x355c7f"]
    BB4["Block 4\n0x355c80\n0x355c87"]
    BB5["Block 5\n0x355c88\n0x355c8f"]
    BB6["Block 6\n0x355c90\n0x355c9b"]
    BB7["Block 7\n0x355c9c\n0x355cc3"]
    BB8["Block 8\n0x355cc4\n0x355ceb"]
    BB9["Block 9\n0x355cec\n0x355cf3"]
    BB10["Block 10\n0x355cf4\n0x355cf7"]
    BB11["Block 11\n0x355cf8\n0x355d03"]
    BB12["Block 12\n0x355d04\n0x355d0f"]
    BB13["Block 13\n0x355d10\n0x355d37"]
    BB14["Block 14\n0x355d38\n0x355d5f"]
    BB15["Block 15\n0x355d60\n0x355d67"]
    BB16["Block 16\n0x355d68\n0x355d6b"]
    BB17["Block 17\n0x355d6c\n0x355d6f"]
    BB18["Block 18\n0x355d70\n0x355d7f"]
    BB19["Block 19\n0x355d80\n0x355dab"]
    BB20["Block 20\n0x355dac\n0x355daf"]
    BB21["Block 21\n0x355db0\n0x355ddb"]
    BB22["Block 22\n0x355ddc\n0x355ddf"]
    BB23["Block 23\n0x355de0\n0x355e13"]
    BB24["Block 24\n0x355e14\n0x355e17"]
    BB25["Block 25\n0x355e18\n0x355e2b"]
    BB26["Block 26\n0x355e2c\n0x355e87"]
    BB27["Block 27\n0x355e88\n0x355e97"]
    BB28["Block 28\n0x355e98\n0x355ecf"]
    BB29["Block 29\n0x355ed0\n0x355f13"]
    BB30["Block 30\n0x355f14\n0x355f23"]
    BB31["Block 31\n0x355f24\n0x355fd7"]
    BB32["Block 32\n0x355fd8\n0x355fef"]
    BB33["Block 33\n0x355ff0\n0x355ff7"]
    BB34["Block 34\n0x355ff8\n0x355ffb"]
    BB35["Block 35\n0x355ffc\n0x355fff"]
    BB36["Block 36\n0x356000\n0x356023"]
    BB37["Block 37\n0x356024\n0x35602f"]
    BB38["Block 38\n0x356030\n0x356053"]
    BB39["Block 39\n0x356054\n0x35605f"]
    BB40["Block 40\n0x356060\n0x35606b"]
    BB41["Block 41\n0x35606c\n0x35607f"]
    BB42["Block 42\n0x356080\n0x35608f"]
    BB43["Block 43\n0x356090\n0x356097"]
    BB44["Block 44\n0x356098\n0x35609b"]
    BB45["Block 45\n0x35609c\n0x35609f"]
    BB46["Block 46\n0x3560a0\n0x3560a3"]
    BB47["Block 47\n0x3560a4\n0x3560ab"]
    BB48["Block 48\n0x3560ac\n0x3560af"]
    BB49["Block 49\n0x3560b0\n0x3560cf"]
    BB50["Block 50\n0x3560d0\n0x3560d3"]
    BB51["Block 51\n0x3560d4\n0x3560ff"]
    BB52["Block 52\n0x356100\n0x356113"]
    BB53["Block 53\n0x356114\n0x35616f"]
    BB54["Block 54\n0x356170\n0x35617b"]
    BB55["Block 55\n0x35617c\n0x3561af"]
    BB56["Block 56\n0x3561b0\n0x35621b"]
    BB57["Block 57\n0x35621c\n0x35622b"]
    BB58["Block 58\n0x35622c\n0x3562df"]
    BB59["Block 59\n0x3562e0\n0x3562f7"]
    BB60["Block 60\n0x3562f8\n0x3562fb"]
    BB61["Block 61\n0x3562fc\n0x3562ff"]
    BB62["Block 62\n0x356300\n0x356303"]
    BB63["Block 63\n0x356304\n0x356327"]
    BB64["Block 64\n0x356328\n0x35635f"]
    BB65["Block 65\n0x356360\n0x356363"]
    BB66["Block 66\n0x356364\n0x356373"]
    BB67["Block 67\n0x356374\n0x35637b"]
    BB68["Block 68\n0x35637c\n0x35637f"]
    BB69["Block 69\n0x356380\n0x356393"]
    BB70["Block 70\n0x356394\n0x3563bb"]
    BB71["Block 71\n0x3563bc\n0x3563cb"]
    BB72["Block 72\n0x3563cc\n0x3563cf"]
    BB73["Block 73\n0x3563d0\n0x3563e7"]
    BB74["Block 74\n0x3563e8\n0x35640f"]
    BB75["Block 75\n0x356410\n0x35643b"]
    BB76["Block 76\n0x35643c\n0x35643f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB75
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB27
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB51
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB52
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB54
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB5
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"CONDITIONAL JUMP"| BB52
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB54
    BB23 -->|"CONDITIONAL JUMP"| BB4
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB74
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB42
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB42
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB29
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB74
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB74
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB66
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB66
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB73
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB56
    BB73 -->|"FALL THROUGH"| BB74
    BB75 -->|"CONDITIONAL JUMP"| BB25
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x355c20 | 0x355c57 | 14 |
| 1 | 0x355c58 | 0x355c5b | 1 |
| 2 | 0x355c5c | 0x355c67 | 3 |
| 3 | 0x355c68 | 0x355c7f | 6 |
| 4 | 0x355c80 | 0x355c87 | 2 |
| 5 | 0x355c88 | 0x355c8f | 2 |
| 6 | 0x355c90 | 0x355c9b | 3 |
| 7 | 0x355c9c | 0x355cc3 | 10 |
| 8 | 0x355cc4 | 0x355ceb | 10 |
| 9 | 0x355cec | 0x355cf3 | 2 |
| 10 | 0x355cf4 | 0x355cf7 | 1 |
| 11 | 0x355cf8 | 0x355d03 | 3 |
| 12 | 0x355d04 | 0x355d0f | 3 |
| 13 | 0x355d10 | 0x355d37 | 10 |
| 14 | 0x355d38 | 0x355d5f | 10 |
| 15 | 0x355d60 | 0x355d67 | 2 |
| 16 | 0x355d68 | 0x355d6b | 1 |
| 17 | 0x355d6c | 0x355d6f | 1 |
| 18 | 0x355d70 | 0x355d7f | 4 |
| 19 | 0x355d80 | 0x355dab | 11 |
| 20 | 0x355dac | 0x355daf | 1 |
| 21 | 0x355db0 | 0x355ddb | 11 |
| 22 | 0x355ddc | 0x355ddf | 1 |
| 23 | 0x355de0 | 0x355e13 | 13 |
| 24 | 0x355e14 | 0x355e17 | 1 |
| 25 | 0x355e18 | 0x355e2b | 5 |
| 26 | 0x355e2c | 0x355e87 | 23 |
| 27 | 0x355e88 | 0x355e97 | 4 |
| 28 | 0x355e98 | 0x355ecf | 14 |
| 29 | 0x355ed0 | 0x355f13 | 17 |
| 30 | 0x355f14 | 0x355f23 | 4 |
| 31 | 0x355f24 | 0x355fd7 | 45 |
| 32 | 0x355fd8 | 0x355fef | 6 |
| 33 | 0x355ff0 | 0x355ff7 | 2 |
| 34 | 0x355ff8 | 0x355ffb | 1 |
| 35 | 0x355ffc | 0x355fff | 1 |
| 36 | 0x356000 | 0x356023 | 9 |
| 37 | 0x356024 | 0x35602f | 3 |
| 38 | 0x356030 | 0x356053 | 9 |
| 39 | 0x356054 | 0x35605f | 3 |
| 40 | 0x356060 | 0x35606b | 3 |
| 41 | 0x35606c | 0x35607f | 5 |
| 42 | 0x356080 | 0x35608f | 4 |
| 43 | 0x356090 | 0x356097 | 2 |
| 44 | 0x356098 | 0x35609b | 1 |
| 45 | 0x35609c | 0x35609f | 1 |
| 46 | 0x3560a0 | 0x3560a3 | 1 |
| 47 | 0x3560a4 | 0x3560ab | 2 |
| 48 | 0x3560ac | 0x3560af | 1 |
| 49 | 0x3560b0 | 0x3560cf | 8 |
| 50 | 0x3560d0 | 0x3560d3 | 1 |
| 51 | 0x3560d4 | 0x3560ff | 11 |
| 52 | 0x356100 | 0x356113 | 5 |
| 53 | 0x356114 | 0x35616f | 23 |
| 54 | 0x356170 | 0x35617b | 3 |
| 55 | 0x35617c | 0x3561af | 13 |
| 56 | 0x3561b0 | 0x35621b | 27 |
| 57 | 0x35621c | 0x35622b | 4 |
| 58 | 0x35622c | 0x3562df | 45 |
| 59 | 0x3562e0 | 0x3562f7 | 6 |
| 60 | 0x3562f8 | 0x3562fb | 1 |
| 61 | 0x3562fc | 0x3562ff | 1 |
| 62 | 0x356300 | 0x356303 | 1 |
| 63 | 0x356304 | 0x356327 | 9 |
| 64 | 0x356328 | 0x35635f | 14 |
| 65 | 0x356360 | 0x356363 | 1 |
| 66 | 0x356364 | 0x356373 | 4 |
| 67 | 0x356374 | 0x35637b | 2 |
| 68 | 0x35637c | 0x35637f | 1 |
| 69 | 0x356380 | 0x356393 | 5 |
| 70 | 0x356394 | 0x3563bb | 10 |
| 71 | 0x3563bc | 0x3563cb | 4 |
| 72 | 0x3563cc | 0x3563cf | 1 |
| 73 | 0x3563d0 | 0x3563e7 | 6 |
| 74 | 0x3563e8 | 0x35640f | 10 |
| 75 | 0x356410 | 0x35643b | 11 |
| 76 | 0x35643c | 0x35643f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 17 | 21 |
| 16 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 22 | 28 |
| 0 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 31 | 37 |
| 31 | 38 |
| 38 | 39 |
| 38 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 31 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 55 | 59 |
| 59 | 60 |
| 59 | 61 |
| 59 | 62 |
| 54 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 63 | 69 |
| 0 | 70 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bd30, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x32bd30, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0x10000e1c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0x10002789, 8) |
| global_write | addr: (unique, 0x10002791, 8) |
| global_write | addr: (unique, 0x10002799, 8) |
| global_write | addr: (unique, 0x10001e91, 8) |
| global_write | addr: (unique, 0x10001ea9, 8) |
| global_write | addr: (unique, 0x100027a9, 8) |
| global_write | addr: (unique, 0x10001ec1, 8) |
| global_write | addr: (unique, 0x10001ed9, 8) |
| global_write | addr: (unique, 0x100027b9, 8) |
| global_write | addr: (unique, 0x10001ef1, 8) |
| global_write | addr: (unique, 0x10001f09, 8) |
| global_write | addr: (unique, 0x100027d1, 8) |
| global_write | addr: (unique, 0x10001f49, 8) |
| global_write | addr: (unique, 0x10001f61, 8) |
| global_write | addr: (unique, 0x100027e1, 8) |
| global_write | addr: (unique, 0x10001fa1, 8) |
| global_write | addr: (unique, 0x10001fb9, 8) |
| global_write | addr: (unique, 0x100027f1, 8) |
| global_write | addr: (unique, 0x10001ff9, 8) |

## Call Graph

```mermaid
flowchart LR
    RpHAnimHierarchyUpdateMatrices["RpHAnimHierarchyUpdateMatrices"]
    RpHAnimHierarchyUpdateMatrices_caller["RpHAnimHierarchyUpdateMatrices"]
    RpHAnimHierarchyUpdateMatrices_caller --> RpHAnimHierarchyUpdateMatrices
    RwFrameDirty_callee["RwFrameDirty"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwFrameDirty_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwMatrixMultiply_callee
    RwFrameDirty_callee["RwFrameDirty"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwFrameDirty_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwMatrixMultiply_callee
    None_callee[""]
    RpHAnimHierarchyUpdateMatrices --->|"indirect"| None_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwMatrixMultiply_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwFrameUpdateObjects_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwMatrixMultiply_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwFrameGetLTM_callee
    None_callee[""]
    RpHAnimHierarchyUpdateMatrices --->|"indirect"| None_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwMatrixMultiply_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwFrameUpdateObjects_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RpHAnimHierarchyUpdateMatrices -->|"call"| RwFrameGetLTM_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpHAnimHierarchyUpdateMatrices` | `—` | `0x3301a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameDirty` | `—` | `0x32bd30` | `0x355c94` | No | Yes | RwFrameDirty |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x355ce0` | No | Yes | RwMatrixMultiply |
| `RwFrameDirty` | `—` | `0x32bd30` | `0x355d08` | No | Yes | RwFrameDirty |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x355d54` | No | Yes | RwMatrixMultiply |
| `(register, 0x40c8, 8)` | `—` | `(register, 0x40c8, 8)` | `0x355f1c` | Yes | No |  |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x355fe4` | No | Yes | RwMatrixMultiply |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x356058` | No | Yes | RwFrameUpdateObjects |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x356068` | No | Yes | RwMatrixMultiply |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3560d8` | No | Yes | RwFrameGetLTM |
| `(register, 0x40d0, 8)` | `—` | `(register, 0x40d0, 8)` | `0x356224` | Yes | No |  |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x3562ec` | No | Yes | RwMatrixMultiply |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x356360` | No | Yes | RwFrameUpdateObjects |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x356414` | No | Yes | RwFrameGetLTM |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949180` | — | — | DATA | No | Yes |
| `0x3301ac` | RpHAnimHierarchyUpdateMatrices | — | COMPUTED_CALL | Yes | Yes |
| `0x867ac8` | — | — | INDIRECTION | No | Yes |
| `0x88b6a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | RpHAnimHierarchyUpdateMatrices | — | WRITE | Yes | Yes |
