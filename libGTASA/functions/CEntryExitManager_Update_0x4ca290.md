# Function: `Update`

> **Qualified Name:** `CEntryExitManager::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ca290` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x4ca290` .. `0x4ca5ff` |

## Function Metadata

**Comment:**

entryexits.cpp:278
DWARF DIE: 5435c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ca290
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: GetAllMatching @ 0x325580 | CQuadTreeNode
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: GetIsTimeInRange @ 0x3250a0 | CClock
 * CALLEE: PlaceMarkerCone @ 0x325950 | C3dMarkers
 * CALLEE: Flush @ 0x32f930 | CPtrListSingleLink
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: TransitionFinished @ 0x4ca600 | CEntryExit
 * CALLEE: GetAllMatching @ 0x31dd50 | CQuadTreeNode
 * CALLEE: IsInArea @ 0x4caed8 | CEntryExit
 * CALLEE: TransitionStarted @ 0x4cb040 | CEntryExit
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: float | float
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
 * TYPE: undefined4 | undefined4
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CVector2D * | CVector2D
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: uint | uint
 * TYPE: CPtrNode * | CPtrNode
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* entryexits.cpp:278
   DWARF DIE: 5435c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::Update(void)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool bVar3;
  CPad *pCVar4;
  CPlayerPed *pPed;
  CMatrix *pCVar5;
  CVehicle *pCVar6;
  CVector2D *pCVar7;
  u_native nIdentifier;
  CEntryExit *this;
  CVector2D CVar8;
  CPtrNode *pCVar9;
  uint uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  CVector local_98;
  CVector2D local_88;
  float local_80;
  float fStack_7c;
  CVector2D local_78;
  
                    /* Unresolved local var: bool bDisabled@[???]
                       Unresolved local var: CPed * pPlayerPed@[???] */
                    /* Begin: inline bool IsCutsceneProcessing(void) */
  if (((CCutsceneMgr::ms_cutsceneProcessing) ||
      (pCVar4 = CPad::GetPad(0), pCVar4->DisablePlayerControls != 0)) ||
     (bVar2 = CGameLogic::IsCoopGameGoingOn(), bVar2)) {
    bVar2 = true;
  }
  else {
    bVar2 = ms_bDisabled != false;
  }
  if (ms_exitEnterState == 0) {
    local_78.x = 0.0;
    local_78.y = 0.0;
                    /* Begin: lexical_block_2
                       Unresolved local var: CPtrListSingleLink Found@[???]
                       Unresolved local var: CRect rect@[???]
                       Unresolved local var: bool bInEntryExit@[???]
                       Unresolved local var: CPtrNode * pLinkNode@[???]
                       Unresolved local var: CEntryExit * pEntryExit@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar11 = (pCVar1->m_translate).super_RwV3d.x + TheCamera.m_cameraMatrix.xy * 30.0;
                    /* Begin: inline void CRect(CRect * this, CVector2D pos, float size) */
    fVar14 = (pCVar1->m_translate).super_RwV3d.y + TheCamera.m_cameraMatrix.yy * 30.0;
    fStack_7c = fVar14 + -30.0;
    local_80 = fVar11 + 30.0;
    local_88.y = fVar14 + 30.0;
    local_88.x = fVar11 + -30.0;
    CQuadTreeNode::GetAllMatching(mp_QuadTree,(CRect *)&local_88,(CPtrListSingleLink *)&local_78);
    for (CVar8 = local_78; CVar8 != (CVector2D)0x0; CVar8 = *(CVector2D *)((long)CVar8 + 8)) {
      nIdentifier = *(u_native *)CVar8;
      if ((*(byte *)(nIdentifier + 0x31) >> 6 & 1) != 0) {
        if (*(long *)(nIdentifier + 0x38) == 0) {
          if (CGame::currArea != *(byte *)(nIdentifier + 0x32)) goto LAB_004ca3bc;
        }
        else if (CGame::currArea == *(byte *)(nIdentifier + 0x32)) {
LAB_004ca3bc:
                    /* Begin: lexical_block_2_7
                       Unresolved local var: CVector posn@[???]
                       Begin: inline void GetCentre(CRect * this, float * x, float * y) */
          local_98.super_RwV3d.y =
               (*(float *)(nIdentifier + 0xc) + *(float *)(nIdentifier + 0x14)) * 0.5;
          local_98.super_RwV3d.x =
               (*(float *)(nIdentifier + 8) + *(float *)(nIdentifier + 0x10)) * 0.5;
          local_98.super_RwV3d.z = *(float *)(nIdentifier + 0x18);
          bVar3 = CCamera::IsSphereVisible(&TheCamera,&local_98,1.0);
          if ((!bVar2 && ((bVar3 ^ 0xffU) & 1) == 0) &&
             (bVar3 = CClock::GetIsTimeInRange
                                (*(uint8 *)(nIdentifier + 0x34),*(uint8 *)(nIdentifier + 0x35)),
             bVar3)) {
                    /* Begin: lexical_block_2_7_1
                       Unresolved local var: CVector camToEE@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            pCVar1 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
            uVar12 = (pCVar1->m_translate).super_RwV3d.x;
            uVar13 = (pCVar1->m_translate).super_RwV3d.y;
            fVar11 = local_98.super_RwV3d.x - (float)uVar12;
            fVar14 = local_98.super_RwV3d.y - (float)uVar13;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            if (fVar11 * fVar11 + fVar14 * fVar14 + 0.0 < 1600.0) {
              local_98.super_RwV3d.z = local_98.super_RwV3d.z + 1.0;
              C3dMarkers::PlaceMarkerCone
                        (nIdentifier,&local_98,2.0,0xff,0xff,'\0',0xff,0x400,1.0,5,'\0');
            }
          }
        }
      }
    }
                    /* Begin: inline void ~CPtrListSingleLink(CPtrListSingleLink * this) */
    CPtrListSingleLink::Flush((CPtrListSingleLink *)&local_78);
  }
  pPed = FindPlayerPed(-1);
  if (mp_Active != (CEntryExit *)0x0) {
    bVar2 = CEntryExit::TransitionFinished(mp_Active,&pPed->super_CPed);
    if (!bVar2) {
      return;
    }
    mp_Active = (CEntryExit *)0x0;
    return;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CPtrListSingleLink Found@[???]
                       Unresolved local var: CPtrNode * pLinkNode@[???]
                       Unresolved local var: CEntryExit * pEntryExit@[???]
                       Unresolved local var: CVector Pos3D@[???]
                       Unresolved local var: bool bInEntryExit@[???] */
  local_98.super_RwV3d._0_8_ = (CPtrNode *)0x0;
  if (((pPed->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar7 = (CVector2D *)
             &(pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar7 = (CVector2D *)&pCVar5->tx;
    }
  }
  else {
    pCVar6 = (pPed->super_CPed).m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar7 = (CVector2D *)&(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar7 = (CVector2D *)&pCVar5->tx;
    }
  }
  local_80 = pCVar7[1].x;
  local_88 = *pCVar7;
  local_78 = local_88;
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
  CQuadTreeNode::GetAllMatching(mp_QuadTree,&local_78,(CPtrListSingleLink *)&local_98);
  if ((CPtrNode *)local_98.super_RwV3d._0_8_ != (CPtrNode *)0x0) {
    uVar10 = 0;
    pCVar9 = (CPtrNode *)local_98.super_RwV3d._0_8_;
    do {
      while( true ) {
        this = pCVar9->m_pVoid;
        bVar3 = CEntryExit::IsInArea(this,(CVector *)&local_88);
        if (bVar3) break;
LAB_004ca570:
                    /* Begin: inline CPtrNode * GetNextPtr(CPtrNode * this) */
        pCVar9 = pCVar9->m_pNext;
        if (pCVar9 == (CPtrNode *)0x0) goto LAB_004ca598;
      }
      if (bVar2 || (this->flags & 0x4000) == 0) {
        uVar10 = uVar10 | (this->flags & 0x4000) >> 0xe;
        goto LAB_004ca570;
      }
      bVar3 = CEntryExit::TransitionStarted(this,&pPed->super_CPed);
      if (bVar3) goto LAB_004ca5b0;
      uVar10 = 1;
      pCVar9 = pCVar9->m_pNext;
    } while (pCVar9 != (CPtrNode *)0x0);
LAB_004ca598:
    this = mp_Active;
    if (uVar10 != 0) goto LAB_004ca5b0;
  }
  ms_exitEnterState = (uint)(ms_exitEnterState == 3) << 2;
  this = mp_Active;
LAB_004ca5b0:
                    /* Begin: inline void ~CPtrListSingleLink(CPtrListSingleLink * this) */
  mp_Active = this;
  CPtrListSingleLink::Flush((CPtrListSingleLink *)&local_98);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ca2c4` | **CBRANCH** | `` | `(ram, 0x4ca2e0, 1), (ram, 0xca8926, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4ca2cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x4ca2cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4ca2cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4ca2cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4ca2cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4ca2cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ca2cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ca2cc` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ca2cc` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ca2cc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ca2cc` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ca2cc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ca2cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ca2cc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ca2cc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ca2cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ca2d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x4ca2d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ca2d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x4ca2d4` | **CBRANCH** | `` | `(ram, 0x4ca2e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4ca2d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 22 | `0x4ca2d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ca2d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ca2d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ca2d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4ca2d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4ca2d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4ca2d8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ca2d8` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4ca2d8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4ca2d8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4ca2d8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ca2d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ca2d8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ca2d8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ca2d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ca2dc` | **CBRANCH** | `` | `(ram, 0x4ca5e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4ca2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4ca2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4ca2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4ca2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4ca2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4ca2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4ca2e0` | **COPY** | `(unique, 0x10000109, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x4ca2e0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4ca2e0` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4ca2e0` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4ca2e0` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4ca2e0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4ca2e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4ca2e0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4ca2e0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4ca2e0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4ca2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4ca2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4ca2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4ca2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4ca2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4ca2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4ca2e4` | **MULTIEQUAL** | `(unique, 0x10000106, 1)` | `(unique, 0x10000109, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4ca2e4` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4ca2e4` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4ca2e4` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4ca2e4` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4ca2e4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4ca2e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4ca2e4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4ca2e4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4ca2e4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4ca2f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82090, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x4ca2f0` | **CBRANCH** | `` | `(ram, 0x4ca494, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4ca2fc` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 73 | `0x4ca2fc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x4ca2fc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x4ca304` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4ca304` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004e4, 8)` | Type cast without changing bit representation |
| 77 | `0x4ca30c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4ca30c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4ca30c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4ca318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4ca31c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x4ca320` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4ca320` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000047c, 8), (unique, 0x10000484, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4ca320` | **COPY** | `(unique, 0x1000047c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 85 | `0x4ca320` | **COPY** | `(unique, 0x10000484, 8)` | `(unique, 0x100004ec, 8)` | Direct copy/assignment of a value |
| 86 | `0x4ca320` | **CAST** | `(unique, 0x100004ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x4ca324` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8)` | Load value from memory address |
| 88 | `0x4ca324` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x4ca324` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ca324` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4ca324` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ca324` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4ca324` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4ca324` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4ca330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4ca334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb250, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 97 | `0x4ca334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x4ca340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb254, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 99 | `0x4ca340` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x4ca344` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 101 | `0x4ca348` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 102 | `0x4ca34c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 103 | `0x4ca350` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| 104 | `0x4ca354` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 105 | `0x4ca354` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 106 | `0x4ca354` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 107 | `0x4ca35c` | **CALL** | `` | `(ram, 0x325580, 8), (ram, 0xa81f70, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 108 | `0x4ca35c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4ca35c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4ca35c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4ca35c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ca35c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ca35c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4ca35c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4ca35c` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4ca35c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4ca35c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4ca35c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4ca35c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4ca35c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4ca35c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4ca35c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4ca35c` | **CAST** | `(unique, 0x100004f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x4ca364` | **INT_NOTEQUAL** | `(unique, 0x10000252, 1)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x4ca364` | **CBRANCH** | `` | `(ram, 0x4ca48c, 1), (unique, 0x10000252, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x10000253, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x1000025f, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x10000267, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x1000026b, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x1000026f, 8)` | `(unique, 0x100004dc, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x10000277, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x1000027f, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x10000287, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x1000028f, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x10000293, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x10000294, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x10000295, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x1000029d, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x100002a1, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4ca364` | **MULTIEQUAL** | `(unique, 0x100002a5, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4ca364` | **COPY** | `(unique, 0x100004dc, 8)` | `(stack, 0xffffffffffffff88, 8)` | Direct copy/assignment of a value |
| 143 | `0x4ca388` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fc, 8)` | Load value from memory address |
| 144 | `0x4ca388` | **CAST** | `(unique, 0x100004fc, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 145 | `0x4ca38c` | **INT_ADD** | `(unique, 0x10000504, 8)` | `(register, 0x40a0, 8), (const, 0x31, 8)` | Integer addition |
| 146 | `0x4ca38c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x4ca38c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000504, 8)` | Type cast without changing bit representation |
| 148 | `0x4ca390` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 149 | `0x4ca390` | **CBRANCH** | `` | `(ram, 0x4ca484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4ca390` | **INT_RIGHT** | `(unique, 0x100000cc, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x4ca390` | **INT_AND** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 152 | `0x4ca394` | **INT_ADD** | `(unique, 0x1000050c, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Integer addition |
| 153 | `0x4ca394` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x4ca394` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000050c, 8)` | Type cast without changing bit representation |
| 155 | `0x4ca398` | **INT_ADD** | `(unique, 0x10000514, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Integer addition |
| 156 | `0x4ca398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x4ca398` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000514, 8)` | Type cast without changing bit representation |
| 158 | `0x4ca39c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 159 | `0x4ca39c` | **CBRANCH** | `` | `(ram, 0x4ca3b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4ca39c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x4ca3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002a5, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 162 | `0x4ca3a8` | **CBRANCH** | `` | `(ram, 0x4ca3bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4ca3b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002a5, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 164 | `0x4ca3b8` | **CBRANCH** | `` | `(ram, 0x4ca484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4ca3bc` | **INT_ADD** | `(unique, 0x1000051c, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 166 | `0x4ca3bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x4ca3bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000051c, 8)` | Type cast without changing bit representation |
| 168 | `0x4ca3c0` | **INT_ADD** | `(unique, 0x10000524, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 169 | `0x4ca3c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x4ca3c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000524, 8)` | Type cast without changing bit representation |
| 171 | `0x4ca3c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4ca3cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 173 | `0x4ca3d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 174 | `0x4ca3d8` | **INT_ADD** | `(unique, 0x1000052c, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer addition |
| 175 | `0x4ca3d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x4ca3d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000052c, 8)` | Type cast without changing bit representation |
| 177 | `0x4ca3dc` | **INT_ADD** | `(unique, 0x10000534, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Integer addition |
| 178 | `0x4ca3dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x4ca3dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000534, 8)` | Type cast without changing bit representation |
| 180 | `0x4ca3e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 181 | `0x4ca3e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 182 | `0x4ca3e8` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 183 | `0x4ca3e8` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 184 | `0x4ca3e8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 185 | `0x4ca3ec` | **INT_ADD** | `(unique, 0x1000053c, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Integer addition |
| 186 | `0x4ca3ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x4ca3ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 188 | `0x4ca3f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000112, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 189 | `0x4ca3f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4ca3f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x48f00, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4ca3f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000025f, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4ca3f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000267, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4ca3f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000026b, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4ca3f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000277, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4ca3f8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(unique, 0x1000027f, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4ca3f8` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(unique, 0x10000287, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4ca3f8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(unique, 0x1000028f, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4ca3f8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(unique, 0x10000293, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4ca3f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(unique, 0x10000294, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4ca3f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000295, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4ca3f8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(unique, 0x1000029d, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4ca3f8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(unique, 0x100002a1, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4ca3f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100002a5, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4ca3f8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4ca3fc` | **INT_XOR** | `(unique, 0x59000, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 206 | `0x4ca400` | **CBRANCH** | `` | `(ram, 0x4ca484, 1), (unique, 0x100000eb, 1)` | Conditional branch based on boolean condition |
| 207 | `0x4ca400` | **INT_EQUAL** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 208 | `0x4ca400` | **BOOL_AND** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000ec, 1), (unique, 0x100000ea, 1)` | Boolean AND |
| 209 | `0x4ca400` | **BOOL_NEGATE** | `(unique, 0x100000ec, 1)` | `(unique, 0x10000106, 1)` | Boolean NOT (logical negation) |
| 210 | `0x4ca400` | **INT_AND** | `(unique, 0x100000e5, 1)` | `(unique, 0x59000, 1), (const, 0x1, 1)` | Bitwise AND |
| 211 | `0x4ca404` | **INT_ADD** | `(unique, 0x10000544, 8)` | `(register, 0x40a0, 8), (const, 0x35, 8)` | Integer addition |
| 212 | `0x4ca404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x4ca404` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000544, 8)` | Type cast without changing bit representation |
| 214 | `0x4ca408` | **INT_ADD** | `(unique, 0x1000054c, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Integer addition |
| 215 | `0x4ca408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x4ca408` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054c, 8)` | Type cast without changing bit representation |
| 217 | `0x4ca40c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Direct function call |
| 218 | `0x4ca40c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4ca40c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4ca40c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4ca40c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4ca40c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4ca40c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4ca40c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4ca40c` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4ca40c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4ca40c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4ca40c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4ca40c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4ca40c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4ca40c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4ca40c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4ca410` | **CBRANCH** | `` | `(ram, 0x4ca484, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 234 | `0x4ca418` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4ca418` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4ca418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4ca420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4ca424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x4ca428` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x4ca428` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046c, 8), (unique, 0x10000474, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4ca428` | **COPY** | `(unique, 0x1000046c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 242 | `0x4ca428` | **COPY** | `(unique, 0x10000474, 8)` | `(unique, 0x10000554, 8)` | Direct copy/assignment of a value |
| 243 | `0x4ca428` | **CAST** | `(unique, 0x10000554, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 244 | `0x4ca42c` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4ca42c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4ca42c` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4ca42c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4ca42c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4ca42c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000045c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4ca42c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8)` | Load value from memory address |
| 251 | `0x4ca42c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000464, 8)` | Load value from memory address |
| 252 | `0x4ca430` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000055c, 4)` | Floating-point subtraction |
| 253 | `0x4ca430` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10000560, 4)` | Floating-point subtraction |
| 254 | `0x4ca430` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x4ca430` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x4ca430` | **CAST** | `(unique, 0x1000055c, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 257 | `0x4ca430` | **CAST** | `(unique, 0x10000560, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 258 | `0x4ca434` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 259 | `0x4ca434` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 260 | `0x4ca438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 261 | `0x4ca43c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 262 | `0x4ca440` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44c80000, 4)` | Floating-point less-than |
| 263 | `0x4ca444` | **CBRANCH** | `` | `(ram, 0x4ca484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4ca44c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4ca458` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 266 | `0x4ca480` | **CALL** | `` | `(ram, 0x325950, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 267 | `0x4ca480` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4ca480` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4ca480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4ca480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4ca480` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4ca480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4ca480` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4ca480` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4ca480` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4ca480` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4ca480` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4ca480` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4ca480` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4ca480` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4ca480` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4ca484` | **INT_ADD** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000564, 8), (const, 0x8, 8)` | Integer addition |
| 283 | `0x4ca484` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x4ca484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000253, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4ca484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000025b, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4ca484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000025f, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4ca484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000267, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4ca484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000026b, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4ca484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000277, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4ca484` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(unique, 0x1000027f, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4ca484` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(unique, 0x10000287, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4ca484` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(unique, 0x1000028f, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4ca484` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(unique, 0x10000293, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4ca484` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(unique, 0x10000294, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4ca484` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000295, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4ca484` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(unique, 0x1000029d, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4ca484` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(unique, 0x100002a1, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4ca484` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x100002a5, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4ca484` | **CAST** | `(unique, 0x10000564, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 300 | `0x4ca484` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000056c, 8)` | Type cast without changing bit representation |
| 301 | `0x4ca48c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4ca490` | **CALL** | `` | `(ram, 0x32f930, 8), (unique, 0x10000574, 8)` | Direct function call |
| 303 | `0x4ca490` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000253, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4ca490` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000025b, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4ca490` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x1000025f, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4ca490` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000267, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4ca490` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000026b, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4ca490` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000277, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4ca490` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(unique, 0x1000027f, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4ca490` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(unique, 0x10000287, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4ca490` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(unique, 0x1000028f, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4ca490` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(unique, 0x10000293, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4ca490` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(unique, 0x10000294, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4ca490` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000295, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4ca490` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(unique, 0x1000029d, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4ca490` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(unique, 0x100002a1, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4ca490` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100002a5, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4ca490` | **CAST** | `(unique, 0x10000574, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 319 | `0x4ca494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4ca494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4ca494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4ca494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4ca494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4ca494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4ca494` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4ca494` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4ca494` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4ca494` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4ca494` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4ca494` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4ca494` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4ca494` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4ca494` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4ca498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 335 | `0x4ca498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4ca498` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4ca498` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4ca498` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4ca498` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4ca498` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4ca498` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4ca498` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4ca498` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4ca498` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4ca498` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4ca498` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4ca498` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4ca498` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4ca498` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4ca4ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81f78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 351 | `0x4ca4ac` | **CBRANCH** | `` | `(ram, 0x4ca4c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 352 | `0x4ca4b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4ca600, 8), (ram, 0xa81f78, 8), (unique, 0x1000057c, 8)` | Direct function call |
| 353 | `0x4ca4b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4ca4b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4ca4b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4ca4b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4ca4b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4ca4b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4ca4b8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4ca4b8` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4ca4b8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4ca4b8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4ca4b8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4ca4b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4ca4b8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4ca4b8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4ca4b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4ca4b8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x4ca4bc` | **CBRANCH** | `` | `(ram, 0x4ca5b8, 1), (unique, 0x10000439, 1)` | Conditional branch based on boolean condition |
| 370 | `0x4ca4bc` | **BOOL_NEGATE** | `(unique, 0x10000439, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 371 | `0x4ca4c8` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 372 | `0x4ca4cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 373 | `0x4ca4cc` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4ca4cc` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000192, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4ca4cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4ca4d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 377 | `0x4ca4d0` | **CBRANCH** | `` | `(ram, 0x4ca4ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x4ca4d0` | **INT_AND** | `(unique, 0x100000ce, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 379 | `0x4ca4d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x4ca4d4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4ca4d4` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4ca4d4` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4ca4d4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4ca4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4ca4d8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4ca4d8` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4ca4d8` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4ca4d8` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4ca4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4ca4dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4ca4e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 392 | `0x4ca4e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x4ca4e4` | **COPY** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000594, 8)` | Direct copy/assignment of a value |
| 394 | `0x4ca4e4` | **COPY** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000059c, 8)` | Direct copy/assignment of a value |
| 395 | `0x4ca4e4` | **CAST** | `(unique, 0x10000594, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 396 | `0x4ca4e4` | **CAST** | `(unique, 0x1000059c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 397 | `0x4ca4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x4ca4ec` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4ca4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ca, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4ca4f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x4ca4f0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4ca4f0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4ca4f0` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4ca4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000379, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4ca4f4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4ca4f4` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4ca4f4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4ca4f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000389, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4ca4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4ca4fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 411 | `0x4ca500` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x4ca500` | **COPY** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000584, 8)` | Direct copy/assignment of a value |
| 413 | `0x4ca500` | **COPY** | `(unique, 0x10000494, 8)` | `(unique, 0x1000058c, 8)` | Direct copy/assignment of a value |
| 414 | `0x4ca500` | **CAST** | `(unique, 0x10000584, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 415 | `0x4ca500` | **CAST** | `(unique, 0x1000058c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 416 | `0x4ca504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8)` | Load value from memory address |
| 417 | `0x4ca504` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000048c, 8), (unique, 0x10000494, 8), (unique, 0x1000049c...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4ca504` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x4ca504` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4ca508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4ca50c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4ca50c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005a4, 8)` | Type cast without changing bit representation |
| 423 | `0x4ca514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 424 | `0x4ca530` | **CALL** | `` | `(ram, 0x31dd50, 8), (ram, 0xa81f70, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 425 | `0x4ca530` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4ca530` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4ca530` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4ca530` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4ca530` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4ca530` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100004b4, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4ca530` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4ca530` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4ca530` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4ca530` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4ca530` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4ca530` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4ca530` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4ca530` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4ca530` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4ca530` | **COPY** | `(unique, 0x100004b4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 441 | `0x4ca538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 442 | `0x4ca538` | **CBRANCH** | `` | `(ram, 0x4ca59c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 443 | `0x4ca538` | **CAST** | `(unique, 0x100005ac, 8)` | `(stack, 0xffffffffffffff68, 8)` | Type cast without changing bit representation |
| 444 | `0x4ca53c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 445 | `0x4ca53c` | **COPY** | `(unique, 0x100004ac, 8)` | `(unique, 0x100005b4, 8)` | Direct copy/assignment of a value |
| 446 | `0x4ca53c` | **CAST** | `(unique, 0x100005b4, 8)` | `(stack, 0xffffffffffffff68, 8)` | Type cast without changing bit representation |
| 447 | `0x4ca540` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 448 | `0x4ca540` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100004ac, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4ca540` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4ca540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4ca540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4ca540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4ca540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4ca540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4ca540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4ca540` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4ca540` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4ca540` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4ca540` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4ca540` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4ca540` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4ca540` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x4ca540` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x4ca540` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x4ca540` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4ca544` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4ca544` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005bc, 8)` | Type cast without changing bit representation |
| 468 | `0x4ca54c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4caed8, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 469 | `0x4ca54c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4ca54c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4ca54c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4ca54c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4ca54c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4ca54c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4ca54c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4ca54c` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4ca54c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4ca54c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4ca54c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4ca54c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4ca54c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4ca54c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4ca54c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4ca550` | **CBRANCH** | `` | `(ram, 0x4ca570, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 485 | `0x4ca554` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 486 | `0x4ca554` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4ca558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000cf, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 488 | `0x4ca558` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 489 | `0x4ca558` | **INT_AND** | `(unique, 0x100000cf, 2)` | `(unique, 0x4a500, 2), (const, 0x4000, 2)` | Bitwise AND |
| 490 | `0x4ca564` | **CBRANCH** | `` | `(ram, 0x4ca57c, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 491 | `0x4ca564` | **BOOL_OR** | `(unique, 0x10000101, 1)` | `(unique, 0x10000106, 1), (register, 0x108, 1)` | Boolean OR |
| 492 | `0x4ca568` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x4000, 4)` | Bitwise AND |
| 493 | `0x4ca56c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 494 | `0x4ca56c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40c8, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 495 | `0x4ca570` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x4ca570` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4ca570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4ca574` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 499 | `0x4ca574` | **CBRANCH** | `` | `(ram, 0x4ca540, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 500 | `0x4ca584` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4cb040, 8), (register, 0x40a0, 8), (unique, 0x100005c4, 8)` | Direct function call |
| 501 | `0x4ca584` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4ca584` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4ca584` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4ca584` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4ca584` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4ca584` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4ca584` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4ca584` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4ca584` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4ca584` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4ca584` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4ca584` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4ca584` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4ca584` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4ca584` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4ca584` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x4ca588` | **CBRANCH** | `` | `(ram, 0x4ca5f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 518 | `0x4ca588` | **COPY** | `(unique, 0x100004cc, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 519 | `0x4ca58c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 520 | `0x4ca590` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 521 | `0x4ca590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4ca594` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 523 | `0x4ca594` | **CBRANCH** | `` | `(ram, 0x4ca540, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 524 | `0x4ca598` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 525 | `0x4ca598` | **CBRANCH** | `` | `(ram, 0x4ca5b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 526 | `0x4ca598` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4ca598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4ca598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4ca598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4ca598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4ca598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4ca598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4ca598` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4ca598` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4ca598` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4ca598` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4ca598` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x4ca598` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4ca598` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x4ca598` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x4ca598` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x4ca598` | **COPY** | `(unique, 0x100004bc, 8)` | `(ram, 0xa81f78, 8)` | Direct copy/assignment of a value |
| 543 | `0x4ca59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4ca59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4ca59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x4ca59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x4ca59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x4ca59c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x4ca59c` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x4ca59c` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4ca59c` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x4ca59c` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4ca59c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x4ca59c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4ca59c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4ca59c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4ca59c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4ca5a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82090, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 559 | `0x4ca5a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 560 | `0x4ca5a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 561 | `0x4ca5ac` | **COPY** | `(unique, 0x100004c4, 8)` | `(ram, 0xa81f78, 8)` | Direct copy/assignment of a value |
| 562 | `0x4ca5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4ca5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4ca5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4ca5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4ca5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4ca5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4ca5b0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4ca5b0` | **MULTIEQUAL** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004bc, 8), (unique, 0x100004c4, 8), (unique, 0x100004cc...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4ca5b0` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (unique, 0x4fd00, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4ca5b0` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4ca5b0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4ca5b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4ca5b0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4ca5b0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4ca5b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4ca5b0` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4ca5b0` | **COPY** | `(ram, 0xa81f78, 8)` | `(unique, 0x100004d4, 8)` | Direct copy/assignment of a value |
| 579 | `0x4ca5b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005cc, 8)` | Type cast without changing bit representation |
| 580 | `0x4ca5b4` | **CALL** | `` | `(ram, 0x32f930, 8), (unique, 0x23700, 8)` | Direct function call |
| 581 | `0x4ca5b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4ca5b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4ca5b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4ca5b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4ca5b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4ca5b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4ca5b4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4ca5b4` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4ca5b4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4ca5b4` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4ca5b4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4ca5b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4ca5b4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4ca5b4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4ca5b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4ca5b8` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 597 | `0x4ca5b8` | **COPY** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8)` | Direct copy/assignment of a value |
| 598 | `0x4ca5b8` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 599 | `0x4ca5b8` | **COPY** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1)` | Direct copy/assignment of a value |
| 600 | `0x4ca5b8` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 601 | `0x4ca5b8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 602 | `0x4ca5b8` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 603 | `0x4ca5b8` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 604 | `0x4ca5b8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 605 | `0x4ca5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 606 | `0x4ca5dc` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 607 | `0x4ca5dc` | **COPY** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8)` | Direct copy/assignment of a value |
| 608 | `0x4ca5dc` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 609 | `0x4ca5dc` | **COPY** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1)` | Direct copy/assignment of a value |
| 610 | `0x4ca5dc` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 611 | `0x4ca5dc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 612 | `0x4ca5dc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 613 | `0x4ca5dc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 614 | `0x4ca5dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 615 | `0x4ca5dc` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 616 | `0x4ca5dc` | **COPY** | `(ram, 0xa81f78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 617 | `0x4ca5dc` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 618 | `0x4ca5dc` | **COPY** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1)` | Direct copy/assignment of a value |
| 619 | `0x4ca5dc` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 620 | `0x4ca5dc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 621 | `0x4ca5dc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 622 | `0x4ca5dc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 623 | `0x4ca5dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 624 | `0x4ca5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 625 | `0x4ca5dc` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 626 | `0x4ca5dc` | **COPY** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8)` | Direct copy/assignment of a value |
| 627 | `0x4ca5dc` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 628 | `0x4ca5dc` | **COPY** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1)` | Direct copy/assignment of a value |
| 629 | `0x4ca5dc` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 630 | `0x4ca5dc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 631 | `0x4ca5dc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 632 | `0x4ca5dc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 633 | `0x4ca5dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 634 | `0x4ca5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 635 | `0x4ca5ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82094, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 636 | `0x4ca5f4` | **BRANCH** | `` | `(ram, 0x4ca2e4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_XOR | Bitwise exclusive OR |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_OR | Boolean OR |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1060 | 3766 | 2706 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1051 | 3865 | 2814 |
| pCVar1 | (unique, 0x1000046c, 8) | ? | — | 1051 | 3871 | 2820 |
| pCVar1 | (unique, 0x10000474, 8) | ? | — | 1051 | 3872 | 2821 |
| pCVar1 | (unique, 0x1000047c, 8) | ? | — | 1060 | 3873 | 2813 |
| pCVar1 | (unique, 0x10000484, 8) | ? | — | 1060 | 3874 | 2814 |
| bVar3 | (register, 0x4000, 1) | ? | — | 646 | 3705 | 3059 |
| bVar3 | (register, 0x4000, 1) | ? | — | 663 | 668 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 466 | 471 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 535 | 540 | 5 |
| bVar2 | (unique, 0x10000106, 1) | ? | — | 3454 | 3474 | 20 |
| bVar2 | (unique, 0x10000109, 1) | ? | — | 3474 | 3477 | 3 |
| bVar2 | (register, 0x108, 1) | ? | — | 813 | 3474 | 2661 |
| bVar2 | (register, 0x4000, 1) | ? | — | 62 | 67 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 293 | 3852 | 3559 |
| pPed | (register, 0x4000, 8) | ? | — | 281 | 3915 | 3634 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 55 | 3710 | 3655 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 550 | 3734 | 3184 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 375 | 3729 | 3354 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 552 | 3736 | 3184 |
| local_88 | (unique, 0x1000025f, 8) | ? | — | 3008 | 3750 | 742 |
| local_88 | (register, 0x4040, 8) | ? | — | 425 | 3880 | 3455 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3005 | 3027 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3005 | 3027 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3006 | 3028 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3027 | 3028 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3026 | 3028 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3004 | 3007 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3007 | 3750 | 743 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3008 | 3018 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3009 | 3018 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3010 | 3018 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3018 | 3750 | 732 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3011 | 3026 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3012 | 3026 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3012 | 3017 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3017 | 3017 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3013 | 3022 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3014 | 3020 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3014 | 3021 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3015 | 3021 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3019 | 3022 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3019 | 3022 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3016 | 3019 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3016 | 3016 | 0 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 406 | 3037 | 2631 |
| local_80 | (unique, 0x10000267, 4) | ? | — | 3032 | 3751 | 719 |
| local_80 | (register, 0x5000, 4) | ? | — | 180 | 3031 | 2851 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3029 | 3051 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3029 | 3051 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3030 | 3052 | 22 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3051 | 3052 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3050 | 3052 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3031 | 3751 | 720 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3032 | 3042 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3033 | 3042 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3034 | 3042 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3042 | 3751 | 709 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3035 | 3050 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3036 | 3050 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3036 | 3041 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3041 | 3041 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3037 | 3046 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3038 | 3044 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3038 | 3045 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3039 | 3045 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3043 | 3046 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3043 | 3046 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3040 | 3043 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3040 | 3040 | 0 |
| local_98 | (unique, 0x10000253, 8) | ? | — | 2957 | 3748 | 791 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2951 | 2973 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2951 | 2973 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2952 | 2974 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2973 | 2974 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2953 | 2974 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2953 | 3748 | 795 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2950 | 2954 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2954 | 2964 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1769 | 2964 | 1195 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2956 | 2964 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2964 | 3748 | 784 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2957 | 2972 | 15 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2958 | 2972 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2958 | 2963 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2963 | 2963 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 365 | 2959 | 2594 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2959 | 3913 | 954 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2960 | 2966 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2960 | 2967 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2961 | 2967 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2965 | 2968 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2965 | 2968 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2962 | 2965 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 2962 | 2962 | 0 |
| fStack_7c | (unique, 0x1000026b, 4) | ? | — | 3056 | 3752 | 696 |
| fStack_7c | (register, 0x5020, 4) | ? | — | 175 | 3055 | 2880 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3053 | 3075 | 22 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3053 | 3075 | 22 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3054 | 3076 | 22 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3075 | 3076 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3074 | 3076 | 2 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3055 | 3752 | 697 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3056 | 3066 | 10 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3057 | 3066 | 9 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3058 | 3066 | 8 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3066 | 3752 | 686 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3059 | 3074 | 15 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3060 | 3074 | 14 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3060 | 3065 | 5 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3065 | 3065 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3061 | 3070 | 9 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3062 | 3068 | 6 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3062 | 3069 | 7 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3063 | 3069 | 6 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3067 | 3070 | 3 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3067 | 3070 | 3 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3064 | 3067 | 3 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3064 | 3064 | 0 |
| local_78 | (unique, 0x10000277, 8) | ? | — | 3084 | 3754 | 670 |
| local_78 | (unique, 0x100004b4, 8) | ? | — | 3089 | 3880 | 791 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3081 | 3103 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3081 | 3103 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3082 | 3104 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3103 | 3104 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3102 | 3104 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3083 | 3855 | 772 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3083 | 3885 | 802 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3084 | 3094 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3085 | 3094 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3086 | 3094 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3094 | 3754 | 660 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3087 | 3102 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3088 | 3102 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3088 | 3093 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3093 | 3093 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3089 | 3098 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3090 | 3096 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3090 | 3097 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3091 | 3097 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3095 | 3098 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3095 | 3098 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3092 | 3095 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3092 | 3092 | 0 |
| fVar14 | (register, 0x5004, 4) | ? | — | 710 | 715 | 5 |
| fVar14 | (register, 0x5060, 4) | ? | — | 169 | 185 | 16 |
| uVar13 | (register, 0x5024, 4) | ? | — | 3870 | 3902 | 32 |
| nIdentifier | (register, 0x40a0, 8) | ? | — | 236 | 788 | 552 |
| pCVar7 | (unique, 0x1000048c, 8) | ? | — | 1652 | 3875 | 2223 |
| pCVar7 | (unique, 0x10000494, 8) | ? | — | 1652 | 3876 | 2224 |
| pCVar7 | (unique, 0x1000049c, 8) | ? | — | 1652 | 3877 | 2225 |
| pCVar7 | (unique, 0x100004a4, 8) | ? | — | 1652 | 3878 | 2226 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 425 | 3737 | 3312 |
| CVar8 | (unique, 0x1000026f, 8) | ? | — | 202 | 3903 | 3701 |
| CVar8 | (unique, 0x100004dc, 8) | ? | — | 3753 | 3885 | 132 |
| CVar8 | (register, 0x40b8, 8) | ? | — | 267 | 3753 | 3486 |
| this | (unique, 0x100004bc, 8) | ? | — | 3519 | 3881 | 362 |
| this | (unique, 0x100004c4, 8) | ? | — | 3519 | 3882 | 363 |
| this | (unique, 0x100004cc, 8) | ? | — | 3519 | 3883 | 364 |
| this | (unique, 0x100004d4, 8) | ? | — | 3519 | 3884 | 365 |
| this | (register, 0x40a0, 8) | ? | — | 456 | 3883 | 3427 |
| uVar10 | (unique, 0x5a100, 4) | ? | — | 493 | 2904 | 2411 |
| uVar10 | (register, 0x40c8, 4) | ? | — | 502 | 2903 | 2401 |
| uVar10 | (register, 0x40c8, 4) | ? | — | 493 | 2904 | 2411 |
| uVar10 | (register, 0x40c8, 4) | ? | — | 2900 | 2901 | 1 |
| uVar10 | (register, 0x40c8, 4) | ? | — | 2901 | 2904 | 3 |
| uVar10 | (register, 0x40c8, 4) | ? | — | 2901 | 2903 | 2 |
| pCVar9 | (unique, 0x100004ac, 8) | ? | — | 1733 | 3879 | 2146 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 1733 | 3813 | 2080 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 496 | 1733 | 1237 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 543 | 1733 | 1190 |
| uVar12 | (register, 0x5020, 4) | ? | — | 3869 | 3901 | 32 |
| fVar11 | (register, 0x5000, 4) | ? | — | 160 | 180 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 709 | 714 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ca320 | PTRSUB@0x4ca324, PTRSUB@0x4ca324 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ca428 | PTRSUB@0x4ca42c, PTRSUB@0x4ca42c |
| bVar2 | (unique, 0x10000106, 1) | 0x4ca2e4 | BOOL_NEGATE@0x4ca400, BOOL_OR@0x4ca564 |
| local_88 | (unique, 0x1000025f, 8) | 0x4ca364 | INDIRECT@0x4ca3f8, MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, INDIR... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4ca2e0 | MULTIEQUAL@0x4ca2e4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4ca2e4 | MULTIEQUAL@0x4ca494 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4ca484 | MULTIEQUAL@0x4ca364 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4ca494 | INDIRECT@0x4ca498 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4ca540 | INDIRECT@0x4ca54c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4ca598 | MULTIEQUAL@0x4ca59c, MULTIEQUAL@0x4ca5b0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4ca59c | MULTIEQUAL@0x4ca5b0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x4ca5b0 | INDIRECT@0x4ca5b4 |
| local_80 | (unique, 0x10000267, 4) | 0x4ca364 | INDIRECT@0x4ca3f8, MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, INDIR... |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4ca2e0 | MULTIEQUAL@0x4ca2e4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4ca2e4 | MULTIEQUAL@0x4ca494 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4ca484 | MULTIEQUAL@0x4ca364 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4ca494 | INDIRECT@0x4ca498 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4ca540 | INDIRECT@0x4ca54c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4ca598 | MULTIEQUAL@0x4ca59c, MULTIEQUAL@0x4ca5b0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4ca59c | MULTIEQUAL@0x4ca5b0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4ca5b0 | INDIRECT@0x4ca5b4 |
| local_98 | (unique, 0x10000253, 8) | 0x4ca364 | MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, INDIRECT@0x4ca490 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4ca2e0 | MULTIEQUAL@0x4ca2e4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4ca2e4 | INDIRECT@0x4ca35c, MULTIEQUAL@0x4ca494 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4ca484 | MULTIEQUAL@0x4ca364 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4ca494 | INDIRECT@0x4ca498 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4ca540 | INDIRECT@0x4ca54c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4ca598 | MULTIEQUAL@0x4ca59c, MULTIEQUAL@0x4ca5b0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4ca59c | MULTIEQUAL@0x4ca5b0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4ca5b0 | INDIRECT@0x4ca5b4 |
| fStack_7c | (unique, 0x1000026b, 4) | 0x4ca364 | INDIRECT@0x4ca3f8, MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, INDIR... |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x4ca2e0 | MULTIEQUAL@0x4ca2e4 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x4ca2e4 | MULTIEQUAL@0x4ca494 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x4ca484 | MULTIEQUAL@0x4ca364 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x4ca494 | INDIRECT@0x4ca498 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x4ca540 | INDIRECT@0x4ca54c |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x4ca598 | MULTIEQUAL@0x4ca59c, MULTIEQUAL@0x4ca5b0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x4ca59c | MULTIEQUAL@0x4ca5b0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x4ca5b0 | INDIRECT@0x4ca5b4 |
| local_78 | (unique, 0x10000277, 8) | 0x4ca364 | INDIRECT@0x4ca3f8, MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, MULTIEQUAL@0x4ca484, INDIR... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ca2e0 | MULTIEQUAL@0x4ca2e4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ca2e4 | MULTIEQUAL@0x4ca494 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ca484 | MULTIEQUAL@0x4ca364 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ca494 | INDIRECT@0x4ca498 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ca540 | INDIRECT@0x4ca54c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ca598 | MULTIEQUAL@0x4ca59c, MULTIEQUAL@0x4ca5b0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ca59c | MULTIEQUAL@0x4ca5b0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4ca5b0 | INDIRECT@0x4ca5b4 |
| pCVar7 | (register, 0x4040, 8) | 0x4ca504 | PTRADD@0x4ca504, LOAD@0x4ca514 |
| CVar8 | (unique, 0x1000026f, 8) | 0x4ca364 | INT_NOTEQUAL@0x4ca364, CAST@0x4ca388, CAST@0x4ca484 |
| this | (unique, 0x100004d4, 8) | 0x4ca5b0 | COPY@0x4ca5b0 |
| uVar10 | (register, 0x40c8, 4) | 0x4ca598 | INT_NOTEQUAL@0x4ca598 |
| uVar10 | (register, 0x40c8, 4) | 0x4ca540 | INT_OR@0x4ca56c, MULTIEQUAL@0x4ca570 |
| uVar10 | (register, 0x40c8, 4) | 0x4ca570 | MULTIEQUAL@0x4ca540, MULTIEQUAL@0x4ca598 |
| pCVar9 | (register, 0x40c0, 8) | 0x4ca540 | PTRSUB@0x4ca540, PTRSUB@0x4ca590, PTRSUB@0x4ca570 |

### SSA Def-Use Graph

Nodes: 174 | Edges: 458

## Decompiler AST

Nodes: 1317 | Edges: 1316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ca290 | — |
| block_1 | BlockNode | B1 | 0x4ca2c8 | — |
| block_2 | BlockNode | B2 | 0x4ca2d8 | — |
| block_3 | BlockNode | B3 | 0x4ca2e0 | — |
| block_4 | BlockNode | B4 | 0x4ca5e0 | — |
| block_5 | BlockNode | B5 | 0x4ca2e4 | — |
| block_6 | BlockNode | B6 | 0x4ca2f4 | — |
| block_7 | BlockNode | B7 | 0x4ca320 | — |
| block_8 | BlockNode | B8 | 0x4ca320 | — |
| block_9 | BlockNode | B9 | 0x4ca364 | — |
| block_10 | BlockNode | B10 | 0x4ca388 | — |
| block_11 | BlockNode | B11 | 0x4ca394 | — |
| block_12 | BlockNode | B12 | 0x4ca3b0 | — |
| block_13 | BlockNode | B13 | 0x4ca3a0 | — |
| block_14 | BlockNode | B14 | 0x4ca3bc | — |
| block_15 | BlockNode | B15 | 0x4ca404 | — |
| block_16 | BlockNode | B16 | 0x4ca414 | — |
| block_17 | BlockNode | B17 | 0x4ca428 | — |
| block_18 | BlockNode | B18 | 0x4ca428 | — |
| block_19 | BlockNode | B19 | 0x4ca448 | — |
| block_20 | BlockNode | B20 | 0x4ca484 | — |
| block_21 | BlockNode | B21 | 0x4ca48c | — |
| block_22 | BlockNode | B22 | 0x4ca494 | — |
| block_23 | BlockNode | B23 | 0x4ca4b0 | — |
| block_24 | BlockNode | B24 | 0x4ca4c0 | — |
| block_25 | BlockNode | B25 | 0x4ca5b8 | — |
| block_26 | BlockNode | B26 | 0x4ca4c8 | — |
| block_27 | BlockNode | B27 | 0x4ca4ec | — |
| block_28 | BlockNode | B28 | 0x4ca500 | — |
| block_29 | BlockNode | B29 | 0x4ca4d4 | — |
| block_30 | BlockNode | B30 | 0x4ca4e4 | — |
| block_31 | BlockNode | B31 | 0x4ca504 | — |
| block_32 | BlockNode | B32 | 0x4ca53c | — |
| block_33 | BlockNode | B33 | 0x4ca540 | — |
| block_34 | BlockNode | B34 | 0x4ca554 | — |
| block_35 | BlockNode | B35 | 0x4ca568 | — |
| block_36 | BlockNode | B36 | 0x4ca57c | — |
| block_37 | BlockNode | B37 | 0x4ca58c | — |
| block_38 | BlockNode | B38 | 0x4ca570 | — |
| block_39 | BlockNode | B39 | 0x4ca598 | — |
| block_40 | BlockNode | B40 | 0x4ca59c | — |
| block_41 | BlockNode | B41 | 0x4ca5b0 | — |
| stmt_0 | StmtNode | branch | 0x4ca2c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x4ca2e0, 1), (ram, 0xca8926, 1) | — | — |
| stmt_2 | StmtNode | call | 0x4ca2cc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ca2cc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x37, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ca2cc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x37, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ca2cc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ca2cc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ca2cc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ca2cc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ca2cc | 8 |
| expr_17 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ca2cc | 9 |
| expr_19 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ca2cc | 10 |
| expr_21 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ca2cc | 11 |
| expr_23 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ca2cc | 12 |
| expr_25 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ca2cc | 13 |
| expr_27 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ca2cc | 14 |
| expr_29 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ca2cc | 15 |
| expr_31 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ca2cc | 16 |
| expr_33 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4ca2d0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ca2d0 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ca2d4 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x4ca2d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4ca2e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4ca2d8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ca2d8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ca2d8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ca2d8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ca2d8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ca2d8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ca2d8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ca2d8 | 28 |
| expr_57 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ca2d8 | 29 |
| expr_59 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ca2d8 | 30 |
| expr_61 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x3e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ca2d8 | 31 |
| expr_63 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ca2d8 | 32 |
| expr_65 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ca2d8 | 33 |
| expr_67 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ca2d8 | 34 |
| expr_69 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ca2d8 | 35 |
| expr_71 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ca2d8 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3e, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4ca2dc | 37 |
| expr_75 | ExprNode | None (ram, 0x4ca5e0, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ca2e0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x4ca2e0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x4ca2e0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x4ca2e0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x4ca2e0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x4ca2e0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x4ca2e0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000109, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ca2e0 | 45 |
| expr_91 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ca2e0 | 46 |
| expr_93 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ca2e0 | 47 |
| expr_95 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ca2e0 | 48 |
| expr_97 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ca2e0 | 49 |
| expr_99 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ca2e0 | 50 |
| expr_101 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ca2e0 | 51 |
| expr_103 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ca2e0 | 52 |
| expr_105 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ca2e0 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ca2e4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x4ca2e4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x4ca2e4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x4ca2e4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x4ca2e4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x4ca2e4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x4ca2e4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000109, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ca2e4 | 61 |
| expr_123 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ca2e4 | 62 |
| expr_125 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ca2e4 | 63 |
| expr_127 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ca2e4 | 64 |
| expr_129 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (ram, 0xa82094, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ca2e4 | 65 |
| expr_131 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ca2e4 | 66 |
| expr_133 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ca2e4 | 67 |
| expr_135 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ca2e4 | 68 |
| expr_137 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ca2e4 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ca2f0 | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (ram, 0xa82090, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4ca2f0 | 71 |
| expr_143 | ExprNode | None (ram, 0x4ca494, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ca2fc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x4ca2fc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ca2fc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ca304 | 75 |
| expr_151 | ExprNode | (unique, 0x100004e4, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ca304 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ca30c | 77 |
| expr_155 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ca30c | 78 |
| expr_157 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ca30c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ca318 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ca31c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4ca320 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ca320 | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000047c, 8), (unique, 0x10000484, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ca320 | 84 |
| expr_169 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ca320 | 85 |
| expr_171 | ExprNode | (unique, 0x10000484, 8) (unique, 0x100004ec, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ca320 | 86 |
| expr_173 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4ca324 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003a9, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4ca324 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ca324 | 89 |
| expr_179 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ca324 | 90 |
| expr_181 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ca324 | 91 |
| expr_183 | ExprNode | (unique, 0x10000331, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ca324 | 92 |
| expr_185 | ExprNode | (unique, 0x10000339, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ca324 | 93 |
| expr_187 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ca324 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000339, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ca330 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ca334 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb250, 4), (const, 0x41f00000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ca334 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ca340 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb254, 4), (const, 0x41f00000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ca340 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ca344 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ca348 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ca34c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ca350 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x41f00000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ca354 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x4ca354 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ca354 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | call | 0x4ca35c | 107 |
| expr_215 | ExprNode | None (ram, 0x325580, 8), (ram, 0xa81f70, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x4ca35c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ca35c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ca35c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ca35c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xc7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ca35c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0xc7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ca35c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ca35c | 114 |
| expr_229 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0xc7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ca35c | 115 |
| expr_231 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0xc7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ca35c | 116 |
| expr_233 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0xc7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ca35c | 117 |
| expr_235 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0xc7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ca35c | 118 |
| expr_237 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0xc7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ca35c | 119 |
| expr_239 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ca35c | 120 |
| expr_241 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xc7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ca35c | 121 |
| expr_243 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xc7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ca35c | 122 |
| expr_245 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ca35c | 123 |
| expr_247 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ca364 | 124 |
| expr_249 | ExprNode | (unique, 0x10000252, 1) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x4ca364 | 125 |
| expr_251 | ExprNode | None (ram, 0x4ca48c, 1), (unique, 0x10000252, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ca364 | 126 |
| expr_253 | ExprNode | (unique, 0x10000253, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xfffffffffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x4ca364 | 127 |
| expr_255 | ExprNode | (unique, 0x1000025b, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xfffffffffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x4ca364 | 128 |
| expr_257 | ExprNode | (unique, 0x1000025f, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xfffffffffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x4ca364 | 129 |
| expr_259 | ExprNode | (unique, 0x10000267, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xfffffffffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x4ca364 | 130 |
| expr_261 | ExprNode | (unique, 0x1000026b, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4ca364 | 131 |
| expr_263 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100004dc, 8), (register, 0x40b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ca364 | 132 |
| expr_265 | ExprNode | (unique, 0x10000277, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xfffffffffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4ca364 | 133 |
| expr_267 | ExprNode | (unique, 0x1000027f, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ca364 | 134 |
| expr_269 | ExprNode | (unique, 0x10000287, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ca364 | 135 |
| expr_271 | ExprNode | (unique, 0x1000028f, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ca364 | 136 |
| expr_273 | ExprNode | (unique, 0x10000293, 1) (ram, 0xa82094, 1), (ram, 0xa82094, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ca364 | 137 |
| expr_275 | ExprNode | (unique, 0x10000294, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ca364 | 138 |
| expr_277 | ExprNode | (unique, 0x10000295, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ca364 | 139 |
| expr_279 | ExprNode | (unique, 0x1000029d, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ca364 | 140 |
| expr_281 | ExprNode | (unique, 0x100002a1, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ca364 | 141 |
| expr_283 | ExprNode | (unique, 0x100002a5, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ca364 | 142 |
| expr_285 | ExprNode | (unique, 0x100004dc, 8) (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4ca388 | 143 |
| expr_287 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100004fc, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ca388 | 144 |
| expr_289 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ca38c | 145 |
| expr_291 | ExprNode | (unique, 0x10000504, 8) (register, 0x40a0, 8), (const, 0x31, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4ca38c | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ca38c | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000504, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ca390 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cd, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x4ca390 | 149 |
| expr_299 | ExprNode | None (ram, 0x4ca484, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ca390 | 150 |
| expr_301 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ca390 | 151 |
| expr_303 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100000cc, 1), (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ca394 | 152 |
| expr_305 | ExprNode | (unique, 0x1000050c, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_306 | StmtNode | load | 0x4ca394 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ca394 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000050c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ca398 | 155 |
| expr_311 | ExprNode | (unique, 0x10000514, 8) (register, 0x40a0, 8), (const, 0x32, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4ca398 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ca398 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000514, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ca39c | 158 |
| expr_317 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x4ca39c | 159 |
| expr_319 | ExprNode | None (ram, 0x4ca3b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ca39c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ca3a4 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x100002a5, 4), (register, 0x4040, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4ca3a8 | 162 |
| expr_325 | ExprNode | None (ram, 0x4ca3bc, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ca3b4 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x100002a5, 4), (register, 0x4040, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x4ca3b8 | 164 |
| expr_329 | ExprNode | None (ram, 0x4ca484, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ca3bc | 165 |
| expr_331 | ExprNode | (unique, 0x1000051c, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4ca3bc | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ca3bc | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ca3c0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000524, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | load | 0x4ca3c0 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ca3c0 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000524, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ca3c4 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ca3cc | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ca3d0 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ca3d8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000052c, 8) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4ca3d8 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ca3d8 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ca3dc | 177 |
| expr_355 | ExprNode | (unique, 0x10000534, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_356 | StmtNode | load | 0x4ca3dc | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ca3dc | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000534, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ca3e0 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ca3e4 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ca3e8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x4ca3e8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ca3e8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ca3ec | 185 |
| expr_371 | ExprNode | (unique, 0x1000053c, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | load | 0x4ca3ec | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ca3ec | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053c, 8) | — | — |
| stmt_376 | StmtNode | call | 0x4ca3f8 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x10000112, 8), (unique, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x4ca3f8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x286, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ca3f8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x48f00, 4), (const, 0x286, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ca3f8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x1000025f, 8), (const, 0x286, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ca3f8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000267, 4), (const, 0x286, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ca3f8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000026b, 4), (const, 0x286, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ca3f8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x10000277, 8), (const, 0x286, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ca3f8 | 195 |
| expr_391 | ExprNode | (ram, 0xa81f70, 8) (unique, 0x1000027f, 8), (const, 0x286, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ca3f8 | 196 |
| expr_393 | ExprNode | (ram, 0xa81f78, 8) (unique, 0x10000287, 8), (const, 0x286, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ca3f8 | 197 |
| expr_395 | ExprNode | (ram, 0xa82090, 4) (unique, 0x1000028f, 4), (const, 0x286, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ca3f8 | 198 |
| expr_397 | ExprNode | (ram, 0xa82094, 1) (unique, 0x10000293, 1), (const, 0x286, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ca3f8 | 199 |
| expr_399 | ExprNode | (ram, 0xca8926, 1) (unique, 0x10000294, 1), (const, 0x286, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ca3f8 | 200 |
| expr_401 | ExprNode | (ram, 0xcba8e8, 8) (unique, 0x10000295, 8), (const, 0x286, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ca3f8 | 201 |
| expr_403 | ExprNode | (ram, 0xcbb250, 4) (unique, 0x1000029d, 4), (const, 0x286, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ca3f8 | 202 |
| expr_405 | ExprNode | (ram, 0xcbb254, 4) (unique, 0x100002a1, 4), (const, 0x286, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ca3f8 | 203 |
| expr_407 | ExprNode | (ram, 0xcc2418, 4) (unique, 0x100002a5, 4), (const, 0x286, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ca3f8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ca3fc | 205 |
| expr_411 | ExprNode | (unique, 0x59000, 1) (register, 0x4000, 1), (const, 0xff, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x4ca400 | 206 |
| expr_413 | ExprNode | None (ram, 0x4ca484, 1), (unique, 0x100000eb, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ca400 | 207 |
| expr_415 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x100000e5, 1), (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ca400 | 208 |
| expr_417 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x100000ec, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ca400 | 209 |
| expr_419 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x10000106, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ca400 | 210 |
| expr_421 | ExprNode | (unique, 0x100000e5, 1) (unique, 0x59000, 1), (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ca404 | 211 |
| expr_423 | ExprNode | (unique, 0x10000544, 8) (register, 0x40a0, 8), (const, 0x35, 8) | — | — |
| stmt_424 | StmtNode | load | 0x4ca404 | 212 |
| expr_425 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ca404 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000544, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ca408 | 214 |
| expr_429 | ExprNode | (unique, 0x1000054c, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_430 | StmtNode | load | 0x4ca408 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ca408 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000054c, 8) | — | — |
| stmt_434 | StmtNode | call | 0x4ca40c | 217 |
| expr_435 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a... | — | — |
| stmt_436 | StmtNode | assignment | 0x4ca40c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x297, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ca40c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x297, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ca40c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x297, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4ca40c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x297, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ca40c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x297, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ca40c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x297, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ca40c | 224 |
| expr_449 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x297, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ca40c | 225 |
| expr_451 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x297, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4ca40c | 226 |
| expr_453 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x297, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4ca40c | 227 |
| expr_455 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x297, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4ca40c | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ca2c4 | if ((ram, 0xca8926, 1)) goto (ram, 0x4ca2e0, 1) |  | (ram, 0x4ca2e0, 1), (ram, 0xca8926, 1) | inferred |
| 1 | 0x4ca2cc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4ca2cc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x37, 4) | inferred |
| 3 | 0x4ca2cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x37, 4) | inferred |
| 4 | 0x4ca2cc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x37, 4) | inferred |
| 5 | 0x4ca2cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x37, 4) | inferred |
| 6 | 0x4ca2cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x37, 4) | inferred |
| 7 | 0x4ca2cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x37, 4) | inferred |
| 8 | 0x4ca2cc | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x37, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x37, 4) | inferred |
| 9 | 0x4ca2cc | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x37, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x37, 4) | inferred |
| 10 | 0x4ca2cc | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x37, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x37, 4) | inferred |
| 11 | 0x4ca2cc | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x37, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x37, 4) | inferred |
| 12 | 0x4ca2cc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x37, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x37, 4) | inferred |
| 13 | 0x4ca2cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x37, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x37, 4) | inferred |
| 14 | 0x4ca2cc | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x37, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x37, 4) | inferred |
| 15 | 0x4ca2cc | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x37, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x37, 4) | inferred |
| 16 | 0x4ca2cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x37, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x37, 4) | inferred |
| 17 | 0x4ca2d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x4ca2d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 19 | 0x4ca2d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 20 | 0x4ca2d4 | if ((unique, 0x31300, 1)) goto (ram, 0x4ca2e0, 1) |  | (ram, 0x4ca2e0, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x4ca2d8 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 22 | 0x4ca2d8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x4ca2d8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x4ca2d8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3e, 4) | inferred |
| 25 | 0x4ca2d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3e, 4) | inferred |
| 26 | 0x4ca2d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3e, 4) | inferred |
| 27 | 0x4ca2d8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x3e, 4) | inferred |
| 28 | 0x4ca2d8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x3e, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x3e, 4) | inferred |
| 29 | 0x4ca2d8 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x3e, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x3e, 4) | inferred |
| 30 | 0x4ca2d8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x3e, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x3e, 4) | inferred |
| 31 | 0x4ca2d8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x3e, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x3e, 4) | inferred |
| 32 | 0x4ca2d8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x3e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x3e, 4) | inferred |
| 33 | 0x4ca2d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3e, 4) | inferred |
| 34 | 0x4ca2d8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x3e, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x3e, 4) | inferred |
| 35 | 0x4ca2d8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x3e, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x3e, 4) | inferred |
| 36 | 0x4ca2d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3e, 4) | inferred |
| 37 | 0x4ca2dc | if ((register, 0x4000, 1)) goto (ram, 0x4ca5e0, 1) |  | (ram, 0x4ca5e0, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x4ca2e0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 39 | 0x4ca2e0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 40 | 0x4ca2e0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 41 | 0x4ca2e0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 42 | 0x4ca2e0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 43 | 0x4ca2e0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 44 | 0x4ca2e0 | (unique, 0x10000109, 1) = copy((const, 0x1, 1)) | (unique, 0x10000109, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x4ca2e0 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 46 | 0x4ca2e0 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 47 | 0x4ca2e0 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 48 | 0x4ca2e0 | (ram, 0xa82094, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1) | inferred |
| 49 | 0x4ca2e0 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 50 | 0x4ca2e0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 51 | 0x4ca2e0 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 52 | 0x4ca2e0 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 53 | 0x4ca2e0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 54 | 0x4ca2e4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 55 | 0x4ca2e4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 56 | 0x4ca2e4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 57 | 0x4ca2e4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 58 | 0x4ca2e4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 59 | 0x4ca2e4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 60 | 0x4ca2e4 | (unique, 0x10000106, 1) = phi((unique, 0x10000109, 1), (register, 0x108, 1)) | (unique, 0x10000106, 1) | (unique, 0x10000109, 1), (register, 0x108, 1) | inferred |
| 61 | 0x4ca2e4 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 62 | 0x4ca2e4 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 63 | 0x4ca2e4 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 64 | 0x4ca2e4 | (ram, 0xa82094, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1) | inferred |
| 65 | 0x4ca2e4 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 66 | 0x4ca2e4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 67 | 0x4ca2e4 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 68 | 0x4ca2e4 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 69 | 0x4ca2e4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 70 | 0x4ca2f0 | (unique, 0x31300, 1) = int_equal((ram, 0xa82090, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xa82090, 4), (const, 0x0, 4) | inferred |
| 71 | 0x4ca2f0 | if ((unique, 0x31300, 1)) goto (ram, 0x4ca494, 1) |  | (ram, 0x4ca494, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x4ca2fc | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 73 | 0x4ca2fc | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x4ca2fc | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x4ca304 | (unique, 0x100004e4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100004e4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 76 | 0x4ca304 | (unique, 0x23700, 8) = cast((unique, 0x100004e4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e4, 8) | inferred |
| 77 | 0x4ca30c | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 78 | 0x4ca30c | (unique, 0x1000013a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4ca30c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4ca318 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 81 | 0x4ca31c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4ca320 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4ca320 | (unique, 0x3b500, 8) = phi((unique, 0x1000047c, 8), (unique, 0x10000484, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000047c, 8), (unique, 0x10000484, 8) | inferred |
| 84 | 0x4ca320 | (unique, 0x1000047c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000047c, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x4ca320 | (unique, 0x10000484, 8) = copy((unique, 0x100004ec, 8)) | (unique, 0x10000484, 8) | (unique, 0x100004ec, 8) | inferred |
| 86 | 0x4ca320 | (unique, 0x100004ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ec, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x4ca324 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003a9, 8) | exact |
| 88 | 0x4ca324 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x4ca324 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4ca324 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4ca324 | (unique, 0x10000331, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4ca324 | (unique, 0x10000339, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4ca324 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4ca324 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4ca330 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 96 | 0x4ca334 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb250, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb250, 4), (const, 0x41f00000, 4) | inferred |
| 97 | 0x4ca334 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x4ca340 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb254, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb254, 4), (const, 0x41f00000, 4) | inferred |
| 99 | 0x4ca340 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x4ca344 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 101 | 0x4ca348 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0xc1f00000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0xc1f00000, 4) | inferred |
| 102 | 0x4ca34c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 103 | 0x4ca350 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x41f00000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 104 | 0x4ca354 | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 105 | 0x4ca354 | (stack, 0xffffffffffffff7c, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5040, 4) | inferred |
| 106 | 0x4ca354 | (stack, 0xffffffffffffff78, 4) = copy((register, 0x5080, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5080, 4) | inferred |
| 107 | 0x4ca35c | (ram, 0x325580, 8)((ram, 0xa81f70, 8), (unique, 0x23700, 8), (unique, 0x100004f4, 8)) |  | (ram, 0x325580, 8), (ram, 0xa81f70, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 108 | 0x4ca35c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc7, 4) | inferred |
| 109 | 0x4ca35c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc7, 4) | inferred |
| 110 | 0x4ca35c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc7, 4) | inferred |
| 111 | 0x4ca35c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xc7, 4) | inferred |
| 112 | 0x4ca35c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0xc7, 4) | inferred |
| 113 | 0x4ca35c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc7, 4) | inferred |
| 114 | 0x4ca35c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xc7, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xc7, 4) | inferred |
| 115 | 0x4ca35c | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0xc7, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0xc7, 4) | inferred |
| 116 | 0x4ca35c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xc7, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xc7, 4) | inferred |
| 117 | 0x4ca35c | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0xc7, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0xc7, 4) | inferred |
| 118 | 0x4ca35c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xc7, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xc7, 4) | inferred |
| 119 | 0x4ca35c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc7, 4) | inferred |
| 120 | 0x4ca35c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xc7, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xc7, 4) | inferred |
| 121 | 0x4ca35c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xc7, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xc7, 4) | inferred |
| 122 | 0x4ca35c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc7, 4) | inferred |
| 123 | 0x4ca35c | (unique, 0x100004f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f4, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x4ca364 | (unique, 0x10000252, 1) = int_notequal((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x10000252, 1) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4ca364 | if ((unique, 0x10000252, 1)) goto (ram, 0x4ca48c, 1) |  | (ram, 0x4ca48c, 1), (unique, 0x10000252, 1) | inferred |
| 126 | 0x4ca364 | (unique, 0x10000253, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x10000253, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 127 | 0x4ca364 | (unique, 0x1000025b, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x1000025b, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 128 | 0x4ca364 | (unique, 0x1000025f, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x1000025f, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 129 | 0x4ca364 | (unique, 0x10000267, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x10000267, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 130 | 0x4ca364 | (unique, 0x1000026b, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x1000026b, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 131 | 0x4ca364 | (unique, 0x1000026f, 8) = phi((unique, 0x100004dc, 8), (register, 0x40b8, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100004dc, 8), (register, 0x40b8, 8) | inferred |
| 132 | 0x4ca364 | (unique, 0x10000277, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x10000277, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 133 | 0x4ca364 | (unique, 0x1000027f, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (unique, 0x1000027f, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 134 | 0x4ca364 | (unique, 0x10000287, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (unique, 0x10000287, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 135 | 0x4ca364 | (unique, 0x1000028f, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (unique, 0x1000028f, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 136 | 0x4ca364 | (unique, 0x10000293, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (unique, 0x10000293, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1) | inferred |
| 137 | 0x4ca364 | (unique, 0x10000294, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (unique, 0x10000294, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 138 | 0x4ca364 | (unique, 0x10000295, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x10000295, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 139 | 0x4ca364 | (unique, 0x1000029d, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (unique, 0x1000029d, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 140 | 0x4ca364 | (unique, 0x100002a1, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (unique, 0x100002a1, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 141 | 0x4ca364 | (unique, 0x100002a5, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (unique, 0x100002a5, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 142 | 0x4ca364 | (unique, 0x100004dc, 8) = copy((stack, 0xffffffffffffff88, 8)) | (unique, 0x100004dc, 8) | (stack, 0xffffffffffffff88, 8) | inferred |
| 143 | 0x4ca388 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100004fc, 8) | exact |
| 144 | 0x4ca388 | (unique, 0x100004fc, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0x100004fc, 8) | (unique, 0x1000026f, 8) | inferred |
| 145 | 0x4ca38c | (unique, 0x10000504, 8) = (register, 0x40a0, 8) + (const, 0x31, 8) | (unique, 0x10000504, 8) | (register, 0x40a0, 8), (const, 0x31, 8) | exact |
| 146 | 0x4ca38c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x4ca38c | (unique, 0xbc00, 8) = cast((unique, 0x10000504, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000504, 8) | inferred |
| 148 | 0x4ca390 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000cd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cd, 1), (const, 0x0, 1) | inferred |
| 149 | 0x4ca390 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca484, 1) |  | (ram, 0x4ca484, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x4ca390 | (unique, 0x100000cc, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000cc, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 151 | 0x4ca390 | (unique, 0x100000cd, 1) = int_and((unique, 0x100000cc, 1), (const, 0x1, 1)) | (unique, 0x100000cd, 1) | (unique, 0x100000cc, 1), (const, 0x1, 1) | inferred |
| 152 | 0x4ca394 | (unique, 0x1000050c, 8) = (register, 0x40a0, 8) + (const, 0x38, 8) | (unique, 0x1000050c, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | exact |
| 153 | 0x4ca394 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x4ca394 | (unique, 0xc200, 8) = cast((unique, 0x1000050c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050c, 8) | inferred |
| 155 | 0x4ca398 | (unique, 0x10000514, 8) = (register, 0x40a0, 8) + (const, 0x32, 8) | (unique, 0x10000514, 8) | (register, 0x40a0, 8), (const, 0x32, 8) | exact |
| 156 | 0x4ca398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x4ca398 | (unique, 0xbc00, 8) = cast((unique, 0x10000514, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000514, 8) | inferred |
| 158 | 0x4ca39c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4ca39c | if ((unique, 0x31600, 1)) goto (ram, 0x4ca3b0, 1) |  | (ram, 0x4ca3b0, 1), (unique, 0x31600, 1) | inferred |
| 160 | 0x4ca39c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 161 | 0x4ca3a4 | (register, 0x108, 1) = int_equal((unique, 0x100002a5, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x100002a5, 4), (register, 0x4040, 4) | inferred |
| 162 | 0x4ca3a8 | if ((register, 0x108, 1)) goto (ram, 0x4ca3bc, 1) |  | (ram, 0x4ca3bc, 1), (register, 0x108, 1) | inferred |
| 163 | 0x4ca3b4 | (register, 0x108, 1) = int_notequal((unique, 0x100002a5, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x100002a5, 4), (register, 0x4040, 4) | inferred |
| 164 | 0x4ca3b8 | if ((register, 0x108, 1)) goto (ram, 0x4ca484, 1) |  | (ram, 0x4ca484, 1), (register, 0x108, 1) | inferred |
| 165 | 0x4ca3bc | (unique, 0x1000051c, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x1000051c, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 166 | 0x4ca3bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x4ca3bc | (unique, 0xc000, 8) = cast((unique, 0x1000051c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051c, 8) | inferred |
| 168 | 0x4ca3c0 | (unique, 0x10000524, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x10000524, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 169 | 0x4ca3c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x4ca3c0 | (unique, 0xc000, 8) = cast((unique, 0x10000524, 8)) | (unique, 0xc000, 8) | (unique, 0x10000524, 8) | inferred |
| 171 | 0x4ca3c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 172 | 0x4ca3cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x4ca3d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 174 | 0x4ca3d8 | (unique, 0x1000052c, 8) = (register, 0x40a0, 8) + (const, 0xc, 8) | (unique, 0x1000052c, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | exact |
| 175 | 0x4ca3d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x4ca3d8 | (unique, 0xc000, 8) = cast((unique, 0x1000052c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052c, 8) | inferred |
| 177 | 0x4ca3dc | (unique, 0x10000534, 8) = (register, 0x40a0, 8) + (const, 0x14, 8) | (unique, 0x10000534, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | exact |
| 178 | 0x4ca3dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x4ca3dc | (unique, 0xc000, 8) = cast((unique, 0x10000534, 8)) | (unique, 0xc000, 8) | (unique, 0x10000534, 8) | inferred |
| 180 | 0x4ca3e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 181 | 0x4ca3e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 182 | 0x4ca3e8 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 183 | 0x4ca3e8 | (stack, 0xffffffffffffff6c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x4ca3e8 | (stack, 0xffffffffffffff68, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4) | inferred |
| 185 | 0x4ca3ec | (unique, 0x1000053c, 8) = (register, 0x40a0, 8) + (const, 0x18, 8) | (unique, 0x1000053c, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | exact |
| 186 | 0x4ca3ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x4ca3ec | (unique, 0xc000, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053c, 8) | inferred |
| 188 | 0x4ca3f8 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x10000112, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x10000112, 8), (unique, 0x23700, 8), ... | inferred |
| 189 | 0x4ca3f8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x286, 4) | inferred |
| 190 | 0x4ca3f8 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x48f00, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x48f00, 4), (const, 0x286, 4) | inferred |
| 191 | 0x4ca3f8 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x1000025f, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000025f, 8), (const, 0x286, 4) | inferred |
| 192 | 0x4ca3f8 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000267, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000267, 4), (const, 0x286, 4) | inferred |
| 193 | 0x4ca3f8 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000026b, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000026b, 4), (const, 0x286, 4) | inferred |
| 194 | 0x4ca3f8 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000277, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000277, 8), (const, 0x286, 4) | inferred |
| 195 | 0x4ca3f8 | (ram, 0xa81f70, 8) = indirect((unique, 0x1000027f, 8), (const, 0x286, 4)) | (ram, 0xa81f70, 8) | (unique, 0x1000027f, 8), (const, 0x286, 4) | inferred |
| 196 | 0x4ca3f8 | (ram, 0xa81f78, 8) = indirect((unique, 0x10000287, 8), (const, 0x286, 4)) | (ram, 0xa81f78, 8) | (unique, 0x10000287, 8), (const, 0x286, 4) | inferred |
| 197 | 0x4ca3f8 | (ram, 0xa82090, 4) = indirect((unique, 0x1000028f, 4), (const, 0x286, 4)) | (ram, 0xa82090, 4) | (unique, 0x1000028f, 4), (const, 0x286, 4) | inferred |
| 198 | 0x4ca3f8 | (ram, 0xa82094, 1) = indirect((unique, 0x10000293, 1), (const, 0x286, 4)) | (ram, 0xa82094, 1) | (unique, 0x10000293, 1), (const, 0x286, 4) | inferred |
| 199 | 0x4ca3f8 | (ram, 0xca8926, 1) = indirect((unique, 0x10000294, 1), (const, 0x286, 4)) | (ram, 0xca8926, 1) | (unique, 0x10000294, 1), (const, 0x286, 4) | inferred |
| 200 | 0x4ca3f8 | (ram, 0xcba8e8, 8) = indirect((unique, 0x10000295, 8), (const, 0x286, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x10000295, 8), (const, 0x286, 4) | inferred |
| 201 | 0x4ca3f8 | (ram, 0xcbb250, 4) = indirect((unique, 0x1000029d, 4), (const, 0x286, 4)) | (ram, 0xcbb250, 4) | (unique, 0x1000029d, 4), (const, 0x286, 4) | inferred |
| 202 | 0x4ca3f8 | (ram, 0xcbb254, 4) = indirect((unique, 0x100002a1, 4), (const, 0x286, 4)) | (ram, 0xcbb254, 4) | (unique, 0x100002a1, 4), (const, 0x286, 4) | inferred |
| 203 | 0x4ca3f8 | (ram, 0xcc2418, 4) = indirect((unique, 0x100002a5, 4), (const, 0x286, 4)) | (ram, 0xcc2418, 4) | (unique, 0x100002a5, 4), (const, 0x286, 4) | inferred |
| 204 | 0x4ca3f8 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 205 | 0x4ca3fc | (unique, 0x59000, 1) = int_xor((register, 0x4000, 1), (const, 0xff, 1)) | (unique, 0x59000, 1) | (register, 0x4000, 1), (const, 0xff, 1) | inferred |
| 206 | 0x4ca400 | if ((unique, 0x100000eb, 1)) goto (ram, 0x4ca484, 1) |  | (ram, 0x4ca484, 1), (unique, 0x100000eb, 1) | inferred |
| 207 | 0x4ca400 | (unique, 0x100000ea, 1) = int_equal((unique, 0x100000e5, 1), (const, 0x0, 1)) | (unique, 0x100000ea, 1) | (unique, 0x100000e5, 1), (const, 0x0, 1) | inferred |
| 208 | 0x4ca400 | (unique, 0x100000eb, 1) = bool_and((unique, 0x100000ec, 1), (unique, 0x100000ea, 1)) | (unique, 0x100000eb, 1) | (unique, 0x100000ec, 1), (unique, 0x100000ea, 1) | inferred |
| 209 | 0x4ca400 | (unique, 0x100000ec, 1) = bool_negate((unique, 0x10000106, 1)) | (unique, 0x100000ec, 1) | (unique, 0x10000106, 1) | inferred |
| 210 | 0x4ca400 | (unique, 0x100000e5, 1) = int_and((unique, 0x59000, 1), (const, 0x1, 1)) | (unique, 0x100000e5, 1) | (unique, 0x59000, 1), (const, 0x1, 1) | inferred |
| 211 | 0x4ca404 | (unique, 0x10000544, 8) = (register, 0x40a0, 8) + (const, 0x35, 8) | (unique, 0x10000544, 8) | (register, 0x40a0, 8), (const, 0x35, 8) | exact |
| 212 | 0x4ca404 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x4ca404 | (unique, 0xbc00, 8) = cast((unique, 0x10000544, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000544, 8) | inferred |
| 214 | 0x4ca408 | (unique, 0x1000054c, 8) = (register, 0x40a0, 8) + (const, 0x34, 8) | (unique, 0x1000054c, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | exact |
| 215 | 0x4ca408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x4ca408 | (unique, 0xbc00, 8) = cast((unique, 0x1000054c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000054c, 8) | inferred |
| 217 | 0x4ca40c | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 218 | 0x4ca40c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x297, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x297, 4) | inferred |
| 219 | 0x4ca40c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x297, 4) | inferred |
| 220 | 0x4ca40c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x297, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x297, 4) | inferred |
| 221 | 0x4ca40c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x297, 4) | inferred |
| 222 | 0x4ca40c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x297, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x297, 4) | inferred |
| 223 | 0x4ca40c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x297, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x297, 4) | inferred |
| 224 | 0x4ca40c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x297, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x297, 4) | inferred |
| 225 | 0x4ca40c | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x297, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x297, 4) | inferred |
| 226 | 0x4ca40c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x297, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x297, 4) | inferred |
| 227 | 0x4ca40c | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x297, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x297, 4) | inferred |
| 228 | 0x4ca40c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x297, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x297, 4) | inferred |
| 229 | 0x4ca40c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x297, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x297, 4) | inferred |
| 230 | 0x4ca40c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x297, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x297, 4) | inferred |
| 231 | 0x4ca40c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x297, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x297, 4) | inferred |
| 232 | 0x4ca40c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x297, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x297, 4) | inferred |
| 233 | 0x4ca410 | if ((register, 0x4000, 1)) goto (ram, 0x4ca484, 1) |  | (ram, 0x4ca484, 1), (register, 0x4000, 1) | inferred |
| 234 | 0x4ca418 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 235 | 0x4ca418 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4ca418 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8) | inferred |
| 237 | 0x4ca420 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 238 | 0x4ca424 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4ca428 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 240 | 0x4ca428 | (unique, 0x3b500, 8) = phi((unique, 0x1000046c, 8), (unique, 0x10000474, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000046c, 8), (unique, 0x10000474, 8) | inferred |
| 241 | 0x4ca428 | (unique, 0x1000046c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046c, 8) | (unique, 0x23700, 8) | inferred |
| 242 | 0x4ca428 | (unique, 0x10000474, 8) = copy((unique, 0x10000554, 8)) | (unique, 0x10000474, 8) | (unique, 0x10000554, 8) | inferred |
| 243 | 0x4ca428 | (unique, 0x10000554, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000554, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x4ca42c | (unique, 0x1000043c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 245 | 0x4ca42c | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4ca42c | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4ca42c | (unique, 0x10000454, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4ca42c | (unique, 0x1000045c, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4ca42c | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x4, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000045c, 8), (const, 0x4, 8) | inferred |
| 250 | 0x4ca42c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000044c, 8) | exact |
| 251 | 0x4ca42c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000464, 8) | exact |
| 252 | 0x4ca430 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000055c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000055c, 4) | inferred |
| 253 | 0x4ca430 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (unique, 0x10000560, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x10000560, 4) | inferred |
| 254 | 0x4ca430 | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 4) | inferred |
| 255 | 0x4ca430 | (register, 0x5004, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 4) | inferred |
| 256 | 0x4ca430 | (unique, 0x1000055c, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000055c, 4) | (register, 0x5020, 4) | inferred |
| 257 | 0x4ca430 | (unique, 0x10000560, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000560, 4) | (register, 0x5024, 4) | inferred |
| 258 | 0x4ca434 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x4ca434 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 260 | 0x4ca438 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 261 | 0x4ca43c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 262 | 0x4ca440 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x44c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x44c80000, 4) | inferred |
| 263 | 0x4ca444 | if ((register, 0x100, 1)) goto (ram, 0x4ca484, 1) |  | (ram, 0x4ca484, 1), (register, 0x100, 1) | inferred |
| 264 | 0x4ca44c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 265 | 0x4ca458 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff70, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3f800000, 4) | inferred |
| 266 | 0x4ca480 | (ram, 0x325950, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x40000000, 4), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1), (const, 0x400, 2), (const, 0x3f800000, 4), (const, 0x5, 2), (const, 0x0, 1)) |  | (ram, 0x325950, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 267 | 0x4ca480 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x314, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x314, 4) | inferred |
| 268 | 0x4ca480 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x314, 4) | inferred |
| 269 | 0x4ca480 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x314, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x314, 4) | inferred |
| 270 | 0x4ca480 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x314, 4) | inferred |
| 271 | 0x4ca480 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x314, 4) | inferred |
| 272 | 0x4ca480 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x314, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x314, 4) | inferred |
| 273 | 0x4ca480 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x314, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x314, 4) | inferred |
| 274 | 0x4ca480 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x314, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x314, 4) | inferred |
| 275 | 0x4ca480 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x314, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x314, 4) | inferred |
| 276 | 0x4ca480 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x314, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x314, 4) | inferred |
| 277 | 0x4ca480 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x314, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x314, 4) | inferred |
| 278 | 0x4ca480 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x314, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x314, 4) | inferred |
| 279 | 0x4ca480 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x314, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x314, 4) | inferred |
| 280 | 0x4ca480 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x314, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x314, 4) | inferred |
| 281 | 0x4ca480 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x314, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x314, 4) | inferred |
| 282 | 0x4ca484 | (unique, 0x1000056c, 8) = (unique, 0x10000564, 8) + (const, 0x8, 8) | (unique, 0x1000056c, 8) | (unique, 0x10000564, 8), (const, 0x8, 8) | exact |
| 283 | 0x4ca484 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x4ca484 | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x10000253, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (unique, 0x10000253, 8), (unique, 0x10000253, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10000253, 8), (stack, 0xffffffffffffff68, 8), (stack, 0x... | inferred |
| 285 | 0x4ca484 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x1000025b, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (unique, 0x1000025b, 4), (unique, 0x1000025b, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000025b, 4), (stack, 0xffffffffffffff70, 4), (stack, 0x... | inferred |
| 286 | 0x4ca484 | (stack, 0xffffffffffffff78, 8) = phi((unique, 0x1000025f, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (unique, 0x1000025f, 8), (unique, 0x1000025f, 8)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000025f, 8), (stack, 0xffffffffffffff78, 8), (stack, 0x... | inferred |
| 287 | 0x4ca484 | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x10000267, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (unique, 0x10000267, 4), (unique, 0x10000267, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000267, 4), (stack, 0xffffffffffffff80, 4), (stack, 0x... | inferred |
| 288 | 0x4ca484 | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x1000026b, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (unique, 0x1000026b, 4), (unique, 0x1000026b, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000026b, 4), (stack, 0xffffffffffffff84, 4), (stack, 0x... | inferred |
| 289 | 0x4ca484 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x10000277, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (unique, 0x10000277, 8), (unique, 0x10000277, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000277, 8), (stack, 0xffffffffffffff88, 8), (stack, 0x... | inferred |
| 290 | 0x4ca484 | (ram, 0xa81f70, 8) = phi((unique, 0x1000027f, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (unique, 0x1000027f, 8), (unique, 0x1000027f, 8)) | (ram, 0xa81f70, 8) | (unique, 0x1000027f, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (r... | inferred |
| 291 | 0x4ca484 | (ram, 0xa81f78, 8) = phi((unique, 0x10000287, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (unique, 0x10000287, 8), (unique, 0x10000287, 8)) | (ram, 0xa81f78, 8) | (unique, 0x10000287, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (r... | inferred |
| 292 | 0x4ca484 | (ram, 0xa82090, 4) = phi((unique, 0x1000028f, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (unique, 0x1000028f, 4), (unique, 0x1000028f, 4)) | (ram, 0xa82090, 4) | (unique, 0x1000028f, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (r... | inferred |
| 293 | 0x4ca484 | (ram, 0xa82094, 1) = phi((unique, 0x10000293, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (unique, 0x10000293, 1), (unique, 0x10000293, 1)) | (ram, 0xa82094, 1) | (unique, 0x10000293, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1), (r... | inferred |
| 294 | 0x4ca484 | (ram, 0xca8926, 1) = phi((unique, 0x10000294, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (unique, 0x10000294, 1), (unique, 0x10000294, 1)) | (ram, 0xca8926, 1) | (unique, 0x10000294, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (r... | inferred |
| 295 | 0x4ca484 | (ram, 0xcba8e8, 8) = phi((unique, 0x10000295, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x10000295, 8), (unique, 0x10000295, 8)) | (ram, 0xcba8e8, 8) | (unique, 0x10000295, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (r... | inferred |
| 296 | 0x4ca484 | (ram, 0xcbb250, 4) = phi((unique, 0x1000029d, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (unique, 0x1000029d, 4), (unique, 0x1000029d, 4)) | (ram, 0xcbb250, 4) | (unique, 0x1000029d, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (r... | inferred |
| 297 | 0x4ca484 | (ram, 0xcbb254, 4) = phi((unique, 0x100002a1, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (unique, 0x100002a1, 4), (unique, 0x100002a1, 4)) | (ram, 0xcbb254, 4) | (unique, 0x100002a1, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (r... | inferred |
| 298 | 0x4ca484 | (ram, 0xcc2418, 4) = phi((unique, 0x100002a5, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (unique, 0x100002a5, 4), (unique, 0x100002a5, 4)) | (ram, 0xcc2418, 4) | (unique, 0x100002a5, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (r... | inferred |
| 299 | 0x4ca484 | (unique, 0x10000564, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000026f, 8) | inferred |
| 300 | 0x4ca484 | (unique, 0xc200, 8) = cast((unique, 0x1000056c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056c, 8) | inferred |
| 301 | 0x4ca48c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 302 | 0x4ca490 | (ram, 0x32f930, 8)((unique, 0x10000574, 8)) |  | (ram, 0x32f930, 8), (unique, 0x10000574, 8) | inferred |
| 303 | 0x4ca490 | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x10000253, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10000253, 8), (const, 0x116, 4) | inferred |
| 304 | 0x4ca490 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x1000025b, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000025b, 4), (const, 0x116, 4) | inferred |
| 305 | 0x4ca490 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x1000025f, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x1000025f, 8), (const, 0x116, 4) | inferred |
| 306 | 0x4ca490 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000267, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000267, 4), (const, 0x116, 4) | inferred |
| 307 | 0x4ca490 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000026b, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000026b, 4), (const, 0x116, 4) | inferred |
| 308 | 0x4ca490 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000277, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000277, 8), (const, 0x116, 4) | inferred |
| 309 | 0x4ca490 | (ram, 0xa81f70, 8) = indirect((unique, 0x1000027f, 8), (const, 0x116, 4)) | (ram, 0xa81f70, 8) | (unique, 0x1000027f, 8), (const, 0x116, 4) | inferred |
| 310 | 0x4ca490 | (ram, 0xa81f78, 8) = indirect((unique, 0x10000287, 8), (const, 0x116, 4)) | (ram, 0xa81f78, 8) | (unique, 0x10000287, 8), (const, 0x116, 4) | inferred |
| 311 | 0x4ca490 | (ram, 0xa82090, 4) = indirect((unique, 0x1000028f, 4), (const, 0x116, 4)) | (ram, 0xa82090, 4) | (unique, 0x1000028f, 4), (const, 0x116, 4) | inferred |
| 312 | 0x4ca490 | (ram, 0xa82094, 1) = indirect((unique, 0x10000293, 1), (const, 0x116, 4)) | (ram, 0xa82094, 1) | (unique, 0x10000293, 1), (const, 0x116, 4) | inferred |
| 313 | 0x4ca490 | (ram, 0xca8926, 1) = indirect((unique, 0x10000294, 1), (const, 0x116, 4)) | (ram, 0xca8926, 1) | (unique, 0x10000294, 1), (const, 0x116, 4) | inferred |
| 314 | 0x4ca490 | (ram, 0xcba8e8, 8) = indirect((unique, 0x10000295, 8), (const, 0x116, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x10000295, 8), (const, 0x116, 4) | inferred |
| 315 | 0x4ca490 | (ram, 0xcbb250, 4) = indirect((unique, 0x1000029d, 4), (const, 0x116, 4)) | (ram, 0xcbb250, 4) | (unique, 0x1000029d, 4), (const, 0x116, 4) | inferred |
| 316 | 0x4ca490 | (ram, 0xcbb254, 4) = indirect((unique, 0x100002a1, 4), (const, 0x116, 4)) | (ram, 0xcbb254, 4) | (unique, 0x100002a1, 4), (const, 0x116, 4) | inferred |
| 317 | 0x4ca490 | (ram, 0xcc2418, 4) = indirect((unique, 0x100002a5, 4), (const, 0x116, 4)) | (ram, 0xcc2418, 4) | (unique, 0x100002a5, 4), (const, 0x116, 4) | inferred |
| 318 | 0x4ca490 | (unique, 0x10000574, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000574, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x4ca494 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 320 | 0x4ca494 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 321 | 0x4ca494 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 322 | 0x4ca494 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 323 | 0x4ca494 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 324 | 0x4ca494 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 325 | 0x4ca494 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 326 | 0x4ca494 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 327 | 0x4ca494 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 328 | 0x4ca494 | (ram, 0xa82094, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1) | inferred |
| 329 | 0x4ca494 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 330 | 0x4ca494 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 331 | 0x4ca494 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 332 | 0x4ca494 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 333 | 0x4ca494 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 334 | 0x4ca498 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 335 | 0x4ca498 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x119, 4) | inferred |
| 336 | 0x4ca498 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x119, 4) | inferred |
| 337 | 0x4ca498 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x119, 4) | inferred |
| 338 | 0x4ca498 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x119, 4) | inferred |
| 339 | 0x4ca498 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x119, 4) | inferred |
| 340 | 0x4ca498 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x119, 4) | inferred |
| 341 | 0x4ca498 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x119, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x119, 4) | inferred |
| 342 | 0x4ca498 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x119, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x119, 4) | inferred |
| 343 | 0x4ca498 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x119, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x119, 4) | inferred |
| 344 | 0x4ca498 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x119, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x119, 4) | inferred |
| 345 | 0x4ca498 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x119, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x119, 4) | inferred |
| 346 | 0x4ca498 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x119, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x119, 4) | inferred |
| 347 | 0x4ca498 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x119, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x119, 4) | inferred |
| 348 | 0x4ca498 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x119, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x119, 4) | inferred |
| 349 | 0x4ca498 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x119, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x119, 4) | inferred |
| 350 | 0x4ca4ac | (unique, 0x31600, 1) = int_notequal((ram, 0xa81f78, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81f78, 8), (const, 0x0, 8) | inferred |
| 351 | 0x4ca4ac | if ((unique, 0x31600, 1)) goto (ram, 0x4ca4c8, 1) |  | (ram, 0x4ca4c8, 1), (unique, 0x31600, 1) | inferred |
| 352 | 0x4ca4b8 | (register, 0x4000, 1) = (ram, 0x4ca600, 8)((ram, 0xa81f78, 8), (unique, 0x1000057c, 8)) | (register, 0x4000, 1) | (ram, 0x4ca600, 8), (ram, 0xa81f78, 8), (unique, 0x1000057c, 8) | inferred |
| 353 | 0x4ca4b8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x125, 4) | inferred |
| 354 | 0x4ca4b8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x125, 4) | inferred |
| 355 | 0x4ca4b8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x125, 4) | inferred |
| 356 | 0x4ca4b8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x125, 4) | inferred |
| 357 | 0x4ca4b8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x125, 4) | inferred |
| 358 | 0x4ca4b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x125, 4) | inferred |
| 359 | 0x4ca4b8 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x125, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x125, 4) | inferred |
| 360 | 0x4ca4b8 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x125, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x125, 4) | inferred |
| 361 | 0x4ca4b8 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x125, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x125, 4) | inferred |
| 362 | 0x4ca4b8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x125, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x125, 4) | inferred |
| 363 | 0x4ca4b8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x125, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x125, 4) | inferred |
| 364 | 0x4ca4b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x125, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x125, 4) | inferred |
| 365 | 0x4ca4b8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x125, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x125, 4) | inferred |
| 366 | 0x4ca4b8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x125, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x125, 4) | inferred |
| 367 | 0x4ca4b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x125, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x125, 4) | inferred |
| 368 | 0x4ca4b8 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 369 | 0x4ca4bc | if ((unique, 0x10000439, 1)) goto (ram, 0x4ca5b8, 1) |  | (ram, 0x4ca5b8, 1), (unique, 0x10000439, 1) | inferred |
| 370 | 0x4ca4bc | (unique, 0x10000439, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000439, 1) | (register, 0x4000, 1) | inferred |
| 371 | 0x4ca4c8 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 372 | 0x4ca4cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 373 | 0x4ca4cc | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x4ca4cc | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x584, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000192, 8), (const, 0x584, 8) | inferred |
| 375 | 0x4ca4cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d9, 8), (const, 0x1, 8) | inferred |
| 376 | 0x4ca4d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ce, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ce, 1), (const, 0x0, 1) | inferred |
| 377 | 0x4ca4d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca4ec, 1) |  | (ram, 0x4ca4ec, 1), (unique, 0x30c00, 1) | inferred |
| 378 | 0x4ca4d0 | (unique, 0x100000ce, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ce, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 379 | 0x4ca4d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x4ca4d4 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x4ca4d4 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 382 | 0x4ca4d4 | (unique, 0x10000359, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 383 | 0x4ca4d4 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 384 | 0x4ca4d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b9, 8), (const, 0x18, 8) | inferred |
| 385 | 0x4ca4d8 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x4ca4d8 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4ca4d8 | (unique, 0x10000369, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4ca4d8 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 389 | 0x4ca4d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c9, 8), (const, 0x8, 8) | inferred |
| 390 | 0x4ca4dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 391 | 0x4ca4e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4ca4e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 393 | 0x4ca4e4 | (unique, 0x1000049c, 8) = copy((unique, 0x10000594, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000594, 8) | inferred |
| 394 | 0x4ca4e4 | (unique, 0x100004a4, 8) = copy((unique, 0x1000059c, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000059c, 8) | inferred |
| 395 | 0x4ca4e4 | (unique, 0x10000594, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000594, 8) | (unique, 0x23700, 8) | inferred |
| 396 | 0x4ca4e4 | (unique, 0x1000059c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000059c, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x4ca4ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x4ca4ec | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x4ca4ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ca, 8), (const, 0x708, 8) | inferred |
| 400 | 0x4ca4f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x4ca4f0 | (unique, 0x100001da, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 402 | 0x4ca4f0 | (unique, 0x10000311, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4ca4f0 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 404 | 0x4ca4f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000379, 8), (const, 0x18, 8) | inferred |
| 405 | 0x4ca4f4 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 406 | 0x4ca4f4 | (unique, 0x10000321, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 407 | 0x4ca4f4 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4ca4f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000389, 8), (const, 0x8, 8) | inferred |
| 409 | 0x4ca4f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 410 | 0x4ca4fc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 411 | 0x4ca500 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 412 | 0x4ca500 | (unique, 0x1000048c, 8) = copy((unique, 0x10000584, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000584, 8) | inferred |
| 413 | 0x4ca500 | (unique, 0x10000494, 8) = copy((unique, 0x1000058c, 8)) | (unique, 0x10000494, 8) | (unique, 0x1000058c, 8) | inferred |
| 414 | 0x4ca500 | (unique, 0x10000584, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000584, 8) | (unique, 0x23700, 8) | inferred |
| 415 | 0x4ca500 | (unique, 0x1000058c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000058c, 8) | (unique, 0x23700, 8) | inferred |
| 416 | 0x4ca504 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000020a, 8) | exact |
| 417 | 0x4ca504 | (register, 0x4040, 8) = phi((unique, 0x1000048c, 8), (unique, 0x10000494, 8), (unique, 0x1000049c, 8), (unique, 0x100004a4, 8)) | (register, 0x4040, 8) | (unique, 0x1000048c, 8), (unique, 0x10000494, 8), (unique, 0x100004... | inferred |
| 418 | 0x4ca504 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 419 | 0x4ca504 | (unique, 0x1000020a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x4ca508 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 421 | 0x4ca50c | (unique, 0x100005a4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x100005a4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 422 | 0x4ca50c | (unique, 0x23700, 8) = cast((unique, 0x100005a4, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a4, 8) | inferred |
| 423 | 0x4ca514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 424 | 0x4ca530 | (ram, 0x31dd50, 8)((ram, 0xa81f70, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31dd50, 8), (ram, 0xa81f70, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 425 | 0x4ca530 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1c0, 4) | inferred |
| 426 | 0x4ca530 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c0, 4) | inferred |
| 427 | 0x4ca530 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x1c0, 4) | inferred |
| 428 | 0x4ca530 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x48f00, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (const, 0x1c0, 4) | inferred |
| 429 | 0x4ca530 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c0, 4) | inferred |
| 430 | 0x4ca530 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100004b4, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100004b4, 8), (const, 0x1c0, 4) | inferred |
| 431 | 0x4ca530 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1c0, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1c0, 4) | inferred |
| 432 | 0x4ca530 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x1c0, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x1c0, 4) | inferred |
| 433 | 0x4ca530 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x1c0, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x1c0, 4) | inferred |
| 434 | 0x4ca530 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x1c0, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x1c0, 4) | inferred |
| 435 | 0x4ca530 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1c0, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1c0, 4) | inferred |
| 436 | 0x4ca530 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c0, 4) | inferred |
| 437 | 0x4ca530 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1c0, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1c0, 4) | inferred |
| 438 | 0x4ca530 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1c0, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1c0, 4) | inferred |
| 439 | 0x4ca530 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c0, 4) | inferred |
| 440 | 0x4ca530 | (unique, 0x100004b4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100004b4, 8) | (register, 0x4040, 8) | inferred |
| 441 | 0x4ca538 | (unique, 0x31600, 1) = int_notequal((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 442 | 0x4ca538 | if ((unique, 0x31600, 1)) goto (ram, 0x4ca59c, 1) |  | (ram, 0x4ca59c, 1), (unique, 0x31600, 1) | inferred |
| 443 | 0x4ca538 | (unique, 0x100005ac, 8) = cast((stack, 0xffffffffffffff68, 8)) | (unique, 0x100005ac, 8) | (stack, 0xffffffffffffff68, 8) | inferred |
| 444 | 0x4ca53c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 445 | 0x4ca53c | (unique, 0x100004ac, 8) = copy((unique, 0x100005b4, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100005b4, 8) | inferred |
| 446 | 0x4ca53c | (unique, 0x100005b4, 8) = cast((stack, 0xffffffffffffff68, 8)) | (unique, 0x100005b4, 8) | (stack, 0xffffffffffffff68, 8) | inferred |
| 447 | 0x4ca540 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 448 | 0x4ca540 | (register, 0x40c0, 8) = phi((unique, 0x100004ac, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x100004ac, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 449 | 0x4ca540 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 450 | 0x4ca540 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 451 | 0x4ca540 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 452 | 0x4ca540 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 453 | 0x4ca540 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 454 | 0x4ca540 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 455 | 0x4ca540 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 456 | 0x4ca540 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 457 | 0x4ca540 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 458 | 0x4ca540 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 459 | 0x4ca540 | (ram, 0xa82094, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1) | inferred |
| 460 | 0x4ca540 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 461 | 0x4ca540 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 462 | 0x4ca540 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 463 | 0x4ca540 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 464 | 0x4ca540 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 465 | 0x4ca540 | (unique, 0x10000421, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 466 | 0x4ca544 | (unique, 0x100005bc, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100005bc, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 467 | 0x4ca544 | (unique, 0x23700, 8) = cast((unique, 0x100005bc, 8)) | (unique, 0x23700, 8) | (unique, 0x100005bc, 8) | inferred |
| 468 | 0x4ca54c | (register, 0x4000, 1) = (ram, 0x4caed8, 8)((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x4caed8, 8), (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 469 | 0x4ca54c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1d2, 4) | inferred |
| 470 | 0x4ca54c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1d2, 4) | inferred |
| 471 | 0x4ca54c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1d2, 4) | inferred |
| 472 | 0x4ca54c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d2, 4) | inferred |
| 473 | 0x4ca54c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1d2, 4) | inferred |
| 474 | 0x4ca54c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1d2, 4) | inferred |
| 475 | 0x4ca54c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x1d2, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x1d2, 4) | inferred |
| 476 | 0x4ca54c | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x1d2, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x1d2, 4) | inferred |
| 477 | 0x4ca54c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x1d2, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x1d2, 4) | inferred |
| 478 | 0x4ca54c | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x1d2, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x1d2, 4) | inferred |
| 479 | 0x4ca54c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1d2, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1d2, 4) | inferred |
| 480 | 0x4ca54c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d2, 4) | inferred |
| 481 | 0x4ca54c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1d2, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1d2, 4) | inferred |
| 482 | 0x4ca54c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1d2, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1d2, 4) | inferred |
| 483 | 0x4ca54c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d2, 4) | inferred |
| 484 | 0x4ca550 | if ((register, 0x4000, 1)) goto (ram, 0x4ca570, 1) |  | (ram, 0x4ca570, 1), (register, 0x4000, 1) | inferred |
| 485 | 0x4ca554 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 486 | 0x4ca554 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 487 | 0x4ca558 | (register, 0x108, 1) = int_equal((unique, 0x100000cf, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000cf, 2), (const, 0x0, 2) | inferred |
| 488 | 0x4ca558 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 489 | 0x4ca558 | (unique, 0x100000cf, 2) = int_and((unique, 0x4a500, 2), (const, 0x4000, 2)) | (unique, 0x100000cf, 2) | (unique, 0x4a500, 2), (const, 0x4000, 2) | inferred |
| 490 | 0x4ca564 | if ((unique, 0x10000101, 1)) goto (ram, 0x4ca57c, 1) |  | (ram, 0x4ca57c, 1), (unique, 0x10000101, 1) | inferred |
| 491 | 0x4ca564 | (unique, 0x10000101, 1) = bool_or((unique, 0x10000106, 1), (register, 0x108, 1)) | (unique, 0x10000101, 1) | (unique, 0x10000106, 1), (register, 0x108, 1) | inferred |
| 492 | 0x4ca568 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x4000, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x4000, 4) | inferred |
| 493 | 0x4ca56c | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0xe, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0xe, 4) | inferred |
| 494 | 0x4ca56c | (unique, 0x5a100, 4) = int_or((register, 0x40c8, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (register, 0x40c8, 4), (unique, 0x7f00, 4) | inferred |
| 495 | 0x4ca570 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x4ca570 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x5a100, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x5a100, 4) | inferred |
| 497 | 0x4ca570 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 498 | 0x4ca574 | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 499 | 0x4ca574 | if ((unique, 0x31400, 1)) goto (ram, 0x4ca540, 1) |  | (ram, 0x4ca540, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca290\n0x4ca2c4"]
    BB1["Block 1\n0x4ca2c8\n0x4ca2d4"]
    BB2["Block 2\n0x4ca2d8\n0x4ca2dc"]
    BB3["Block 3\n0x4ca2e0\n0x4ca2e0"]
    BB4["Block 4\n0x4ca5e0\n0x4ca5f4"]
    BB5["Block 5\n0x4ca2e4\n0x4ca2f0"]
    BB6["Block 6\n0x4ca2f4\n0x4ca320"]
    BB7["Block 7\n0x4ca320\n0x4ca320"]
    BB8["Block 8\n0x4ca320\n0x4ca364"]
    BB9["Block 9\n0x4ca364\n0x4ca364"]
    BB10["Block 10\n0x4ca388\n0x4ca390"]
    BB11["Block 11\n0x4ca394\n0x4ca39c"]
    BB12["Block 12\n0x4ca3b0\n0x4ca3b8"]
    BB13["Block 13\n0x4ca3a0\n0x4ca3a8"]
    BB14["Block 14\n0x4ca3bc\n0x4ca400"]
    BB15["Block 15\n0x4ca404\n0x4ca410"]
    BB16["Block 16\n0x4ca414\n0x4ca428"]
    BB17["Block 17\n0x4ca428\n0x4ca428"]
    BB18["Block 18\n0x4ca428\n0x4ca444"]
    BB19["Block 19\n0x4ca448\n0x4ca480"]
    BB20["Block 20\n0x4ca484\n0x4ca488"]
    BB21["Block 21\n0x4ca48c\n0x4ca490"]
    BB22["Block 22\n0x4ca494\n0x4ca4ac"]
    BB23["Block 23\n0x4ca4b0\n0x4ca4bc"]
    BB24["Block 24\n0x4ca4c0\n0x4ca5dc"]
    BB25["Block 25\n0x4ca5b8\n0x4ca5dc"]
    BB26["Block 26\n0x4ca4c8\n0x4ca4d0"]
    BB27["Block 27\n0x4ca4ec\n0x4ca500"]
    BB28["Block 28\n0x4ca500\n0x4ca500"]
    BB29["Block 29\n0x4ca4d4\n0x4ca4e4"]
    BB30["Block 30\n0x4ca4e4\n0x4ca4e4"]
    BB31["Block 31\n0x4ca504\n0x4ca538"]
    BB32["Block 32\n0x4ca53c\n0x4ca53c"]
    BB33["Block 33\n0x4ca540\n0x4ca550"]
    BB34["Block 34\n0x4ca554\n0x4ca564"]
    BB35["Block 35\n0x4ca568\n0x4ca56c"]
    BB36["Block 36\n0x4ca57c\n0x4ca588"]
    BB37["Block 37\n0x4ca58c\n0x4ca594"]
    BB38["Block 38\n0x4ca570\n0x4ca574"]
    BB39["Block 39\n0x4ca598\n0x4ca598"]
    BB40["Block 40\n0x4ca59c\n0x4ca5ac"]
    BB41["Block 41\n0x4ca5b0\n0x4ca5dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB9
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB33
    BB38 -->|"branch false"| BB33
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ca290 | 0x4ca2c4 | 0 | 2 |
| 1 | 0x4ca2c8 | 0x4ca2d4 | 1 | 2 |
| 2 | 0x4ca2d8 | 0x4ca2dc | 1 | 2 |
| 3 | 0x4ca2e0 | 0x4ca2e0 | 3 | 1 |
| 4 | 0x4ca5e0 | 0x4ca5f4 | 1 | 1 |
| 5 | 0x4ca2e4 | 0x4ca2f0 | 2 | 2 |
| 6 | 0x4ca2f4 | 0x4ca320 | 1 | 2 |
| 7 | 0x4ca320 | 0x4ca320 | 1 | 1 |
| 8 | 0x4ca320 | 0x4ca364 | 2 | 1 |
| 9 | 0x4ca364 | 0x4ca364 | 2 | 2 |
| 10 | 0x4ca388 | 0x4ca390 | 1 | 2 |
| 11 | 0x4ca394 | 0x4ca39c | 1 | 2 |
| 12 | 0x4ca3b0 | 0x4ca3b8 | 1 | 2 |
| 13 | 0x4ca3a0 | 0x4ca3a8 | 1 | 2 |
| 14 | 0x4ca3bc | 0x4ca400 | 2 | 2 |
| 15 | 0x4ca404 | 0x4ca410 | 1 | 2 |
| 16 | 0x4ca414 | 0x4ca428 | 1 | 2 |
| 17 | 0x4ca428 | 0x4ca428 | 1 | 1 |
| 18 | 0x4ca428 | 0x4ca444 | 2 | 2 |
| 19 | 0x4ca448 | 0x4ca480 | 1 | 1 |
| 20 | 0x4ca484 | 0x4ca488 | 7 | 1 |
| 21 | 0x4ca48c | 0x4ca490 | 1 | 1 |
| 22 | 0x4ca494 | 0x4ca4ac | 2 | 2 |
| 23 | 0x4ca4b0 | 0x4ca4bc | 1 | 2 |
| 24 | 0x4ca4c0 | 0x4ca5dc | 1 | 0 |
| 25 | 0x4ca5b8 | 0x4ca5dc | 1 | 0 |
| 26 | 0x4ca4c8 | 0x4ca4d0 | 1 | 2 |
| 27 | 0x4ca4ec | 0x4ca500 | 1 | 2 |
| 28 | 0x4ca500 | 0x4ca500 | 1 | 1 |
| 29 | 0x4ca4d4 | 0x4ca4e4 | 1 | 2 |
| 30 | 0x4ca4e4 | 0x4ca4e4 | 1 | 1 |
| 31 | 0x4ca504 | 0x4ca538 | 4 | 2 |
| 32 | 0x4ca53c | 0x4ca53c | 1 | 1 |
| 33 | 0x4ca540 | 0x4ca550 | 3 | 2 |
| 34 | 0x4ca554 | 0x4ca564 | 1 | 2 |
| 35 | 0x4ca568 | 0x4ca56c | 1 | 1 |
| 36 | 0x4ca57c | 0x4ca588 | 1 | 2 |
| 37 | 0x4ca58c | 0x4ca594 | 1 | 2 |
| 38 | 0x4ca570 | 0x4ca574 | 2 | 2 |
| 39 | 0x4ca598 | 0x4ca598 | 2 | 2 |
| 40 | 0x4ca59c | 0x4ca5ac | 2 | 1 |
| 41 | 0x4ca5b0 | 0x4ca5dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca290\n0x4ca2c7"]
    BB1["Block 1\n0x4ca2c8\n0x4ca2d7"]
    BB2["Block 2\n0x4ca2d8\n0x4ca2df"]
    BB3["Block 3\n0x4ca2e0\n0x4ca2e3"]
    BB4["Block 4\n0x4ca2e4\n0x4ca2f3"]
    BB5["Block 5\n0x4ca2f4\n0x4ca367"]
    BB6["Block 6\n0x4ca368\n0x4ca387"]
    BB7["Block 7\n0x4ca388\n0x4ca393"]
    BB8["Block 8\n0x4ca394\n0x4ca39f"]
    BB9["Block 9\n0x4ca3a0\n0x4ca3ab"]
    BB10["Block 10\n0x4ca3ac\n0x4ca3af"]
    BB11["Block 11\n0x4ca3b0\n0x4ca3bb"]
    BB12["Block 12\n0x4ca3bc\n0x4ca403"]
    BB13["Block 13\n0x4ca404\n0x4ca413"]
    BB14["Block 14\n0x4ca414\n0x4ca447"]
    BB15["Block 15\n0x4ca448\n0x4ca483"]
    BB16["Block 16\n0x4ca484\n0x4ca48b"]
    BB17["Block 17\n0x4ca48c\n0x4ca493"]
    BB18["Block 18\n0x4ca494\n0x4ca4af"]
    BB19["Block 19\n0x4ca4b0\n0x4ca4bf"]
    BB20["Block 20\n0x4ca4c0\n0x4ca4c7"]
    BB21["Block 21\n0x4ca4c8\n0x4ca4d3"]
    BB22["Block 22\n0x4ca4d4\n0x4ca4eb"]
    BB23["Block 23\n0x4ca4ec\n0x4ca503"]
    BB24["Block 24\n0x4ca504\n0x4ca53b"]
    BB25["Block 25\n0x4ca53c\n0x4ca53f"]
    BB26["Block 26\n0x4ca540\n0x4ca553"]
    BB27["Block 27\n0x4ca554\n0x4ca567"]
    BB28["Block 28\n0x4ca568\n0x4ca56f"]
    BB29["Block 29\n0x4ca570\n0x4ca577"]
    BB30["Block 30\n0x4ca578\n0x4ca57b"]
    BB31["Block 31\n0x4ca57c\n0x4ca58b"]
    BB32["Block 32\n0x4ca58c\n0x4ca597"]
    BB33["Block 33\n0x4ca598\n0x4ca59b"]
    BB34["Block 34\n0x4ca59c\n0x4ca5af"]
    BB35["Block 35\n0x4ca5b0\n0x4ca5b7"]
    BB36["Block 36\n0x4ca5b8\n0x4ca5df"]
    BB37["Block 37\n0x4ca5e0\n0x4ca5f7"]
    BB38["Block 38\n0x4ca5f8\n0x4ca5ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB37
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB36
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB36
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB26
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB26
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB37 -->|"UNCONDITIONAL JUMP"| BB4
    BB38 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ca290 | 0x4ca2c7 | 14 |
| 1 | 0x4ca2c8 | 0x4ca2d7 | 4 |
| 2 | 0x4ca2d8 | 0x4ca2df | 2 |
| 3 | 0x4ca2e0 | 0x4ca2e3 | 1 |
| 4 | 0x4ca2e4 | 0x4ca2f3 | 4 |
| 5 | 0x4ca2f4 | 0x4ca367 | 29 |
| 6 | 0x4ca368 | 0x4ca387 | 8 |
| 7 | 0x4ca388 | 0x4ca393 | 3 |
| 8 | 0x4ca394 | 0x4ca39f | 3 |
| 9 | 0x4ca3a0 | 0x4ca3ab | 3 |
| 10 | 0x4ca3ac | 0x4ca3af | 1 |
| 11 | 0x4ca3b0 | 0x4ca3bb | 3 |
| 12 | 0x4ca3bc | 0x4ca403 | 18 |
| 13 | 0x4ca404 | 0x4ca413 | 4 |
| 14 | 0x4ca414 | 0x4ca447 | 13 |
| 15 | 0x4ca448 | 0x4ca483 | 15 |
| 16 | 0x4ca484 | 0x4ca48b | 2 |
| 17 | 0x4ca48c | 0x4ca493 | 2 |
| 18 | 0x4ca494 | 0x4ca4af | 7 |
| 19 | 0x4ca4b0 | 0x4ca4bf | 4 |
| 20 | 0x4ca4c0 | 0x4ca4c7 | 2 |
| 21 | 0x4ca4c8 | 0x4ca4d3 | 3 |
| 22 | 0x4ca4d4 | 0x4ca4eb | 6 |
| 23 | 0x4ca4ec | 0x4ca503 | 6 |
| 24 | 0x4ca504 | 0x4ca53b | 14 |
| 25 | 0x4ca53c | 0x4ca53f | 1 |
| 26 | 0x4ca540 | 0x4ca553 | 5 |
| 27 | 0x4ca554 | 0x4ca567 | 5 |
| 28 | 0x4ca568 | 0x4ca56f | 2 |
| 29 | 0x4ca570 | 0x4ca577 | 2 |
| 30 | 0x4ca578 | 0x4ca57b | 1 |
| 31 | 0x4ca57c | 0x4ca58b | 4 |
| 32 | 0x4ca58c | 0x4ca597 | 3 |
| 33 | 0x4ca598 | 0x4ca59b | 1 |
| 34 | 0x4ca59c | 0x4ca5af | 5 |
| 35 | 0x4ca5b0 | 0x4ca5b7 | 2 |
| 36 | 0x4ca5b8 | 0x4ca5df | 10 |
| 37 | 0x4ca5e0 | 0x4ca5f7 | 6 |
| 38 | 0x4ca5f8 | 0x4ca5ff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 18 | 19 |
| 9 | 21 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 26 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 33 | 38 |
| 33 | 39 |
| 31 | 40 |
| 31 | 41 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x325580, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| call_arg | callee: (ram, 0x325950, 8) |
| call_arg | callee: (ram, 0x32f930, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x4ca600, 8) |
| call_arg | callee: (ram, 0x31dd50, 8) |
| call_arg | callee: (ram, 0x4caed8, 8) |
| call_arg | callee: (ram, 0x4cb040, 8) |
| call_arg | callee: (ram, 0x32f930, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    Update -->|"call"| IsCoopGameGoingOn_callee
    GetAllMatching_callee["GetAllMatching"]
    Update -->|"call"| GetAllMatching_callee
    IsSphereVisible_callee["IsSphereVisible"]
    Update -->|"call"| IsSphereVisible_callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    Update -->|"call"| GetIsTimeInRange_callee
    PlaceMarkerCone_callee["PlaceMarkerCone"]
    Update -->|"call"| PlaceMarkerCone_callee
    Flush_callee["Flush"]
    Update -->|"call"| Flush_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    TransitionFinished_callee["TransitionFinished"]
    Update -->|"call"| TransitionFinished_callee
    GetAllMatching_callee["GetAllMatching"]
    Update -->|"call"| GetAllMatching_callee
    IsInArea_callee["IsInArea"]
    Update -->|"call"| IsInArea_callee
    TransitionStarted_callee["TransitionStarted"]
    Update -->|"call"| TransitionStarted_callee
    Flush_callee["Flush"]
    Update -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CEntryExitManager` | `0x31a8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x4ca2cc` | No | Yes | GetPad |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x4ca2d8` | No | Yes | IsCoopGameGoingOn |
| `GetAllMatching` | `CQuadTreeNode` | `0x325580` | `0x4ca35c` | No | Yes | GetAllMatching |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x4ca3f8` | No | Yes | IsSphereVisible |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x4ca40c` | No | Yes | GetIsTimeInRange |
| `PlaceMarkerCone` | `C3dMarkers` | `0x325950` | `0x4ca480` | No | Yes | PlaceMarkerCone |
| `Flush` | `CPtrListSingleLink` | `0x32f930` | `0x4ca490` | No | Yes | Flush |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ca498` | No | Yes | FindPlayerPed |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` | `0x4ca4b8` | No | No |  |
| `GetAllMatching` | `CQuadTreeNode` | `0x31dd50` | `0x4ca530` | No | Yes | GetAllMatching |
| `IsInArea` | `CEntryExit` | `0x4caed8` | `0x4ca54c` | No | No |  |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` | `0x4ca584` | No | No |  |
| `Flush` | `CPtrListSingleLink` | `0x32f930` | `0x4ca5b4` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e508` | — | — | DATA | No | Yes |
| `0x31a8bc` | CEntryExitManager::Update | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871bc0` | — | — | INDIRECTION | No | Yes |
| `0x8b4d40` | — | — | DATA | No | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

