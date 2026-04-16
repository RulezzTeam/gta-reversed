# Function: `LoadCutsceneData_loading`

> **Qualified Name:** `CCutsceneMgr::LoadCutsceneData_loading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f780` |
| **Signature** | `void LoadCutsceneData_loading(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x64f780` .. `0x64fa4f` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1323
DWARF DIE: beaa3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64f780
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void LoadCutsceneData_loading(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCutsceneData_postload @ 0x64f3e8 | CCutsceneMgr
 * CALLEE: CreateCutsceneObject @ 0x64fa50 | CCutsceneMgr
 * CALLEE: SetCutsceneAnim @ 0x64fb68 | CCutsceneMgr
 * CALLEE: CreateMatFromVec @ 0x32d9a0 | Fx_c
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: GetFrameFromName @ 0x31db00 | CClumpModelInfo
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: CreateFxSystem @ 0x3314e0 | FxManager_c
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CObject * | CObject
 * TYPE: char[32] * | char[32
 * TYPE: int32 * | int32
 * TYPE: RpClump * | RpClump
 * TYPE: RwFrame * | RwFrame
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
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: long | long
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneMgr_overlay.cpp:1323
   DWARF DIE: beaa3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::LoadCutsceneData_loading(void)

{
  char cVar1;
  int iVar2;
  RwInt32 RVar3;
  RpAtomic *pRVar4;
  RpSkin *pRVar5;
  RpHAnimHierarchy *pRVar6;
  RwFrame *frame;
  FxSystem_c *pFVar7;
  char *pName;
  long lVar8;
  long lVar9;
  char (*pName_00) [32];
  CObject *pCVar10;
  char *__nptr;
  RwMatrix *pRVar11;
  RpClump *pClump;
  int32 *piVar12;
  CObject *pCVar13;
  RwV3d local_c0;
  RwV3d local_b0;
  RwMatrix RStack_a0;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CObject * pCutSceneObject@[???] */
  if (0 < ms_numLoadObjectNames) {
    lVar9 = 0;
    do {
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if ((ms_iModelIndex[lVar9] - 300U < 0x14) &&
         (CStreaming::ms_aInfoForModel[ms_iModelIndex[lVar9]].m_status != '\x01')) {
        return;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < ms_numLoadObjectNames);
  }
  LoadCutsceneData_postload();
  if (0 < ms_numLoadObjectNames) {
    pName_00 = ms_cLoadAnimName;
    lVar9 = 0;
    pCVar10 = (CObject *)0x0;
    do {
      if (ms_bRepeatObject[lVar9] == false) {
        pCVar10 = CreateCutsceneObject(ms_iModelIndex[lVar9]);
        cVar1 = (*pName_00)[0];
      }
      else {
        cVar1 = (*pName_00)[0];
      }
      if (cVar1 != '\0') {
        SetCutsceneAnim(*pName_00,pCVar10);
      }
      lVar9 = lVar9 + 1;
      pName_00 = pName_00 + 1;
    } while (lVar9 < ms_numLoadObjectNames);
  }
  if (0 < ms_iNumParticleEffects) {
    lVar9 = 0;
    __nptr = ms_pParticleEffects[0].m_cItemAttach;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVector dir@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: RwMatrix EffectOrientationMatrix@[???]
                       Unresolved local var: RwMatrix * pParent@[???]
                       Unresolved local var: FxSystem_c * p_fx@[???]
                       Unresolved local var: CutscenePEffect * pEffect@[???] */
      local_b0._0_8_ = *(undefined8 *)(__nptr + 0x20);
      local_b0.z = *(RwReal *)(__nptr + 0x28);
      local_c0._0_8_ = *(undefined8 *)(__nptr + 0x2c);
      local_c0.z = *(RwReal *)(__nptr + 0x34);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      Fx_c::CreateMatFromVec(&g_fx,&RStack_a0,(CVector *)&local_b0,(CVector *)&local_c0);
      iVar2 = *(int *)(__nptr + -4);
      pRVar11 = (RwMatrix *)0x0;
      if ((0 < iVar2) && (iVar2 <= ms_numCutsceneObjs)) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: CObject * p_parentObj@[???] */
        pClump = (RpClump *)
                 (ms_pCutsceneObjects[iVar2 + -1]->super_CPhysical).super_CEntity.m_pRwObject;
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
        pRVar4 = GetFirstAtomic(pClump);
        if (pRVar4 == (RpAtomic *)0x0) {
          pName = ms_pParticleEffects[lVar9].m_cItemAttach;
LAB_0064f974:
                    /* Begin: lexical_block_1_2_3
                       Unresolved local var: RwFrame * pFrame@[???] */
          frame = CClumpModelInfo::GetFrameFromName(pClump,pName);
          if (frame == (RwFrame *)0x0) {
            pRVar11 = (RwMatrix *)0x0;
            goto LAB_0064f998;
          }
          pRVar11 = RwFrameGetLTM(frame);
        }
        else {
                    /* Begin: lexical_block_1_2_1_0
                       Unresolved local var: RpSkin * pSkin@[???] */
          pRVar5 = RpSkinGeometryGetSkin(pRVar4->geometry);
          pName = __nptr;
          if (pRVar5 == (RpSkin *)0x0) goto LAB_0064f974;
                    /* Begin: lexical_block_1_2_2
                       Unresolved local var: int32 iBoneID@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 boneId@[???] */
          iVar2 = atoi(__nptr);
          pRVar6 = GetAnimHierarchyFromSkinClump(pClump);
          RVar3 = RpHAnimIDGetIndex(pRVar6,iVar2);
          pRVar11 = RpHAnimHierarchyGetMatrixArray(pRVar6);
          pRVar11 = pRVar11 + RVar3;
        }
        TestMatrix(pRVar11);
      }
LAB_0064f998:
      pFVar7 = FxManager_c::CreateFxSystem
                         (&g_fxMan,(char *)(__nptr + -0x34),&RStack_a0,pRVar11,'\x01');
      lVar8 = (long)ms_iNumParticleEffects;
      lVar9 = lVar9 + 1;
      *(FxSystem_c **)(__nptr + -0x14) = pFVar7;
      __nptr = __nptr + 0x70;
    } while (lVar9 < lVar8);
  }
  if (0 < ms_numAttachObjectToBones) {
    lVar9 = 0;
    piVar12 = ms_iAttachObjectToBone[0] + 1;
    do {
      RVar3 = piVar12[1];
      pCVar10 = ms_pCutsceneObjects[(*(int32 (*) [3])(piVar12 + -1))[0]];
      pCVar13 = ms_pCutsceneObjects[*piVar12];
                    /* Begin: inline void AttachObjectToBone(CObject * pObject, CObject * pParent,
                       int32 boneId)
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???] */
      pRVar6 = GetAnimHierarchyFromSkinClump
                         ((RpClump *)(pCVar10->super_CPhysical).super_CEntity.m_pRwObject);
      RVar3 = RpHAnimIDGetIndex(pRVar6,RVar3);
                    /* Begin: inline void AttachToBone(CCutsceneObject * this, CCutsceneObject *
                       pObj, uint32 boneIndex) */
      *(CObject **)
       &pCVar13[1].super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
        super_RwV3d = pCVar10;
      *(RwInt32 *)&pCVar13[1].super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
           RVar3;
      lVar9 = lVar9 + 1;
      piVar12 = piVar12 + 3;
    } while (lVar9 < ms_numAttachObjectToBones);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64f780` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x64f7a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd43850, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x64f7b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd43850, 4)` | Signed integer less-than (<) |
| 3 | `0x64f7b0` | **CBRANCH** | `` | `(ram, 0x64f7f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x64f7c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x64f7cc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x64f7cc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x64f7cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x64f7cc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xd444d4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x64f7cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x64f7d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4d100, 4), (const, 0x12c, 4)` | Integer subtraction |
| 11 | `0x64f7d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 12 | `0x64f7d8` | **CBRANCH** | `` | `(ram, 0x64f7ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x64f7e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x64f7e0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x64f7e0` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100000ec, 8), (register, 0x4068, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x64f7e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x64f7e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 18 | `0x64f7e8` | **CBRANCH** | `` | `(ram, 0x64fa30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x64f7ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x64f7f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 21 | `0x64f7f4` | **CBRANCH** | `` | `(ram, 0x64f7cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x64f7f8` | **CALL** | `` | `(ram, 0x64f3e8, 8)` | Direct function call |
| 23 | `0x64f7f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x64f7f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x64f7f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x64f7f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x64f7f8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x64f7f8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x64f7f8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x64f7f8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x64f804` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd43850, 4)` | Signed integer less-than (<) |
| 32 | `0x64f804` | **CBRANCH** | `` | `(ram, 0x64f874, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x64f814` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd43e94, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x64f820` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x64f824` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x64f828` | **BRANCH** | `` | `(ram, 0x64f844, 1)` | Unconditional jump to target address |
| 37 | `0x64f82c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x64f82c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xd444d4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x64f82c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012c, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x64f830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x64fa50, 8), (unique, 0x49a00, 4)` | Direct function call |
| 41 | `0x64f830` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x64f830` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x64f830` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x64f830` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x64f830` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x64f830` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x64f830` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x64f830` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x64f838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 50 | `0x64f838` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x64f83c` | **INT_NOTEQUAL** | `(unique, 0x10000214, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x64f83c` | **CBRANCH** | `` | `(ram, 0x64f854, 1), (unique, 0x10000214, 1)` | Conditional branch based on boolean condition |
| 53 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x1000021d, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x10000225, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x10000229, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x10000231, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x10000235, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x10000239, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x1000023d, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x64f83c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x64f844` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013c, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x64f844` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x64f844` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x64f844` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x10000215, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x64f844` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x64f844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x64f844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x64f844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x64f844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x64f844` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x64f844` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x64f844` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x64f844` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x64f844` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xd44d00, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x64f848` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x64f848` | **CBRANCH** | `` | `(ram, 0x64f82c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x64f84c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 80 | `0x64f84c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x64f85c` | **CALL** | `` | `(ram, 0x64fb68, 8), (unique, 0x10000345, 8), (unique, 0x10000215, 8)` | Direct function call |
| 82 | `0x64f85c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000021d, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x64f85c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000225, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x64f85c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000229, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x64f85c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000231, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x64f85c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(unique, 0x10000235, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x64f85c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(unique, 0x10000239, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x64f85c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(unique, 0x1000023d, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x64f85c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(unique, 0x10000241, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x64f85c` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x64f860` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd43850, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x64f860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000021d, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x64f860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000225, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x64f860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000229, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x64f860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000231, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x64f860` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(unique, 0x10000235, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x64f860` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(unique, 0x10000239, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x64f860` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(unique, 0x1000023d, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x64f860` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(unique, 0x10000241, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x64f864` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 101 | `0x64f868` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x64f870` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 103 | `0x64f870` | **CBRANCH** | `` | `(ram, 0x64f844, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x64f874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x64f874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x64f874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x64f874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x64f874` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x64f874` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x64f874` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x64f874` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x64f884` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd45ae8, 4)` | Signed integer less-than (<) |
| 113 | `0x64f884` | **CBRANCH** | `` | `(ram, 0x64f9c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x64f8b0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x64f8b4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x64f8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000154, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x64f8b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x64f8b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 119 | `0x64f8b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x64f8b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x64f8b8` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x64f8b8` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x64f8b8` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x64f8b8` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x64f8b8` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 126 | `0x64f8bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x64f8bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 128 | `0x64f8bc` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 129 | `0x64f8c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x64f8c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8)` | Load value from memory address |
| 131 | `0x64f8c0` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 132 | `0x64f8c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x64f8c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 134 | `0x64f8c4` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 135 | `0x64f8c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x64f8cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x64f8e8` | **CALL** | `` | `(ram, 0x32d9a0, 8), (unique, 0x100000fc, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 138 | `0x64f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4050, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x64f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x64f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x64f8e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x64f8e8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x64f8e8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x64f8e8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x64f8e8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x64f8e8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x64f8e8` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x64f8e8` | **CAST** | `(unique, 0x10000375, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 149 | `0x64f8ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x64f8ec` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8)` | Load value from memory address |
| 151 | `0x64f8ec` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 152 | `0x64f8f0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 153 | `0x64f8f4` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x49100, 4), (const, 0xffffffff, 4)` | Integer addition |
| 154 | `0x64f8f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49100, 4)` | Signed integer less-than (<) |
| 155 | `0x64f8f8` | **CBRANCH** | `` | `(ram, 0x64f998, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x64f904` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x49100, 4), (ram, 0xd436bc, 4)` | Signed integer less-than-or-equal (<=) |
| 157 | `0x64f904` | **CBRANCH** | `` | `(ram, 0x64f998, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 158 | `0x64f908` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 159 | `0x64f908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 160 | `0x64f908` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x64f908` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010c, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x64f90c` | **LOAD** | `(unique, 0x10000385, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x64f90c` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x64f90c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x64f90c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x64f90c` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 167 | `0x64f914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x40b0, 8)` | Direct function call |
| 168 | `0x64f914` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x64f914` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x64f914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x64f914` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x64f914` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x64f914` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x64f914` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x64f914` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x64f918` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x64f918` | **CBRANCH** | `` | `(ram, 0x64f960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x64f91c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x64f91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x64f920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x64f920` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x64f920` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x64f920` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x64f920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x64f920` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x64f920` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x64f920` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x64f920` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x64f924` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 190 | `0x64f924` | **CBRANCH** | `` | `(ram, 0x64f970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x64f924` | **COPY** | `(unique, 0x1000033d, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 192 | `0x64f92c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x40a8, 8)` | Direct function call |
| 193 | `0x64f92c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x64f92c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x64f92c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x64f92c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x64f92c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x64f92c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x64f92c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x64f92c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x64f938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x40b0, 8)` | Direct function call |
| 202 | `0x64f938` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x64f938` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x64f938` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x64f938` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x64f938` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x64f938` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x64f938` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x64f938` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x64f944` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 211 | `0x64f944` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x64f944` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x64f944` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x64f944` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x64f944` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x64f944` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x64f944` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x64f944` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x64f950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 220 | `0x64f950` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x64f950` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x64f950` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x64f950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x64f950` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x64f950` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x64f950` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x64f950` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x64f954` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 229 | `0x64f958` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x64f95c` | **BRANCH** | `` | `(ram, 0x64f988, 1)` | Unconditional jump to target address |
| 231 | `0x64f968` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x64f968` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x10000144, 8), (register, 0x40c8, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x64f968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000204, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x64f96c` | **BRANCH** | `` | `(ram, 0x64f974, 1)` | Unconditional jump to target address |
| 235 | `0x64f96c` | **COPY** | `(unique, 0x10000335, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 236 | `0x64f974` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000335, 8), (unique, 0x1000033d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x64f974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x64f974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x64f974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x64f974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x64f974` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x64f974` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x64f974` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x64f974` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x64f978` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db00, 8), (register, 0x40b0, 8), (register, 0x4008, 8)` | Direct function call |
| 246 | `0x64f978` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x64f978` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x64f978` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x64f978` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x64f978` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x64f978` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x64f978` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x64f978` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x64f97c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 255 | `0x64f97c` | **CBRANCH** | `` | `(ram, 0x64f994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x64f980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 257 | `0x64f980` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x64f980` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x64f980` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x64f980` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x64f980` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x64f980` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x64f980` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x64f980` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x64f988` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x64f988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x64f988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x64f988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x64f988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x64f988` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x64f988` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x64f988` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x64f988` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x64f98c` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x40b0, 8)` | Direct function call |
| 275 | `0x64f98c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x64f98c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x64f98c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x64f98c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x64f98c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x64f98c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x64f98c` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x64f98c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x64f990` | **BRANCH** | `` | `(ram, 0x64f998, 1)` | Unconditional jump to target address |
| 284 | `0x64f994` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 285 | `0x64f998` | **PTRADD** | `(unique, 0x1000038d, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x64f998` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x64f998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x64f998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x64f998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x64f998` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x64f998` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x64f998` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x64f998` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x64f998` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x64f998` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000038d, 8)` | Type cast without changing bit representation |
| 296 | `0x64f99c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x64f9ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3314e0, 8), (unique, 0x10000104, 8), (register, 0x4008, 8), (...` | Direct function call |
| 298 | `0x64f9ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x64f9ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x64f9ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x64f9ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x64f9ac` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x64f9ac` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x64f9ac` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x64f9ac` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x64f9ac` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x64f9b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd45ae8, 4)` | Sign-extend integer to a larger bit-width |
| 308 | `0x64f9b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 309 | `0x64f9b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x64f9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (register, 0x4000, 8)` | Store value to memory address |
| 311 | `0x64f9b8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x64f9b8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x64f9b8` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x64f9b8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x64f9b8` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 316 | `0x64f9bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x64f9c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 318 | `0x64f9c4` | **CBRANCH** | `` | `(ram, 0x64f8b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 319 | `0x64f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x64f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x64f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x64f9c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x64f9c8` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x64f9c8` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x64f9c8` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x64f9c8` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x64f9d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd44d34, 4)` | Signed integer less-than (<) |
| 328 | `0x64f9d8` | **CBRANCH** | `` | `(ram, 0x64fa30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 329 | `0x64f9ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 330 | `0x64f9f0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xd44aa8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x64f9f0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x64f9f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001bc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x64f9f4` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 334 | `0x64f9f4` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 335 | `0x64f9f4` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 336 | `0x64f9f4` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 337 | `0x64f9f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x64f9f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x64f9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x64f9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x64f9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x64f9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x64f9f4` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x64f9f4` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x64f9f4` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x64f9f4` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x64f9f4` | **PTRADD** | `(unique, 0x1000039d, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x64f9f4` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x64f9f4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000039d, 8)` | Type cast without changing bit representation |
| 350 | `0x64f9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x64f9f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x64f9fc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 353 | `0x64f9fc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x64f9fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000114, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x64fa00` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 356 | `0x64fa00` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x64fa00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x64fa04` | **LOAD** | `(unique, 0x100003a5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x64fa04` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x64fa04` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x64fa04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x64fa04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 363 | `0x64fa08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 364 | `0x64fa08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x64fa08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x64fa08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x64fa08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x64fa08` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x64fa08` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x64fa08` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x64fa08` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x64fa10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 373 | `0x64fa10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x64fa10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x64fa10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x64fa10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x64fa10` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x64fa10` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x64fa10` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x64fa10` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x64fa14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 382 | `0x64fa14` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x64fa14` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x64fa14` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x64fa14` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x64fa14` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x64fa14` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x64fa14` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x64fa14` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x64fa14` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x64fa14` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x64fa14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x64fa14` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 394 | `0x64fa18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8), (register, 0x4000, 4)` | Store value to memory address |
| 395 | `0x64fa18` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x64fa18` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x64fa18` | **INDIRECT** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x64fa18` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x64fa18` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f8, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x64fa18` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x64fa18` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x64fa18` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x64fa18` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x64fa18` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 405 | `0x64fa1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd44d34, 4)` | Sign-extend integer to a larger bit-width |
| 406 | `0x64fa20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 407 | `0x64fa24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x64fa2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 409 | `0x64fa2c` | **CBRANCH** | `` | `(ram, 0x64f9f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 410 | `0x64fa30` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x64fa30` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x64fa30` | **MULTIEQUAL** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4), (ram, 0xd44d34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x64fa30` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x64fa4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 415 | `0x64fa4c` | **COPY** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 416 | `0x64fa4c` | **COPY** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4)` | Direct copy/assignment of a value |
| 417 | `0x64fa4c` | **COPY** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4)` | Direct copy/assignment of a value |
| 418 | `0x64fa4c` | **COPY** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4)` | Direct copy/assignment of a value |
| 419 | `0x64fa4c` | **COPY** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 420 | `0x64fa4c` | **COPY** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4)` | Direct copy/assignment of a value |
| 421 | `0x64fa4c` | **COPY** | `(ram, 0xd44d34, 4)` | `(ram, 0xd44d34, 4)` | Direct copy/assignment of a value |
| 422 | `0x64fa4c` | **COPY** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4)` | Direct copy/assignment of a value |
| 423 | `0x64fa4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 442 | 460 | 18 |
| RVar3 | (register, 0x4000, 4) | ? | — | 338 | 343 | 5 |
| RVar3 | (register, 0x4000, 4) | ? | — | 460 | 464 | 4 |
| iVar2 | (unique, 0x49100, 4) | ? | — | 278 | 308 | 30 |
| iVar2 | (register, 0x4000, 4) | ? | — | 330 | 338 | 8 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 573 | 2203 | 1630 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 571 | 2203 | 1632 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 164 | 2203 | 2039 |
| pRVar11 | (unique, 0x24100, 8) | ? | — | 1521 | 2179 | 658 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 545 | 1521 | 976 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 342 | 2179 | 1837 |
| pRVar11 | (register, 0x40b0, 8) | ? | — | 369 | 1520 | 1151 |
| pRVar11 | (register, 0x40b0, 8) | ? | — | 280 | 1520 | 1240 |
| pRVar11 | (register, 0x40b0, 8) | ? | — | 355 | 1521 | 1166 |
| pRVar11 | (register, 0x40b0, 8) | ? | — | 547 | 1520 | 973 |
| __nptr | (unique, 0x23700, 8) | ? | — | 1519 | 2174 | 655 |
| __nptr | (unique, 0x23700, 8) | ? | — | 386 | 1519 | 1133 |
| __nptr | (register, 0x40a8, 8) | ? | — | 241 | 2244 | 2003 |
| pCVar10 | (unique, 0x10000215, 8) | ? | — | 171 | 2194 | 2023 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 568 | 2194 | 1626 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 1513 | 2194 | 681 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 153 | 1513 | 1360 |
| pCVar10 | (register, 0x40c0, 8) | ? | — | 448 | 2211 | 1763 |
| pName_00 | (unique, 0x23700, 8) | ? | — | 1508 | 2206 | 698 |
| pName_00 | (register, 0x4098, 8) | ? | — | 1508 | 2245 | 737 |
| pName_00 | (register, 0x4098, 8) | ? | — | 147 | 1508 | 1361 |
| pCVar13 | (register, 0x40c8, 8) | ? | — | 453 | 2217 | 1764 |
| piVar12 | (unique, 0x23700, 8) | ? | — | 1525 | 2209 | 684 |
| piVar12 | (unique, 0x23700, 8) | ? | — | 1525 | 2188 | 663 |
| piVar12 | (register, 0x40b0, 8) | ? | — | 437 | 2188 | 1751 |
| pClump | (register, 0x40b0, 8) | ? | — | 319 | 2253 | 1934 |
| frame | (register, 0x4000, 8) | ? | — | 541 | 545 | 4 |
| local_c0 | (unique, 0x1000021d, 8) | ? | — | 1594 | 2195 | 601 |
| local_c0 | (register, 0x4050, 8) | ? | — | 247 | 1595 | 1348 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1592 | 1592 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1592 | 1617 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1593 | 2195 | 602 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1593 | 2195 | 602 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1594 | 1615 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1615 | 1617 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1613 | 1616 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1595 | 1609 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1596 | 1610 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1597 | 1610 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1600 | 1601 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1601 | 1602 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1602 | 1603 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1603 | 1608 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1598 | 1610 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1598 | 1609 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1599 | 1608 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1604 | 1608 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1604 | 1609 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1605 | 1609 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1605 | 1613 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1612 | 1613 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1606 | 1612 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1606 | 1607 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1607 | 1612 | 5 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 334 | 342 | 8 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 457 | 460 | 3 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 325 | 326 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 319 | 2178 | 1859 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 111 | 1349 | 1238 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 178 | 1527 | 1349 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 376 | 1542 | 1166 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 471 | 1517 | 1046 |
| lVar9 | (register, 0x4048, 8) | ? | — | 111 | 2171 | 2060 |
| lVar9 | (register, 0x4048, 8) | ? | — | 68 | 1349 | 1281 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 471 | 1517 | 1046 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 425 | 1517 | 1092 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 158 | 2173 | 2015 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 152 | 1527 | 1375 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 376 | 2191 | 1815 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 233 | 1542 | 1309 |
| lVar8 | (register, 0x4040, 8) | ? | — | 372 | 399 | 27 |
| pName | (unique, 0x10000335, 8) | ? | — | 1179 | 2243 | 1064 |
| pName | (unique, 0x1000033d, 8) | ? | — | 1179 | 2244 | 1065 |
| pName | (register, 0x4008, 8) | ? | — | 541 | 1179 | 638 |
| local_b0 | (unique, 0x10000229, 8) | ? | — | 1648 | 2197 | 549 |
| local_b0 | (register, 0x4040, 8) | ? | — | 242 | 1649 | 1407 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1646 | 1646 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1646 | 1671 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1647 | 2197 | 550 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1647 | 2197 | 550 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1648 | 1669 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1669 | 1671 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1667 | 1670 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1649 | 1663 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1650 | 1664 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1651 | 1664 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1654 | 1655 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1655 | 1656 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1656 | 1657 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1657 | 1662 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1652 | 1664 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1652 | 1663 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1653 | 1662 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1658 | 1662 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1658 | 1663 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1659 | 1663 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1659 | 1667 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1666 | 1667 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1660 | 1666 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1660 | 1661 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1661 | 1666 | 5 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 369 | 382 | 13 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | 0x64f83c | INT_NOTEQUAL@0x64f83c |
| pRVar11 | (register, 0x40b0, 8) | 0x64f998 | CALL@0x64f9ac |
| pRVar11 | (register, 0x40b0, 8) | 0x64f988 | CALL@0x64f98c, MULTIEQUAL@0x64f998 |
| __nptr | (register, 0x40a8, 8) | 0x64f8b8 | PTRADD@0x64f8b8, PTRADD@0x64f8bc, PTRADD@0x64f8c0, PTRADD@0x64f8c4, PTRADD@0x64f8ec, CO... |
| pCVar10 | (unique, 0x10000215, 8) | 0x64f83c | MULTIEQUAL@0x64f844, CALL@0x64f85c |
| pCVar10 | (register, 0x40a0, 8) | 0x64f844 | MULTIEQUAL@0x64f83c |
| pName_00 | (register, 0x4098, 8) | 0x64f844 | PTRSUB@0x64f838, PTRSUB@0x64f84c, PTRSUB@0x64f85c, PTRADD@0x64f868 |
| piVar12 | (register, 0x40b0, 8) | 0x64f9f4 | PTRADD@0x64f9f4, LOAD@0x64f9f4, PTRADD@0x64f9f8, PTRADD@0x64fa24 |
| local_c0 | (unique, 0x1000021d, 8) | 0x64f83c | INDIRECT@0x64f85c, MULTIEQUAL@0x64f860 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64f844 | INDIRECT@0x64f830, MULTIEQUAL@0x64f83c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64f860 | MULTIEQUAL@0x64f844, MULTIEQUAL@0x64f874 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64f874 | MULTIEQUAL@0x64f9c8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64f974 | INDIRECT@0x64f978 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64f988 | INDIRECT@0x64f98c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64f998 | INDIRECT@0x64f9ac |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64f9c8 | MULTIEQUAL@0x64f9f4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x64f9f4 | INDIRECT@0x64fa08 |
| lVar9 | (register, 0x4048, 8) | 0x64f7cc | PTRADD@0x64f7cc, INT_ADD@0x64f7ec |
| lVar9 | (register, 0x40a8, 8) | 0x64f9f4 | INT_ADD@0x64fa20 |
| lVar9 | (register, 0x40b0, 8) | 0x64f844 | PTRADD@0x64f844, PTRADD@0x64f82c, INT_ADD@0x64f864 |
| lVar9 | (register, 0x40c8, 8) | 0x64f8b8 | PTRADD@0x64f968, INT_ADD@0x64f9b4 |
| pName | (register, 0x4008, 8) | 0x64f974 | CALL@0x64f978 |
| local_b0 | (unique, 0x10000229, 8) | 0x64f83c | INDIRECT@0x64f85c, MULTIEQUAL@0x64f860 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x64f844 | INDIRECT@0x64f830, MULTIEQUAL@0x64f83c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x64f860 | MULTIEQUAL@0x64f844, MULTIEQUAL@0x64f874 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x64f874 | MULTIEQUAL@0x64f9c8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x64f974 | INDIRECT@0x64f978 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x64f988 | INDIRECT@0x64f98c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x64f998 | INDIRECT@0x64f9ac |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x64f9c8 | MULTIEQUAL@0x64f9f4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x64f9f4 | INDIRECT@0x64fa08 |

### SSA Def-Use Graph

Nodes: 107 | Edges: 265

## Decompiler AST

Nodes: 880 | Edges: 879

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64f780 | — |
| block_1 | BlockNode | B1 | 0x64f7b4 | — |
| block_2 | BlockNode | B2 | 0x64f7cc | — |
| block_3 | BlockNode | B3 | 0x64f7dc | — |
| block_4 | BlockNode | B4 | 0x64fa30 | — |
| block_5 | BlockNode | B5 | 0x64f7ec | — |
| block_6 | BlockNode | B6 | 0x64f7f8 | — |
| block_7 | BlockNode | B7 | 0x64f808 | — |
| block_8 | BlockNode | B8 | 0x64f844 | — |
| block_9 | BlockNode | B9 | 0x64f82c | — |
| block_10 | BlockNode | B10 | 0x64f84c | — |
| block_11 | BlockNode | B11 | 0x64f83c | — |
| block_12 | BlockNode | B12 | 0x64f854 | — |
| block_13 | BlockNode | B13 | 0x64f860 | — |
| block_14 | BlockNode | B14 | 0x64f874 | — |
| block_15 | BlockNode | B15 | 0x64f888 | — |
| block_16 | BlockNode | B16 | 0x64f8b8 | — |
| block_17 | BlockNode | B17 | 0x64f8fc | — |
| block_18 | BlockNode | B18 | 0x64f908 | — |
| block_19 | BlockNode | B19 | 0x64f960 | — |
| block_20 | BlockNode | B20 | 0x64f91c | — |
| block_21 | BlockNode | B21 | 0x64f974 | — |
| block_22 | BlockNode | B22 | 0x64f994 | — |
| block_23 | BlockNode | B23 | 0x64f980 | — |
| block_24 | BlockNode | B24 | 0x64f928 | — |
| block_25 | BlockNode | B25 | 0x64f988 | — |
| block_26 | BlockNode | B26 | 0x64f998 | — |
| block_27 | BlockNode | B27 | 0x64f9c8 | — |
| block_28 | BlockNode | B28 | 0x64f9dc | — |
| block_29 | BlockNode | B29 | 0x64f9f4 | — |
| block_30 | BlockNode | B30 | 0x64fa30 | — |
| stmt_0 | StmtNode | assignment | 0x64f780 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64f7a8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0xd43850, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x64f7b0 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd43850, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x64f7b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x64f7f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x64f7c4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x64f7cc | 5 |
| expr_11 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x64f7cc | 6 |
| expr_13 | ExprNode | (register, 0x4068, 8) (unique, 0x4d100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x64f7cc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x64f7cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xd444d4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x64f7cc | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x64f7d0 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4d100, 4), (const, 0x12c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x64f7d8 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x64f7d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x64f7ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x64f7e0 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x64f7e0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x64f7e0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100000ec, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x64f7e0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x64f7e4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x64f7e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x64fa30, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x64f7ec | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x64f7f4 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x64f7f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x64f7cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | call | 0x64f7f8 | 22 |
| expr_45 | ExprNode | None (ram, 0x64f3e8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x64f7f8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x7f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x64f7f8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x64f7f8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64f7f8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64f7f8 | 27 |
| expr_55 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x7f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64f7f8 | 28 |
| expr_57 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x7f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64f7f8 | 29 |
| expr_59 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (const, 0x7f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x64f7f8 | 30 |
| expr_61 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x7f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x64f804 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd43850, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x64f804 | 32 |
| expr_65 | ExprNode | None (ram, 0x64f874, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x64f814 | 33 |
| expr_67 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd43e94, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x64f820 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x64f824 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x64f828 | 36 |
| expr_73 | ExprNode | None (ram, 0x64f844, 1) | — | — |
| stmt_74 | StmtNode | load | 0x64f82c | 37 |
| expr_75 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x64f82c | 38 |
| expr_77 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xd444d4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64f82c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012c, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | call | 0x64f830 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x64fa50, 8), (unique, 0x49a00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x64f830 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x238, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64f830 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x238, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x64f830 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x238, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x64f830 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x238, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x64f830 | 45 |
| expr_91 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x238, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x64f830 | 46 |
| expr_93 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x238, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x64f830 | 47 |
| expr_95 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (const, 0x238, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x64f830 | 48 |
| expr_97 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x238, 4) | — | — |
| stmt_98 | StmtNode | load | 0x64f838 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000245, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x64f838 | 50 |
| expr_101 | ExprNode | (unique, 0x10000245, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x64f83c | 51 |
| expr_103 | ExprNode | (unique, 0x10000214, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x64f83c | 52 |
| expr_105 | ExprNode | None (ram, 0x64f854, 1), (unique, 0x10000214, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x64f83c | 53 |
| expr_107 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x64f83c | 54 |
| expr_109 | ExprNode | (unique, 0x1000021d, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xfffffffffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x64f83c | 55 |
| expr_111 | ExprNode | (unique, 0x10000225, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x64f83c | 56 |
| expr_113 | ExprNode | (unique, 0x10000229, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xfffffffffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x64f83c | 57 |
| expr_115 | ExprNode | (unique, 0x10000231, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x64f83c | 58 |
| expr_117 | ExprNode | (unique, 0x10000235, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64f83c | 59 |
| expr_119 | ExprNode | (unique, 0x10000239, 4) (ram, 0xd43850, 4), (ram, 0xd43850, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x64f83c | 60 |
| expr_121 | ExprNode | (unique, 0x1000023d, 4) (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x64f83c | 61 |
| expr_123 | ExprNode | (unique, 0x10000241, 4) (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x64f83c | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x64f844 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013c, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | load | 0x64f844 | 64 |
| expr_129 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x64f844 | 65 |
| expr_131 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x64f844 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x10000215, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x64f844 | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x64f844 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x64f844 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x64f844 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x64f844 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x64f844 | 72 |
| expr_145 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64f844 | 73 |
| expr_147 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (ram, 0xd43850, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64f844 | 74 |
| expr_149 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x64f844 | 75 |
| expr_151 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x64f844 | 76 |
| expr_153 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0xd44d00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x64f848 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x64f848 | 78 |
| expr_157 | ExprNode | None (ram, 0x64f82c, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | load | 0x64f84c | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x64f84c | 80 |
| expr_161 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x64f85c | 81 |
| expr_163 | ExprNode | None (ram, 0x64fb68, 8), (unique, 0x10000345, 8), (unique, 0x10000215, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x64f85c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x1000021d, 8), (const, 0xab, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x64f85c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000225, 4), (const, 0xab, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x64f85c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x10000229, 8), (const, 0xab, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x64f85c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000231, 4), (const, 0xab, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x64f85c | 86 |
| expr_173 | ExprNode | (ram, 0xd436bc, 4) (unique, 0x10000235, 4), (const, 0xab, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x64f85c | 87 |
| expr_175 | ExprNode | (ram, 0xd43850, 4) (unique, 0x10000239, 4), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x64f85c | 88 |
| expr_177 | ExprNode | (ram, 0xd44d34, 4) (unique, 0x1000023d, 4), (const, 0xab, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x64f85c | 89 |
| expr_179 | ExprNode | (ram, 0xd45ae8, 4) (unique, 0x10000241, 4), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x64f85c | 90 |
| expr_181 | ExprNode | (unique, 0x10000345, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x64f860 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (ram, 0xd43850, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x64f860 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x1000021d, 8), (stack, 0xfffffffffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x64f860 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x10000225, 4), (stack, 0xfffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x64f860 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x10000229, 8), (stack, 0xfffffffffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x64f860 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000231, 4), (stack, 0xfffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x64f860 | 96 |
| expr_193 | ExprNode | (ram, 0xd436bc, 4) (unique, 0x10000235, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x64f860 | 97 |
| expr_195 | ExprNode | (ram, 0xd43850, 4) (unique, 0x10000239, 4), (ram, 0xd43850, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x64f860 | 98 |
| expr_197 | ExprNode | (ram, 0xd44d34, 4) (unique, 0x1000023d, 4), (ram, 0xd44d34, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x64f860 | 99 |
| expr_199 | ExprNode | (ram, 0xd45ae8, 4) (unique, 0x10000241, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x64f864 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x64f868 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x64f870 | 102 |
| expr_205 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x64f870 | 103 |
| expr_207 | ExprNode | None (ram, 0x64f844, 1), (unique, 0x2400, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x64f874 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x64f874 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x64f874 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x64f874 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x64f874 | 108 |
| expr_217 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x64f874 | 109 |
| expr_219 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (ram, 0xd43850, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x64f874 | 110 |
| expr_221 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x64f874 | 111 |
| expr_223 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x64f884 | 112 |
| expr_225 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x64f884 | 113 |
| expr_227 | ExprNode | None (ram, 0x64f9c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x64f8b0 | 114 |
| expr_229 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x64f8b4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xd45768, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x64f8b4 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000154, 8), (const, 0x34, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x64f8b8 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x64f8b8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x64f8b8 | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x64f8b8 | 120 |
| expr_241 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x64f8b8 | 121 |
| expr_243 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x64f8b8 | 122 |
| expr_245 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (ram, 0xd43850, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x64f8b8 | 123 |
| expr_247 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x64f8b8 | 124 |
| expr_249 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x64f8b8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000034d, 8) (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x64f8bc | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | load | 0x64f8bc | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000355, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x64f8bc | 128 |
| expr_257 | ExprNode | (unique, 0x10000355, 8) (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x64f8c0 | 129 |
| expr_259 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0x2c, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x64f8c0 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000035d, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x64f8c0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000035d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x64f8c4 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | load | 0x64f8c4 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x64f8c4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000365, 8) (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x64f8c8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x64f8cc | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_274 | StmtNode | call | 0x64f8e8 | 137 |
| expr_275 | ExprNode | None (ram, 0x32d9a0, 8), (unique, 0x100000fc, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_276 | StmtNode | assignment | 0x64f8e8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff40, 8) (register, 0x4050, 8), (const, 0x114, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x64f8e8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x48f00, 4), (const, 0x114, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x64f8e8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4040, 8), (const, 0x114, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x64f8e8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x114, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x64f8e8 | 142 |
| expr_285 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x114, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x64f8e8 | 143 |
| expr_287 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x114, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x64f8e8 | 144 |
| expr_289 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (const, 0x114, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x64f8e8 | 145 |
| expr_291 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x114, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x64f8e8 | 146 |
| expr_293 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x64f8e8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x64f8e8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000375, 8) (register, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x64f8ec | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_300 | StmtNode | load | 0x64f8ec | 150 |
| expr_301 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000037d, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x64f8ec | 151 |
| expr_303 | ExprNode | (unique, 0x1000037d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x64f8f0 | 152 |
| expr_305 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x64f8f4 | 153 |
| expr_307 | ExprNode | (unique, 0x7a800, 4) (unique, 0x49100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x64f8f8 | 154 |
| expr_309 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49100, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x64f8f8 | 155 |
| expr_311 | ExprNode | None (ram, 0x64f998, 1), (unique, 0x2400, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x64f904 | 156 |
| expr_313 | ExprNode | (unique, 0x2800, 1) (unique, 0x49100, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x64f904 | 157 |
| expr_315 | ExprNode | None (ram, 0x64f998, 1), (unique, 0x2800, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x64f908 | 158 |
| expr_317 | ExprNode | (unique, 0xb700, 8) (unique, 0x7a800, 4) | — | — |
| stmt_318 | StmtNode | load | 0x64f908 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x64f908 | 160 |
| expr_321 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xd436c0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x64f908 | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010c, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_324 | StmtNode | load | 0x64f90c | 162 |
| expr_325 | ExprNode | (unique, 0x10000385, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x64f90c | 163 |
| expr_327 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x64f90c | 164 |
| expr_329 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x64f90c | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bd, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x64f90c | 166 |
| expr_333 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000385, 8) | — | — |
| stmt_334 | StmtNode | call | 0x64f914 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x64f914 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x13f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x64f914 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x13f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x64f914 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x13f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x64f914 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x13f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x64f914 | 172 |
| expr_345 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x13f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x64f914 | 173 |
| expr_347 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x13f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x64f914 | 174 |
| expr_349 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (const, 0x13f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x64f914 | 175 |
| expr_351 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x13f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x64f918 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x64f918 | 177 |
| expr_355 | ExprNode | None (ram, 0x64f960, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | load | 0x64f91c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x64f91c | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_360 | StmtNode | call | 0x64f920 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x64f920 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x145, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x64f920 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x145, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x64f920 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x145, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x64f920 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x145, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x64f920 | 185 |
| expr_371 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x145, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x64f920 | 186 |
| expr_373 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x145, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x64f920 | 187 |
| expr_375 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (const, 0x145, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x64f920 | 188 |
| expr_377 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x145, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x64f924 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x64f924 | 190 |
| expr_381 | ExprNode | None (ram, 0x64f970, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x64f924 | 191 |
| expr_383 | ExprNode | (unique, 0x1000033d, 8) (register, 0x40a8, 8) | — | — |
| stmt_384 | StmtNode | call | 0x64f92c | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x40a8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x64f92c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x14a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x64f92c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x14a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x64f92c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x14a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x64f92c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x14a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x64f92c | 197 |
| expr_395 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x14a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x64f92c | 198 |
| expr_397 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x14a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x64f92c | 199 |
| expr_399 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (const, 0x14a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x64f92c | 200 |
| expr_401 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x14a, 4) | — | — |
| stmt_402 | StmtNode | call | 0x64f938 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x40b0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x64f938 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x14e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x64f938 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x14e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x64f938 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x14e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x64f938 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x14e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x64f938 | 206 |
| expr_413 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x14e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x64f938 | 207 |
| expr_415 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x14e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x64f938 | 208 |
| expr_417 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (const, 0x14e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x64f938 | 209 |
| expr_419 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x14e, 4) | — | — |
| stmt_420 | StmtNode | call | 0x64f944 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_422 | StmtNode | assignment | 0x64f944 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x152, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x64f944 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x152, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x64f944 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x152, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x64f944 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x152, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x64f944 | 215 |
| expr_431 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x152, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x64f944 | 216 |
| expr_433 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x152, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x64f944 | 217 |
| expr_435 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (const, 0x152, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x64f944 | 218 |
| expr_437 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x152, 4) | — | — |
| stmt_438 | StmtNode | call | 0x64f950 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x64f950 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x156, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x64f950 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x156, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x64f950 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x156, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x64f950 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x156, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x64f950 | 224 |
| expr_449 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x156, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x64f950 | 225 |
| expr_451 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x156, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x64f950 | 226 |
| expr_453 | ExprNode | (ram, 0xd44d34, 4) (ram, 0xd44d34, 4), (const, 0x156, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x64f950 | 227 |
| expr_455 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x156, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x64f954 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x64f958 | 229 |
| expr_459 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_460 | StmtNode | branch | 0x64f95c | 230 |
| expr_461 | ExprNode | None (ram, 0x64f988, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x64f968 | 231 |
| expr_463 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0xd45768, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x64f968 | 232 |
| expr_465 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000144, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_466 | StmtNode | assignment | 0x64f968 | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000204, 8), (const, 0x34, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64f780 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x64f7a8 | (register, 0x4040, 8) = int_sext((ram, 0xd43850, 4)) | (register, 0x4040, 8) | (ram, 0xd43850, 4) | inferred |
| 2 | 0x64f7b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd43850, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd43850, 4) | inferred |
| 3 | 0x64f7b0 | if ((unique, 0x2400, 1)) goto (ram, 0x64f7f8, 1) |  | (ram, 0x64f7f8, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x64f7c4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x64f7cc | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x64f7cc | (register, 0x4068, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4068, 8) | (unique, 0x4d100, 4) | inferred |
| 7 | 0x64f7cc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x64f7cc | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xd444d4, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xd444d4, 8) | inferred |
| 9 | 0x64f7cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 10 | 0x64f7d0 | (unique, 0x78c00, 4) = (unique, 0x4d100, 4) - (const, 0x12c, 4) | (unique, 0x78c00, 4) | (unique, 0x4d100, 4), (const, 0x12c, 4) | exact |
| 11 | 0x64f7d8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x14, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x14, 4) | inferred |
| 12 | 0x64f7d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x64f7ec, 1) |  | (ram, 0x64f7ec, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x64f7e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x64f7e0 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 15 | 0x64f7e0 | (unique, 0x100001f4, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4068, 8), (const, 0x14, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100000ec, 8), (register, 0x4068, 8), (const, 0x14, 8) | inferred |
| 16 | 0x64f7e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8), (const, 0x10, 8) | inferred |
| 17 | 0x64f7e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x64f7e8 | if ((register, 0x108, 1)) goto (ram, 0x64fa30, 1) |  | (ram, 0x64fa30, 1), (register, 0x108, 1) | inferred |
| 19 | 0x64f7ec | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 20 | 0x64f7f4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x64f7f4 | if ((unique, 0x2400, 1)) goto (ram, 0x64f7cc, 1) |  | (ram, 0x64f7cc, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x64f7f8 | (ram, 0x64f3e8, 8)() |  | (ram, 0x64f3e8, 8) | inferred |
| 23 | 0x64f7f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x7f, 4) | inferred |
| 24 | 0x64f7f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7f, 4) | inferred |
| 25 | 0x64f7f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7f, 4) | inferred |
| 26 | 0x64f7f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7f, 4) | inferred |
| 27 | 0x64f7f8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x7f, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x7f, 4) | inferred |
| 28 | 0x64f7f8 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x7f, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x7f, 4) | inferred |
| 29 | 0x64f7f8 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x7f, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x7f, 4) | inferred |
| 30 | 0x64f7f8 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x7f, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x7f, 4) | inferred |
| 31 | 0x64f804 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd43850, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd43850, 4) | inferred |
| 32 | 0x64f804 | if ((unique, 0x2400, 1)) goto (ram, 0x64f874, 1) |  | (ram, 0x64f874, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x64f814 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd43e94, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd43e94, 8) | inferred |
| 34 | 0x64f820 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x64f824 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x64f828 | branch((ram, 0x64f844, 1)) |  | (ram, 0x64f844, 1) | inferred |
| 37 | 0x64f82c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x64f82c | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xd444d4, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xd444d4, 8) | inferred |
| 39 | 0x64f82c | (unique, 0xe300, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012c, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 40 | 0x64f830 | (register, 0x4000, 8) = (ram, 0x64fa50, 8)((unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x64fa50, 8), (unique, 0x49a00, 4) | inferred |
| 41 | 0x64f830 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x238, 4) | inferred |
| 42 | 0x64f830 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x238, 4) | inferred |
| 43 | 0x64f830 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x238, 4) | inferred |
| 44 | 0x64f830 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x238, 4) | inferred |
| 45 | 0x64f830 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x238, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x238, 4) | inferred |
| 46 | 0x64f830 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x238, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x238, 4) | inferred |
| 47 | 0x64f830 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x238, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x238, 4) | inferred |
| 48 | 0x64f830 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x238, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x238, 4) | inferred |
| 49 | 0x64f838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000245, 8) | exact |
| 50 | 0x64f838 | (unique, 0x10000245, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 51 | 0x64f83c | (unique, 0x10000214, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000214, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x64f83c | if ((unique, 0x10000214, 1)) goto (ram, 0x64f854, 1) |  | (ram, 0x64f854, 1), (unique, 0x10000214, 1) | inferred |
| 53 | 0x64f83c | (unique, 0x10000215, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 54 | 0x64f83c | (unique, 0x1000021d, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x1000021d, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 55 | 0x64f83c | (unique, 0x10000225, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x10000225, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 56 | 0x64f83c | (unique, 0x10000229, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x10000229, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 57 | 0x64f83c | (unique, 0x10000231, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x10000231, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 58 | 0x64f83c | (unique, 0x10000235, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (unique, 0x10000235, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 59 | 0x64f83c | (unique, 0x10000239, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (unique, 0x10000239, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 60 | 0x64f83c | (unique, 0x1000023d, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (unique, 0x1000023d, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | inferred |
| 61 | 0x64f83c | (unique, 0x10000241, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (unique, 0x10000241, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 62 | 0x64f83c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 63 | 0x64f844 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013c, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013c, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 64 | 0x64f844 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x64f844 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x64f844 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x10000215, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x10000215, 8) | inferred |
| 67 | 0x64f844 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x64f844 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 69 | 0x64f844 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 70 | 0x64f844 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 71 | 0x64f844 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 72 | 0x64f844 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 73 | 0x64f844 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 74 | 0x64f844 | (ram, 0xd44d34, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | inferred |
| 75 | 0x64f844 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 76 | 0x64f844 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xd44d00, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xd44d00, 8) | inferred |
| 77 | 0x64f848 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 78 | 0x64f848 | if ((unique, 0x31500, 1)) goto (ram, 0x64f82c, 1) |  | (ram, 0x64f82c, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x64f84c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 80 | 0x64f84c | (unique, 0x1000024d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 81 | 0x64f85c | (ram, 0x64fb68, 8)((unique, 0x10000345, 8), (unique, 0x10000215, 8)) |  | (ram, 0x64fb68, 8), (unique, 0x10000345, 8), (unique, 0x10000215, 8) | inferred |
| 82 | 0x64f85c | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x1000021d, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x1000021d, 8), (const, 0xab, 4) | inferred |
| 83 | 0x64f85c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000225, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000225, 4), (const, 0xab, 4) | inferred |
| 84 | 0x64f85c | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x10000229, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000229, 8), (const, 0xab, 4) | inferred |
| 85 | 0x64f85c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000231, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000231, 4), (const, 0xab, 4) | inferred |
| 86 | 0x64f85c | (ram, 0xd436bc, 4) = indirect((unique, 0x10000235, 4), (const, 0xab, 4)) | (ram, 0xd436bc, 4) | (unique, 0x10000235, 4), (const, 0xab, 4) | inferred |
| 87 | 0x64f85c | (ram, 0xd43850, 4) = indirect((unique, 0x10000239, 4), (const, 0xab, 4)) | (ram, 0xd43850, 4) | (unique, 0x10000239, 4), (const, 0xab, 4) | inferred |
| 88 | 0x64f85c | (ram, 0xd44d34, 4) = indirect((unique, 0x1000023d, 4), (const, 0xab, 4)) | (ram, 0xd44d34, 4) | (unique, 0x1000023d, 4), (const, 0xab, 4) | inferred |
| 89 | 0x64f85c | (ram, 0xd45ae8, 4) = indirect((unique, 0x10000241, 4), (const, 0xab, 4)) | (ram, 0xd45ae8, 4) | (unique, 0x10000241, 4), (const, 0xab, 4) | inferred |
| 90 | 0x64f85c | (unique, 0x10000345, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000345, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 91 | 0x64f860 | (register, 0x4040, 8) = int_sext((ram, 0xd43850, 4)) | (register, 0x4040, 8) | (ram, 0xd43850, 4) | inferred |
| 92 | 0x64f860 | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x1000021d, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x1000021d, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 93 | 0x64f860 | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x10000225, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000225, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 94 | 0x64f860 | (stack, 0xffffffffffffff50, 8) = phi((unique, 0x10000229, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000229, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 95 | 0x64f860 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x10000231, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000231, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 96 | 0x64f860 | (ram, 0xd436bc, 4) = phi((unique, 0x10000235, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (unique, 0x10000235, 4), (ram, 0xd436bc, 4) | inferred |
| 97 | 0x64f860 | (ram, 0xd43850, 4) = phi((unique, 0x10000239, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (unique, 0x10000239, 4), (ram, 0xd43850, 4) | inferred |
| 98 | 0x64f860 | (ram, 0xd44d34, 4) = phi((unique, 0x1000023d, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (unique, 0x1000023d, 4), (ram, 0xd44d34, 4) | inferred |
| 99 | 0x64f860 | (ram, 0xd45ae8, 4) = phi((unique, 0x10000241, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (unique, 0x10000241, 4), (ram, 0xd45ae8, 4) | inferred |
| 100 | 0x64f864 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 101 | 0x64f868 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 102 | 0x64f870 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 103 | 0x64f870 | if ((unique, 0x2400, 1)) goto (ram, 0x64f844, 1) |  | (ram, 0x64f844, 1), (unique, 0x2400, 1) | inferred |
| 104 | 0x64f874 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 105 | 0x64f874 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 106 | 0x64f874 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 107 | 0x64f874 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 108 | 0x64f874 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 109 | 0x64f874 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 110 | 0x64f874 | (ram, 0xd44d34, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | inferred |
| 111 | 0x64f874 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 112 | 0x64f884 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd45ae8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd45ae8, 4) | inferred |
| 113 | 0x64f884 | if ((unique, 0x2400, 1)) goto (ram, 0x64f9c8, 1) |  | (ram, 0x64f9c8, 1), (unique, 0x2400, 1) | inferred |
| 114 | 0x64f8b0 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x64f8b4 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xd45768, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xd45768, 8) | inferred |
| 116 | 0x64f8b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (unique, 0x10000154, 8), (const, 0x34, 8) | inferred |
| 117 | 0x64f8b8 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 118 | 0x64f8b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 119 | 0x64f8b8 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x64f8b8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x64f8b8 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 122 | 0x64f8b8 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 123 | 0x64f8b8 | (ram, 0xd44d34, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | inferred |
| 124 | 0x64f8b8 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 125 | 0x64f8b8 | (unique, 0x1000034d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000034d, 8) | (unique, 0xc200, 8) | inferred |
| 126 | 0x64f8bc | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 127 | 0x64f8bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 128 | 0x64f8bc | (unique, 0x10000355, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000355, 8) | (unique, 0xc000, 8) | inferred |
| 129 | 0x64f8c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 130 | 0x64f8c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000035d, 8) | exact |
| 131 | 0x64f8c0 | (unique, 0x1000035d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000035d, 8) | (unique, 0xcb00, 8) | inferred |
| 132 | 0x64f8c4 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 133 | 0x64f8c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 134 | 0x64f8c4 | (unique, 0x10000365, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000365, 8) | (unique, 0xc000, 8) | inferred |
| 135 | 0x64f8c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 136 | 0x64f8cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 137 | 0x64f8e8 | (ram, 0x32d9a0, 8)((unique, 0x100000fc, 8), (unique, 0x23700, 8), (unique, 0x1000036d, 8), (unique, 0x10000375, 8)) |  | (ram, 0x32d9a0, 8), (unique, 0x100000fc, 8), (unique, 0x23700, 8), ... | inferred |
| 138 | 0x64f8e8 | (stack, 0xffffffffffffff40, 8) = indirect((register, 0x4050, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff40, 8) | (register, 0x4050, 8), (const, 0x114, 4) | inferred |
| 139 | 0x64f8e8 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x48f00, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (const, 0x114, 4) | inferred |
| 140 | 0x64f8e8 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x114, 4) | inferred |
| 141 | 0x64f8e8 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x114, 4) | inferred |
| 142 | 0x64f8e8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x114, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x114, 4) | inferred |
| 143 | 0x64f8e8 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x114, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x114, 4) | inferred |
| 144 | 0x64f8e8 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x114, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x114, 4) | inferred |
| 145 | 0x64f8e8 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x114, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x114, 4) | inferred |
| 146 | 0x64f8e8 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 147 | 0x64f8e8 | (unique, 0x1000036d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036d, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x64f8e8 | (unique, 0x10000375, 8) = cast((register, 0x8, 8)) | (unique, 0x10000375, 8) | (register, 0x8, 8) | inferred |
| 149 | 0x64f8ec | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 150 | 0x64f8ec | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000037d, 8) | exact |
| 151 | 0x64f8ec | (unique, 0x1000037d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000037d, 8) | (unique, 0xcb00, 8) | inferred |
| 152 | 0x64f8f0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 153 | 0x64f8f4 | (unique, 0x7a800, 4) = (unique, 0x49100, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x49100, 4), (const, 0xffffffff, 4) | exact |
| 154 | 0x64f8f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49100, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49100, 4) | inferred |
| 155 | 0x64f8f8 | if ((unique, 0x2400, 1)) goto (ram, 0x64f998, 1) |  | (ram, 0x64f998, 1), (unique, 0x2400, 1) | inferred |
| 156 | 0x64f904 | (unique, 0x2800, 1) = int_slessequal((unique, 0x49100, 4), (ram, 0xd436bc, 4)) | (unique, 0x2800, 1) | (unique, 0x49100, 4), (ram, 0xd436bc, 4) | inferred |
| 157 | 0x64f904 | if ((unique, 0x2800, 1)) goto (ram, 0x64f998, 1) |  | (ram, 0x64f998, 1), (unique, 0x2800, 1) | inferred |
| 158 | 0x64f908 | (unique, 0xb700, 8) = int_sext((unique, 0x7a800, 4)) | (unique, 0xb700, 8) | (unique, 0x7a800, 4) | inferred |
| 159 | 0x64f908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 160 | 0x64f908 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xd436c0, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xd436c0, 8) | inferred |
| 161 | 0x64f908 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010c, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010c, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 162 | 0x64f90c | (unique, 0x10000385, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000385, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x64f90c | (unique, 0x1000025d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x64f90c | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 165 | 0x64f90c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8), (const, 0x20, 8) | inferred |
| 166 | 0x64f90c | (register, 0x40b0, 8) = cast((unique, 0x10000385, 8)) | (register, 0x40b0, 8) | (unique, 0x10000385, 8) | inferred |
| 167 | 0x64f914 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x40b0, 8) | inferred |
| 168 | 0x64f914 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x13f, 4) | inferred |
| 169 | 0x64f914 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x13f, 4) | inferred |
| 170 | 0x64f914 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x13f, 4) | inferred |
| 171 | 0x64f914 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x13f, 4) | inferred |
| 172 | 0x64f914 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x13f, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x13f, 4) | inferred |
| 173 | 0x64f914 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x13f, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x13f, 4) | inferred |
| 174 | 0x64f914 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x13f, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x13f, 4) | inferred |
| 175 | 0x64f914 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x13f, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x13f, 4) | inferred |
| 176 | 0x64f918 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x64f918 | if ((unique, 0x31600, 1)) goto (ram, 0x64f960, 1) |  | (ram, 0x64f960, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x64f91c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x64f91c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 180 | 0x64f920 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x64f920 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x145, 4) | inferred |
| 182 | 0x64f920 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x145, 4) | inferred |
| 183 | 0x64f920 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x145, 4) | inferred |
| 184 | 0x64f920 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x145, 4) | inferred |
| 185 | 0x64f920 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x145, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x145, 4) | inferred |
| 186 | 0x64f920 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x145, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x145, 4) | inferred |
| 187 | 0x64f920 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x145, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x145, 4) | inferred |
| 188 | 0x64f920 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x145, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x145, 4) | inferred |
| 189 | 0x64f924 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x64f924 | if ((unique, 0x31600, 1)) goto (ram, 0x64f970, 1) |  | (ram, 0x64f970, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x64f924 | (unique, 0x1000033d, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000033d, 8) | (register, 0x40a8, 8) | inferred |
| 192 | 0x64f92c | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x40a8, 8) | inferred |
| 193 | 0x64f92c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x14a, 4) | inferred |
| 194 | 0x64f92c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x14a, 4) | inferred |
| 195 | 0x64f92c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x14a, 4) | inferred |
| 196 | 0x64f92c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14a, 4) | inferred |
| 197 | 0x64f92c | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x14a, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x14a, 4) | inferred |
| 198 | 0x64f92c | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x14a, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x14a, 4) | inferred |
| 199 | 0x64f92c | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x14a, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x14a, 4) | inferred |
| 200 | 0x64f92c | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x14a, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x14a, 4) | inferred |
| 201 | 0x64f938 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x40b0, 8) | inferred |
| 202 | 0x64f938 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x14e, 4) | inferred |
| 203 | 0x64f938 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x14e, 4) | inferred |
| 204 | 0x64f938 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x14e, 4) | inferred |
| 205 | 0x64f938 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14e, 4) | inferred |
| 206 | 0x64f938 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x14e, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x14e, 4) | inferred |
| 207 | 0x64f938 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x14e, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x14e, 4) | inferred |
| 208 | 0x64f938 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x14e, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x14e, 4) | inferred |
| 209 | 0x64f938 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x14e, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x14e, 4) | inferred |
| 210 | 0x64f944 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 211 | 0x64f944 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x152, 4) | inferred |
| 212 | 0x64f944 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x152, 4) | inferred |
| 213 | 0x64f944 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x152, 4) | inferred |
| 214 | 0x64f944 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x152, 4) | inferred |
| 215 | 0x64f944 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x152, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x152, 4) | inferred |
| 216 | 0x64f944 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x152, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x152, 4) | inferred |
| 217 | 0x64f944 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x152, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x152, 4) | inferred |
| 218 | 0x64f944 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x152, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x152, 4) | inferred |
| 219 | 0x64f950 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x64f950 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x156, 4) | inferred |
| 221 | 0x64f950 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x156, 4) | inferred |
| 222 | 0x64f950 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x156, 4) | inferred |
| 223 | 0x64f950 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x156, 4) | inferred |
| 224 | 0x64f950 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x156, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x156, 4) | inferred |
| 225 | 0x64f950 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x156, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x156, 4) | inferred |
| 226 | 0x64f950 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x156, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x156, 4) | inferred |
| 227 | 0x64f950 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x156, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x156, 4) | inferred |
| 228 | 0x64f954 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 229 | 0x64f958 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 230 | 0x64f95c | branch((ram, 0x64f988, 1)) |  | (ram, 0x64f988, 1) | inferred |
| 231 | 0x64f968 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xd45768, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xd45768, 8) | inferred |
| 232 | 0x64f968 | (unique, 0x10000204, 8) = ptradd((unique, 0x10000144, 8), (register, 0x40c8, 8), (const, 0x70, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000144, 8), (register, 0x40c8, 8), (const, 0x70, 8) | inferred |
| 233 | 0x64f968 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (unique, 0x10000204, 8), (const, 0x34, 8) | inferred |
| 234 | 0x64f96c | branch((ram, 0x64f974, 1)) |  | (ram, 0x64f974, 1) | inferred |
| 235 | 0x64f96c | (unique, 0x10000335, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000335, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x64f974 | (register, 0x4008, 8) = phi((unique, 0x10000335, 8), (unique, 0x1000033d, 8)) | (register, 0x4008, 8) | (unique, 0x10000335, 8), (unique, 0x1000033d, 8) | inferred |
| 237 | 0x64f974 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 238 | 0x64f974 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 239 | 0x64f974 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 240 | 0x64f974 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 241 | 0x64f974 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 242 | 0x64f974 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 243 | 0x64f974 | (ram, 0xd44d34, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | inferred |
| 244 | 0x64f974 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 245 | 0x64f978 | (register, 0x4000, 8) = (ram, 0x31db00, 8)((register, 0x40b0, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31db00, 8), (register, 0x40b0, 8), (register, 0x4008, 8) | inferred |
| 246 | 0x64f978 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x21d, 4) | inferred |
| 247 | 0x64f978 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x21d, 4) | inferred |
| 248 | 0x64f978 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x21d, 4) | inferred |
| 249 | 0x64f978 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x21d, 4) | inferred |
| 250 | 0x64f978 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x21d, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x21d, 4) | inferred |
| 251 | 0x64f978 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x21d, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x21d, 4) | inferred |
| 252 | 0x64f978 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x21d, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x21d, 4) | inferred |
| 253 | 0x64f978 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x21d, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x21d, 4) | inferred |
| 254 | 0x64f97c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x64f97c | if ((unique, 0x31600, 1)) goto (ram, 0x64f994, 1) |  | (ram, 0x64f994, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x64f980 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 257 | 0x64f980 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x221, 4) | inferred |
| 258 | 0x64f980 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x221, 4) | inferred |
| 259 | 0x64f980 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x221, 4) | inferred |
| 260 | 0x64f980 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x221, 4) | inferred |
| 261 | 0x64f980 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x221, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x221, 4) | inferred |
| 262 | 0x64f980 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x221, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x221, 4) | inferred |
| 263 | 0x64f980 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x221, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x221, 4) | inferred |
| 264 | 0x64f980 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x221, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x221, 4) | inferred |
| 265 | 0x64f988 | (register, 0x40b0, 8) = phi((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 266 | 0x64f988 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 267 | 0x64f988 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 268 | 0x64f988 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 269 | 0x64f988 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 270 | 0x64f988 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 271 | 0x64f988 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 272 | 0x64f988 | (ram, 0xd44d34, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | inferred |
| 273 | 0x64f988 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 274 | 0x64f98c | (ram, 0x3205f0, 8)((register, 0x40b0, 8)) |  | (ram, 0x3205f0, 8), (register, 0x40b0, 8) | inferred |
| 275 | 0x64f98c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x163, 4) | inferred |
| 276 | 0x64f98c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x163, 4) | inferred |
| 277 | 0x64f98c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x163, 4) | inferred |
| 278 | 0x64f98c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x163, 4) | inferred |
| 279 | 0x64f98c | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x163, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x163, 4) | inferred |
| 280 | 0x64f98c | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x163, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x163, 4) | inferred |
| 281 | 0x64f98c | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x163, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x163, 4) | inferred |
| 282 | 0x64f98c | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x163, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x163, 4) | inferred |
| 283 | 0x64f990 | branch((ram, 0x64f998, 1)) |  | (ram, 0x64f998, 1) | inferred |
| 284 | 0x64f994 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 285 | 0x64f998 | (unique, 0x1000038d, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)) | (unique, 0x1000038d, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8) | inferred |
| 286 | 0x64f998 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 287 | 0x64f998 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 288 | 0x64f998 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 289 | 0x64f998 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 290 | 0x64f998 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 291 | 0x64f998 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0... | inferred |
| 292 | 0x64f998 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0xd43850, 4), (ram, 0... | inferred |
| 293 | 0x64f998 | (ram, 0xd44d34, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0xd44d34, 4), (ram, 0... | inferred |
| 294 | 0x64f998 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0... | inferred |
| 295 | 0x64f998 | (register, 0x4008, 8) = cast((unique, 0x1000038d, 8)) | (register, 0x4008, 8) | (unique, 0x1000038d, 8) | inferred |
| 296 | 0x64f99c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 297 | 0x64f9ac | (register, 0x4000, 8) = (ram, 0x3314e0, 8)((unique, 0x10000104, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x3314e0, 8), (unique, 0x10000104, 8), (register, 0x4008, 8),... | inferred |
| 298 | 0x64f9ac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x171, 4) | inferred |
| 299 | 0x64f9ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x171, 4) | inferred |
| 300 | 0x64f9ac | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x171, 4) | inferred |
| 301 | 0x64f9ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x171, 4) | inferred |
| 302 | 0x64f9ac | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x171, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x171, 4) | inferred |
| 303 | 0x64f9ac | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x171, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x171, 4) | inferred |
| 304 | 0x64f9ac | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x171, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x171, 4) | inferred |
| 305 | 0x64f9ac | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x171, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x171, 4) | inferred |
| 306 | 0x64f9ac | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 307 | 0x64f9b0 | (register, 0x4040, 8) = int_sext((ram, 0xd45ae8, 4)) | (register, 0x4040, 8) | (ram, 0xd45ae8, 4) | inferred |
| 308 | 0x64f9b4 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 309 | 0x64f9b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 310 | 0x64f9b8 | *((unique, 0x10000395, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000395, 8), (register, 0x4000, 8) | exact |
| 311 | 0x64f9b8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x17e, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x17e, 4) | inferred |
| 312 | 0x64f9b8 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x17e, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x17e, 4) | inferred |
| 313 | 0x64f9b8 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x17e, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x17e, 4) | inferred |
| 314 | 0x64f9b8 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x17e, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x17e, 4) | inferred |
| 315 | 0x64f9b8 | (unique, 0x10000395, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000395, 8) | (unique, 0xcb00, 8) | inferred |
| 316 | 0x64f9bc | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 317 | 0x64f9c4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 318 | 0x64f9c4 | if ((unique, 0x2400, 1)) goto (ram, 0x64f8b8, 1) |  | (ram, 0x64f8b8, 1), (unique, 0x2400, 1) | inferred |
| 319 | 0x64f9c8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 320 | 0x64f9c8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 321 | 0x64f9c8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 322 | 0x64f9c8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 323 | 0x64f9c8 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 324 | 0x64f9c8 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 325 | 0x64f9c8 | (ram, 0xd44d34, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | inferred |
| 326 | 0x64f9c8 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 327 | 0x64f9d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd44d34, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd44d34, 4) | inferred |
| 328 | 0x64f9d8 | if ((unique, 0x2400, 1)) goto (ram, 0x64fa30, 1) |  | (ram, 0x64fa30, 1), (unique, 0x2400, 1) | inferred |
| 329 | 0x64f9ec | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 330 | 0x64f9f0 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xd44aa8, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xd44aa8, 8) | inferred |
| 331 | 0x64f9f0 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 332 | 0x64f9f0 | (unique, 0x23700, 8) = ptradd((unique, 0x100001bc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 333 | 0x64f9f4 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0x10000275, 8) | exact |
| 334 | 0x64f9f4 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 335 | 0x64f9f4 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 336 | 0x64f9f4 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 337 | 0x64f9f4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 338 | 0x64f9f4 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 339 | 0x64f9f4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 340 | 0x64f9f4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 341 | 0x64f9f4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 342 | 0x64f9f4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 343 | 0x64f9f4 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 344 | 0x64f9f4 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 345 | 0x64f9f4 | (ram, 0xd44d34, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | inferred |
| 346 | 0x64f9f4 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 347 | 0x64f9f4 | (unique, 0x1000039d, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000039d, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 348 | 0x64f9f4 | (unique, 0x10000275, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 349 | 0x64f9f4 | (unique, 0xef00, 8) = cast((unique, 0x1000039d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000039d, 8) | inferred |
| 350 | 0x64f9f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x64f9f8 | (unique, 0xc000, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 352 | 0x64f9fc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 353 | 0x64f9fc | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xd436c0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xd436c0, 8) | inferred |
| 354 | 0x64f9fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000114, 8), (unique, 0x48a00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000114, 8), (unique, 0x48a00, 8), (const, 0x8, 8) | inferred |
| 355 | 0x64fa00 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 356 | 0x64fa00 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xd436c0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xd436c0, 8) | inferred |
| 357 | 0x64fa00 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011c, 8), (unique, 0x48e00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8), (unique, 0x48e00, 8), (const, 0x8, 8) | inferred |
| 358 | 0x64fa04 | (unique, 0x100003a5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003a5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x64fa04 | (unique, 0x1000027d, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 360 | 0x64fa04 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 361 | 0x64fa04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8), (const, 0x20, 8) | inferred |
| 362 | 0x64fa04 | (register, 0x4000, 8) = cast((unique, 0x100003a5, 8)) | (register, 0x4000, 8) | (unique, 0x100003a5, 8) | inferred |
| 363 | 0x64fa08 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 364 | 0x64fa08 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c9, 4) | inferred |
| 365 | 0x64fa08 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1c9, 4) | inferred |
| 366 | 0x64fa08 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c9, 4) | inferred |
| 367 | 0x64fa08 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c9, 4) | inferred |
| 368 | 0x64fa08 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x1c9, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x1c9, 4) | inferred |
| 369 | 0x64fa08 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x1c9, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x1c9, 4) | inferred |
| 370 | 0x64fa08 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x1c9, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x1c9, 4) | inferred |
| 371 | 0x64fa08 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x1c9, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x1c9, 4) | inferred |
| 372 | 0x64fa10 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 373 | 0x64fa10 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1cc, 4) | inferred |
| 374 | 0x64fa10 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1cc, 4) | inferred |
| 375 | 0x64fa10 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1cc, 4) | inferred |
| 376 | 0x64fa10 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1cc, 4) | inferred |
| 377 | 0x64fa10 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x1cc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x1cc, 4) | inferred |
| 378 | 0x64fa10 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x1cc, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x1cc, 4) | inferred |
| 379 | 0x64fa10 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x1cc, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x1cc, 4) | inferred |
| 380 | 0x64fa10 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x1cc, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x1cc, 4) | inferred |
| 381 | 0x64fa14 | *((unique, 0x100003ad, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (register, 0x40c0, 8) | exact |
| 382 | 0x64fa14 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x1ce, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x1ce, 4) | inferred |
| 383 | 0x64fa14 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x1ce, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x1ce, 4) | inferred |
| 384 | 0x64fa14 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x1ce, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x1ce, 4) | inferred |
| 385 | 0x64fa14 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x1ce, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x1ce, 4) | inferred |
| 386 | 0x64fa14 | (unique, 0x1000028d, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0x1000028d, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 387 | 0x64fa14 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 388 | 0x64fa14 | (unique, 0x100002a5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 389 | 0x64fa14 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 390 | 0x64fa14 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 391 | 0x64fa14 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 392 | 0x64fa14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030d, 8), (const, 0x8, 8) | inferred |
| 393 | 0x64fa14 | (unique, 0x100003ad, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100002dd, 8) | inferred |
| 394 | 0x64fa18 | *((unique, 0x100003b5, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b5, 8), (register, 0x4000, 4) | exact |
| 395 | 0x64fa18 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x1d0, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x1d0, 4) | inferred |
| 396 | 0x64fa18 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x1d0, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x1d0, 4) | inferred |
| 397 | 0x64fa18 | (ram, 0xd44d34, 4) = indirect((ram, 0xd44d34, 4), (const, 0x1d0, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (const, 0x1d0, 4) | inferred |
| 398 | 0x64fa18 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x1d0, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x1d0, 4) | inferred |
| 399 | 0x64fa18 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f8, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f8, 8) | inferred |
| 400 | 0x64fa18 | (unique, 0x100002b5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x64fa18 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 402 | 0x64fa18 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 403 | 0x64fa18 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 404 | 0x64fa18 | (unique, 0x100003b5, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000032d, 8) | inferred |
| 405 | 0x64fa1c | (register, 0x4040, 8) = int_sext((ram, 0xd44d34, 4)) | (register, 0x4040, 8) | (ram, 0xd44d34, 4) | inferred |
| 406 | 0x64fa20 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 407 | 0x64fa24 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 408 | 0x64fa2c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 409 | 0x64fa2c | if ((unique, 0x2400, 1)) goto (ram, 0x64f9f4, 1) |  | (ram, 0x64f9f4, 1), (unique, 0x2400, 1) | inferred |
| 410 | 0x64fa30 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 411 | 0x64fa30 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 412 | 0x64fa30 | (ram, 0xd44d34, 4) = phi((ram, 0xd44d34, 4), (ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4), (ram, 0xd44d34, 4) | inferred |
| 413 | 0x64fa30 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 414 | 0x64fa4c | return  |  | (const, 0x0, 8) | inferred |
| 415 | 0x64fa4c | (ram, 0xd436bc, 4) = copy((ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4) | inferred |
| 416 | 0x64fa4c | (ram, 0xd43850, 4) = copy((ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4) | inferred |
| 417 | 0x64fa4c | (ram, 0xd44d34, 4) = copy((ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4) | inferred |
| 418 | 0x64fa4c | (ram, 0xd45ae8, 4) = copy((ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4) | inferred |
| 419 | 0x64fa4c | (ram, 0xd436bc, 4) = copy((ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4) | inferred |
| 420 | 0x64fa4c | (ram, 0xd43850, 4) = copy((ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4) | inferred |
| 421 | 0x64fa4c | (ram, 0xd44d34, 4) = copy((ram, 0xd44d34, 4)) | (ram, 0xd44d34, 4) | (ram, 0xd44d34, 4) | inferred |
| 422 | 0x64fa4c | (ram, 0xd45ae8, 4) = copy((ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4) | inferred |
| 423 | 0x64fa4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x64f780\n0x64f7b0"]
    BB1["Block 1\n0x64f7b4\n0x64f7c8"]
    BB2["Block 2\n0x64f7cc\n0x64f7d8"]
    BB3["Block 3\n0x64f7dc\n0x64f7e8"]
    BB4["Block 4\n0x64fa30\n0x64fa4c"]
    BB5["Block 5\n0x64f7ec\n0x64f7f4"]
    BB6["Block 6\n0x64f7f8\n0x64f804"]
    BB7["Block 7\n0x64f808\n0x64f828"]
    BB8["Block 8\n0x64f844\n0x64f848"]
    BB9["Block 9\n0x64f82c\n0x64f83c"]
    BB10["Block 10\n0x64f84c\n0x64f850"]
    BB11["Block 11\n0x64f83c\n0x64f83c"]
    BB12["Block 12\n0x64f854\n0x64f85c"]
    BB13["Block 13\n0x64f860\n0x64f870"]
    BB14["Block 14\n0x64f874\n0x64f884"]
    BB15["Block 15\n0x64f888\n0x64f8b4"]
    BB16["Block 16\n0x64f8b8\n0x64f8f8"]
    BB17["Block 17\n0x64f8fc\n0x64f904"]
    BB18["Block 18\n0x64f908\n0x64f918"]
    BB19["Block 19\n0x64f960\n0x64f96c"]
    BB20["Block 20\n0x64f91c\n0x64f924"]
    BB21["Block 21\n0x64f974\n0x64f97c"]
    BB22["Block 22\n0x64f994\n0x64f994"]
    BB23["Block 23\n0x64f980\n0x64f984"]
    BB24["Block 24\n0x64f928\n0x64f95c"]
    BB25["Block 25\n0x64f988\n0x64f990"]
    BB26["Block 26\n0x64f998\n0x64f9c4"]
    BB27["Block 27\n0x64f9c8\n0x64f9d8"]
    BB28["Block 28\n0x64f9dc\n0x64f9f0"]
    BB29["Block 29\n0x64f9f4\n0x64fa2c"]
    BB30["Block 30\n0x64fa30\n0x64fa4c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB30
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB8
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB16
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f780 | 0x64f7b0 | 0 | 2 |
| 1 | 0x64f7b4 | 0x64f7c8 | 1 | 1 |
| 2 | 0x64f7cc | 0x64f7d8 | 2 | 2 |
| 3 | 0x64f7dc | 0x64f7e8 | 1 | 2 |
| 4 | 0x64fa30 | 0x64fa4c | 1 | 0 |
| 5 | 0x64f7ec | 0x64f7f4 | 2 | 2 |
| 6 | 0x64f7f8 | 0x64f804 | 2 | 2 |
| 7 | 0x64f808 | 0x64f828 | 1 | 1 |
| 8 | 0x64f844 | 0x64f848 | 2 | 2 |
| 9 | 0x64f82c | 0x64f83c | 1 | 1 |
| 10 | 0x64f84c | 0x64f850 | 1 | 1 |
| 11 | 0x64f83c | 0x64f83c | 2 | 2 |
| 12 | 0x64f854 | 0x64f85c | 1 | 1 |
| 13 | 0x64f860 | 0x64f870 | 2 | 2 |
| 14 | 0x64f874 | 0x64f884 | 2 | 2 |
| 15 | 0x64f888 | 0x64f8b4 | 1 | 1 |
| 16 | 0x64f8b8 | 0x64f8f8 | 2 | 2 |
| 17 | 0x64f8fc | 0x64f904 | 1 | 2 |
| 18 | 0x64f908 | 0x64f918 | 1 | 2 |
| 19 | 0x64f960 | 0x64f96c | 1 | 1 |
| 20 | 0x64f91c | 0x64f924 | 1 | 2 |
| 21 | 0x64f974 | 0x64f97c | 2 | 2 |
| 22 | 0x64f994 | 0x64f994 | 1 | 1 |
| 23 | 0x64f980 | 0x64f984 | 1 | 1 |
| 24 | 0x64f928 | 0x64f95c | 1 | 1 |
| 25 | 0x64f988 | 0x64f990 | 2 | 1 |
| 26 | 0x64f998 | 0x64f9c4 | 4 | 2 |
| 27 | 0x64f9c8 | 0x64f9d8 | 2 | 2 |
| 28 | 0x64f9dc | 0x64f9f0 | 1 | 1 |
| 29 | 0x64f9f4 | 0x64fa2c | 2 | 2 |
| 30 | 0x64fa30 | 0x64fa4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x64f780\n0x64f7b3"]
    BB1["Block 1\n0x64f7b4\n0x64f7cb"]
    BB2["Block 2\n0x64f7cc\n0x64f7db"]
    BB3["Block 3\n0x64f7dc\n0x64f7eb"]
    BB4["Block 4\n0x64f7ec\n0x64f7f7"]
    BB5["Block 5\n0x64f7f8\n0x64f807"]
    BB6["Block 6\n0x64f808\n0x64f82b"]
    BB7["Block 7\n0x64f82c\n0x64f83f"]
    BB8["Block 8\n0x64f840\n0x64f843"]
    BB9["Block 9\n0x64f844\n0x64f84b"]
    BB10["Block 10\n0x64f84c\n0x64f853"]
    BB11["Block 11\n0x64f854\n0x64f85f"]
    BB12["Block 12\n0x64f860\n0x64f873"]
    BB13["Block 13\n0x64f874\n0x64f887"]
    BB14["Block 14\n0x64f888\n0x64f8b7"]
    BB15["Block 15\n0x64f8b8\n0x64f8fb"]
    BB16["Block 16\n0x64f8fc\n0x64f907"]
    BB17["Block 17\n0x64f908\n0x64f91b"]
    BB18["Block 18\n0x64f91c\n0x64f927"]
    BB19["Block 19\n0x64f928\n0x64f95f"]
    BB20["Block 20\n0x64f960\n0x64f96f"]
    BB21["Block 21\n0x64f970\n0x64f973"]
    BB22["Block 22\n0x64f974\n0x64f97f"]
    BB23["Block 23\n0x64f980\n0x64f987"]
    BB24["Block 24\n0x64f988\n0x64f993"]
    BB25["Block 25\n0x64f994\n0x64f997"]
    BB26["Block 26\n0x64f998\n0x64f9c7"]
    BB27["Block 27\n0x64f9c8\n0x64f9db"]
    BB28["Block 28\n0x64f9dc\n0x64f9f3"]
    BB29["Block 29\n0x64f9f4\n0x64fa2f"]
    BB30["Block 30\n0x64fa30\n0x64fa4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB30
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB15
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64f780 | 0x64f7b3 | 13 |
| 1 | 0x64f7b4 | 0x64f7cb | 6 |
| 2 | 0x64f7cc | 0x64f7db | 4 |
| 3 | 0x64f7dc | 0x64f7eb | 4 |
| 4 | 0x64f7ec | 0x64f7f7 | 3 |
| 5 | 0x64f7f8 | 0x64f807 | 4 |
| 6 | 0x64f808 | 0x64f82b | 9 |
| 7 | 0x64f82c | 0x64f83f | 5 |
| 8 | 0x64f840 | 0x64f843 | 1 |
| 9 | 0x64f844 | 0x64f84b | 2 |
| 10 | 0x64f84c | 0x64f853 | 2 |
| 11 | 0x64f854 | 0x64f85f | 3 |
| 12 | 0x64f860 | 0x64f873 | 5 |
| 13 | 0x64f874 | 0x64f887 | 5 |
| 14 | 0x64f888 | 0x64f8b7 | 12 |
| 15 | 0x64f8b8 | 0x64f8fb | 17 |
| 16 | 0x64f8fc | 0x64f907 | 3 |
| 17 | 0x64f908 | 0x64f91b | 5 |
| 18 | 0x64f91c | 0x64f927 | 3 |
| 19 | 0x64f928 | 0x64f95f | 14 |
| 20 | 0x64f960 | 0x64f96f | 4 |
| 21 | 0x64f970 | 0x64f973 | 1 |
| 22 | 0x64f974 | 0x64f97f | 3 |
| 23 | 0x64f980 | 0x64f987 | 2 |
| 24 | 0x64f988 | 0x64f993 | 3 |
| 25 | 0x64f994 | 0x64f997 | 1 |
| 26 | 0x64f998 | 0x64f9c7 | 12 |
| 27 | 0x64f9c8 | 0x64f9db | 5 |
| 28 | 0x64f9dc | 0x64f9f3 | 6 |
| 29 | 0x64f9f4 | 0x64fa2f | 15 |
| 30 | 0x64fa30 | 0x64fa4f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 6 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 18 | 25 |
| 16 | 26 |
| 14 | 27 |
| 27 | 28 |
| 28 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64f3e8, 8) |
| call_arg | callee: (ram, 0x64fa50, 8) |
| call_arg | callee: (ram, 0x64fb68, 8) |
| call_arg | callee: (ram, 0x32d9a0, 8) |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x31db00, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x3314e0, 8) |
| global_write | addr: (unique, 0x10000395, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| global_write | addr: (unique, 0x100003b5, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCutsceneData_loading["LoadCutsceneData_loading"]
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> LoadCutsceneData_loading
    LoadCutsceneData_postload_callee["LoadCutsceneData_postload"]
    LoadCutsceneData_loading -->|"call"| LoadCutsceneData_postload_callee
    CreateCutsceneObject_callee["CreateCutsceneObject"]
    LoadCutsceneData_loading -->|"call"| CreateCutsceneObject_callee
    SetCutsceneAnim_callee["SetCutsceneAnim"]
    LoadCutsceneData_loading -->|"call"| SetCutsceneAnim_callee
    CreateMatFromVec_callee["CreateMatFromVec"]
    LoadCutsceneData_loading -->|"call"| CreateMatFromVec_callee
    GetFirstAtomic_callee["GetFirstAtomic"]
    LoadCutsceneData_loading -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    LoadCutsceneData_loading -->|"call"| RpSkinGeometryGetSkin_callee
    atoi_callee["atoi"]
    LoadCutsceneData_loading -->|"call"| atoi_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    LoadCutsceneData_loading -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    LoadCutsceneData_loading -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    LoadCutsceneData_loading -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    GetFrameFromName_callee["GetFrameFromName"]
    LoadCutsceneData_loading -->|"call"| GetFrameFromName_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    LoadCutsceneData_loading -->|"call"| RwFrameGetLTM_callee
    TestMatrix_callee["TestMatrix"]
    LoadCutsceneData_loading -->|"call"| TestMatrix_callee
    CreateFxSystem_callee["CreateFxSystem"]
    LoadCutsceneData_loading -->|"call"| CreateFxSystem_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    LoadCutsceneData_loading -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    LoadCutsceneData_loading -->|"call"| RpHAnimIDGetIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` | `0x64f7f8` | No | No |  |
| `CreateCutsceneObject` | `CCutsceneMgr` | `0x64fa50` | `0x64f830` | No | No |  |
| `SetCutsceneAnim` | `CCutsceneMgr` | `0x64fb68` | `0x64f85c` | No | No |  |
| `CreateMatFromVec` | `Fx_c` | `0x32d9a0` | `0x64f8e8` | No | Yes | CreateMatFromVec |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x64f914` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x64f920` | No | Yes | RpSkinGeometryGetSkin |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x64f92c` | No | Yes | atoi |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x64f938` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x64f944` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x64f950` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `GetFrameFromName` | `CClumpModelInfo` | `0x31db00` | `0x64f978` | No | Yes | GetFrameFromName |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x64f980` | No | Yes | RwFrameGetLTM |
| `TestMatrix` | `—` | `0x3205f0` | `0x64f98c` | No | Yes | TestMatrix |
| `CreateFxSystem` | `FxManager_c` | `0x3314e0` | `0x64f9ac` | No | Yes | CreateFxSystem |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x64fa08` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x64fa10` | No | Yes | RpHAnimIDGetIndex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b240` | — | — | INDIRECTION | No | Yes |
| `0x8db670` | — | — | DATA | No | Yes |
| `0x650574` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

