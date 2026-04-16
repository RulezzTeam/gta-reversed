# Function: `CAdjustableHUD`

> **Qualified Name:** `CAdjustableHUD::CAdjustableHUD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d3a4` |
| **Signature** | `void CAdjustableHUD(CAdjustableHUD * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 431 |
| **Body Range** | `0x43d3a4` .. `0x43da5f` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:72
DWARF DIE: 27b32c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CAdjustableHUD(CAdjustableHUD * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43d3a4
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void CAdjustableHUD(CAdjustableHUD * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: LoadTextureDB @ 0x31d350 | CTouchInterface
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: UnloadTextureDB @ 0x328ae0 | CTouchInterface
 * CALLEE: Update @ 0x43da60 | CAdjustableHUD
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 * TYPE: WidgetIDs * | WidgetIDs
 * TYPE: WidgetPositionIDs * | WidgetPositionIDs
 * TYPE: int | int
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined8 * | undefined8
 * TYPE: float[4] | float[4
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AdjustableHUD.cpp:72
   DWARF DIE: 27b32c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CAdjustableHUD(CAdjustableHUD * this) */

void __thiscall CAdjustableHUD::CAdjustableHUD(CAdjustableHUD *this)

{
  WidgetIDs WVar1;
  WidgetPositionIDs WVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  CPlayerPed *pCVar9;
  TextureDatabaseRuntime *pMobileDB;
  int iVar10;
  WidgetPositionIDs *pWVar11;
  WidgetIDs *pWVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_dc;
  float local_d0;
  float local_b0 [4];
  
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
                    /* Begin: inline void AdjustableButton(AdjustableButton * this) */
  (this->m_RectOnFoot).right = -1e+06;
  (this->m_RectOnFoot).bottom = 1e+06;
  (this->m_RectOnFoot).left = 1e+06;
  (this->m_RectOnFoot).top = -1e+06;
  (this->m_RectInCar).right = -1e+06;
  (this->m_RectInCar).bottom = 1e+06;
  (this->m_RectInCar).left = 1e+06;
  (this->m_RectInCar).top = -1e+06;
  (this->m_RectCancel).right = -1e+06;
  (this->m_RectCancel).bottom = 1e+06;
  (this->m_RectCancel).left = 1e+06;
  (this->m_RectCancel).top = -1e+06;
  (this->m_RectSave).right = -1e+06;
  (this->m_RectSave).bottom = 1e+06;
  (this->m_RectSave).left = 1e+06;
  (this->m_RectSave).top = -1e+06;
  (this->m_RectRestoreDefaults).right = -1e+06;
  (this->m_RectRestoreDefaults).bottom = 1e+06;
  (this->m_RectRestoreDefaults).left = 1e+06;
  (this->m_RectRestoreDefaults).top = -1e+06;
  (this->m_RectOverlapDialog).right = -1e+06;
  (this->m_RectOverlapDialog).bottom = 1e+06;
  (this->m_RectOverlapDialog).left = 1e+06;
  (this->m_RectOverlapDialog).top = -1e+06;
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  this->m_AdjustableButtons[0].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[0].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[0].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[0].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0].m_Sprite);
  this->m_AdjustableButtons[1].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[1].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[1].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[1].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[1].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[1].m_Sprite);
  this->m_AdjustableButtons[2].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[2].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[2].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[2].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[2].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[2].m_Sprite);
  this->m_AdjustableButtons[3].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[3].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[3].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[3].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[3].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[3].m_Sprite);
  this->m_AdjustableButtons[4].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[4].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[4].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[4].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[4].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[4].m_Sprite);
  this->m_AdjustableButtons[5].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[5].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[5].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[5].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[5].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[5].m_Sprite);
  this->m_AdjustableButtons[6].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[6].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[6].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[6].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[6].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[6].m_Sprite);
  this->m_AdjustableButtons[7].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[7].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[7].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[7].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[7].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[7].m_Sprite);
  this->m_AdjustableButtons[8].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[8].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[8].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[8].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[8].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[8].m_Sprite);
  this->m_AdjustableButtons[9].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[9].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[9].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[9].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[9].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[9].m_Sprite);
  this->m_AdjustableButtons[10].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[10].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[10].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[10].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[10].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[10].m_Sprite);
  this->m_AdjustableButtons[0xb].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[0xb].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[0xb].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[0xb].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xb].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xb].m_Sprite);
  this->m_AdjustableButtons[0xc].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[0xc].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[0xc].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[0xc].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xc].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xc].m_Sprite);
  this->m_AdjustableButtons[0xd].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[0xd].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[0xd].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[0xd].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xd].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xd].m_Sprite);
  this->m_AdjustableButtons[0xe].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[0xe].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[0xe].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[0xe].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xe].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xe].m_Sprite);
  this->m_AdjustableButtons[0xf].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[0xf].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[0xf].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[0xf].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xf].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0xf].m_Sprite);
  this->m_AdjustableButtons[0x10].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[0x10].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[0x10].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[0x10].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0x10].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0x10].m_Sprite);
  this->m_AdjustableButtons[0x11].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[0x11].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[0x11].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[0x11].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0x11].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0x11].m_Sprite);
  this->m_AdjustableButtons[0x12].m_RectScreen.right = -1e+06;
  this->m_AdjustableButtons[0x12].m_RectScreen.bottom = 1e+06;
  this->m_AdjustableButtons[0x12].m_RectScreen.left = 1e+06;
  this->m_AdjustableButtons[0x12].m_RectScreen.top = -1e+06;
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0x12].m_SpriteBackground);
  CSprite2d::CSprite2d(&this->m_AdjustableButtons[0x12].m_Sprite);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
  this->m_SavedButtonPositions[0].right = -1e+06;
  this->m_SavedButtonPositions[0].bottom = 1e+06;
  this->m_SavedButtonPositions[0].left = 1e+06;
  this->m_SavedButtonPositions[0].top = -1e+06;
  this->m_SavedButtonPositions[1].right = -1e+06;
  this->m_SavedButtonPositions[1].bottom = 1e+06;
  this->m_SavedButtonPositions[1].left = 1e+06;
  this->m_SavedButtonPositions[1].top = -1e+06;
  this->m_SavedButtonPositions[2].right = -1e+06;
  this->m_SavedButtonPositions[2].bottom = 1e+06;
  this->m_SavedButtonPositions[2].left = 1e+06;
  this->m_SavedButtonPositions[2].top = -1e+06;
  this->m_SavedButtonPositions[3].right = -1e+06;
  this->m_SavedButtonPositions[3].bottom = 1e+06;
  this->m_SavedButtonPositions[3].left = 1e+06;
  this->m_SavedButtonPositions[3].top = -1e+06;
  this->m_SavedButtonPositions[4].right = -1e+06;
  this->m_SavedButtonPositions[4].bottom = 1e+06;
  this->m_SavedButtonPositions[4].left = 1e+06;
  this->m_SavedButtonPositions[4].top = -1e+06;
  this->m_SavedButtonPositions[5].right = -1e+06;
  this->m_SavedButtonPositions[5].bottom = 1e+06;
  this->m_SavedButtonPositions[5].left = 1e+06;
  this->m_SavedButtonPositions[5].top = -1e+06;
  this->m_SavedButtonPositions[6].right = -1e+06;
  this->m_SavedButtonPositions[6].bottom = 1e+06;
  this->m_SavedButtonPositions[6].left = 1e+06;
  this->m_SavedButtonPositions[6].top = -1e+06;
  this->m_SavedButtonPositions[7].right = -1e+06;
  this->m_SavedButtonPositions[7].bottom = 1e+06;
  this->m_SavedButtonPositions[7].left = 1e+06;
  this->m_SavedButtonPositions[7].top = -1e+06;
  this->m_SavedButtonPositions[8].right = -1e+06;
  this->m_SavedButtonPositions[8].bottom = 1e+06;
  this->m_SavedButtonPositions[8].left = 1e+06;
  this->m_SavedButtonPositions[8].top = -1e+06;
  this->m_SavedButtonPositions[9].right = -1e+06;
  this->m_SavedButtonPositions[9].bottom = 1e+06;
  this->m_SavedButtonPositions[9].left = 1e+06;
  this->m_SavedButtonPositions[9].top = -1e+06;
  this->m_SavedButtonPositions[10].right = -1e+06;
  this->m_SavedButtonPositions[10].bottom = 1e+06;
  this->m_SavedButtonPositions[10].left = 1e+06;
  this->m_SavedButtonPositions[10].top = -1e+06;
  this->m_SavedButtonPositions[0xb].right = -1e+06;
  this->m_SavedButtonPositions[0xb].bottom = 1e+06;
  this->m_SavedButtonPositions[0xb].left = 1e+06;
  this->m_SavedButtonPositions[0xb].top = -1e+06;
  this->m_SavedButtonPositions[0xc].right = -1e+06;
  this->m_SavedButtonPositions[0xc].bottom = 1e+06;
  this->m_SavedButtonPositions[0xc].left = 1e+06;
  this->m_SavedButtonPositions[0xc].top = -1e+06;
  this->m_SavedButtonPositions[0xd].right = -1e+06;
  this->m_SavedButtonPositions[0xd].bottom = 1e+06;
  this->m_SavedButtonPositions[0xd].left = 1e+06;
  this->m_SavedButtonPositions[0xd].top = -1e+06;
  this->m_SavedButtonPositions[0xe].right = -1e+06;
  this->m_SavedButtonPositions[0xe].bottom = 1e+06;
  this->m_SavedButtonPositions[0xe].left = 1e+06;
  this->m_SavedButtonPositions[0xe].top = -1e+06;
  this->m_SavedButtonPositions[0xf].right = -1e+06;
  this->m_SavedButtonPositions[0xf].bottom = 1e+06;
  this->m_SavedButtonPositions[0xf].left = 1e+06;
  this->m_SavedButtonPositions[0xf].top = -1e+06;
  this->m_SavedButtonPositions[0x10].right = -1e+06;
  this->m_SavedButtonPositions[0x10].bottom = 1e+06;
  this->m_SavedButtonPositions[0x10].left = 1e+06;
  this->m_SavedButtonPositions[0x10].top = -1e+06;
  this->m_SavedButtonPositions[0x11].right = -1e+06;
  this->m_SavedButtonPositions[0x11].bottom = 1e+06;
  this->m_SavedButtonPositions[0x11].left = 1e+06;
  this->m_SavedButtonPositions[0x11].top = -1e+06;
  this->m_SavedButtonPositions[0x12].right = -1e+06;
  this->m_SavedButtonPositions[0x12].bottom = 1e+06;
  this->m_SavedButtonPositions[0x12].left = 1e+06;
  this->m_SavedButtonPositions[0x12].top = -1e+06;
  pCVar9 = FindPlayerPed(-1);
  iVar10 = 1;
  if (pCVar9 != (CPlayerPed *)0x0) {
    pCVar9 = FindPlayerPed(-1);
                    /* Begin: inline int32 GetPedState(CPed * this) */
    iVar10 = 1;
    if ((pCVar9->super_CPed).m_nPedState == PED_DRIVING) {
      iVar10 = 2;
    }
  }
  this->m_nAdjustmentMode = iVar10;
  this->m_nSelectedButton = -1;
  this->m_nInitialTouchID = -1;
  (this->m_vecDragOffset).x = 0.0;
  (this->m_vecDragOffset).y = 0.0;
  this->m_bMovedButton = false;
  this->m_bOverlappingDialog = false;
  this->m_bQueuedExit = false;
  lVar14 = 0x3f8;
  pMobileDB = CTouchInterface::LoadTextureDB();
  lVar15 = 0;
  pWVar11 = PositionIDs;
  pWVar12 = WidgetIDs;
  piVar13 = nAdjustmentModeFlags;
  do {
                    /* Begin: lexical_block_8_2
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_8_2_0
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???] */
    local_b0[3] = 0.0;
    local_b0[2] = 0.0;
    local_b0[0] = 0.0;
    local_b0[1] = 0.0;
    CTouchInterface::GetWidgetPosition(*pWVar11,local_b0 + 3,local_b0 + 2,local_b0 + 1,local_b0);
    fVar6 = local_b0[3];
    fVar24 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar7 = OS_ScreenGetWidth();
    uVar8 = OS_ScreenGetHeight();
    fVar4 = local_b0[1];
    fVar16 = 30.0;
    fVar17 = fVar16;
    if ((float)uVar7 / (float)uVar8 <= 1.9) {
      fVar17 = 0.0;
    }
    fVar25 = (float)RsGlobal.screenWidth;
    fVar18 = (float)RsGlobal.screenHeight;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar7 = OS_ScreenGetWidth();
    uVar8 = OS_ScreenGetHeight();
    fVar5 = local_b0[2];
    if ((float)uVar7 / (float)uVar8 <= 1.9) {
      fVar16 = 0.0;
    }
    local_d0 = (fVar25 - fVar16) / 640.0;
    if (1.8 < fVar25 / fVar18) {
      local_d0 = (local_d0 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
    }
    fVar16 = local_b0[0];
    fVar21 = (float)RsGlobal.screenHeight;
    fVar26 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar7 = OS_ScreenGetWidth();
    uVar8 = OS_ScreenGetHeight();
    fVar18 = local_b0[3];
    fVar25 = 30.0;
    if ((float)uVar7 / (float)uVar8 <= 1.9) {
      fVar25 = 0.0;
    }
    local_dc = (fVar26 - fVar25) / 640.0;
    if (1.8 < fVar26 / fVar21) {
      local_dc = (local_dc + (float)RsGlobal.screenHeight / 448.0) * 0.5;
    }
    fVar27 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar7 = OS_ScreenGetWidth();
    uVar8 = OS_ScreenGetHeight();
    fVar25 = local_b0[1];
    fVar19 = 30.0;
    fVar26 = fVar19;
    if ((float)uVar7 / (float)uVar8 <= 1.9) {
      fVar26 = 0.0;
    }
    fVar28 = (float)RsGlobal.screenWidth;
    fVar22 = (float)RsGlobal.screenHeight;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar7 = OS_ScreenGetWidth();
    uVar8 = OS_ScreenGetHeight();
    if ((float)uVar7 / (float)uVar8 <= 1.9) {
      fVar19 = 0.0;
    }
    fVar19 = (fVar28 - fVar19) / 640.0;
    if (1.8 < fVar28 / fVar22) {
      fVar19 = (fVar19 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
    }
    fVar22 = local_b0[0];
    fVar23 = (float)RsGlobal.screenHeight;
    fVar29 = (float)RsGlobal.screenWidth;
    fVar30 = local_b0[2] * (fVar23 / 448.0);
                    /* Begin: inline bool IsWideAspect(void) */
    uVar7 = OS_ScreenGetWidth();
    uVar8 = OS_ScreenGetHeight();
    fVar28 = 30.0;
    if ((float)uVar7 / (float)uVar8 <= 1.9) {
      fVar28 = 0.0;
    }
    fVar28 = (fVar29 - fVar28) / 640.0;
    if (1.8 < fVar29 / fVar23) {
      fVar28 = (fVar28 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
    }
    *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.left + lVar15) =
         fVar6 * ((fVar24 - fVar17) / 640.0) - local_d0 * fVar4;
    *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.top + lVar15) =
         fVar30 + fVar28 * fVar22;
    *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.right + lVar15) =
         fVar18 * ((fVar27 - fVar26) / 640.0) + fVar19 * fVar25;
                    /* Begin: inline char * GetWidgetTextureName(WidgetIDs WidgetID) */
    *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.bottom + lVar15) =
         fVar5 * (fVar21 / 448.0) - local_dc * fVar16;
    uVar20 = *(undefined8 *)((long)&this->m_AdjustableButtons[0].m_RectScreen.left + lVar15);
    puVar3 = (undefined8 *)((long)this->m_AdjustableButtons + lVar14 + -0x68);
    puVar3[1] = *(undefined8 *)((long)&this->m_AdjustableButtons[0].m_RectScreen.right + lVar15);
    *puVar3 = uVar20;
    WVar1 = *pWVar12;
    *(WidgetIDs *)((long)&this->m_AdjustableButtons[0].m_WidgetID + lVar15) = WVar1;
    WVar2 = *pWVar11;
    *(undefined2 *)(&this->m_AdjustableButtons[0].m_bShownAsRed + lVar15) = 0x100;
    *(WidgetPositionIDs *)((long)&this->m_AdjustableButtons[0].m_WidgetPositionID + lVar15) = WVar2;
    *(int *)((long)&this->m_AdjustableButtons[0].m_nAdjustmentModeFlags + lVar15) = *piVar13;
    CSprite2d::SetTexture
              ((CSprite2d *)((long)&this->m_AdjustableButtons[0].m_Sprite.mpTexture + lVar15),
               CTouchInterface::m_pszWidgetTextures[WVar1]);
    lVar15 = lVar15 + 0x30;
    lVar14 = lVar14 + 0x10;
    pWVar11 = pWVar11 + 1;
    pWVar12 = pWVar12 + 1;
    piVar13 = piVar13 + 1;
  } while (lVar15 != 0x390);
  CTouchInterface::UnloadTextureDB(pMobileDB);
  Update(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43d3e0` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x43d3e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43d3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001823, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 3 | `0x43d3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001843, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 4 | `0x43d3e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43d3e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x43d3e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43d3e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43d3e8` | **PTRSUB** | `(unique, 0x1000181b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43d3e8` | **PTRSUB** | `(unique, 0x10001823, 8)` | `(unique, 0x1000181b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43d3e8` | **PTRSUB** | `(unique, 0x1000182b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43d3e8` | **PTRSUB** | `(unique, 0x10001833, 8)` | `(unique, 0x1000182b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43d3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001833, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 13 | `0x43d3e8` | **PTRSUB** | `(unique, 0x1000183b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43d3e8` | **PTRSUB** | `(unique, 0x10001843, 8)` | `(unique, 0x1000183b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43d3e8` | **PTRSUB** | `(unique, 0x1000184b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43d3e8` | **PTRSUB** | `(unique, 0x10001853, 8)` | `(unique, 0x1000184b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x43d3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001853, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 18 | `0x43d3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001863, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 19 | `0x43d3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001883, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 20 | `0x43d3ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x43d3ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43d3ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43d3ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43d3ec` | **PTRSUB** | `(unique, 0x1000185b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x43d3ec` | **PTRSUB** | `(unique, 0x10001863, 8)` | `(unique, 0x1000185b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43d3ec` | **PTRSUB** | `(unique, 0x1000186b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x43d3ec` | **PTRSUB** | `(unique, 0x10001873, 8)` | `(unique, 0x1000186b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43d3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001873, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 29 | `0x43d3ec` | **PTRSUB** | `(unique, 0x1000187b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43d3ec` | **PTRSUB** | `(unique, 0x10001883, 8)` | `(unique, 0x1000187b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x43d3ec` | **PTRSUB** | `(unique, 0x1000188b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43d3ec` | **PTRSUB** | `(unique, 0x10001893, 8)` | `(unique, 0x1000188b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x43d3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001893, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 34 | `0x43d3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018a3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 35 | `0x43d3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018c3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 36 | `0x43d3f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x43d3f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x43d3f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x43d3f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x43d3f0` | **PTRSUB** | `(unique, 0x1000189b, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x43d3f0` | **PTRSUB** | `(unique, 0x100018a3, 8)` | `(unique, 0x1000189b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x43d3f0` | **PTRSUB** | `(unique, 0x100018ab, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x43d3f0` | **PTRSUB** | `(unique, 0x100018b3, 8)` | `(unique, 0x100018ab, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43d3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018b3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 45 | `0x43d3f0` | **PTRSUB** | `(unique, 0x100018bb, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x43d3f0` | **PTRSUB** | `(unique, 0x100018c3, 8)` | `(unique, 0x100018bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x43d3f0` | **PTRSUB** | `(unique, 0x100018cb, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43d3f0` | **PTRSUB** | `(unique, 0x100018d3, 8)` | `(unique, 0x100018cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43d3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018d3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 50 | `0x43d3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018e3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 51 | `0x43d3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001903, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 52 | `0x43d3f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x43d3f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x43d3f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x43d3f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x43d3f4` | **PTRSUB** | `(unique, 0x100018db, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x43d3f4` | **PTRSUB** | `(unique, 0x100018e3, 8)` | `(unique, 0x100018db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x43d3f4` | **PTRSUB** | `(unique, 0x100018eb, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43d3f4` | **PTRSUB** | `(unique, 0x100018f3, 8)` | `(unique, 0x100018eb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x43d3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018f3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 61 | `0x43d3f4` | **PTRSUB** | `(unique, 0x100018fb, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x43d3f4` | **PTRSUB** | `(unique, 0x10001903, 8)` | `(unique, 0x100018fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x43d3f4` | **PTRSUB** | `(unique, 0x1000190b, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x43d3f4` | **PTRSUB** | `(unique, 0x10001913, 8)` | `(unique, 0x1000190b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x43d3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001913, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 66 | `0x43d3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001923, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 67 | `0x43d3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001943, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 68 | `0x43d3f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x43d3f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x43d3f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x43d3f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x43d3f8` | **PTRSUB** | `(unique, 0x1000191b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x43d3f8` | **PTRSUB** | `(unique, 0x10001923, 8)` | `(unique, 0x1000191b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x43d3f8` | **PTRSUB** | `(unique, 0x1000192b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x43d3f8` | **PTRSUB** | `(unique, 0x10001933, 8)` | `(unique, 0x1000192b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x43d3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001933, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 77 | `0x43d3f8` | **PTRSUB** | `(unique, 0x1000193b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x43d3f8` | **PTRSUB** | `(unique, 0x10001943, 8)` | `(unique, 0x1000193b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x43d3f8` | **PTRSUB** | `(unique, 0x1000194b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x43d3f8` | **PTRSUB** | `(unique, 0x10001953, 8)` | `(unique, 0x1000194b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x43d3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001953, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 82 | `0x43d3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001963, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 83 | `0x43d3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001983, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 84 | `0x43d3fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x43d3fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x43d3fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x43d3fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x43d3fc` | **PTRSUB** | `(unique, 0x1000195b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x43d3fc` | **PTRSUB** | `(unique, 0x10001963, 8)` | `(unique, 0x1000195b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x43d3fc` | **PTRSUB** | `(unique, 0x1000196b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x43d3fc` | **PTRSUB** | `(unique, 0x10001973, 8)` | `(unique, 0x1000196b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x43d3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001973, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 93 | `0x43d3fc` | **PTRSUB** | `(unique, 0x1000197b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x43d3fc` | **PTRSUB** | `(unique, 0x10001983, 8)` | `(unique, 0x1000197b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x43d3fc` | **PTRSUB** | `(unique, 0x1000198b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x43d3fc` | **PTRSUB** | `(unique, 0x10001993, 8)` | `(unique, 0x1000198b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x43d3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001993, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 98 | `0x43d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 99 | `0x43d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019f3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 100 | `0x43d400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x43d400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x43d400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x43d400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x43d400` | **PTRSUB** | `(unique, 0x1000199b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x43d400` | **PTRADD** | `(unique, 0x100019a3, 8)` | `(unique, 0x1000199b, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x43d400` | **PTRSUB** | `(unique, 0x100019ab, 8)` | `(unique, 0x100019a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x43d400` | **PTRSUB** | `(unique, 0x100019b3, 8)` | `(unique, 0x100019ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x43d400` | **PTRSUB** | `(unique, 0x100019bb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x43d400` | **PTRADD** | `(unique, 0x100019c3, 8)` | `(unique, 0x100019bb, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x43d400` | **PTRSUB** | `(unique, 0x100019cb, 8)` | `(unique, 0x100019c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x43d400` | **PTRSUB** | `(unique, 0x100019d3, 8)` | `(unique, 0x100019cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x43d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019d3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 113 | `0x43d400` | **PTRSUB** | `(unique, 0x100019db, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x43d400` | **PTRADD** | `(unique, 0x100019e3, 8)` | `(unique, 0x100019db, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x43d400` | **PTRSUB** | `(unique, 0x100019eb, 8)` | `(unique, 0x100019e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x43d400` | **PTRSUB** | `(unique, 0x100019f3, 8)` | `(unique, 0x100019eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x43d400` | **PTRSUB** | `(unique, 0x100019fb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x43d400` | **PTRADD** | `(unique, 0x10001a03, 8)` | `(unique, 0x100019fb, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x43d400` | **PTRSUB** | `(unique, 0x10001a0b, 8)` | `(unique, 0x10001a03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x43d400` | **PTRSUB** | `(unique, 0x10001a13, 8)` | `(unique, 0x10001a0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x43d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a13, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 122 | `0x43d404` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 123 | `0x43d404` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x43d404` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x43d408` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x43d408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x43d40c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 128 | `0x43d40c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x43d40c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x43d414` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x43d414` | **PTRADD** | `(unique, 0x10000eeb, 8)` | `(unique, 0x100005b0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x43d414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000eeb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x43d418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a33, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 134 | `0x43d418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a73, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 135 | `0x43d418` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x43d418` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x43d418` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x43d418` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a1b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x43d418` | **PTRADD** | `(unique, 0x10001a23, 8)` | `(unique, 0x10001a1b, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a2b, 8)` | `(unique, 0x10001a23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a33, 8)` | `(unique, 0x10001a2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a3b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x43d418` | **PTRADD** | `(unique, 0x10001a43, 8)` | `(unique, 0x10001a3b, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a4b, 8)` | `(unique, 0x10001a43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a53, 8)` | `(unique, 0x10001a4b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x43d418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a53, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 148 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a5b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x43d418` | **PTRADD** | `(unique, 0x10001a63, 8)` | `(unique, 0x10001a5b, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a6b, 8)` | `(unique, 0x10001a63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a73, 8)` | `(unique, 0x10001a6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a7b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x43d418` | **PTRADD** | `(unique, 0x10001a83, 8)` | `(unique, 0x10001a7b, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a8b, 8)` | `(unique, 0x10001a83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x43d418` | **PTRSUB** | `(unique, 0x10001a93, 8)` | `(unique, 0x10001a8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x43d418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a93, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 157 | `0x43d41c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 158 | `0x43d41c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x43d41c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x43d420` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x43d420` | **PTRADD** | `(unique, 0x10000f23, 8)` | `(unique, 0x100005e0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x43d420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f23, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x43d424` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 164 | `0x43d424` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x43d424` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x43d42c` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x43d42c` | **PTRADD** | `(unique, 0x10000f33, 8)` | `(unique, 0x100005f0, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x43d42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f33, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x43d430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ab3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 170 | `0x43d430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001af3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 171 | `0x43d430` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x43d430` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x43d430` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x43d430` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x43d430` | **PTRSUB** | `(unique, 0x10001a9b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x43d430` | **PTRADD** | `(unique, 0x10001aa3, 8)` | `(unique, 0x10001a9b, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x43d430` | **PTRSUB** | `(unique, 0x10001aab, 8)` | `(unique, 0x10001aa3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x43d430` | **PTRSUB** | `(unique, 0x10001ab3, 8)` | `(unique, 0x10001aab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x43d430` | **PTRSUB** | `(unique, 0x10001abb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x43d430` | **PTRADD** | `(unique, 0x10001ac3, 8)` | `(unique, 0x10001abb, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x43d430` | **PTRSUB** | `(unique, 0x10001acb, 8)` | `(unique, 0x10001ac3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x43d430` | **PTRSUB** | `(unique, 0x10001ad3, 8)` | `(unique, 0x10001acb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x43d430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 184 | `0x43d430` | **PTRSUB** | `(unique, 0x10001adb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x43d430` | **PTRADD** | `(unique, 0x10001ae3, 8)` | `(unique, 0x10001adb, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x43d430` | **PTRSUB** | `(unique, 0x10001aeb, 8)` | `(unique, 0x10001ae3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x43d430` | **PTRSUB** | `(unique, 0x10001af3, 8)` | `(unique, 0x10001aeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x43d430` | **PTRSUB** | `(unique, 0x10001afb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x43d430` | **PTRADD** | `(unique, 0x10001b03, 8)` | `(unique, 0x10001afb, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x43d430` | **PTRSUB** | `(unique, 0x10001b0b, 8)` | `(unique, 0x10001b03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x43d430` | **PTRSUB** | `(unique, 0x10001b13, 8)` | `(unique, 0x10001b0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x43d430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b13, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 193 | `0x43d434` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 194 | `0x43d434` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x43d434` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x43d438` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x43d438` | **PTRADD** | `(unique, 0x10000f6b, 8)` | `(unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x43d438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f6b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x43d43c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 200 | `0x43d43c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x43d43c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x43d444` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x43d444` | **PTRADD** | `(unique, 0x10000f7b, 8)` | `(unique, 0x10000630, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x43d444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f7b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x43d448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b33, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 206 | `0x43d448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b73, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 207 | `0x43d448` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x43d448` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x43d448` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x893, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x43d448` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b1b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x43d448` | **PTRADD** | `(unique, 0x10001b23, 8)` | `(unique, 0x10001b1b, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b2b, 8)` | `(unique, 0x10001b23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b33, 8)` | `(unique, 0x10001b2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b3b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x43d448` | **PTRADD** | `(unique, 0x10001b43, 8)` | `(unique, 0x10001b3b, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b4b, 8)` | `(unique, 0x10001b43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b53, 8)` | `(unique, 0x10001b4b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x43d448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b53, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 220 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b5b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x43d448` | **PTRADD** | `(unique, 0x10001b63, 8)` | `(unique, 0x10001b5b, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b6b, 8)` | `(unique, 0x10001b63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b73, 8)` | `(unique, 0x10001b6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b7b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x43d448` | **PTRADD** | `(unique, 0x10001b83, 8)` | `(unique, 0x10001b7b, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b8b, 8)` | `(unique, 0x10001b83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x43d448` | **PTRSUB** | `(unique, 0x10001b93, 8)` | `(unique, 0x10001b8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x43d448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b93, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 229 | `0x43d44c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 230 | `0x43d44c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x43d44c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x43d450` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x43d450` | **PTRADD** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x43d450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fb3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x43d454` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 236 | `0x43d454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x43d454` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x43d45c` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x43d45c` | **PTRADD** | `(unique, 0x10000fc3, 8)` | `(unique, 0x10000670, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x43d45c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fc3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x43d460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bb3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 242 | `0x43d460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bf3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 243 | `0x43d460` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x43d460` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x43d460` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x43d460` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x43d460` | **PTRSUB** | `(unique, 0x10001b9b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x43d460` | **PTRADD** | `(unique, 0x10001ba3, 8)` | `(unique, 0x10001b9b, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x43d460` | **PTRSUB** | `(unique, 0x10001bab, 8)` | `(unique, 0x10001ba3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x43d460` | **PTRSUB** | `(unique, 0x10001bb3, 8)` | `(unique, 0x10001bab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x43d460` | **PTRSUB** | `(unique, 0x10001bbb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x43d460` | **PTRADD** | `(unique, 0x10001bc3, 8)` | `(unique, 0x10001bbb, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x43d460` | **PTRSUB** | `(unique, 0x10001bcb, 8)` | `(unique, 0x10001bc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x43d460` | **PTRSUB** | `(unique, 0x10001bd3, 8)` | `(unique, 0x10001bcb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x43d460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bd3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 256 | `0x43d460` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x43d460` | **PTRADD** | `(unique, 0x10001be3, 8)` | `(unique, 0x10001bdb, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x43d460` | **PTRSUB** | `(unique, 0x10001beb, 8)` | `(unique, 0x10001be3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x43d460` | **PTRSUB** | `(unique, 0x10001bf3, 8)` | `(unique, 0x10001beb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x43d460` | **PTRSUB** | `(unique, 0x10001bfb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x43d460` | **PTRADD** | `(unique, 0x10001c03, 8)` | `(unique, 0x10001bfb, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x43d460` | **PTRSUB** | `(unique, 0x10001c0b, 8)` | `(unique, 0x10001c03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x43d460` | **PTRSUB** | `(unique, 0x10001c13, 8)` | `(unique, 0x10001c0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x43d460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c13, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 265 | `0x43d464` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 266 | `0x43d464` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x43d464` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x43d468` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x43d468` | **PTRADD** | `(unique, 0x10000ffb, 8)` | `(unique, 0x100006a0, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x43d468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ffb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x43d46c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 272 | `0x43d46c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x43d46c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x43d474` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x43d474` | **PTRADD** | `(unique, 0x1000100b, 8)` | `(unique, 0x100006b0, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x43d474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000100b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x43d478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c33, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 278 | `0x43d478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c73, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 279 | `0x43d478` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x43d478` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x43d478` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x43d478` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c1b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x43d478` | **PTRADD** | `(unique, 0x10001c23, 8)` | `(unique, 0x10001c1b, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c2b, 8)` | `(unique, 0x10001c23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c33, 8)` | `(unique, 0x10001c2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c3b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x43d478` | **PTRADD** | `(unique, 0x10001c43, 8)` | `(unique, 0x10001c3b, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c4b, 8)` | `(unique, 0x10001c43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c53, 8)` | `(unique, 0x10001c4b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x43d478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c53, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 292 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c5b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x43d478` | **PTRADD** | `(unique, 0x10001c63, 8)` | `(unique, 0x10001c5b, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c6b, 8)` | `(unique, 0x10001c63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c73, 8)` | `(unique, 0x10001c6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c7b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x43d478` | **PTRADD** | `(unique, 0x10001c83, 8)` | `(unique, 0x10001c7b, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c8b, 8)` | `(unique, 0x10001c83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x43d478` | **PTRSUB** | `(unique, 0x10001c93, 8)` | `(unique, 0x10001c8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x43d478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c93, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 301 | `0x43d47c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 302 | `0x43d47c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x43d47c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x43d480` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x43d480` | **PTRADD** | `(unique, 0x10001043, 8)` | `(unique, 0x100006e0, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x43d480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001043, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x43d484` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 308 | `0x43d484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x43d484` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x43d48c` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x43d48c` | **PTRADD** | `(unique, 0x10001053, 8)` | `(unique, 0x100006f0, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x43d48c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001053, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x43d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cb3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 314 | `0x43d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cf3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 315 | `0x43d490` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x43d490` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x43d490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x43d490` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x43d490` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x43d490` | **PTRADD** | `(unique, 0x10001ca3, 8)` | `(unique, 0x10001c9b, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x43d490` | **PTRSUB** | `(unique, 0x10001cab, 8)` | `(unique, 0x10001ca3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x43d490` | **PTRSUB** | `(unique, 0x10001cb3, 8)` | `(unique, 0x10001cab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x43d490` | **PTRSUB** | `(unique, 0x10001cbb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x43d490` | **PTRADD** | `(unique, 0x10001cc3, 8)` | `(unique, 0x10001cbb, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x43d490` | **PTRSUB** | `(unique, 0x10001ccb, 8)` | `(unique, 0x10001cc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x43d490` | **PTRSUB** | `(unique, 0x10001cd3, 8)` | `(unique, 0x10001ccb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x43d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cd3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 328 | `0x43d490` | **PTRSUB** | `(unique, 0x10001cdb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x43d490` | **PTRADD** | `(unique, 0x10001ce3, 8)` | `(unique, 0x10001cdb, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x43d490` | **PTRSUB** | `(unique, 0x10001ceb, 8)` | `(unique, 0x10001ce3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x43d490` | **PTRSUB** | `(unique, 0x10001cf3, 8)` | `(unique, 0x10001ceb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x43d490` | **PTRSUB** | `(unique, 0x10001cfb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x43d490` | **PTRADD** | `(unique, 0x10001d03, 8)` | `(unique, 0x10001cfb, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x43d490` | **PTRSUB** | `(unique, 0x10001d0b, 8)` | `(unique, 0x10001d03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x43d490` | **PTRSUB** | `(unique, 0x10001d13, 8)` | `(unique, 0x10001d0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x43d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d13, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 337 | `0x43d494` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 338 | `0x43d494` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x43d494` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x43d498` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x43d498` | **PTRADD** | `(unique, 0x1000108b, 8)` | `(unique, 0x10000720, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x43d498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000108b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x43d49c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 344 | `0x43d49c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x43d49c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x43d4a4` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x43d4a4` | **PTRADD** | `(unique, 0x1000109b, 8)` | `(unique, 0x10000730, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x43d4a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000109b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x43d4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d33, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 350 | `0x43d4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d73, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 351 | `0x43d4a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x43d4a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x43d4a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x43d4a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d1b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x43d4a8` | **PTRADD** | `(unique, 0x10001d23, 8)` | `(unique, 0x10001d1b, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d2b, 8)` | `(unique, 0x10001d23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d33, 8)` | `(unique, 0x10001d2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d3b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x43d4a8` | **PTRADD** | `(unique, 0x10001d43, 8)` | `(unique, 0x10001d3b, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d4b, 8)` | `(unique, 0x10001d43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d53, 8)` | `(unique, 0x10001d4b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x43d4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d53, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 364 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d5b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x43d4a8` | **PTRADD** | `(unique, 0x10001d63, 8)` | `(unique, 0x10001d5b, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d6b, 8)` | `(unique, 0x10001d63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d73, 8)` | `(unique, 0x10001d6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d7b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x43d4a8` | **PTRADD** | `(unique, 0x10001d83, 8)` | `(unique, 0x10001d7b, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d8b, 8)` | `(unique, 0x10001d83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x43d4a8` | **PTRSUB** | `(unique, 0x10001d93, 8)` | `(unique, 0x10001d8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x43d4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d93, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 373 | `0x43d4ac` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 374 | `0x43d4ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x43d4ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x43d4b0` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x43d4b0` | **PTRADD** | `(unique, 0x100010d3, 8)` | `(unique, 0x10000760, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x43d4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x43d4b4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 380 | `0x43d4b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x43d4b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x43d4bc` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x43d4bc` | **PTRADD** | `(unique, 0x100010e3, 8)` | `(unique, 0x10000770, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x43d4bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x43d4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001db3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 386 | `0x43d4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001df3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 387 | `0x43d4c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x43d4c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x43d4c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x43d4c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001d9b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x43d4c0` | **PTRADD** | `(unique, 0x10001da3, 8)` | `(unique, 0x10001d9b, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001dab, 8)` | `(unique, 0x10001da3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001db3, 8)` | `(unique, 0x10001dab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001dbb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x43d4c0` | **PTRADD** | `(unique, 0x10001dc3, 8)` | `(unique, 0x10001dbb, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001dcb, 8)` | `(unique, 0x10001dc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001dd3, 8)` | `(unique, 0x10001dcb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x43d4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dd3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 400 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001ddb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x43d4c0` | **PTRADD** | `(unique, 0x10001de3, 8)` | `(unique, 0x10001ddb, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001deb, 8)` | `(unique, 0x10001de3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001df3, 8)` | `(unique, 0x10001deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001dfb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x43d4c0` | **PTRADD** | `(unique, 0x10001e03, 8)` | `(unique, 0x10001dfb, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001e0b, 8)` | `(unique, 0x10001e03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x43d4c0` | **PTRSUB** | `(unique, 0x10001e13, 8)` | `(unique, 0x10001e0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x43d4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e13, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 409 | `0x43d4c4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 410 | `0x43d4c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x43d4c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x43d4c8` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x43d4c8` | **PTRADD** | `(unique, 0x1000111b, 8)` | `(unique, 0x100007a0, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x43d4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000111b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x43d4cc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 416 | `0x43d4cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x43d4cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x43d4d4` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x43d4d4` | **PTRADD** | `(unique, 0x1000112b, 8)` | `(unique, 0x100007b0, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x43d4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000112b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x43d4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e33, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 422 | `0x43d4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e73, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 423 | `0x43d4d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x43d4d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x43d4d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x43d4d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e1b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x43d4d8` | **PTRADD** | `(unique, 0x10001e23, 8)` | `(unique, 0x10001e1b, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e2b, 8)` | `(unique, 0x10001e23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e33, 8)` | `(unique, 0x10001e2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e3b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x43d4d8` | **PTRADD** | `(unique, 0x10001e43, 8)` | `(unique, 0x10001e3b, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e4b, 8)` | `(unique, 0x10001e43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e53, 8)` | `(unique, 0x10001e4b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x43d4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e53, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 436 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e5b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x43d4d8` | **PTRADD** | `(unique, 0x10001e63, 8)` | `(unique, 0x10001e5b, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e6b, 8)` | `(unique, 0x10001e63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e73, 8)` | `(unique, 0x10001e6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e7b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x43d4d8` | **PTRADD** | `(unique, 0x10001e83, 8)` | `(unique, 0x10001e7b, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e8b, 8)` | `(unique, 0x10001e83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x43d4d8` | **PTRSUB** | `(unique, 0x10001e93, 8)` | `(unique, 0x10001e8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x43d4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e93, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 445 | `0x43d4dc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 446 | `0x43d4dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x43d4dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x43d4e0` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x43d4e0` | **PTRADD** | `(unique, 0x10001163, 8)` | `(unique, 0x100007e0, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x43d4e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001163, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x43d4e4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 452 | `0x43d4e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x43d4e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x43d4ec` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x43d4ec` | **PTRADD** | `(unique, 0x10001173, 8)` | `(unique, 0x100007f0, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x43d4ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001173, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x43d4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001eb3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 458 | `0x43d4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ef3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 459 | `0x43d4f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x43d4f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x43d4f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x43d4f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001e9b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x43d4f0` | **PTRADD** | `(unique, 0x10001ea3, 8)` | `(unique, 0x10001e9b, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001eab, 8)` | `(unique, 0x10001ea3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001eb3, 8)` | `(unique, 0x10001eab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001ebb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x43d4f0` | **PTRADD** | `(unique, 0x10001ec3, 8)` | `(unique, 0x10001ebb, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001ecb, 8)` | `(unique, 0x10001ec3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001ed3, 8)` | `(unique, 0x10001ecb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x43d4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ed3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 472 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001edb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x43d4f0` | **PTRADD** | `(unique, 0x10001ee3, 8)` | `(unique, 0x10001edb, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001eeb, 8)` | `(unique, 0x10001ee3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001ef3, 8)` | `(unique, 0x10001eeb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001efb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x43d4f0` | **PTRADD** | `(unique, 0x10001f03, 8)` | `(unique, 0x10001efb, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001f0b, 8)` | `(unique, 0x10001f03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x43d4f0` | **PTRSUB** | `(unique, 0x10001f13, 8)` | `(unique, 0x10001f0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x43d4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f13, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 481 | `0x43d4f4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 482 | `0x43d4f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x43d4f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x43d4f8` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x43d4f8` | **PTRADD** | `(unique, 0x100011ab, 8)` | `(unique, 0x10000820, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x43d4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x43d4fc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 488 | `0x43d4fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x43d4fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x43d504` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x43d504` | **PTRADD** | `(unique, 0x100011bb, 8)` | `(unique, 0x10000830, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x43d504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x43d508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f33, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 494 | `0x43d508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f73, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 495 | `0x43d508` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x43d508` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x43d508` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x43d508` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f1b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x43d508` | **PTRADD** | `(unique, 0x10001f23, 8)` | `(unique, 0x10001f1b, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f2b, 8)` | `(unique, 0x10001f23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f33, 8)` | `(unique, 0x10001f2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f3b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x43d508` | **PTRADD** | `(unique, 0x10001f43, 8)` | `(unique, 0x10001f3b, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f4b, 8)` | `(unique, 0x10001f43, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f53, 8)` | `(unique, 0x10001f4b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x43d508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f53, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 508 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f5b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x43d508` | **PTRADD** | `(unique, 0x10001f63, 8)` | `(unique, 0x10001f5b, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f6b, 8)` | `(unique, 0x10001f63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f73, 8)` | `(unique, 0x10001f6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f7b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x43d508` | **PTRADD** | `(unique, 0x10001f83, 8)` | `(unique, 0x10001f7b, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f8b, 8)` | `(unique, 0x10001f83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x43d508` | **PTRSUB** | `(unique, 0x10001f93, 8)` | `(unique, 0x10001f8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x43d508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f93, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 517 | `0x43d50c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 518 | `0x43d50c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x43d50c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x43d510` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x43d510` | **PTRADD** | `(unique, 0x100011f3, 8)` | `(unique, 0x10000860, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x43d510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x43d514` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 524 | `0x43d514` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x43d514` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x43d51c` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x43d51c` | **PTRADD** | `(unique, 0x10001203, 8)` | `(unique, 0x10000870, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x43d51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001203, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x43d520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fb3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 530 | `0x43d520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ff3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 531 | `0x43d520` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x43d520` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x43d520` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x43d520` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x43d520` | **PTRSUB** | `(unique, 0x10001f9b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x43d520` | **PTRADD** | `(unique, 0x10001fa3, 8)` | `(unique, 0x10001f9b, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x43d520` | **PTRSUB** | `(unique, 0x10001fab, 8)` | `(unique, 0x10001fa3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x43d520` | **PTRSUB** | `(unique, 0x10001fb3, 8)` | `(unique, 0x10001fab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x43d520` | **PTRSUB** | `(unique, 0x10001fbb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x43d520` | **PTRADD** | `(unique, 0x10001fc3, 8)` | `(unique, 0x10001fbb, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x43d520` | **PTRSUB** | `(unique, 0x10001fcb, 8)` | `(unique, 0x10001fc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x43d520` | **PTRSUB** | `(unique, 0x10001fd3, 8)` | `(unique, 0x10001fcb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x43d520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fd3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 544 | `0x43d520` | **PTRSUB** | `(unique, 0x10001fdb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x43d520` | **PTRADD** | `(unique, 0x10001fe3, 8)` | `(unique, 0x10001fdb, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x43d520` | **PTRSUB** | `(unique, 0x10001feb, 8)` | `(unique, 0x10001fe3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x43d520` | **PTRSUB** | `(unique, 0x10001ff3, 8)` | `(unique, 0x10001feb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x43d520` | **PTRSUB** | `(unique, 0x10001ffb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x43d520` | **PTRADD** | `(unique, 0x10002003, 8)` | `(unique, 0x10001ffb, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x43d520` | **PTRSUB** | `(unique, 0x1000200b, 8)` | `(unique, 0x10002003, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x43d520` | **PTRSUB** | `(unique, 0x10002013, 8)` | `(unique, 0x1000200b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x43d520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002013, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 553 | `0x43d524` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 554 | `0x43d524` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x43d524` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x43d528` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x43d528` | **PTRADD** | `(unique, 0x1000123b, 8)` | `(unique, 0x100008a0, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x43d528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000123b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x43d52c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 560 | `0x43d52c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x43d52c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x43d534` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x43d534` | **PTRADD** | `(unique, 0x1000124b, 8)` | `(unique, 0x100008b0, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x43d534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000124b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x43d538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002033, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 566 | `0x43d538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002073, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 567 | `0x43d538` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x43d538` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x43d538` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x43d538` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x43d538` | **PTRSUB** | `(unique, 0x1000201b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x43d538` | **PTRADD** | `(unique, 0x10002023, 8)` | `(unique, 0x1000201b, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x43d538` | **PTRSUB** | `(unique, 0x1000202b, 8)` | `(unique, 0x10002023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x43d538` | **PTRSUB** | `(unique, 0x10002033, 8)` | `(unique, 0x1000202b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x43d538` | **PTRSUB** | `(unique, 0x1000203b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x43d538` | **PTRADD** | `(unique, 0x10002043, 8)` | `(unique, 0x1000203b, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x43d538` | **PTRSUB** | `(unique, 0x1000204b, 8)` | `(unique, 0x10002043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x43d538` | **PTRSUB** | `(unique, 0x10002053, 8)` | `(unique, 0x1000204b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x43d538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002053, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 580 | `0x43d538` | **PTRSUB** | `(unique, 0x1000205b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x43d538` | **PTRADD** | `(unique, 0x10002063, 8)` | `(unique, 0x1000205b, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x43d538` | **PTRSUB** | `(unique, 0x1000206b, 8)` | `(unique, 0x10002063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x43d538` | **PTRSUB** | `(unique, 0x10002073, 8)` | `(unique, 0x1000206b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x43d538` | **PTRSUB** | `(unique, 0x1000207b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x43d538` | **PTRADD** | `(unique, 0x10002083, 8)` | `(unique, 0x1000207b, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x43d538` | **PTRSUB** | `(unique, 0x1000208b, 8)` | `(unique, 0x10002083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x43d538` | **PTRSUB** | `(unique, 0x10002093, 8)` | `(unique, 0x1000208b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x43d538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002093, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 589 | `0x43d53c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 590 | `0x43d53c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x43d53c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x43d540` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x43d540` | **PTRADD** | `(unique, 0x10001283, 8)` | `(unique, 0x100008e0, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x43d540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001283, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x43d544` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 596 | `0x43d544` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x43d544` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x43d54c` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x43d54c` | **PTRADD** | `(unique, 0x10001293, 8)` | `(unique, 0x100008f0, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x43d54c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001293, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x43d550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020b3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 602 | `0x43d550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020f3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 603 | `0x43d550` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x43d550` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x43d550` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x43d550` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x43d550` | **PTRSUB** | `(unique, 0x1000209b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x43d550` | **PTRADD** | `(unique, 0x100020a3, 8)` | `(unique, 0x1000209b, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x43d550` | **PTRSUB** | `(unique, 0x100020ab, 8)` | `(unique, 0x100020a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x43d550` | **PTRSUB** | `(unique, 0x100020b3, 8)` | `(unique, 0x100020ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x43d550` | **PTRSUB** | `(unique, 0x100020bb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x43d550` | **PTRADD** | `(unique, 0x100020c3, 8)` | `(unique, 0x100020bb, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x43d550` | **PTRSUB** | `(unique, 0x100020cb, 8)` | `(unique, 0x100020c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x43d550` | **PTRSUB** | `(unique, 0x100020d3, 8)` | `(unique, 0x100020cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x43d550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020d3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 616 | `0x43d550` | **PTRSUB** | `(unique, 0x100020db, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x43d550` | **PTRADD** | `(unique, 0x100020e3, 8)` | `(unique, 0x100020db, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x43d550` | **PTRSUB** | `(unique, 0x100020eb, 8)` | `(unique, 0x100020e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x43d550` | **PTRSUB** | `(unique, 0x100020f3, 8)` | `(unique, 0x100020eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x43d550` | **PTRSUB** | `(unique, 0x100020fb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x43d550` | **PTRADD** | `(unique, 0x10002103, 8)` | `(unique, 0x100020fb, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x43d550` | **PTRSUB** | `(unique, 0x1000210b, 8)` | `(unique, 0x10002103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x43d550` | **PTRSUB** | `(unique, 0x10002113, 8)` | `(unique, 0x1000210b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x43d550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002113, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 625 | `0x43d554` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 626 | `0x43d554` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x43d554` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x43d558` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x43d558` | **PTRADD** | `(unique, 0x100012cb, 8)` | `(unique, 0x10000920, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x43d558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x43d55c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 632 | `0x43d55c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x43d55c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x43d564` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x43d564` | **PTRADD** | `(unique, 0x100012db, 8)` | `(unique, 0x10000930, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x43d564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x43d568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002133, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 638 | `0x43d568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002173, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 639 | `0x43d568` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x43d568` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x43d568` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x43d568` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x43d568` | **PTRSUB** | `(unique, 0x1000211b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x43d568` | **PTRADD** | `(unique, 0x10002123, 8)` | `(unique, 0x1000211b, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x43d568` | **PTRSUB** | `(unique, 0x1000212b, 8)` | `(unique, 0x10002123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x43d568` | **PTRSUB** | `(unique, 0x10002133, 8)` | `(unique, 0x1000212b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x43d568` | **PTRSUB** | `(unique, 0x1000213b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x43d568` | **PTRADD** | `(unique, 0x10002143, 8)` | `(unique, 0x1000213b, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x43d568` | **PTRSUB** | `(unique, 0x1000214b, 8)` | `(unique, 0x10002143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x43d568` | **PTRSUB** | `(unique, 0x10002153, 8)` | `(unique, 0x1000214b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x43d568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002153, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 652 | `0x43d568` | **PTRSUB** | `(unique, 0x1000215b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x43d568` | **PTRADD** | `(unique, 0x10002163, 8)` | `(unique, 0x1000215b, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x43d568` | **PTRSUB** | `(unique, 0x1000216b, 8)` | `(unique, 0x10002163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x43d568` | **PTRSUB** | `(unique, 0x10002173, 8)` | `(unique, 0x1000216b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x43d568` | **PTRSUB** | `(unique, 0x1000217b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x43d568` | **PTRADD** | `(unique, 0x10002183, 8)` | `(unique, 0x1000217b, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x43d568` | **PTRSUB** | `(unique, 0x1000218b, 8)` | `(unique, 0x10002183, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x43d568` | **PTRSUB** | `(unique, 0x10002193, 8)` | `(unique, 0x1000218b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x43d568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002193, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 661 | `0x43d56c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 662 | `0x43d56c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x43d56c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x43d570` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x43d570` | **PTRADD** | `(unique, 0x10001313, 8)` | `(unique, 0x10000960, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x43d570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001313, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x43d574` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 668 | `0x43d574` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x43d574` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x43d57c` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x43d57c` | **PTRADD** | `(unique, 0x10001323, 8)` | `(unique, 0x10000970, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x43d57c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001323, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x43d580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021b3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 674 | `0x43d580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021f3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 675 | `0x43d580` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x43d580` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x43d580` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x43d580` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x43d580` | **PTRSUB** | `(unique, 0x1000219b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x43d580` | **PTRADD** | `(unique, 0x100021a3, 8)` | `(unique, 0x1000219b, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x43d580` | **PTRSUB** | `(unique, 0x100021ab, 8)` | `(unique, 0x100021a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x43d580` | **PTRSUB** | `(unique, 0x100021b3, 8)` | `(unique, 0x100021ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x43d580` | **PTRSUB** | `(unique, 0x100021bb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x43d580` | **PTRADD** | `(unique, 0x100021c3, 8)` | `(unique, 0x100021bb, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x43d580` | **PTRSUB** | `(unique, 0x100021cb, 8)` | `(unique, 0x100021c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x43d580` | **PTRSUB** | `(unique, 0x100021d3, 8)` | `(unique, 0x100021cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x43d580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021d3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 688 | `0x43d580` | **PTRSUB** | `(unique, 0x100021db, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x43d580` | **PTRADD** | `(unique, 0x100021e3, 8)` | `(unique, 0x100021db, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x43d580` | **PTRSUB** | `(unique, 0x100021eb, 8)` | `(unique, 0x100021e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x43d580` | **PTRSUB** | `(unique, 0x100021f3, 8)` | `(unique, 0x100021eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x43d580` | **PTRSUB** | `(unique, 0x100021fb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x43d580` | **PTRADD** | `(unique, 0x10002203, 8)` | `(unique, 0x100021fb, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x43d580` | **PTRSUB** | `(unique, 0x1000220b, 8)` | `(unique, 0x10002203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x43d580` | **PTRSUB** | `(unique, 0x10002213, 8)` | `(unique, 0x1000220b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x43d580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002213, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 697 | `0x43d584` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 698 | `0x43d584` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x43d584` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x43d588` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x43d588` | **PTRADD** | `(unique, 0x1000135b, 8)` | `(unique, 0x100009a0, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x43d588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000135b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x43d58c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 704 | `0x43d58c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x43d58c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x43d594` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x43d594` | **PTRADD** | `(unique, 0x1000136b, 8)` | `(unique, 0x100009b0, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x43d594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000136b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x43d598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002233, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 710 | `0x43d598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002273, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 711 | `0x43d598` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x43d598` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x43d598` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x43d598` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x43d598` | **PTRSUB** | `(unique, 0x1000221b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x43d598` | **PTRADD** | `(unique, 0x10002223, 8)` | `(unique, 0x1000221b, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x43d598` | **PTRSUB** | `(unique, 0x1000222b, 8)` | `(unique, 0x10002223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x43d598` | **PTRSUB** | `(unique, 0x10002233, 8)` | `(unique, 0x1000222b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x43d598` | **PTRSUB** | `(unique, 0x1000223b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x43d598` | **PTRADD** | `(unique, 0x10002243, 8)` | `(unique, 0x1000223b, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x43d598` | **PTRSUB** | `(unique, 0x1000224b, 8)` | `(unique, 0x10002243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x43d598` | **PTRSUB** | `(unique, 0x10002253, 8)` | `(unique, 0x1000224b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x43d598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002253, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 724 | `0x43d598` | **PTRSUB** | `(unique, 0x1000225b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x43d598` | **PTRADD** | `(unique, 0x10002263, 8)` | `(unique, 0x1000225b, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x43d598` | **PTRSUB** | `(unique, 0x1000226b, 8)` | `(unique, 0x10002263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x43d598` | **PTRSUB** | `(unique, 0x10002273, 8)` | `(unique, 0x1000226b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x43d598` | **PTRSUB** | `(unique, 0x1000227b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x43d598` | **PTRADD** | `(unique, 0x10002283, 8)` | `(unique, 0x1000227b, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x43d598` | **PTRSUB** | `(unique, 0x1000228b, 8)` | `(unique, 0x10002283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x43d598` | **PTRSUB** | `(unique, 0x10002293, 8)` | `(unique, 0x1000228b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x43d598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002293, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 733 | `0x43d59c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 734 | `0x43d59c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x43d59c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x43d5a0` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x43d5a0` | **PTRADD** | `(unique, 0x100013a3, 8)` | `(unique, 0x100009e0, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x43d5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x43d5a4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 740 | `0x43d5a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x43d5a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x43d5ac` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x43d5ac` | **PTRADD** | `(unique, 0x100013b3, 8)` | `(unique, 0x100009f0, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x43d5ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x43d5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022b3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 746 | `0x43d5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022f3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 747 | `0x43d5b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x43d5b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x43d5b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x43d5b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x43d5b0` | **PTRSUB** | `(unique, 0x1000229b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x43d5b0` | **PTRADD** | `(unique, 0x100022a3, 8)` | `(unique, 0x1000229b, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x43d5b0` | **PTRSUB** | `(unique, 0x100022ab, 8)` | `(unique, 0x100022a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x43d5b0` | **PTRSUB** | `(unique, 0x100022b3, 8)` | `(unique, 0x100022ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x43d5b0` | **PTRSUB** | `(unique, 0x100022bb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x43d5b0` | **PTRADD** | `(unique, 0x100022c3, 8)` | `(unique, 0x100022bb, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x43d5b0` | **PTRSUB** | `(unique, 0x100022cb, 8)` | `(unique, 0x100022c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x43d5b0` | **PTRSUB** | `(unique, 0x100022d3, 8)` | `(unique, 0x100022cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x43d5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022d3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 760 | `0x43d5b0` | **PTRSUB** | `(unique, 0x100022db, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x43d5b0` | **PTRADD** | `(unique, 0x100022e3, 8)` | `(unique, 0x100022db, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x43d5b0` | **PTRSUB** | `(unique, 0x100022eb, 8)` | `(unique, 0x100022e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x43d5b0` | **PTRSUB** | `(unique, 0x100022f3, 8)` | `(unique, 0x100022eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x43d5b0` | **PTRSUB** | `(unique, 0x100022fb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x43d5b0` | **PTRADD** | `(unique, 0x10002303, 8)` | `(unique, 0x100022fb, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x43d5b0` | **PTRSUB** | `(unique, 0x1000230b, 8)` | `(unique, 0x10002303, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x43d5b0` | **PTRSUB** | `(unique, 0x10002313, 8)` | `(unique, 0x1000230b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x43d5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002313, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 769 | `0x43d5b4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 770 | `0x43d5b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x43d5b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x43d5b8` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x43d5b8` | **PTRADD** | `(unique, 0x100013eb, 8)` | `(unique, 0x10000a20, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x43d5b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013eb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x43d5bc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 776 | `0x43d5bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x43d5bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x43d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000232b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 779 | `0x43d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000235b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 780 | `0x43d5d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x43d5d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x43d5d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x43d5d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x43d5d0` | **PTRSUB** | `(unique, 0x1000231b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x43d5d0` | **PTRADD** | `(unique, 0x10002323, 8)` | `(unique, 0x1000231b, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x43d5d0` | **PTRSUB** | `(unique, 0x1000232b, 8)` | `(unique, 0x10002323, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x43d5d0` | **PTRSUB** | `(unique, 0x10002333, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x43d5d0` | **PTRADD** | `(unique, 0x1000233b, 8)` | `(unique, 0x10002333, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x43d5d0` | **PTRSUB** | `(unique, 0x10002343, 8)` | `(unique, 0x1000233b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x43d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002343, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 791 | `0x43d5d0` | **PTRSUB** | `(unique, 0x1000234b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x43d5d0` | **PTRADD** | `(unique, 0x10002353, 8)` | `(unique, 0x1000234b, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x43d5d0` | **PTRSUB** | `(unique, 0x1000235b, 8)` | `(unique, 0x10002353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x43d5d0` | **PTRSUB** | `(unique, 0x10002363, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x43d5d0` | **PTRADD** | `(unique, 0x1000236b, 8)` | `(unique, 0x10002363, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x43d5d0` | **PTRSUB** | `(unique, 0x10002373, 8)` | `(unique, 0x1000236b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x43d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002373, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 798 | `0x43d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000238b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 799 | `0x43d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023bb, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 800 | `0x43d5d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x43d5d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x43d5d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x43d5d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x43d5d8` | **PTRSUB** | `(unique, 0x1000237b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x43d5d8` | **PTRADD** | `(unique, 0x10002383, 8)` | `(unique, 0x1000237b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x43d5d8` | **PTRSUB** | `(unique, 0x1000238b, 8)` | `(unique, 0x10002383, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x43d5d8` | **PTRSUB** | `(unique, 0x10002393, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x43d5d8` | **PTRADD** | `(unique, 0x1000239b, 8)` | `(unique, 0x10002393, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x43d5d8` | **PTRSUB** | `(unique, 0x100023a3, 8)` | `(unique, 0x1000239b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x43d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023a3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 811 | `0x43d5d8` | **PTRSUB** | `(unique, 0x100023ab, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x43d5d8` | **PTRADD** | `(unique, 0x100023b3, 8)` | `(unique, 0x100023ab, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x43d5d8` | **PTRSUB** | `(unique, 0x100023bb, 8)` | `(unique, 0x100023b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x43d5d8` | **PTRSUB** | `(unique, 0x100023c3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x43d5d8` | **PTRADD** | `(unique, 0x100023cb, 8)` | `(unique, 0x100023c3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x43d5d8` | **PTRSUB** | `(unique, 0x100023d3, 8)` | `(unique, 0x100023cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x43d5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023d3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 818 | `0x43d5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023eb, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 819 | `0x43d5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000241b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 820 | `0x43d5e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x43d5e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x43d5e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x43d5e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x43d5e0` | **PTRSUB** | `(unique, 0x100023db, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x43d5e0` | **PTRADD** | `(unique, 0x100023e3, 8)` | `(unique, 0x100023db, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x43d5e0` | **PTRSUB** | `(unique, 0x100023eb, 8)` | `(unique, 0x100023e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x43d5e0` | **PTRSUB** | `(unique, 0x100023f3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x43d5e0` | **PTRADD** | `(unique, 0x100023fb, 8)` | `(unique, 0x100023f3, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x43d5e0` | **PTRSUB** | `(unique, 0x10002403, 8)` | `(unique, 0x100023fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x43d5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002403, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 831 | `0x43d5e0` | **PTRSUB** | `(unique, 0x1000240b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x43d5e0` | **PTRADD** | `(unique, 0x10002413, 8)` | `(unique, 0x1000240b, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x43d5e0` | **PTRSUB** | `(unique, 0x1000241b, 8)` | `(unique, 0x10002413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x43d5e0` | **PTRSUB** | `(unique, 0x10002423, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x43d5e0` | **PTRADD** | `(unique, 0x1000242b, 8)` | `(unique, 0x10002423, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x43d5e0` | **PTRSUB** | `(unique, 0x10002433, 8)` | `(unique, 0x1000242b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x43d5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002433, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 838 | `0x43d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000244b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 839 | `0x43d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000247b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 840 | `0x43d5e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x43d5e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x43d5e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x43d5e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x43d5e8` | **PTRSUB** | `(unique, 0x1000243b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x43d5e8` | **PTRADD** | `(unique, 0x10002443, 8)` | `(unique, 0x1000243b, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 846 | `0x43d5e8` | **PTRSUB** | `(unique, 0x1000244b, 8)` | `(unique, 0x10002443, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x43d5e8` | **PTRSUB** | `(unique, 0x10002453, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x43d5e8` | **PTRADD** | `(unique, 0x1000245b, 8)` | `(unique, 0x10002453, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 849 | `0x43d5e8` | **PTRSUB** | `(unique, 0x10002463, 8)` | `(unique, 0x1000245b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x43d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002463, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 851 | `0x43d5e8` | **PTRSUB** | `(unique, 0x1000246b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x43d5e8` | **PTRADD** | `(unique, 0x10002473, 8)` | `(unique, 0x1000246b, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x43d5e8` | **PTRSUB** | `(unique, 0x1000247b, 8)` | `(unique, 0x10002473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x43d5e8` | **PTRSUB** | `(unique, 0x10002483, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x43d5e8` | **PTRADD** | `(unique, 0x1000248b, 8)` | `(unique, 0x10002483, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x43d5e8` | **PTRSUB** | `(unique, 0x10002493, 8)` | `(unique, 0x1000248b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x43d5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002493, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 858 | `0x43d5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024ab, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 859 | `0x43d5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024db, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 860 | `0x43d5f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x43d5f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x43d5f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x43d5f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x43d5f0` | **PTRSUB** | `(unique, 0x1000249b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x43d5f0` | **PTRADD** | `(unique, 0x100024a3, 8)` | `(unique, 0x1000249b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x43d5f0` | **PTRSUB** | `(unique, 0x100024ab, 8)` | `(unique, 0x100024a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x43d5f0` | **PTRSUB** | `(unique, 0x100024b3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x43d5f0` | **PTRADD** | `(unique, 0x100024bb, 8)` | `(unique, 0x100024b3, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 869 | `0x43d5f0` | **PTRSUB** | `(unique, 0x100024c3, 8)` | `(unique, 0x100024bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x43d5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024c3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 871 | `0x43d5f0` | **PTRSUB** | `(unique, 0x100024cb, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x43d5f0` | **PTRADD** | `(unique, 0x100024d3, 8)` | `(unique, 0x100024cb, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 873 | `0x43d5f0` | **PTRSUB** | `(unique, 0x100024db, 8)` | `(unique, 0x100024d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x43d5f0` | **PTRSUB** | `(unique, 0x100024e3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x43d5f0` | **PTRADD** | `(unique, 0x100024eb, 8)` | `(unique, 0x100024e3, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x43d5f0` | **PTRSUB** | `(unique, 0x100024f3, 8)` | `(unique, 0x100024eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x43d5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024f3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 878 | `0x43d5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000250b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 879 | `0x43d5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000253b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 880 | `0x43d5f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x43d5f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x43d5f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x43d5f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x43d5f8` | **PTRSUB** | `(unique, 0x100024fb, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x43d5f8` | **PTRADD** | `(unique, 0x10002503, 8)` | `(unique, 0x100024fb, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x43d5f8` | **PTRSUB** | `(unique, 0x1000250b, 8)` | `(unique, 0x10002503, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x43d5f8` | **PTRSUB** | `(unique, 0x10002513, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x43d5f8` | **PTRADD** | `(unique, 0x1000251b, 8)` | `(unique, 0x10002513, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 889 | `0x43d5f8` | **PTRSUB** | `(unique, 0x10002523, 8)` | `(unique, 0x1000251b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x43d5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002523, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 891 | `0x43d5f8` | **PTRSUB** | `(unique, 0x1000252b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x43d5f8` | **PTRADD** | `(unique, 0x10002533, 8)` | `(unique, 0x1000252b, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 893 | `0x43d5f8` | **PTRSUB** | `(unique, 0x1000253b, 8)` | `(unique, 0x10002533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x43d5f8` | **PTRSUB** | `(unique, 0x10002543, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x43d5f8` | **PTRADD** | `(unique, 0x1000254b, 8)` | `(unique, 0x10002543, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x43d5f8` | **PTRSUB** | `(unique, 0x10002553, 8)` | `(unique, 0x1000254b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x43d5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002553, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 898 | `0x43d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000256b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 899 | `0x43d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000259b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 900 | `0x43d600` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x43d600` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x43d600` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x43d600` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x43d600` | **PTRSUB** | `(unique, 0x1000255b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x43d600` | **PTRADD** | `(unique, 0x10002563, 8)` | `(unique, 0x1000255b, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x43d600` | **PTRSUB** | `(unique, 0x1000256b, 8)` | `(unique, 0x10002563, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x43d600` | **PTRSUB** | `(unique, 0x10002573, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x43d600` | **PTRADD** | `(unique, 0x1000257b, 8)` | `(unique, 0x10002573, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x43d600` | **PTRSUB** | `(unique, 0x10002583, 8)` | `(unique, 0x1000257b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x43d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002583, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 911 | `0x43d600` | **PTRSUB** | `(unique, 0x1000258b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x43d600` | **PTRADD** | `(unique, 0x10002593, 8)` | `(unique, 0x1000258b, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 913 | `0x43d600` | **PTRSUB** | `(unique, 0x1000259b, 8)` | `(unique, 0x10002593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x43d600` | **PTRSUB** | `(unique, 0x100025a3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x43d600` | **PTRADD** | `(unique, 0x100025ab, 8)` | `(unique, 0x100025a3, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x43d600` | **PTRSUB** | `(unique, 0x100025b3, 8)` | `(unique, 0x100025ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x43d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025b3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 918 | `0x43d608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025cb, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 919 | `0x43d608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025fb, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 920 | `0x43d608` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x43d608` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x43d608` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x43d608` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x43d608` | **PTRSUB** | `(unique, 0x100025bb, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x43d608` | **PTRADD** | `(unique, 0x100025c3, 8)` | `(unique, 0x100025bb, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x43d608` | **PTRSUB** | `(unique, 0x100025cb, 8)` | `(unique, 0x100025c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x43d608` | **PTRSUB** | `(unique, 0x100025d3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x43d608` | **PTRADD** | `(unique, 0x100025db, 8)` | `(unique, 0x100025d3, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x43d608` | **PTRSUB** | `(unique, 0x100025e3, 8)` | `(unique, 0x100025db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x43d608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025e3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 931 | `0x43d608` | **PTRSUB** | `(unique, 0x100025eb, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x43d608` | **PTRADD** | `(unique, 0x100025f3, 8)` | `(unique, 0x100025eb, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 933 | `0x43d608` | **PTRSUB** | `(unique, 0x100025fb, 8)` | `(unique, 0x100025f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x43d608` | **PTRSUB** | `(unique, 0x10002603, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x43d608` | **PTRADD** | `(unique, 0x1000260b, 8)` | `(unique, 0x10002603, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x43d608` | **PTRSUB** | `(unique, 0x10002613, 8)` | `(unique, 0x1000260b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x43d608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002613, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 938 | `0x43d610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000262b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 939 | `0x43d610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000265b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 940 | `0x43d610` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x43d610` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x43d610` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x43d610` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x43d610` | **PTRSUB** | `(unique, 0x1000261b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x43d610` | **PTRADD** | `(unique, 0x10002623, 8)` | `(unique, 0x1000261b, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 946 | `0x43d610` | **PTRSUB** | `(unique, 0x1000262b, 8)` | `(unique, 0x10002623, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x43d610` | **PTRSUB** | `(unique, 0x10002633, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x43d610` | **PTRADD** | `(unique, 0x1000263b, 8)` | `(unique, 0x10002633, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 949 | `0x43d610` | **PTRSUB** | `(unique, 0x10002643, 8)` | `(unique, 0x1000263b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x43d610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002643, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 951 | `0x43d610` | **PTRSUB** | `(unique, 0x1000264b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x43d610` | **PTRADD** | `(unique, 0x10002653, 8)` | `(unique, 0x1000264b, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x43d610` | **PTRSUB** | `(unique, 0x1000265b, 8)` | `(unique, 0x10002653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x43d610` | **PTRSUB** | `(unique, 0x10002663, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x43d610` | **PTRADD** | `(unique, 0x1000266b, 8)` | `(unique, 0x10002663, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x43d610` | **PTRSUB** | `(unique, 0x10002673, 8)` | `(unique, 0x1000266b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x43d610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002673, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 958 | `0x43d618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000268b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 959 | `0x43d618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026bb, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 960 | `0x43d618` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x43d618` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x43d618` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x43d618` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x43d618` | **PTRSUB** | `(unique, 0x1000267b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x43d618` | **PTRADD** | `(unique, 0x10002683, 8)` | `(unique, 0x1000267b, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x43d618` | **PTRSUB** | `(unique, 0x1000268b, 8)` | `(unique, 0x10002683, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x43d618` | **PTRSUB** | `(unique, 0x10002693, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x43d618` | **PTRADD** | `(unique, 0x1000269b, 8)` | `(unique, 0x10002693, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x43d618` | **PTRSUB** | `(unique, 0x100026a3, 8)` | `(unique, 0x1000269b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x43d618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026a3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 971 | `0x43d618` | **PTRSUB** | `(unique, 0x100026ab, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x43d618` | **PTRADD** | `(unique, 0x100026b3, 8)` | `(unique, 0x100026ab, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x43d618` | **PTRSUB** | `(unique, 0x100026bb, 8)` | `(unique, 0x100026b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x43d618` | **PTRSUB** | `(unique, 0x100026c3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x43d618` | **PTRADD** | `(unique, 0x100026cb, 8)` | `(unique, 0x100026c3, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x43d618` | **PTRSUB** | `(unique, 0x100026d3, 8)` | `(unique, 0x100026cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x43d618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026d3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 978 | `0x43d620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026eb, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 979 | `0x43d620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000271b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 980 | `0x43d620` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x43d620` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x43d620` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x43d620` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x43d620` | **PTRSUB** | `(unique, 0x100026db, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x43d620` | **PTRADD** | `(unique, 0x100026e3, 8)` | `(unique, 0x100026db, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 986 | `0x43d620` | **PTRSUB** | `(unique, 0x100026eb, 8)` | `(unique, 0x100026e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x43d620` | **PTRSUB** | `(unique, 0x100026f3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x43d620` | **PTRADD** | `(unique, 0x100026fb, 8)` | `(unique, 0x100026f3, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x43d620` | **PTRSUB** | `(unique, 0x10002703, 8)` | `(unique, 0x100026fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x43d620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002703, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 991 | `0x43d620` | **PTRSUB** | `(unique, 0x1000270b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x43d620` | **PTRADD** | `(unique, 0x10002713, 8)` | `(unique, 0x1000270b, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x43d620` | **PTRSUB** | `(unique, 0x1000271b, 8)` | `(unique, 0x10002713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x43d620` | **PTRSUB** | `(unique, 0x10002723, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x43d620` | **PTRADD** | `(unique, 0x1000272b, 8)` | `(unique, 0x10002723, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 996 | `0x43d620` | **PTRSUB** | `(unique, 0x10002733, 8)` | `(unique, 0x1000272b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x43d620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002733, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 998 | `0x43d628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000274b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 999 | `0x43d628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000277b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1000 | `0x43d628` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x43d628` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x43d628` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x43d628` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x43d628` | **PTRSUB** | `(unique, 0x1000273b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x43d628` | **PTRADD** | `(unique, 0x10002743, 8)` | `(unique, 0x1000273b, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x43d628` | **PTRSUB** | `(unique, 0x1000274b, 8)` | `(unique, 0x10002743, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x43d628` | **PTRSUB** | `(unique, 0x10002753, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x43d628` | **PTRADD** | `(unique, 0x1000275b, 8)` | `(unique, 0x10002753, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x43d628` | **PTRSUB** | `(unique, 0x10002763, 8)` | `(unique, 0x1000275b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x43d628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002763, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1011 | `0x43d628` | **PTRSUB** | `(unique, 0x1000276b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x43d628` | **PTRADD** | `(unique, 0x10002773, 8)` | `(unique, 0x1000276b, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x43d628` | **PTRSUB** | `(unique, 0x1000277b, 8)` | `(unique, 0x10002773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x43d628` | **PTRSUB** | `(unique, 0x10002783, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x43d628` | **PTRADD** | `(unique, 0x1000278b, 8)` | `(unique, 0x10002783, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x43d628` | **PTRSUB** | `(unique, 0x10002793, 8)` | `(unique, 0x1000278b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x43d628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002793, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1018 | `0x43d630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027ab, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1019 | `0x43d630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027db, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1020 | `0x43d630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x43d630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x43d630` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x43d630` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x43d630` | **PTRSUB** | `(unique, 0x1000279b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x43d630` | **PTRADD** | `(unique, 0x100027a3, 8)` | `(unique, 0x1000279b, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1026 | `0x43d630` | **PTRSUB** | `(unique, 0x100027ab, 8)` | `(unique, 0x100027a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x43d630` | **PTRSUB** | `(unique, 0x100027b3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x43d630` | **PTRADD** | `(unique, 0x100027bb, 8)` | `(unique, 0x100027b3, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x43d630` | **PTRSUB** | `(unique, 0x100027c3, 8)` | `(unique, 0x100027bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x43d630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027c3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1031 | `0x43d630` | **PTRSUB** | `(unique, 0x100027cb, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x43d630` | **PTRADD** | `(unique, 0x100027d3, 8)` | `(unique, 0x100027cb, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x43d630` | **PTRSUB** | `(unique, 0x100027db, 8)` | `(unique, 0x100027d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x43d630` | **PTRSUB** | `(unique, 0x100027e3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x43d630` | **PTRADD** | `(unique, 0x100027eb, 8)` | `(unique, 0x100027e3, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x43d630` | **PTRSUB** | `(unique, 0x100027f3, 8)` | `(unique, 0x100027eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x43d630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027f3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1038 | `0x43d638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000280b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1039 | `0x43d638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000283b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1040 | `0x43d638` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x43d638` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x43d638` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x43d638` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x43d638` | **PTRSUB** | `(unique, 0x100027fb, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x43d638` | **PTRADD** | `(unique, 0x10002803, 8)` | `(unique, 0x100027fb, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x43d638` | **PTRSUB** | `(unique, 0x1000280b, 8)` | `(unique, 0x10002803, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x43d638` | **PTRSUB** | `(unique, 0x10002813, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x43d638` | **PTRADD** | `(unique, 0x1000281b, 8)` | `(unique, 0x10002813, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1049 | `0x43d638` | **PTRSUB** | `(unique, 0x10002823, 8)` | `(unique, 0x1000281b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x43d638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002823, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1051 | `0x43d638` | **PTRSUB** | `(unique, 0x1000282b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x43d638` | **PTRADD** | `(unique, 0x10002833, 8)` | `(unique, 0x1000282b, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x43d638` | **PTRSUB** | `(unique, 0x1000283b, 8)` | `(unique, 0x10002833, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x43d638` | **PTRSUB** | `(unique, 0x10002843, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x43d638` | **PTRADD** | `(unique, 0x1000284b, 8)` | `(unique, 0x10002843, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x43d638` | **PTRSUB** | `(unique, 0x10002853, 8)` | `(unique, 0x1000284b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x43d638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002853, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1058 | `0x43d640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000286b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1059 | `0x43d640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000289b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1060 | `0x43d640` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x43d640` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x43d640` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x43d640` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x43d640` | **PTRSUB** | `(unique, 0x1000285b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x43d640` | **PTRADD** | `(unique, 0x10002863, 8)` | `(unique, 0x1000285b, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1066 | `0x43d640` | **PTRSUB** | `(unique, 0x1000286b, 8)` | `(unique, 0x10002863, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x43d640` | **PTRSUB** | `(unique, 0x10002873, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x43d640` | **PTRADD** | `(unique, 0x1000287b, 8)` | `(unique, 0x10002873, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1069 | `0x43d640` | **PTRSUB** | `(unique, 0x10002883, 8)` | `(unique, 0x1000287b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x43d640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002883, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1071 | `0x43d640` | **PTRSUB** | `(unique, 0x1000288b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x43d640` | **PTRADD** | `(unique, 0x10002893, 8)` | `(unique, 0x1000288b, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x43d640` | **PTRSUB** | `(unique, 0x1000289b, 8)` | `(unique, 0x10002893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x43d640` | **PTRSUB** | `(unique, 0x100028a3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x43d640` | **PTRADD** | `(unique, 0x100028ab, 8)` | `(unique, 0x100028a3, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1076 | `0x43d640` | **PTRSUB** | `(unique, 0x100028b3, 8)` | `(unique, 0x100028ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x43d640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100028b3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1078 | `0x43d648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100028cb, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1079 | `0x43d648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100028fb, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1080 | `0x43d648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x43d648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x43d648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x43d648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x43d648` | **PTRSUB** | `(unique, 0x100028bb, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x43d648` | **PTRADD** | `(unique, 0x100028c3, 8)` | `(unique, 0x100028bb, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x43d648` | **PTRSUB** | `(unique, 0x100028cb, 8)` | `(unique, 0x100028c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x43d648` | **PTRSUB** | `(unique, 0x100028d3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x43d648` | **PTRADD** | `(unique, 0x100028db, 8)` | `(unique, 0x100028d3, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x43d648` | **PTRSUB** | `(unique, 0x100028e3, 8)` | `(unique, 0x100028db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x43d648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100028e3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1091 | `0x43d648` | **PTRSUB** | `(unique, 0x100028eb, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x43d648` | **PTRADD** | `(unique, 0x100028f3, 8)` | `(unique, 0x100028eb, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1093 | `0x43d648` | **PTRSUB** | `(unique, 0x100028fb, 8)` | `(unique, 0x100028f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x43d648` | **PTRSUB** | `(unique, 0x10002903, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x43d648` | **PTRADD** | `(unique, 0x1000290b, 8)` | `(unique, 0x10002903, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x43d648` | **PTRSUB** | `(unique, 0x10002913, 8)` | `(unique, 0x1000290b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x43d648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002913, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1098 | `0x43d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000292b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1099 | `0x43d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000295b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1100 | `0x43d650` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x43d650` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x43d650` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x43d650` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x43d650` | **PTRSUB** | `(unique, 0x1000291b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x43d650` | **PTRADD** | `(unique, 0x10002923, 8)` | `(unique, 0x1000291b, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x43d650` | **PTRSUB** | `(unique, 0x1000292b, 8)` | `(unique, 0x10002923, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x43d650` | **PTRSUB** | `(unique, 0x10002933, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x43d650` | **PTRADD** | `(unique, 0x1000293b, 8)` | `(unique, 0x10002933, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1109 | `0x43d650` | **PTRSUB** | `(unique, 0x10002943, 8)` | `(unique, 0x1000293b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x43d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002943, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1111 | `0x43d650` | **PTRSUB** | `(unique, 0x1000294b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x43d650` | **PTRADD** | `(unique, 0x10002953, 8)` | `(unique, 0x1000294b, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1113 | `0x43d650` | **PTRSUB** | `(unique, 0x1000295b, 8)` | `(unique, 0x10002953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x43d650` | **PTRSUB** | `(unique, 0x10002963, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x43d650` | **PTRADD** | `(unique, 0x1000296b, 8)` | `(unique, 0x10002963, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x43d650` | **PTRSUB** | `(unique, 0x10002973, 8)` | `(unique, 0x1000296b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x43d650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002973, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1118 | `0x43d658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000298b, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1119 | `0x43d658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029bb, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1120 | `0x43d658` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x43d658` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x43d658` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x43d658` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x43d658` | **PTRSUB** | `(unique, 0x1000297b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x43d658` | **PTRADD** | `(unique, 0x10002983, 8)` | `(unique, 0x1000297b, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x43d658` | **PTRSUB** | `(unique, 0x1000298b, 8)` | `(unique, 0x10002983, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x43d658` | **PTRSUB** | `(unique, 0x10002993, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x43d658` | **PTRADD** | `(unique, 0x1000299b, 8)` | `(unique, 0x10002993, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x43d658` | **PTRSUB** | `(unique, 0x100029a3, 8)` | `(unique, 0x1000299b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x43d658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029a3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1131 | `0x43d658` | **PTRSUB** | `(unique, 0x100029ab, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x43d658` | **PTRADD** | `(unique, 0x100029b3, 8)` | `(unique, 0x100029ab, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x43d658` | **PTRSUB** | `(unique, 0x100029bb, 8)` | `(unique, 0x100029b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x43d658` | **PTRSUB** | `(unique, 0x100029c3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x43d658` | **PTRADD** | `(unique, 0x100029cb, 8)` | `(unique, 0x100029c3, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x43d658` | **PTRSUB** | `(unique, 0x100029d3, 8)` | `(unique, 0x100029cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x43d658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029d3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1138 | `0x43d660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029eb, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1139 | `0x43d660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a1b, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1140 | `0x43d660` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x43d660` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x43d660` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x43d660` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x43d660` | **PTRSUB** | `(unique, 0x100029db, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x43d660` | **PTRADD** | `(unique, 0x100029e3, 8)` | `(unique, 0x100029db, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x43d660` | **PTRSUB** | `(unique, 0x100029eb, 8)` | `(unique, 0x100029e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x43d660` | **PTRSUB** | `(unique, 0x100029f3, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x43d660` | **PTRADD** | `(unique, 0x100029fb, 8)` | `(unique, 0x100029f3, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x43d660` | **PTRSUB** | `(unique, 0x10002a03, 8)` | `(unique, 0x100029fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x43d660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a03, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 1151 | `0x43d660` | **PTRSUB** | `(unique, 0x10002a0b, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x43d660` | **PTRADD** | `(unique, 0x10002a13, 8)` | `(unique, 0x10002a0b, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1153 | `0x43d660` | **PTRSUB** | `(unique, 0x10002a1b, 8)` | `(unique, 0x10002a13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x43d660` | **PTRSUB** | `(unique, 0x10002a23, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x43d660` | **PTRADD** | `(unique, 0x10002a2b, 8)` | `(unique, 0x10002a23, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x43d660` | **PTRSUB** | `(unique, 0x10002a33, 8)` | `(unique, 0x10002a2b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x43d660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a33, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 1158 | `0x43d664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1159 | `0x43d664` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x43d664` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x43d668` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1162 | `0x43d66c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1163 | `0x43d66c` | **CBRANCH** | `` | `(ram, 0x43d684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x43d674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1165 | `0x43d674` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x43d674` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x43d678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1168 | `0x43d678` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x43d678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c88, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x43d67c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 1171 | `0x43d680` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x43d680` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1173 | `0x43d680` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1174 | `0x43d684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c98, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 1175 | `0x43d684` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x43d684` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x43d684` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x43d684` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x43d684` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x43d684` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x43d688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1182 | `0x43d688` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x43d688` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x43d688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x43d68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1186 | `0x43d68c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x43d68c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x43d68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x43d690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a43, 8), (const, 0x0, 4)` | Store value to memory address |
| 1190 | `0x43d690` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x43d690` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x43d690` | **PTRSUB** | `(unique, 0x10002a3b, 8)` | `(register, 0x4000, 8), (const, 0x530, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x43d690` | **PTRSUB** | `(unique, 0x10002a43, 8)` | `(unique, 0x10002a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x43d690` | **PTRSUB** | `(unique, 0x10002a4b, 8)` | `(register, 0x4000, 8), (const, 0x530, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x43d690` | **PTRSUB** | `(unique, 0x10002a53, 8)` | `(unique, 0x10002a4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x43d690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a53, 8), (const, 0x0, 4)` | Store value to memory address |
| 1197 | `0x43d694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a5b, 8), (const, 0x0, 1)` | Store value to memory address |
| 1198 | `0x43d694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x43d694` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x43d694` | **PTRSUB** | `(unique, 0x10002a5b, 8)` | `(register, 0x4000, 8), (const, 0x52c, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x43d694` | **PTRSUB** | `(unique, 0x10002a63, 8)` | `(register, 0x4000, 8), (const, 0x52d, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x43d694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a63, 8), (const, 0x0, 1)` | Store value to memory address |
| 1203 | `0x43d698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1204 | `0x43d698` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x43d698` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x43d698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52e, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x43d6a8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x95dd38, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x43d6ac` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0x95dcec, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x43d6b0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(const, 0x0, 8), (const, 0x95dd84, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x43d6b4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x3f8, 8)` | Direct copy/assignment of a value |
| 1211 | `0x43d6b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d350, 8)` | Direct function call |
| 1212 | `0x43d6b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x43d6b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x43d6f4` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1215 | `0x43d704` | **COPY** | `(unique, 0x10002a87, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1216 | `0x43d704` | **COPY** | `(unique, 0x10002a97, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1217 | `0x43d704` | **COPY** | `(unique, 0x10002aa7, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1218 | `0x43d708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1219 | `0x43d708` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10002a87, 8), (unique, 0x10002a8f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x43d708` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10002a97, 8), (unique, 0x10002a9f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x43d708` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10002aa7, 8), (unique, 0x10002aaf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x43d708` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x43d708` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x43d708` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x43d708` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x43d70c` | **PTRSUB** | `(unique, 0x100015bb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x43d70c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100015bb, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x43d710` | **PTRSUB** | `(unique, 0x100015cb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x43d710` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100015cb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1230 | `0x43d714` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x43d714` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000cd8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1232 | `0x43d718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x43d71c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1234 | `0x43d720` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1235 | `0x43d724` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1236 | `0x43d724` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1237 | `0x43d724` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1238 | `0x43d728` | **CALL** | `` | `(ram, 0x31a250, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1239 | `0x43d728` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x43d728` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x43d728` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x43d728` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x43d728` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x43d728` | **COPY** | `(unique, 0x10002a7f, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 1245 | `0x43d734` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1246 | `0x43d73c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1247 | `0x43d73c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x43d73c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x43d73c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x43d73c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x43d73c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x43d740` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1253 | `0x43d740` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1254 | `0x43d744` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1255 | `0x43d744` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x43d744` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x43d744` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x43d744` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x43d744` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x43d748` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1261 | `0x43d748` | **COPY** | `(unique, 0x10002a73, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1262 | `0x43d750` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1263 | `0x43d750` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1264 | `0x43d754` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1265 | `0x43d764` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1266 | `0x43d770` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1267 | `0x43d770` | **CBRANCH** | `` | `(ram, 0x43d774, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x43d770` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1269 | `0x43d770` | **COPY** | `(unique, 0x10002ab7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1270 | `0x43d774` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1271 | `0x43d774` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002ab7, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x43d778` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1273 | `0x43d77c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1274 | `0x43d780` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 1275 | `0x43d784` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1276 | `0x43d784` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x43d784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x43d784` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x43d784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x43d784` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x43d788` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1282 | `0x43d788` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1283 | `0x43d78c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1284 | `0x43d78c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x43d78c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x43d78c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x43d78c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x43d78c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x43d78c` | **COPY** | `(unique, 0x10002a7b, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1290 | `0x43d794` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1291 | `0x43d794` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1292 | `0x43d798` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 1293 | `0x43d7a0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1294 | `0x43d7a0` | **CBRANCH** | `` | `(ram, 0x43d7a4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1295 | `0x43d7a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1296 | `0x43d7a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x43d7b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1298 | `0x43d7b4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1299 | `0x43d7b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 1300 | `0x43d7b8` | **CBRANCH** | `` | `(ram, 0x43d7d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1301 | `0x43d7bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1302 | `0x43d7c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1303 | `0x43d7c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1304 | `0x43d7cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1305 | `0x43d7d4` | **BRANCH** | `` | `(ram, 0x43d7dc, 1)` | Unconditional jump to target address |
| 1306 | `0x43d7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x43d7e4` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1308 | `0x43d7e4` | **COPY** | `(unique, 0x10002a6b, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1309 | `0x43d7ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1310 | `0x43d7f0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1311 | `0x43d7f4` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1312 | `0x43d7fc` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1313 | `0x43d804` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point division |
| 1314 | `0x43d808` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1315 | `0x43d808` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x43d808` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x43d808` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x43d808` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x43d808` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x43d80c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1321 | `0x43d80c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1322 | `0x43d810` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1323 | `0x43d810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x43d810` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x43d810` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x43d810` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x43d810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x43d810` | **COPY** | `(unique, 0x10002a83, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 1329 | `0x43d818` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1330 | `0x43d818` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1331 | `0x43d81c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1332 | `0x43d824` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1333 | `0x43d82c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1334 | `0x43d82c` | **CBRANCH** | `` | `(ram, 0x43d830, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1335 | `0x43d82c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1336 | `0x43d830` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x43d834` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1338 | `0x43d83c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1339 | `0x43d840` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 1340 | `0x43d840` | **CBRANCH** | `` | `(ram, 0x43d864, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1341 | `0x43d848` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1342 | `0x43d84c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1343 | `0x43d850` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1344 | `0x43d858` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1345 | `0x43d860` | **BRANCH** | `` | `(ram, 0x43d868, 1)` | Unconditional jump to target address |
| 1346 | `0x43d868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x43d874` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002a7f, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1348 | `0x43d87c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002a7b, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1349 | `0x43d884` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1350 | `0x43d888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1351 | `0x43d888` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x43d888` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x43d888` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x43d888` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x43d888` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x43d88c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1357 | `0x43d88c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1358 | `0x43d890` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1359 | `0x43d890` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x43d890` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x43d890` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x43d890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x43d890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x43d894` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1365 | `0x43d894` | **COPY** | `(unique, 0x10002a77, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1366 | `0x43d89c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1367 | `0x43d89c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1368 | `0x43d8a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 1369 | `0x43d8b4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1370 | `0x43d8b8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1371 | `0x43d8b8` | **CBRANCH** | `` | `(ram, 0x43d8bc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x43d8b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1373 | `0x43d8b8` | **COPY** | `(unique, 0x10002abb, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1374 | `0x43d8bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1375 | `0x43d8bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002abb, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x43d8c0` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1377 | `0x43d8c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1378 | `0x43d8c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1379 | `0x43d8cc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(unique, 0x10002a83, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1380 | `0x43d8d0` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point division |
| 1381 | `0x43d8d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1382 | `0x43d8d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x43d8d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x43d8d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x43d8d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x43d8d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x43d8d8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1388 | `0x43d8d8` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1389 | `0x43d8dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1390 | `0x43d8dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x43d8dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x43d8dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x43d8dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x43d8dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x43d8e0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1396 | `0x43d8e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1397 | `0x43d8e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 1398 | `0x43d8f4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1399 | `0x43d8f4` | **CBRANCH** | `` | `(ram, 0x43d8f8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x43d8f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1401 | `0x43d8f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1402 | `0x43d8f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x43d900` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1404 | `0x43d904` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 1405 | `0x43d904` | **CBRANCH** | `` | `(ram, 0x43d924, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1406 | `0x43d90c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1407 | `0x43d910` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1408 | `0x43d914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1409 | `0x43d91c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1410 | `0x43d920` | **BRANCH** | `` | `(ram, 0x43d928, 1)` | Unconditional jump to target address |
| 1411 | `0x43d928` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x43d930` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1413 | `0x43d930` | **COPY** | `(unique, 0x10002a6f, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1414 | `0x43d934` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10002a73, 4)` | Floating-point multiplication |
| 1415 | `0x43d934` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1416 | `0x43d940` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x10002a6b, 4)` | Floating-point multiplication |
| 1417 | `0x43d940` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1418 | `0x43d950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10002a77, 4)` | Floating-point multiplication |
| 1419 | `0x43d950` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1420 | `0x43d958` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1421 | `0x43d95c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1422 | `0x43d960` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1423 | `0x43d964` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1424 | `0x43d968` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point division |
| 1425 | `0x43d96c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1426 | `0x43d96c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x43d96c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x43d96c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x43d96c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x43d96c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x43d970` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1432 | `0x43d970` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1433 | `0x43d974` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1434 | `0x43d974` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x43d974` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x43d974` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x43d974` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x43d974` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x43d97c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1440 | `0x43d97c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1441 | `0x43d980` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 1442 | `0x43d990` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1443 | `0x43d990` | **CBRANCH** | `` | `(ram, 0x43d994, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1444 | `0x43d990` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1445 | `0x43d990` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1446 | `0x43d994` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x43d998` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1448 | `0x43d9a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1449 | `0x43d9a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 1450 | `0x43d9a8` | **CBRANCH** | `` | `(ram, 0x43d9c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1451 | `0x43d9b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1452 | `0x43d9b4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1453 | `0x43d9b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1454 | `0x43d9c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1455 | `0x43d9c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10002a6f, 4)` | Floating-point multiplication |
| 1456 | `0x43d9c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1457 | `0x43d9c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x43d9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5180, 4)` | Store value to memory address |
| 1459 | `0x43d9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1460 | `0x43d9cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x43d9cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x43d9cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x43d9cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x43d9cc` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x43d9cc` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x43d9cc` | **PTRSUB** | `(unique, 0x100015eb, 8)` | `(unique, 0x10000d50, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x43d9cc` | **PTRSUB** | `(unique, 0x10001603, 8)` | `(unique, 0x10000d68, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x43d9cc` | **PTRSUB** | `(unique, 0x1000178b, 8)` | `(unique, 0x100015eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x43d9cc` | **INT_ADD** | `(unique, 0x10002ac7, 8)` | `(unique, 0x10002abf, 8), (register, 0x40c8, 8)` | Integer addition |
| 1470 | `0x43d9cc` | **PTRSUB** | `(unique, 0x100017a3, 8)` | `(unique, 0x10001603, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x43d9cc` | **INT_ADD** | `(unique, 0x10002ad7, 8)` | `(unique, 0x10002acf, 8), (register, 0x40c8, 8)` | Integer addition |
| 1472 | `0x43d9cc` | **CAST** | `(unique, 0x10002abf, 8)` | `(unique, 0x1000178b, 8)` | Type cast without changing bit representation |
| 1473 | `0x43d9cc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002ac7, 8)` | Type cast without changing bit representation |
| 1474 | `0x43d9cc` | **CAST** | `(unique, 0x10002acf, 8)` | `(unique, 0x100017a3, 8)` | Type cast without changing bit representation |
| 1475 | `0x43d9cc` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10002ad7, 8)` | Type cast without changing bit representation |
| 1476 | `0x43d9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1477 | `0x43d9d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x43d9d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x43d9d0` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x43d9d0` | **PTRSUB** | `(unique, 0x1000161b, 8)` | `(unique, 0x10000d80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x43d9d0` | **PTRSUB** | `(unique, 0x100017bb, 8)` | `(unique, 0x1000161b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x43d9d0` | **INT_ADD** | `(unique, 0x10002ae7, 8)` | `(unique, 0x10002adf, 8), (register, 0x40c8, 8)` | Integer addition |
| 1483 | `0x43d9d0` | **CAST** | `(unique, 0x10002adf, 8)` | `(unique, 0x100017bb, 8)` | Type cast without changing bit representation |
| 1484 | `0x43d9d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002ae7, 8)` | Type cast without changing bit representation |
| 1485 | `0x43d9d8` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x43d9d8` | **PTRSUB** | `(unique, 0x10001633, 8)` | `(unique, 0x10000d98, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x43d9d8` | **PTRSUB** | `(unique, 0x100017cb, 8)` | `(unique, 0x10001633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x43d9d8` | **INT_ADD** | `(unique, 0x10002af7, 8)` | `(unique, 0x10002aef, 8), (register, 0x40c8, 8)` | Integer addition |
| 1489 | `0x43d9d8` | **CAST** | `(unique, 0x10002aef, 8)` | `(unique, 0x100017cb, 8)` | Type cast without changing bit representation |
| 1490 | `0x43d9d8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002af7, 8)` | Type cast without changing bit representation |
| 1491 | `0x43d9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1492 | `0x43d9e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x43d9e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x43d9e0` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x43d9e0` | **PTRSUB** | `(unique, 0x1000164b, 8)` | `(unique, 0x10000db0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x43d9e0` | **PTRSUB** | `(unique, 0x100017e3, 8)` | `(unique, 0x1000164b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x43d9e0` | **INT_ADD** | `(unique, 0x10002b07, 8)` | `(unique, 0x10002aff, 8), (register, 0x40c8, 8)` | Integer addition |
| 1498 | `0x43d9e0` | **CAST** | `(unique, 0x10002aff, 8)` | `(unique, 0x100017e3, 8)` | Type cast without changing bit representation |
| 1499 | `0x43d9e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002b07, 8)` | Type cast without changing bit representation |
| 1500 | `0x43d9e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 1501 | `0x43d9e4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 1502 | `0x43d9e4` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x43d9e4` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x43d9e4` | **PTRSUB** | `(unique, 0x10001663, 8)` | `(unique, 0x10000dc8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x43d9e4` | **PTRSUB** | `(unique, 0x1000167b, 8)` | `(unique, 0x10000de0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x43d9e4` | **PTRSUB** | `(unique, 0x100017f3, 8)` | `(unique, 0x10001663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x43d9e4` | **INT_ADD** | `(unique, 0x10002b17, 8)` | `(unique, 0x10002b0f, 8), (register, 0x40c8, 8)` | Integer addition |
| 1508 | `0x43d9e4` | **PTRSUB** | `(unique, 0x1000180b, 8)` | `(unique, 0x1000167b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x43d9e4` | **INT_ADD** | `(unique, 0x10002b27, 8)` | `(unique, 0x10002b1f, 8), (register, 0x40c8, 8)` | Integer addition |
| 1510 | `0x43d9e4` | **CAST** | `(unique, 0x10002b0f, 8)` | `(unique, 0x100017f3, 8)` | Type cast without changing bit representation |
| 1511 | `0x43d9e4` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10002b17, 8)` | Type cast without changing bit representation |
| 1512 | `0x43d9e4` | **CAST** | `(unique, 0x10002b1f, 8)` | `(unique, 0x1000180b, 8)` | Type cast without changing bit representation |
| 1513 | `0x43d9e4` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x10002b27, 8)` | Type cast without changing bit representation |
| 1514 | `0x43d9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1515 | `0x43d9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1516 | `0x43d9e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x43d9e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x43d9e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x43d9e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x43d9e8` | **INT_ADD** | `(unique, 0x10000df0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 1521 | `0x43d9e8` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x43d9e8` | **INT_ADD** | `(unique, 0x10002b37, 8)` | `(unique, 0x10002b2f, 8), (unique, 0x10000df0, 8)` | Integer addition |
| 1523 | `0x43d9e8` | **PTRADD** | `(unique, 0x10000411, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1524 | `0x43d9e8` | **CAST** | `(unique, 0x10002b2f, 8)` | `(unique, 0x10000df8, 8)` | Type cast without changing bit representation |
| 1525 | `0x43d9e8` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x10002b37, 8)` | Type cast without changing bit representation |
| 1526 | `0x43d9ec` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1527 | `0x43d9ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 1528 | `0x43d9ec` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1529 | `0x43d9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 1530 | `0x43d9f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x43d9f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x43d9f0` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x43d9f0` | **PTRSUB** | `(unique, 0x1000168b, 8)` | `(unique, 0x10000e20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x43d9f0` | **INT_ADD** | `(unique, 0x10002b47, 8)` | `(unique, 0x10002b3f, 8), (register, 0x40c8, 8)` | Integer addition |
| 1535 | `0x43d9f0` | **CAST** | `(unique, 0x10002b3f, 8)` | `(unique, 0x1000168b, 8)` | Type cast without changing bit representation |
| 1536 | `0x43d9f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002b47, 8)` | Type cast without changing bit representation |
| 1537 | `0x43d9f4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1538 | `0x43d9f4` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1539 | `0x43d9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b4f, 8), (const, 0x100, 2)` | Store value to memory address |
| 1540 | `0x43d9f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x43d9f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x43d9f8` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x43d9f8` | **PTRSUB** | `(unique, 0x100016a3, 8)` | `(unique, 0x10000e40, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x43d9f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100016a3, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1545 | `0x43d9f8` | **CAST** | `(unique, 0x10002b4f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1546 | `0x43d9fc` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x43d9fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004d8, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1548 | `0x43da00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 1549 | `0x43da00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x43da00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x43da00` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x43da00` | **PTRSUB** | `(unique, 0x100016bb, 8)` | `(unique, 0x10000e60, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x43da00` | **INT_ADD** | `(unique, 0x10002b5f, 8)` | `(unique, 0x10002b57, 8), (register, 0x40c8, 8)` | Integer addition |
| 1554 | `0x43da00` | **CAST** | `(unique, 0x10002b57, 8)` | `(unique, 0x100016bb, 8)` | Type cast without changing bit representation |
| 1555 | `0x43da00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002b5f, 8)` | Type cast without changing bit representation |
| 1556 | `0x43da04` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1557 | `0x43da04` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1558 | `0x43da08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 1559 | `0x43da08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x43da08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x43da08` | **PTRSUB** | `(unique, 0x10000e80, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x43da08` | **PTRSUB** | `(unique, 0x100016d3, 8)` | `(unique, 0x10000e80, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x43da08` | **INT_ADD** | `(unique, 0x10002b6f, 8)` | `(unique, 0x10002b67, 8), (register, 0x40c8, 8)` | Integer addition |
| 1564 | `0x43da08` | **CAST** | `(unique, 0x10002b67, 8)` | `(unique, 0x100016d3, 8)` | Type cast without changing bit representation |
| 1565 | `0x43da08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002b6f, 8)` | Type cast without changing bit representation |
| 1566 | `0x43da0c` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10002b77, 8)` | Direct function call |
| 1567 | `0x43da0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x43da0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x43da0c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x43da0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x43da0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x43da0c` | **PTRSUB** | `(unique, 0x10002b77, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1573 | `0x43da10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Integer addition |
| 1574 | `0x43da14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x390, 8)` | Integer inequality comparison (!=) |
| 1575 | `0x43da18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Integer addition |
| 1576 | `0x43da1c` | **CBRANCH** | `` | `(ram, 0x43d708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1577 | `0x43da1c` | **COPY** | `(unique, 0x10002a8f, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1578 | `0x43da1c` | **COPY** | `(unique, 0x10002a9f, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1579 | `0x43da1c` | **COPY** | `(unique, 0x10002aaf, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1580 | `0x43da24` | **CALL** | `` | `(ram, 0x328ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 1581 | `0x43da24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x43da24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x43da24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x43da24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x43da24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x43da2c` | **CALL** | `` | `(ram, 0x43da60, 8), (register, 0x4000, 8)` | Direct function call |
| 1587 | `0x43da2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x43da2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x43da2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x43da2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x43da2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x43da5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1593 | `0x43da5c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1594 | `0x43da5c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1880 | 10687 | 8807 |
| pWVar12 | (unique, 0x10002a97, 8) | ? | — | 3468 | 10701 | 7233 |
| pWVar12 | (unique, 0x10002a9f, 8) | ? | — | 3468 | 10702 | 7234 |
| pWVar12 | (register, 0x40b0, 8) | ? | — | 1820 | 9689 | 7869 |
| pWVar11 | (unique, 0x10002a87, 8) | ? | — | 3466 | 10699 | 7233 |
| pWVar11 | (unique, 0x10002a8f, 8) | ? | — | 3466 | 10700 | 7234 |
| pWVar11 | (register, 0x40a8, 8) | ? | — | 812 | 9693 | 8881 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 733 | 6604 | 5871 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 736 | 6604 | 5868 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 6604 | 6605 | 1 |
| iVar10 | (register, 0x40a8, 4) | ? | — | 3463 | 6604 | 3141 |
| pMobileDB | (register, 0x4000, 8) | ? | — | 765 | 1877 | 1112 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 710 | 712 | 2 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 716 | 9640 | 8924 |
| uVar8 | (register, 0x4000, 4) | ? | — | 881 | 894 | 13 |
| uVar8 | (register, 0x4000, 4) | ? | — | 989 | 996 | 7 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1159 | 1166 | 7 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1326 | 1345 | 19 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1447 | 1448 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 1654 | 1661 | 7 |
| uVar7 | (register, 0x4000, 4) | ? | — | 873 | 874 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 981 | 982 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1151 | 1152 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1318 | 1319 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1439 | 1440 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1646 | 1647 | 1 |
| fVar6 | (unique, 0x10002a7f, 4) | ? | — | 1298 | 10697 | 9399 |
| fVar5 | (unique, 0x10002a7b, 4) | ? | — | 1305 | 10696 | 9391 |
| fVar4 | (unique, 0x10002a73, 4) | ? | — | 1576 | 10694 | 9118 |
| local_dc | (register, 0x5000, 4) | ? | — | 1272 | 7185 | 5913 |
| local_dc | (register, 0x5020, 4) | ? | — | 1238 | 7185 | 5947 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1596 | 7185 | 5589 |
| puVar3 | (unique, 0x285300, 8) | ? | — | 2303 | 10722 | 8419 |
| WVar2 | (unique, 0x49300, 4) | ? | — | 1826 | 1840 | 14 |
| WVar1 | (unique, 0x49300, 4) | ? | — | 1820 | 1823 | 3 |
| local_d0 | (register, 0x5000, 4) | ? | — | 1088 | 7363 | 6275 |
| local_d0 | (register, 0x5020, 4) | ? | — | 1060 | 7363 | 6303 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1576 | 7363 | 5787 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1716 | 6912 | 5196 |
| fVar28 | (register, 0x5000, 4) | ? | — | 3760 | 6912 | 3152 |
| fVar28 | (register, 0x5000, 4) | ? | — | 6912 | 6913 | 1 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1778 | 6928 | 5150 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1739 | 6928 | 5189 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1773 | 6928 | 5155 |
| fVar28 | (register, 0x5140, 4) | ? | — | 1413 | 1495 | 82 |
| fVar27 | (register, 0x5140, 4) | ? | — | 1312 | 1408 | 96 |
| fVar26 | (unique, 0x10002abb, 4) | ? | — | 6815 | 10706 | 3891 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1408 | 6815 | 5407 |
| fVar26 | (register, 0x5000, 4) | ? | — | 6815 | 6816 | 1 |
| fVar26 | (register, 0x5120, 4) | ? | — | 1125 | 1221 | 96 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7711 | 10689 | 2978 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7711 | 7712 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7712 | 7713 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7668 | 7714 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7714 | 7715 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7666 | 7716 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7716 | 7717 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7717 | 7718 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7718 | 7719 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7669 | 7720 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7720 | 7721 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7667 | 7722 | 55 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7722 | 7723 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7723 | 7724 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7724 | 7725 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7725 | 7726 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 7726 | 7726 | 0 |
| fVar25 | (unique, 0x10002a77, 4) | ? | — | 1612 | 10695 | 9083 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1221 | 6751 | 5530 |
| fVar25 | (register, 0x5000, 4) | ? | — | 3704 | 6751 | 3047 |
| fVar25 | (register, 0x5000, 4) | ? | — | 6751 | 6752 | 1 |
| fVar25 | (register, 0x5120, 4) | ? | — | 965 | 1055 | 90 |
| fVar24 | (register, 0x5100, 4) | ? | — | 865 | 960 | 95 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1620 | 1640 | 20 |
| fVar22 | (unique, 0x10002a6f, 4) | ? | — | 1778 | 10693 | 8915 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1418 | 1433 | 15 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1120 | 1145 | 25 |
| uVar20 | (register, 0x5000, 8) | ? | — | 2163 | 2303 | 140 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1495 | 6849 | 5354 |
| fVar19 | (register, 0x5000, 4) | ? | — | 6849 | 6850 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1612 | 6863 | 5251 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1546 | 6863 | 5317 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1512 | 6863 | 5351 |
| fVar19 | (register, 0x5180, 4) | ? | — | 5815 | 10706 | 4891 |
| fVar18 | (unique, 0x10002a83, 4) | ? | — | 1428 | 10698 | 9270 |
| fVar18 | (register, 0x5000, 4) | ? | — | 970 | 975 | 5 |
| fVar17 | (unique, 0x10002ab7, 4) | ? | — | 6657 | 10705 | 4048 |
| fVar17 | (register, 0x5000, 4) | ? | — | 960 | 6657 | 5697 |
| fVar17 | (register, 0x5000, 4) | ? | — | 6657 | 6658 | 1 |
| fVar16 | (unique, 0x10002a6b, 4) | ? | — | 1596 | 10692 | 9096 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1055 | 6688 | 5633 |
| fVar16 | (register, 0x5000, 4) | ? | — | 3672 | 10705 | 7033 |
| fVar16 | (register, 0x5000, 4) | ? | — | 6688 | 6689 | 1 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 1852 | 3471 | 1619 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 1852 | 10012 | 8160 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 803 | 3471 | 2668 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1869 | 3470 | 1601 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 1869 | 9685 | 7816 |
| lVar14 | (register, 0x40c0, 8) | ? | — | 763 | 3470 | 2707 |
| piVar13 | (unique, 0x10002aa7, 8) | ? | — | 3469 | 10703 | 7234 |
| piVar13 | (unique, 0x10002aaf, 8) | ? | — | 3469 | 10704 | 7235 |
| piVar13 | (register, 0x40b8, 8) | ? | — | 1843 | 9701 | 7858 |
| fVar30 | (register, 0x51c0, 4) | ? | — | 1635 | 1779 | 144 |
| fVar29 | (register, 0x5140, 4) | ? | — | 1630 | 1716 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pWVar12 | (register, 0x40b0, 8) | 0x43d708 | PTRADD@0x43d9ec, LOAD@0x43d9ec |
| pWVar11 | (register, 0x40a8, 8) | 0x43d708 | LOAD@0x43d708, PTRADD@0x43d9f4, LOAD@0x43d9f4 |
| iVar10 | (register, 0x40a8, 4) | 0x43d684 | STORE@0x43d684 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x43d868 | FLOAT_MULT@0x43d940 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x43d7dc | FLOAT_MULT@0x43d934 |
| fVar28 | (register, 0x5000, 4) | 0x43d994 | FLOAT_SUB@0x43d998 |
| fVar28 | (register, 0x5000, 4) | 0x43d9c4 | FLOAT_MULT@0x43d9c4 |
| fVar26 | (register, 0x5000, 4) | 0x43d8bc | FLOAT_SUB@0x43d8bc |
| fVar25 | (register, 0x5000, 4) | 0x43d830 | FLOAT_SUB@0x43d834 |
| fVar19 | (register, 0x5000, 4) | 0x43d8f8 | FLOAT_SUB@0x43d8f8 |
| fVar19 | (register, 0x5000, 4) | 0x43d928 | FLOAT_MULT@0x43d950 |
| fVar17 | (register, 0x5000, 4) | 0x43d774 | FLOAT_SUB@0x43d774 |
| fVar16 | (register, 0x5000, 4) | 0x43d7a4 | FLOAT_SUB@0x43d7b0 |
| lVar15 | (register, 0x40c8, 8) | 0x43d708 | INT_ADD@0x43d9cc, INT_ADD@0x43d9cc, INT_ADD@0x43d9d0, INT_ADD@0x43d9d8, INT_ADD@0x43d9e... |
| lVar14 | (register, 0x40c0, 8) | 0x43d708 | INT_ADD@0x43d9e8, INT_ADD@0x43da18 |
| piVar13 | (register, 0x40b8, 8) | 0x43d708 | PTRADD@0x43da04, LOAD@0x43da04 |

### SSA Def-Use Graph

Nodes: 104 | Edges: 475

## Decompiler AST

Nodes: 3217 | Edges: 3216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43d3a4 | — |
| block_1 | BlockNode | B1 | 0x43d670 | — |
| block_2 | BlockNode | B2 | 0x43d680 | — |
| block_3 | BlockNode | B3 | 0x43d684 | — |
| block_4 | BlockNode | B4 | 0x43d708 | — |
| block_5 | BlockNode | B5 | 0x43d770 | — |
| block_6 | BlockNode | B6 | 0x43d774 | — |
| block_7 | BlockNode | B7 | 0x43d7a0 | — |
| block_8 | BlockNode | B8 | 0x43d7a4 | — |
| block_9 | BlockNode | B9 | 0x43d7bc | — |
| block_10 | BlockNode | B10 | 0x43d7dc | — |
| block_11 | BlockNode | B11 | 0x43d82c | — |
| block_12 | BlockNode | B12 | 0x43d830 | — |
| block_13 | BlockNode | B13 | 0x43d844 | — |
| block_14 | BlockNode | B14 | 0x43d868 | — |
| block_15 | BlockNode | B15 | 0x43d8b8 | — |
| block_16 | BlockNode | B16 | 0x43d8bc | — |
| block_17 | BlockNode | B17 | 0x43d8f4 | — |
| block_18 | BlockNode | B18 | 0x43d8f8 | — |
| block_19 | BlockNode | B19 | 0x43d908 | — |
| block_20 | BlockNode | B20 | 0x43d928 | — |
| block_21 | BlockNode | B21 | 0x43d990 | — |
| block_22 | BlockNode | B22 | 0x43d994 | — |
| block_23 | BlockNode | B23 | 0x43d9ac | — |
| block_24 | BlockNode | B24 | 0x43d9c4 | — |
| block_25 | BlockNode | B25 | 0x43da20 | — |
| stmt_0 | StmtNode | assignment | 0x43d3e0 | 0 |
| expr_1 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43d3e0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e0, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x43d3e8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001823, 8), (const, 0xc9742400, 4) | — | — |
| stmt_6 | StmtNode | store | 0x43d3e8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001843, 8), (const, 0x49742400, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43d3e8 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x878, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43d3e8 | 5 |
| expr_11 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x879, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43d3e8 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x878, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43d3e8 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x879, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43d3e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000181b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43d3e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10001823, 8) (unique, 0x1000181b, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43d3e8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000182b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43d3e8 | 11 |
| expr_23 | ExprNode | (unique, 0x10001833, 8) (unique, 0x1000182b, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | store | 0x43d3e8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001833, 8), (const, 0x49742400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43d3e8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000183b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43d3e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10001843, 8) (unique, 0x1000183b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43d3e8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000184b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43d3e8 | 16 |
| expr_33 | ExprNode | (unique, 0x10001853, 8) (unique, 0x1000184b, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x43d3e8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001853, 8), (const, 0xc9742400, 4) | — | — |
| stmt_36 | StmtNode | store | 0x43d3ec | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001863, 8), (const, 0xc9742400, 4) | — | — |
| stmt_38 | StmtNode | store | 0x43d3ec | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001883, 8), (const, 0x49742400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43d3ec | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x87b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43d3ec | 21 |
| expr_43 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x87c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43d3ec | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x87b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43d3ec | 23 |
| expr_47 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x87c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43d3ec | 24 |
| expr_49 | ExprNode | (unique, 0x1000185b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43d3ec | 25 |
| expr_51 | ExprNode | (unique, 0x10001863, 8) (unique, 0x1000185b, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43d3ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000186b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43d3ec | 27 |
| expr_55 | ExprNode | (unique, 0x10001873, 8) (unique, 0x1000186b, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | store | 0x43d3ec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001873, 8), (const, 0x49742400, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43d3ec | 29 |
| expr_59 | ExprNode | (unique, 0x1000187b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43d3ec | 30 |
| expr_61 | ExprNode | (unique, 0x10001883, 8) (unique, 0x1000187b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43d3ec | 31 |
| expr_63 | ExprNode | (unique, 0x1000188b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43d3ec | 32 |
| expr_65 | ExprNode | (unique, 0x10001893, 8) (unique, 0x1000188b, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x43d3ec | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001893, 8), (const, 0xc9742400, 4) | — | — |
| stmt_68 | StmtNode | store | 0x43d3f0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018a3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_70 | StmtNode | store | 0x43d3f0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018c3, 8), (const, 0x49742400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43d3f0 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x87e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43d3f0 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x87f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x43d3f0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x87e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43d3f0 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x87f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x43d3f0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000189b, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43d3f0 | 41 |
| expr_83 | ExprNode | (unique, 0x100018a3, 8) (unique, 0x1000189b, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43d3f0 | 42 |
| expr_85 | ExprNode | (unique, 0x100018ab, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43d3f0 | 43 |
| expr_87 | ExprNode | (unique, 0x100018b3, 8) (unique, 0x100018ab, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | store | 0x43d3f0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018b3, 8), (const, 0x49742400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43d3f0 | 45 |
| expr_91 | ExprNode | (unique, 0x100018bb, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43d3f0 | 46 |
| expr_93 | ExprNode | (unique, 0x100018c3, 8) (unique, 0x100018bb, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43d3f0 | 47 |
| expr_95 | ExprNode | (unique, 0x100018cb, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43d3f0 | 48 |
| expr_97 | ExprNode | (unique, 0x100018d3, 8) (unique, 0x100018cb, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x43d3f0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018d3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_100 | StmtNode | store | 0x43d3f4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018e3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_102 | StmtNode | store | 0x43d3f4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001903, 8), (const, 0x49742400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x43d3f4 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x881, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43d3f4 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x882, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x43d3f4 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x881, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x43d3f4 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x882, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x43d3f4 | 56 |
| expr_113 | ExprNode | (unique, 0x100018db, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43d3f4 | 57 |
| expr_115 | ExprNode | (unique, 0x100018e3, 8) (unique, 0x100018db, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43d3f4 | 58 |
| expr_117 | ExprNode | (unique, 0x100018eb, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43d3f4 | 59 |
| expr_119 | ExprNode | (unique, 0x100018f3, 8) (unique, 0x100018eb, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | store | 0x43d3f4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018f3, 8), (const, 0x49742400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43d3f4 | 61 |
| expr_123 | ExprNode | (unique, 0x100018fb, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43d3f4 | 62 |
| expr_125 | ExprNode | (unique, 0x10001903, 8) (unique, 0x100018fb, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43d3f4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000190b, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x43d3f4 | 64 |
| expr_129 | ExprNode | (unique, 0x10001913, 8) (unique, 0x1000190b, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x43d3f4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001913, 8), (const, 0xc9742400, 4) | — | — |
| stmt_132 | StmtNode | store | 0x43d3f8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001923, 8), (const, 0xc9742400, 4) | — | — |
| stmt_134 | StmtNode | store | 0x43d3f8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001943, 8), (const, 0x49742400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x43d3f8 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x884, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x43d3f8 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x885, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x43d3f8 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x884, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x43d3f8 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x885, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x43d3f8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000191b, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43d3f8 | 73 |
| expr_147 | ExprNode | (unique, 0x10001923, 8) (unique, 0x1000191b, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43d3f8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000192b, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43d3f8 | 75 |
| expr_151 | ExprNode | (unique, 0x10001933, 8) (unique, 0x1000192b, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | store | 0x43d3f8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001933, 8), (const, 0x49742400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x43d3f8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000193b, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43d3f8 | 78 |
| expr_157 | ExprNode | (unique, 0x10001943, 8) (unique, 0x1000193b, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x43d3f8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000194b, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x43d3f8 | 80 |
| expr_161 | ExprNode | (unique, 0x10001953, 8) (unique, 0x1000194b, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | store | 0x43d3f8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001953, 8), (const, 0xc9742400, 4) | — | — |
| stmt_164 | StmtNode | store | 0x43d3fc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001963, 8), (const, 0xc9742400, 4) | — | — |
| stmt_166 | StmtNode | store | 0x43d3fc | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001983, 8), (const, 0x49742400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x43d3fc | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x887, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43d3fc | 85 |
| expr_171 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x888, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x43d3fc | 86 |
| expr_173 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x887, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x43d3fc | 87 |
| expr_175 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x888, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x43d3fc | 88 |
| expr_177 | ExprNode | (unique, 0x1000195b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x43d3fc | 89 |
| expr_179 | ExprNode | (unique, 0x10001963, 8) (unique, 0x1000195b, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x43d3fc | 90 |
| expr_181 | ExprNode | (unique, 0x1000196b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43d3fc | 91 |
| expr_183 | ExprNode | (unique, 0x10001973, 8) (unique, 0x1000196b, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | store | 0x43d3fc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001973, 8), (const, 0x49742400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x43d3fc | 93 |
| expr_187 | ExprNode | (unique, 0x1000197b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x43d3fc | 94 |
| expr_189 | ExprNode | (unique, 0x10001983, 8) (unique, 0x1000197b, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43d3fc | 95 |
| expr_191 | ExprNode | (unique, 0x1000198b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x43d3fc | 96 |
| expr_193 | ExprNode | (unique, 0x10001993, 8) (unique, 0x1000198b, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x43d3fc | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001993, 8), (const, 0xc9742400, 4) | — | — |
| stmt_196 | StmtNode | store | 0x43d400 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100019b3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_198 | StmtNode | store | 0x43d400 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100019f3, 8), (const, 0x49742400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x43d400 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x43d400 | 101 |
| expr_203 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x43d400 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x88a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x43d400 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x88b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x43d400 | 104 |
| expr_209 | ExprNode | (unique, 0x1000199b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43d400 | 105 |
| expr_211 | ExprNode | (unique, 0x100019a3, 8) (unique, 0x1000199b, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_212 | StmtNode | assignment | 0x43d400 | 106 |
| expr_213 | ExprNode | (unique, 0x100019ab, 8) (unique, 0x100019a3, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x43d400 | 107 |
| expr_215 | ExprNode | (unique, 0x100019b3, 8) (unique, 0x100019ab, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x43d400 | 108 |
| expr_217 | ExprNode | (unique, 0x100019bb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43d400 | 109 |
| expr_219 | ExprNode | (unique, 0x100019c3, 8) (unique, 0x100019bb, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_220 | StmtNode | assignment | 0x43d400 | 110 |
| expr_221 | ExprNode | (unique, 0x100019cb, 8) (unique, 0x100019c3, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x43d400 | 111 |
| expr_223 | ExprNode | (unique, 0x100019d3, 8) (unique, 0x100019cb, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | store | 0x43d400 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100019d3, 8), (const, 0x49742400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x43d400 | 113 |
| expr_227 | ExprNode | (unique, 0x100019db, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x43d400 | 114 |
| expr_229 | ExprNode | (unique, 0x100019e3, 8) (unique, 0x100019db, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_230 | StmtNode | assignment | 0x43d400 | 115 |
| expr_231 | ExprNode | (unique, 0x100019eb, 8) (unique, 0x100019e3, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x43d400 | 116 |
| expr_233 | ExprNode | (unique, 0x100019f3, 8) (unique, 0x100019eb, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x43d400 | 117 |
| expr_235 | ExprNode | (unique, 0x100019fb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x43d400 | 118 |
| expr_237 | ExprNode | (unique, 0x10001a03, 8) (unique, 0x100019fb, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_238 | StmtNode | assignment | 0x43d400 | 119 |
| expr_239 | ExprNode | (unique, 0x10001a0b, 8) (unique, 0x10001a03, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x43d400 | 120 |
| expr_241 | ExprNode | (unique, 0x10001a13, 8) (unique, 0x10001a0b, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | store | 0x43d400 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a13, 8), (const, 0xc9742400, 4) | — | — |
| stmt_244 | StmtNode | call | 0x43d404 | 122 |
| expr_245 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x43d404 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x43d404 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43d408 | 125 |
| expr_251 | ExprNode | (unique, 0x100005a0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x43d408 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005a0, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | call | 0x43d40c | 127 |
| expr_255 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x43d40c | 128 |
| expr_257 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x63, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x43d40c | 129 |
| expr_259 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x63, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x43d414 | 130 |
| expr_261 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x43d414 | 131 |
| expr_263 | ExprNode | (unique, 0x10000eeb, 8) (unique, 0x100005b0, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_264 | StmtNode | assignment | 0x43d414 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000eeb, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | store | 0x43d418 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a33, 8), (const, 0xc9742400, 4) | — | — |
| stmt_268 | StmtNode | store | 0x43d418 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a73, 8), (const, 0x49742400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x43d418 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x43d418 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x43d418 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x88d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x43d418 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x88e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x43d418 | 139 |
| expr_279 | ExprNode | (unique, 0x10001a1b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x43d418 | 140 |
| expr_281 | ExprNode | (unique, 0x10001a23, 8) (unique, 0x10001a1b, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_282 | StmtNode | assignment | 0x43d418 | 141 |
| expr_283 | ExprNode | (unique, 0x10001a2b, 8) (unique, 0x10001a23, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x43d418 | 142 |
| expr_285 | ExprNode | (unique, 0x10001a33, 8) (unique, 0x10001a2b, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x43d418 | 143 |
| expr_287 | ExprNode | (unique, 0x10001a3b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x43d418 | 144 |
| expr_289 | ExprNode | (unique, 0x10001a43, 8) (unique, 0x10001a3b, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_290 | StmtNode | assignment | 0x43d418 | 145 |
| expr_291 | ExprNode | (unique, 0x10001a4b, 8) (unique, 0x10001a43, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x43d418 | 146 |
| expr_293 | ExprNode | (unique, 0x10001a53, 8) (unique, 0x10001a4b, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | store | 0x43d418 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a53, 8), (const, 0x49742400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x43d418 | 148 |
| expr_297 | ExprNode | (unique, 0x10001a5b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x43d418 | 149 |
| expr_299 | ExprNode | (unique, 0x10001a63, 8) (unique, 0x10001a5b, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_300 | StmtNode | assignment | 0x43d418 | 150 |
| expr_301 | ExprNode | (unique, 0x10001a6b, 8) (unique, 0x10001a63, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x43d418 | 151 |
| expr_303 | ExprNode | (unique, 0x10001a73, 8) (unique, 0x10001a6b, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x43d418 | 152 |
| expr_305 | ExprNode | (unique, 0x10001a7b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x43d418 | 153 |
| expr_307 | ExprNode | (unique, 0x10001a83, 8) (unique, 0x10001a7b, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_308 | StmtNode | assignment | 0x43d418 | 154 |
| expr_309 | ExprNode | (unique, 0x10001a8b, 8) (unique, 0x10001a83, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x43d418 | 155 |
| expr_311 | ExprNode | (unique, 0x10001a93, 8) (unique, 0x10001a8b, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | store | 0x43d418 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001a93, 8), (const, 0xc9742400, 4) | — | — |
| stmt_314 | StmtNode | call | 0x43d41c | 157 |
| expr_315 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x43d41c | 158 |
| expr_317 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x72, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x43d41c | 159 |
| expr_319 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x72, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x43d420 | 160 |
| expr_321 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x43d420 | 161 |
| expr_323 | ExprNode | (unique, 0x10000f23, 8) (unique, 0x100005e0, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_324 | StmtNode | assignment | 0x43d420 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000f23, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | call | 0x43d424 | 163 |
| expr_327 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x43d424 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x43d424 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x43d42c | 166 |
| expr_333 | ExprNode | (unique, 0x100005f0, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x43d42c | 167 |
| expr_335 | ExprNode | (unique, 0x10000f33, 8) (unique, 0x100005f0, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_336 | StmtNode | assignment | 0x43d42c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000f33, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | store | 0x43d430 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001ab3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_340 | StmtNode | store | 0x43d430 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001af3, 8), (const, 0x49742400, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x43d430 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x890, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x43d430 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x891, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x43d430 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x890, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x43d430 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x891, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x43d430 | 175 |
| expr_351 | ExprNode | (unique, 0x10001a9b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x43d430 | 176 |
| expr_353 | ExprNode | (unique, 0x10001aa3, 8) (unique, 0x10001a9b, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_354 | StmtNode | assignment | 0x43d430 | 177 |
| expr_355 | ExprNode | (unique, 0x10001aab, 8) (unique, 0x10001aa3, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x43d430 | 178 |
| expr_357 | ExprNode | (unique, 0x10001ab3, 8) (unique, 0x10001aab, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x43d430 | 179 |
| expr_359 | ExprNode | (unique, 0x10001abb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x43d430 | 180 |
| expr_361 | ExprNode | (unique, 0x10001ac3, 8) (unique, 0x10001abb, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_362 | StmtNode | assignment | 0x43d430 | 181 |
| expr_363 | ExprNode | (unique, 0x10001acb, 8) (unique, 0x10001ac3, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x43d430 | 182 |
| expr_365 | ExprNode | (unique, 0x10001ad3, 8) (unique, 0x10001acb, 8), (const, 0xc, 8) | — | — |
| stmt_366 | StmtNode | store | 0x43d430 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001ad3, 8), (const, 0x49742400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x43d430 | 184 |
| expr_369 | ExprNode | (unique, 0x10001adb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x43d430 | 185 |
| expr_371 | ExprNode | (unique, 0x10001ae3, 8) (unique, 0x10001adb, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_372 | StmtNode | assignment | 0x43d430 | 186 |
| expr_373 | ExprNode | (unique, 0x10001aeb, 8) (unique, 0x10001ae3, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x43d430 | 187 |
| expr_375 | ExprNode | (unique, 0x10001af3, 8) (unique, 0x10001aeb, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x43d430 | 188 |
| expr_377 | ExprNode | (unique, 0x10001afb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x43d430 | 189 |
| expr_379 | ExprNode | (unique, 0x10001b03, 8) (unique, 0x10001afb, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_380 | StmtNode | assignment | 0x43d430 | 190 |
| expr_381 | ExprNode | (unique, 0x10001b0b, 8) (unique, 0x10001b03, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x43d430 | 191 |
| expr_383 | ExprNode | (unique, 0x10001b13, 8) (unique, 0x10001b0b, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | store | 0x43d430 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001b13, 8), (const, 0xc9742400, 4) | — | — |
| stmt_386 | StmtNode | call | 0x43d434 | 193 |
| expr_387 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x43d434 | 194 |
| expr_389 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x43d434 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x43d438 | 196 |
| expr_393 | ExprNode | (unique, 0x10000620, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x43d438 | 197 |
| expr_395 | ExprNode | (unique, 0x10000f6b, 8) (unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_396 | StmtNode | assignment | 0x43d438 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000f6b, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | call | 0x43d43c | 199 |
| expr_399 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x43d43c | 200 |
| expr_401 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x93, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x43d43c | 201 |
| expr_403 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x93, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x43d444 | 202 |
| expr_405 | ExprNode | (unique, 0x10000630, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x43d444 | 203 |
| expr_407 | ExprNode | (unique, 0x10000f7b, 8) (unique, 0x10000630, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_408 | StmtNode | assignment | 0x43d444 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000f7b, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | store | 0x43d448 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001b33, 8), (const, 0xc9742400, 4) | — | — |
| stmt_412 | StmtNode | store | 0x43d448 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001b73, 8), (const, 0x49742400, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x43d448 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x893, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x43d448 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x894, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x43d448 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x893, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x43d448 | 210 |
| expr_421 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x894, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x43d448 | 211 |
| expr_423 | ExprNode | (unique, 0x10001b1b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x43d448 | 212 |
| expr_425 | ExprNode | (unique, 0x10001b23, 8) (unique, 0x10001b1b, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_426 | StmtNode | assignment | 0x43d448 | 213 |
| expr_427 | ExprNode | (unique, 0x10001b2b, 8) (unique, 0x10001b23, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x43d448 | 214 |
| expr_429 | ExprNode | (unique, 0x10001b33, 8) (unique, 0x10001b2b, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x43d448 | 215 |
| expr_431 | ExprNode | (unique, 0x10001b3b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x43d448 | 216 |
| expr_433 | ExprNode | (unique, 0x10001b43, 8) (unique, 0x10001b3b, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_434 | StmtNode | assignment | 0x43d448 | 217 |
| expr_435 | ExprNode | (unique, 0x10001b4b, 8) (unique, 0x10001b43, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x43d448 | 218 |
| expr_437 | ExprNode | (unique, 0x10001b53, 8) (unique, 0x10001b4b, 8), (const, 0xc, 8) | — | — |
| stmt_438 | StmtNode | store | 0x43d448 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001b53, 8), (const, 0x49742400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x43d448 | 220 |
| expr_441 | ExprNode | (unique, 0x10001b5b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x43d448 | 221 |
| expr_443 | ExprNode | (unique, 0x10001b63, 8) (unique, 0x10001b5b, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_444 | StmtNode | assignment | 0x43d448 | 222 |
| expr_445 | ExprNode | (unique, 0x10001b6b, 8) (unique, 0x10001b63, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x43d448 | 223 |
| expr_447 | ExprNode | (unique, 0x10001b73, 8) (unique, 0x10001b6b, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x43d448 | 224 |
| expr_449 | ExprNode | (unique, 0x10001b7b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x43d448 | 225 |
| expr_451 | ExprNode | (unique, 0x10001b83, 8) (unique, 0x10001b7b, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_452 | StmtNode | assignment | 0x43d448 | 226 |
| expr_453 | ExprNode | (unique, 0x10001b8b, 8) (unique, 0x10001b83, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x43d448 | 227 |
| expr_455 | ExprNode | (unique, 0x10001b93, 8) (unique, 0x10001b8b, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | store | 0x43d448 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001b93, 8), (const, 0xc9742400, 4) | — | — |
| stmt_458 | StmtNode | call | 0x43d44c | 229 |
| expr_459 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x43d44c | 230 |
| expr_461 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa2, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x43d44c | 231 |
| expr_463 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa2, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x43d450 | 232 |
| expr_465 | ExprNode | (unique, 0x10000660, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x43d450 | 233 |
| expr_467 | ExprNode | (unique, 0x10000fb3, 8) (unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_468 | StmtNode | assignment | 0x43d450 | 234 |
| expr_469 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000fb3, 8), (const, 0x20, 8) | — | — |
| stmt_470 | StmtNode | call | 0x43d454 | 235 |
| expr_471 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x43d454 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43d3e0 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 1 | 0x43d3e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e0, 8), (const, 0x18, 8) | inferred |
| 2 | 0x43d3e8 | *((unique, 0x10001823, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001823, 8), (const, 0xc9742400, 4) | exact |
| 3 | 0x43d3e8 | *((unique, 0x10001843, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001843, 8), (const, 0x49742400, 4) | exact |
| 4 | 0x43d3e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x878, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x878, 4) | inferred |
| 5 | 0x43d3e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x879, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x879, 4) | inferred |
| 6 | 0x43d3e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x878, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x878, 4) | inferred |
| 7 | 0x43d3e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x879, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x879, 4) | inferred |
| 8 | 0x43d3e8 | (unique, 0x1000181b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000181b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 9 | 0x43d3e8 | (unique, 0x10001823, 8) = ptrsub((unique, 0x1000181b, 8), (const, 0x8, 8)) | (unique, 0x10001823, 8) | (unique, 0x1000181b, 8), (const, 0x8, 8) | inferred |
| 10 | 0x43d3e8 | (unique, 0x1000182b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000182b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x43d3e8 | (unique, 0x10001833, 8) = ptrsub((unique, 0x1000182b, 8), (const, 0xc, 8)) | (unique, 0x10001833, 8) | (unique, 0x1000182b, 8), (const, 0xc, 8) | inferred |
| 12 | 0x43d3e8 | *((unique, 0x10001833, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001833, 8), (const, 0x49742400, 4) | exact |
| 13 | 0x43d3e8 | (unique, 0x1000183b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000183b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x43d3e8 | (unique, 0x10001843, 8) = ptrsub((unique, 0x1000183b, 8), (const, 0x0, 8)) | (unique, 0x10001843, 8) | (unique, 0x1000183b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x43d3e8 | (unique, 0x1000184b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000184b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x43d3e8 | (unique, 0x10001853, 8) = ptrsub((unique, 0x1000184b, 8), (const, 0x4, 8)) | (unique, 0x10001853, 8) | (unique, 0x1000184b, 8), (const, 0x4, 8) | inferred |
| 17 | 0x43d3e8 | *((unique, 0x10001853, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001853, 8), (const, 0xc9742400, 4) | exact |
| 18 | 0x43d3ec | *((unique, 0x10001863, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001863, 8), (const, 0xc9742400, 4) | exact |
| 19 | 0x43d3ec | *((unique, 0x10001883, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001883, 8), (const, 0x49742400, 4) | exact |
| 20 | 0x43d3ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x87b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x87b, 4) | inferred |
| 21 | 0x43d3ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x87c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x87c, 4) | inferred |
| 22 | 0x43d3ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x87b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x87b, 4) | inferred |
| 23 | 0x43d3ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x87c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x87c, 4) | inferred |
| 24 | 0x43d3ec | (unique, 0x1000185b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000185b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 25 | 0x43d3ec | (unique, 0x10001863, 8) = ptrsub((unique, 0x1000185b, 8), (const, 0x8, 8)) | (unique, 0x10001863, 8) | (unique, 0x1000185b, 8), (const, 0x8, 8) | inferred |
| 26 | 0x43d3ec | (unique, 0x1000186b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000186b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 27 | 0x43d3ec | (unique, 0x10001873, 8) = ptrsub((unique, 0x1000186b, 8), (const, 0xc, 8)) | (unique, 0x10001873, 8) | (unique, 0x1000186b, 8), (const, 0xc, 8) | inferred |
| 28 | 0x43d3ec | *((unique, 0x10001873, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001873, 8), (const, 0x49742400, 4) | exact |
| 29 | 0x43d3ec | (unique, 0x1000187b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000187b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 30 | 0x43d3ec | (unique, 0x10001883, 8) = ptrsub((unique, 0x1000187b, 8), (const, 0x0, 8)) | (unique, 0x10001883, 8) | (unique, 0x1000187b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x43d3ec | (unique, 0x1000188b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000188b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 32 | 0x43d3ec | (unique, 0x10001893, 8) = ptrsub((unique, 0x1000188b, 8), (const, 0x4, 8)) | (unique, 0x10001893, 8) | (unique, 0x1000188b, 8), (const, 0x4, 8) | inferred |
| 33 | 0x43d3ec | *((unique, 0x10001893, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001893, 8), (const, 0xc9742400, 4) | exact |
| 34 | 0x43d3f0 | *((unique, 0x100018a3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100018a3, 8), (const, 0xc9742400, 4) | exact |
| 35 | 0x43d3f0 | *((unique, 0x100018c3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100018c3, 8), (const, 0x49742400, 4) | exact |
| 36 | 0x43d3f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x87e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x87e, 4) | inferred |
| 37 | 0x43d3f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x87f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x87f, 4) | inferred |
| 38 | 0x43d3f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x87e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x87e, 4) | inferred |
| 39 | 0x43d3f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x87f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x87f, 4) | inferred |
| 40 | 0x43d3f0 | (unique, 0x1000189b, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000189b, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 41 | 0x43d3f0 | (unique, 0x100018a3, 8) = ptrsub((unique, 0x1000189b, 8), (const, 0x8, 8)) | (unique, 0x100018a3, 8) | (unique, 0x1000189b, 8), (const, 0x8, 8) | inferred |
| 42 | 0x43d3f0 | (unique, 0x100018ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100018ab, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 43 | 0x43d3f0 | (unique, 0x100018b3, 8) = ptrsub((unique, 0x100018ab, 8), (const, 0xc, 8)) | (unique, 0x100018b3, 8) | (unique, 0x100018ab, 8), (const, 0xc, 8) | inferred |
| 44 | 0x43d3f0 | *((unique, 0x100018b3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100018b3, 8), (const, 0x49742400, 4) | exact |
| 45 | 0x43d3f0 | (unique, 0x100018bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100018bb, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 46 | 0x43d3f0 | (unique, 0x100018c3, 8) = ptrsub((unique, 0x100018bb, 8), (const, 0x0, 8)) | (unique, 0x100018c3, 8) | (unique, 0x100018bb, 8), (const, 0x0, 8) | inferred |
| 47 | 0x43d3f0 | (unique, 0x100018cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100018cb, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 48 | 0x43d3f0 | (unique, 0x100018d3, 8) = ptrsub((unique, 0x100018cb, 8), (const, 0x4, 8)) | (unique, 0x100018d3, 8) | (unique, 0x100018cb, 8), (const, 0x4, 8) | inferred |
| 49 | 0x43d3f0 | *((unique, 0x100018d3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100018d3, 8), (const, 0xc9742400, 4) | exact |
| 50 | 0x43d3f4 | *((unique, 0x100018e3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100018e3, 8), (const, 0xc9742400, 4) | exact |
| 51 | 0x43d3f4 | *((unique, 0x10001903, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001903, 8), (const, 0x49742400, 4) | exact |
| 52 | 0x43d3f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x881, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x881, 4) | inferred |
| 53 | 0x43d3f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x882, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x882, 4) | inferred |
| 54 | 0x43d3f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x881, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x881, 4) | inferred |
| 55 | 0x43d3f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x882, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x882, 4) | inferred |
| 56 | 0x43d3f4 | (unique, 0x100018db, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100018db, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 57 | 0x43d3f4 | (unique, 0x100018e3, 8) = ptrsub((unique, 0x100018db, 8), (const, 0x8, 8)) | (unique, 0x100018e3, 8) | (unique, 0x100018db, 8), (const, 0x8, 8) | inferred |
| 58 | 0x43d3f4 | (unique, 0x100018eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100018eb, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 59 | 0x43d3f4 | (unique, 0x100018f3, 8) = ptrsub((unique, 0x100018eb, 8), (const, 0xc, 8)) | (unique, 0x100018f3, 8) | (unique, 0x100018eb, 8), (const, 0xc, 8) | inferred |
| 60 | 0x43d3f4 | *((unique, 0x100018f3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100018f3, 8), (const, 0x49742400, 4) | exact |
| 61 | 0x43d3f4 | (unique, 0x100018fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100018fb, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 62 | 0x43d3f4 | (unique, 0x10001903, 8) = ptrsub((unique, 0x100018fb, 8), (const, 0x0, 8)) | (unique, 0x10001903, 8) | (unique, 0x100018fb, 8), (const, 0x0, 8) | inferred |
| 63 | 0x43d3f4 | (unique, 0x1000190b, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000190b, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 64 | 0x43d3f4 | (unique, 0x10001913, 8) = ptrsub((unique, 0x1000190b, 8), (const, 0x4, 8)) | (unique, 0x10001913, 8) | (unique, 0x1000190b, 8), (const, 0x4, 8) | inferred |
| 65 | 0x43d3f4 | *((unique, 0x10001913, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001913, 8), (const, 0xc9742400, 4) | exact |
| 66 | 0x43d3f8 | *((unique, 0x10001923, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001923, 8), (const, 0xc9742400, 4) | exact |
| 67 | 0x43d3f8 | *((unique, 0x10001943, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001943, 8), (const, 0x49742400, 4) | exact |
| 68 | 0x43d3f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x884, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x884, 4) | inferred |
| 69 | 0x43d3f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x885, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x885, 4) | inferred |
| 70 | 0x43d3f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x884, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x884, 4) | inferred |
| 71 | 0x43d3f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x885, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x885, 4) | inferred |
| 72 | 0x43d3f8 | (unique, 0x1000191b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000191b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 73 | 0x43d3f8 | (unique, 0x10001923, 8) = ptrsub((unique, 0x1000191b, 8), (const, 0x8, 8)) | (unique, 0x10001923, 8) | (unique, 0x1000191b, 8), (const, 0x8, 8) | inferred |
| 74 | 0x43d3f8 | (unique, 0x1000192b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000192b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 75 | 0x43d3f8 | (unique, 0x10001933, 8) = ptrsub((unique, 0x1000192b, 8), (const, 0xc, 8)) | (unique, 0x10001933, 8) | (unique, 0x1000192b, 8), (const, 0xc, 8) | inferred |
| 76 | 0x43d3f8 | *((unique, 0x10001933, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001933, 8), (const, 0x49742400, 4) | exact |
| 77 | 0x43d3f8 | (unique, 0x1000193b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000193b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 78 | 0x43d3f8 | (unique, 0x10001943, 8) = ptrsub((unique, 0x1000193b, 8), (const, 0x0, 8)) | (unique, 0x10001943, 8) | (unique, 0x1000193b, 8), (const, 0x0, 8) | inferred |
| 79 | 0x43d3f8 | (unique, 0x1000194b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000194b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 80 | 0x43d3f8 | (unique, 0x10001953, 8) = ptrsub((unique, 0x1000194b, 8), (const, 0x4, 8)) | (unique, 0x10001953, 8) | (unique, 0x1000194b, 8), (const, 0x4, 8) | inferred |
| 81 | 0x43d3f8 | *((unique, 0x10001953, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001953, 8), (const, 0xc9742400, 4) | exact |
| 82 | 0x43d3fc | *((unique, 0x10001963, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001963, 8), (const, 0xc9742400, 4) | exact |
| 83 | 0x43d3fc | *((unique, 0x10001983, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001983, 8), (const, 0x49742400, 4) | exact |
| 84 | 0x43d3fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x887, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x887, 4) | inferred |
| 85 | 0x43d3fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x888, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x888, 4) | inferred |
| 86 | 0x43d3fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x887, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x887, 4) | inferred |
| 87 | 0x43d3fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x888, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x888, 4) | inferred |
| 88 | 0x43d3fc | (unique, 0x1000195b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000195b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 89 | 0x43d3fc | (unique, 0x10001963, 8) = ptrsub((unique, 0x1000195b, 8), (const, 0x8, 8)) | (unique, 0x10001963, 8) | (unique, 0x1000195b, 8), (const, 0x8, 8) | inferred |
| 90 | 0x43d3fc | (unique, 0x1000196b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000196b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 91 | 0x43d3fc | (unique, 0x10001973, 8) = ptrsub((unique, 0x1000196b, 8), (const, 0xc, 8)) | (unique, 0x10001973, 8) | (unique, 0x1000196b, 8), (const, 0xc, 8) | inferred |
| 92 | 0x43d3fc | *((unique, 0x10001973, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001973, 8), (const, 0x49742400, 4) | exact |
| 93 | 0x43d3fc | (unique, 0x1000197b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000197b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 94 | 0x43d3fc | (unique, 0x10001983, 8) = ptrsub((unique, 0x1000197b, 8), (const, 0x0, 8)) | (unique, 0x10001983, 8) | (unique, 0x1000197b, 8), (const, 0x0, 8) | inferred |
| 95 | 0x43d3fc | (unique, 0x1000198b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000198b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 96 | 0x43d3fc | (unique, 0x10001993, 8) = ptrsub((unique, 0x1000198b, 8), (const, 0x4, 8)) | (unique, 0x10001993, 8) | (unique, 0x1000198b, 8), (const, 0x4, 8) | inferred |
| 97 | 0x43d3fc | *((unique, 0x10001993, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001993, 8), (const, 0xc9742400, 4) | exact |
| 98 | 0x43d400 | *((unique, 0x100019b3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100019b3, 8), (const, 0xc9742400, 4) | exact |
| 99 | 0x43d400 | *((unique, 0x100019f3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100019f3, 8), (const, 0x49742400, 4) | exact |
| 100 | 0x43d400 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88a, 4) | inferred |
| 101 | 0x43d400 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88b, 4) | inferred |
| 102 | 0x43d400 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x88a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x88a, 4) | inferred |
| 103 | 0x43d400 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x88b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x88b, 4) | inferred |
| 104 | 0x43d400 | (unique, 0x1000199b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000199b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 105 | 0x43d400 | (unique, 0x100019a3, 8) = ptradd((unique, 0x1000199b, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x100019a3, 8) | (unique, 0x1000199b, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 106 | 0x43d400 | (unique, 0x100019ab, 8) = ptrsub((unique, 0x100019a3, 8), (const, 0x8, 8)) | (unique, 0x100019ab, 8) | (unique, 0x100019a3, 8), (const, 0x8, 8) | inferred |
| 107 | 0x43d400 | (unique, 0x100019b3, 8) = ptrsub((unique, 0x100019ab, 8), (const, 0x8, 8)) | (unique, 0x100019b3, 8) | (unique, 0x100019ab, 8), (const, 0x8, 8) | inferred |
| 108 | 0x43d400 | (unique, 0x100019bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100019bb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 109 | 0x43d400 | (unique, 0x100019c3, 8) = ptradd((unique, 0x100019bb, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x100019c3, 8) | (unique, 0x100019bb, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 110 | 0x43d400 | (unique, 0x100019cb, 8) = ptrsub((unique, 0x100019c3, 8), (const, 0x8, 8)) | (unique, 0x100019cb, 8) | (unique, 0x100019c3, 8), (const, 0x8, 8) | inferred |
| 111 | 0x43d400 | (unique, 0x100019d3, 8) = ptrsub((unique, 0x100019cb, 8), (const, 0xc, 8)) | (unique, 0x100019d3, 8) | (unique, 0x100019cb, 8), (const, 0xc, 8) | inferred |
| 112 | 0x43d400 | *((unique, 0x100019d3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100019d3, 8), (const, 0x49742400, 4) | exact |
| 113 | 0x43d400 | (unique, 0x100019db, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100019db, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 114 | 0x43d400 | (unique, 0x100019e3, 8) = ptradd((unique, 0x100019db, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x100019e3, 8) | (unique, 0x100019db, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 115 | 0x43d400 | (unique, 0x100019eb, 8) = ptrsub((unique, 0x100019e3, 8), (const, 0x8, 8)) | (unique, 0x100019eb, 8) | (unique, 0x100019e3, 8), (const, 0x8, 8) | inferred |
| 116 | 0x43d400 | (unique, 0x100019f3, 8) = ptrsub((unique, 0x100019eb, 8), (const, 0x0, 8)) | (unique, 0x100019f3, 8) | (unique, 0x100019eb, 8), (const, 0x0, 8) | inferred |
| 117 | 0x43d400 | (unique, 0x100019fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100019fb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 118 | 0x43d400 | (unique, 0x10001a03, 8) = ptradd((unique, 0x100019fb, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x10001a03, 8) | (unique, 0x100019fb, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 119 | 0x43d400 | (unique, 0x10001a0b, 8) = ptrsub((unique, 0x10001a03, 8), (const, 0x8, 8)) | (unique, 0x10001a0b, 8) | (unique, 0x10001a03, 8), (const, 0x8, 8) | inferred |
| 120 | 0x43d400 | (unique, 0x10001a13, 8) = ptrsub((unique, 0x10001a0b, 8), (const, 0x4, 8)) | (unique, 0x10001a13, 8) | (unique, 0x10001a0b, 8), (const, 0x4, 8) | inferred |
| 121 | 0x43d400 | *((unique, 0x10001a13, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a13, 8), (const, 0xc9742400, 4) | exact |
| 122 | 0x43d404 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x43d404 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5a, 4) | inferred |
| 124 | 0x43d404 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5a, 4) | inferred |
| 125 | 0x43d408 | (unique, 0x100005a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100005a0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 126 | 0x43d408 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100005a0, 8), (const, 0x20, 8) | inferred |
| 127 | 0x43d40c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x43d40c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x63, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x63, 4) | inferred |
| 129 | 0x43d40c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x63, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x63, 4) | inferred |
| 130 | 0x43d414 | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 131 | 0x43d414 | (unique, 0x10000eeb, 8) = ptradd((unique, 0x100005b0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000eeb, 8) | (unique, 0x100005b0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 132 | 0x43d414 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000eeb, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000eeb, 8), (const, 0x18, 8) | inferred |
| 133 | 0x43d418 | *((unique, 0x10001a33, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a33, 8), (const, 0xc9742400, 4) | exact |
| 134 | 0x43d418 | *((unique, 0x10001a73, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a73, 8), (const, 0x49742400, 4) | exact |
| 135 | 0x43d418 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88d, 4) | inferred |
| 136 | 0x43d418 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88e, 4) | inferred |
| 137 | 0x43d418 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x88d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x88d, 4) | inferred |
| 138 | 0x43d418 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x88e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x88e, 4) | inferred |
| 139 | 0x43d418 | (unique, 0x10001a1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001a1b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 140 | 0x43d418 | (unique, 0x10001a23, 8) = ptradd((unique, 0x10001a1b, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10001a23, 8) | (unique, 0x10001a1b, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 141 | 0x43d418 | (unique, 0x10001a2b, 8) = ptrsub((unique, 0x10001a23, 8), (const, 0x8, 8)) | (unique, 0x10001a2b, 8) | (unique, 0x10001a23, 8), (const, 0x8, 8) | inferred |
| 142 | 0x43d418 | (unique, 0x10001a33, 8) = ptrsub((unique, 0x10001a2b, 8), (const, 0x8, 8)) | (unique, 0x10001a33, 8) | (unique, 0x10001a2b, 8), (const, 0x8, 8) | inferred |
| 143 | 0x43d418 | (unique, 0x10001a3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001a3b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 144 | 0x43d418 | (unique, 0x10001a43, 8) = ptradd((unique, 0x10001a3b, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10001a43, 8) | (unique, 0x10001a3b, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 145 | 0x43d418 | (unique, 0x10001a4b, 8) = ptrsub((unique, 0x10001a43, 8), (const, 0x8, 8)) | (unique, 0x10001a4b, 8) | (unique, 0x10001a43, 8), (const, 0x8, 8) | inferred |
| 146 | 0x43d418 | (unique, 0x10001a53, 8) = ptrsub((unique, 0x10001a4b, 8), (const, 0xc, 8)) | (unique, 0x10001a53, 8) | (unique, 0x10001a4b, 8), (const, 0xc, 8) | inferred |
| 147 | 0x43d418 | *((unique, 0x10001a53, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a53, 8), (const, 0x49742400, 4) | exact |
| 148 | 0x43d418 | (unique, 0x10001a5b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001a5b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 149 | 0x43d418 | (unique, 0x10001a63, 8) = ptradd((unique, 0x10001a5b, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10001a63, 8) | (unique, 0x10001a5b, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 150 | 0x43d418 | (unique, 0x10001a6b, 8) = ptrsub((unique, 0x10001a63, 8), (const, 0x8, 8)) | (unique, 0x10001a6b, 8) | (unique, 0x10001a63, 8), (const, 0x8, 8) | inferred |
| 151 | 0x43d418 | (unique, 0x10001a73, 8) = ptrsub((unique, 0x10001a6b, 8), (const, 0x0, 8)) | (unique, 0x10001a73, 8) | (unique, 0x10001a6b, 8), (const, 0x0, 8) | inferred |
| 152 | 0x43d418 | (unique, 0x10001a7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001a7b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 153 | 0x43d418 | (unique, 0x10001a83, 8) = ptradd((unique, 0x10001a7b, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10001a83, 8) | (unique, 0x10001a7b, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 154 | 0x43d418 | (unique, 0x10001a8b, 8) = ptrsub((unique, 0x10001a83, 8), (const, 0x8, 8)) | (unique, 0x10001a8b, 8) | (unique, 0x10001a83, 8), (const, 0x8, 8) | inferred |
| 155 | 0x43d418 | (unique, 0x10001a93, 8) = ptrsub((unique, 0x10001a8b, 8), (const, 0x4, 8)) | (unique, 0x10001a93, 8) | (unique, 0x10001a8b, 8), (const, 0x4, 8) | inferred |
| 156 | 0x43d418 | *((unique, 0x10001a93, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a93, 8), (const, 0xc9742400, 4) | exact |
| 157 | 0x43d41c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x43d41c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x72, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x72, 4) | inferred |
| 159 | 0x43d41c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x72, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x72, 4) | inferred |
| 160 | 0x43d420 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100005e0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 161 | 0x43d420 | (unique, 0x10000f23, 8) = ptradd((unique, 0x100005e0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000f23, 8) | (unique, 0x100005e0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 162 | 0x43d420 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000f23, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f23, 8), (const, 0x20, 8) | inferred |
| 163 | 0x43d424 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 164 | 0x43d424 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7b, 4) | inferred |
| 165 | 0x43d424 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7b, 4) | inferred |
| 166 | 0x43d42c | (unique, 0x100005f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100005f0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 167 | 0x43d42c | (unique, 0x10000f33, 8) = ptradd((unique, 0x100005f0, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000f33, 8) | (unique, 0x100005f0, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 168 | 0x43d42c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000f33, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f33, 8), (const, 0x18, 8) | inferred |
| 169 | 0x43d430 | *((unique, 0x10001ab3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001ab3, 8), (const, 0xc9742400, 4) | exact |
| 170 | 0x43d430 | *((unique, 0x10001af3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001af3, 8), (const, 0x49742400, 4) | exact |
| 171 | 0x43d430 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x890, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x890, 4) | inferred |
| 172 | 0x43d430 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x891, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x891, 4) | inferred |
| 173 | 0x43d430 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x890, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x890, 4) | inferred |
| 174 | 0x43d430 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x891, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x891, 4) | inferred |
| 175 | 0x43d430 | (unique, 0x10001a9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001a9b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 176 | 0x43d430 | (unique, 0x10001aa3, 8) = ptradd((unique, 0x10001a9b, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10001aa3, 8) | (unique, 0x10001a9b, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 177 | 0x43d430 | (unique, 0x10001aab, 8) = ptrsub((unique, 0x10001aa3, 8), (const, 0x8, 8)) | (unique, 0x10001aab, 8) | (unique, 0x10001aa3, 8), (const, 0x8, 8) | inferred |
| 178 | 0x43d430 | (unique, 0x10001ab3, 8) = ptrsub((unique, 0x10001aab, 8), (const, 0x8, 8)) | (unique, 0x10001ab3, 8) | (unique, 0x10001aab, 8), (const, 0x8, 8) | inferred |
| 179 | 0x43d430 | (unique, 0x10001abb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001abb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 180 | 0x43d430 | (unique, 0x10001ac3, 8) = ptradd((unique, 0x10001abb, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10001ac3, 8) | (unique, 0x10001abb, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 181 | 0x43d430 | (unique, 0x10001acb, 8) = ptrsub((unique, 0x10001ac3, 8), (const, 0x8, 8)) | (unique, 0x10001acb, 8) | (unique, 0x10001ac3, 8), (const, 0x8, 8) | inferred |
| 182 | 0x43d430 | (unique, 0x10001ad3, 8) = ptrsub((unique, 0x10001acb, 8), (const, 0xc, 8)) | (unique, 0x10001ad3, 8) | (unique, 0x10001acb, 8), (const, 0xc, 8) | inferred |
| 183 | 0x43d430 | *((unique, 0x10001ad3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001ad3, 8), (const, 0x49742400, 4) | exact |
| 184 | 0x43d430 | (unique, 0x10001adb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001adb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 185 | 0x43d430 | (unique, 0x10001ae3, 8) = ptradd((unique, 0x10001adb, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10001ae3, 8) | (unique, 0x10001adb, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 186 | 0x43d430 | (unique, 0x10001aeb, 8) = ptrsub((unique, 0x10001ae3, 8), (const, 0x8, 8)) | (unique, 0x10001aeb, 8) | (unique, 0x10001ae3, 8), (const, 0x8, 8) | inferred |
| 187 | 0x43d430 | (unique, 0x10001af3, 8) = ptrsub((unique, 0x10001aeb, 8), (const, 0x0, 8)) | (unique, 0x10001af3, 8) | (unique, 0x10001aeb, 8), (const, 0x0, 8) | inferred |
| 188 | 0x43d430 | (unique, 0x10001afb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001afb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 189 | 0x43d430 | (unique, 0x10001b03, 8) = ptradd((unique, 0x10001afb, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10001b03, 8) | (unique, 0x10001afb, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 190 | 0x43d430 | (unique, 0x10001b0b, 8) = ptrsub((unique, 0x10001b03, 8), (const, 0x8, 8)) | (unique, 0x10001b0b, 8) | (unique, 0x10001b03, 8), (const, 0x8, 8) | inferred |
| 191 | 0x43d430 | (unique, 0x10001b13, 8) = ptrsub((unique, 0x10001b0b, 8), (const, 0x4, 8)) | (unique, 0x10001b13, 8) | (unique, 0x10001b0b, 8), (const, 0x4, 8) | inferred |
| 192 | 0x43d430 | *((unique, 0x10001b13, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b13, 8), (const, 0xc9742400, 4) | exact |
| 193 | 0x43d434 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x43d434 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a, 4) | inferred |
| 195 | 0x43d434 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a, 4) | inferred |
| 196 | 0x43d438 | (unique, 0x10000620, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000620, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 197 | 0x43d438 | (unique, 0x10000f6b, 8) = ptradd((unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000f6b, 8) | (unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 198 | 0x43d438 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000f6b, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f6b, 8), (const, 0x20, 8) | inferred |
| 199 | 0x43d43c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 200 | 0x43d43c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x93, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x93, 4) | inferred |
| 201 | 0x43d43c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x93, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x93, 4) | inferred |
| 202 | 0x43d444 | (unique, 0x10000630, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000630, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 203 | 0x43d444 | (unique, 0x10000f7b, 8) = ptradd((unique, 0x10000630, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000f7b, 8) | (unique, 0x10000630, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 204 | 0x43d444 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000f7b, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000f7b, 8), (const, 0x18, 8) | inferred |
| 205 | 0x43d448 | *((unique, 0x10001b33, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b33, 8), (const, 0xc9742400, 4) | exact |
| 206 | 0x43d448 | *((unique, 0x10001b73, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b73, 8), (const, 0x49742400, 4) | exact |
| 207 | 0x43d448 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x893, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x893, 4) | inferred |
| 208 | 0x43d448 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x894, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x894, 4) | inferred |
| 209 | 0x43d448 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x893, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x893, 4) | inferred |
| 210 | 0x43d448 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x894, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x894, 4) | inferred |
| 211 | 0x43d448 | (unique, 0x10001b1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001b1b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 212 | 0x43d448 | (unique, 0x10001b23, 8) = ptradd((unique, 0x10001b1b, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10001b23, 8) | (unique, 0x10001b1b, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 213 | 0x43d448 | (unique, 0x10001b2b, 8) = ptrsub((unique, 0x10001b23, 8), (const, 0x8, 8)) | (unique, 0x10001b2b, 8) | (unique, 0x10001b23, 8), (const, 0x8, 8) | inferred |
| 214 | 0x43d448 | (unique, 0x10001b33, 8) = ptrsub((unique, 0x10001b2b, 8), (const, 0x8, 8)) | (unique, 0x10001b33, 8) | (unique, 0x10001b2b, 8), (const, 0x8, 8) | inferred |
| 215 | 0x43d448 | (unique, 0x10001b3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001b3b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 216 | 0x43d448 | (unique, 0x10001b43, 8) = ptradd((unique, 0x10001b3b, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10001b43, 8) | (unique, 0x10001b3b, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 217 | 0x43d448 | (unique, 0x10001b4b, 8) = ptrsub((unique, 0x10001b43, 8), (const, 0x8, 8)) | (unique, 0x10001b4b, 8) | (unique, 0x10001b43, 8), (const, 0x8, 8) | inferred |
| 218 | 0x43d448 | (unique, 0x10001b53, 8) = ptrsub((unique, 0x10001b4b, 8), (const, 0xc, 8)) | (unique, 0x10001b53, 8) | (unique, 0x10001b4b, 8), (const, 0xc, 8) | inferred |
| 219 | 0x43d448 | *((unique, 0x10001b53, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b53, 8), (const, 0x49742400, 4) | exact |
| 220 | 0x43d448 | (unique, 0x10001b5b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001b5b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 221 | 0x43d448 | (unique, 0x10001b63, 8) = ptradd((unique, 0x10001b5b, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10001b63, 8) | (unique, 0x10001b5b, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 222 | 0x43d448 | (unique, 0x10001b6b, 8) = ptrsub((unique, 0x10001b63, 8), (const, 0x8, 8)) | (unique, 0x10001b6b, 8) | (unique, 0x10001b63, 8), (const, 0x8, 8) | inferred |
| 223 | 0x43d448 | (unique, 0x10001b73, 8) = ptrsub((unique, 0x10001b6b, 8), (const, 0x0, 8)) | (unique, 0x10001b73, 8) | (unique, 0x10001b6b, 8), (const, 0x0, 8) | inferred |
| 224 | 0x43d448 | (unique, 0x10001b7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001b7b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 225 | 0x43d448 | (unique, 0x10001b83, 8) = ptradd((unique, 0x10001b7b, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10001b83, 8) | (unique, 0x10001b7b, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 226 | 0x43d448 | (unique, 0x10001b8b, 8) = ptrsub((unique, 0x10001b83, 8), (const, 0x8, 8)) | (unique, 0x10001b8b, 8) | (unique, 0x10001b83, 8), (const, 0x8, 8) | inferred |
| 227 | 0x43d448 | (unique, 0x10001b93, 8) = ptrsub((unique, 0x10001b8b, 8), (const, 0x4, 8)) | (unique, 0x10001b93, 8) | (unique, 0x10001b8b, 8), (const, 0x4, 8) | inferred |
| 228 | 0x43d448 | *((unique, 0x10001b93, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b93, 8), (const, 0xc9742400, 4) | exact |
| 229 | 0x43d44c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 230 | 0x43d44c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa2, 4) | inferred |
| 231 | 0x43d44c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa2, 4) | inferred |
| 232 | 0x43d450 | (unique, 0x10000660, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000660, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 233 | 0x43d450 | (unique, 0x10000fb3, 8) = ptradd((unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000fb3, 8) | (unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 234 | 0x43d450 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000fb3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fb3, 8), (const, 0x20, 8) | inferred |
| 235 | 0x43d454 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 236 | 0x43d454 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xab, 4) | inferred |
| 237 | 0x43d454 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xab, 4) | inferred |
| 238 | 0x43d45c | (unique, 0x10000670, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000670, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 239 | 0x43d45c | (unique, 0x10000fc3, 8) = ptradd((unique, 0x10000670, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10000fc3, 8) | (unique, 0x10000670, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 240 | 0x43d45c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000fc3, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fc3, 8), (const, 0x18, 8) | inferred |
| 241 | 0x43d460 | *((unique, 0x10001bb3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001bb3, 8), (const, 0xc9742400, 4) | exact |
| 242 | 0x43d460 | *((unique, 0x10001bf3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001bf3, 8), (const, 0x49742400, 4) | exact |
| 243 | 0x43d460 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x896, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x896, 4) | inferred |
| 244 | 0x43d460 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x897, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x897, 4) | inferred |
| 245 | 0x43d460 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x896, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x896, 4) | inferred |
| 246 | 0x43d460 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x897, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x897, 4) | inferred |
| 247 | 0x43d460 | (unique, 0x10001b9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001b9b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 248 | 0x43d460 | (unique, 0x10001ba3, 8) = ptradd((unique, 0x10001b9b, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10001ba3, 8) | (unique, 0x10001b9b, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 249 | 0x43d460 | (unique, 0x10001bab, 8) = ptrsub((unique, 0x10001ba3, 8), (const, 0x8, 8)) | (unique, 0x10001bab, 8) | (unique, 0x10001ba3, 8), (const, 0x8, 8) | inferred |
| 250 | 0x43d460 | (unique, 0x10001bb3, 8) = ptrsub((unique, 0x10001bab, 8), (const, 0x8, 8)) | (unique, 0x10001bb3, 8) | (unique, 0x10001bab, 8), (const, 0x8, 8) | inferred |
| 251 | 0x43d460 | (unique, 0x10001bbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001bbb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 252 | 0x43d460 | (unique, 0x10001bc3, 8) = ptradd((unique, 0x10001bbb, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10001bc3, 8) | (unique, 0x10001bbb, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 253 | 0x43d460 | (unique, 0x10001bcb, 8) = ptrsub((unique, 0x10001bc3, 8), (const, 0x8, 8)) | (unique, 0x10001bcb, 8) | (unique, 0x10001bc3, 8), (const, 0x8, 8) | inferred |
| 254 | 0x43d460 | (unique, 0x10001bd3, 8) = ptrsub((unique, 0x10001bcb, 8), (const, 0xc, 8)) | (unique, 0x10001bd3, 8) | (unique, 0x10001bcb, 8), (const, 0xc, 8) | inferred |
| 255 | 0x43d460 | *((unique, 0x10001bd3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001bd3, 8), (const, 0x49742400, 4) | exact |
| 256 | 0x43d460 | (unique, 0x10001bdb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001bdb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 257 | 0x43d460 | (unique, 0x10001be3, 8) = ptradd((unique, 0x10001bdb, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10001be3, 8) | (unique, 0x10001bdb, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 258 | 0x43d460 | (unique, 0x10001beb, 8) = ptrsub((unique, 0x10001be3, 8), (const, 0x8, 8)) | (unique, 0x10001beb, 8) | (unique, 0x10001be3, 8), (const, 0x8, 8) | inferred |
| 259 | 0x43d460 | (unique, 0x10001bf3, 8) = ptrsub((unique, 0x10001beb, 8), (const, 0x0, 8)) | (unique, 0x10001bf3, 8) | (unique, 0x10001beb, 8), (const, 0x0, 8) | inferred |
| 260 | 0x43d460 | (unique, 0x10001bfb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001bfb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 261 | 0x43d460 | (unique, 0x10001c03, 8) = ptradd((unique, 0x10001bfb, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10001c03, 8) | (unique, 0x10001bfb, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 262 | 0x43d460 | (unique, 0x10001c0b, 8) = ptrsub((unique, 0x10001c03, 8), (const, 0x8, 8)) | (unique, 0x10001c0b, 8) | (unique, 0x10001c03, 8), (const, 0x8, 8) | inferred |
| 263 | 0x43d460 | (unique, 0x10001c13, 8) = ptrsub((unique, 0x10001c0b, 8), (const, 0x4, 8)) | (unique, 0x10001c13, 8) | (unique, 0x10001c0b, 8), (const, 0x4, 8) | inferred |
| 264 | 0x43d460 | *((unique, 0x10001c13, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001c13, 8), (const, 0xc9742400, 4) | exact |
| 265 | 0x43d464 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x43d464 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xba, 4) | inferred |
| 267 | 0x43d464 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xba, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xba, 4) | inferred |
| 268 | 0x43d468 | (unique, 0x100006a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100006a0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 269 | 0x43d468 | (unique, 0x10000ffb, 8) = ptradd((unique, 0x100006a0, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10000ffb, 8) | (unique, 0x100006a0, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 270 | 0x43d468 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ffb, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ffb, 8), (const, 0x20, 8) | inferred |
| 271 | 0x43d46c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x43d46c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc3, 4) | inferred |
| 273 | 0x43d46c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc3, 4) | inferred |
| 274 | 0x43d474 | (unique, 0x100006b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100006b0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 275 | 0x43d474 | (unique, 0x1000100b, 8) = ptradd((unique, 0x100006b0, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x1000100b, 8) | (unique, 0x100006b0, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 276 | 0x43d474 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000100b, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000100b, 8), (const, 0x18, 8) | inferred |
| 277 | 0x43d478 | *((unique, 0x10001c33, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001c33, 8), (const, 0xc9742400, 4) | exact |
| 278 | 0x43d478 | *((unique, 0x10001c73, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001c73, 8), (const, 0x49742400, 4) | exact |
| 279 | 0x43d478 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x899, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x899, 4) | inferred |
| 280 | 0x43d478 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89a, 4) | inferred |
| 281 | 0x43d478 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x899, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x899, 4) | inferred |
| 282 | 0x43d478 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89a, 4) | inferred |
| 283 | 0x43d478 | (unique, 0x10001c1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001c1b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 284 | 0x43d478 | (unique, 0x10001c23, 8) = ptradd((unique, 0x10001c1b, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10001c23, 8) | (unique, 0x10001c1b, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 285 | 0x43d478 | (unique, 0x10001c2b, 8) = ptrsub((unique, 0x10001c23, 8), (const, 0x8, 8)) | (unique, 0x10001c2b, 8) | (unique, 0x10001c23, 8), (const, 0x8, 8) | inferred |
| 286 | 0x43d478 | (unique, 0x10001c33, 8) = ptrsub((unique, 0x10001c2b, 8), (const, 0x8, 8)) | (unique, 0x10001c33, 8) | (unique, 0x10001c2b, 8), (const, 0x8, 8) | inferred |
| 287 | 0x43d478 | (unique, 0x10001c3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001c3b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 288 | 0x43d478 | (unique, 0x10001c43, 8) = ptradd((unique, 0x10001c3b, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10001c43, 8) | (unique, 0x10001c3b, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 289 | 0x43d478 | (unique, 0x10001c4b, 8) = ptrsub((unique, 0x10001c43, 8), (const, 0x8, 8)) | (unique, 0x10001c4b, 8) | (unique, 0x10001c43, 8), (const, 0x8, 8) | inferred |
| 290 | 0x43d478 | (unique, 0x10001c53, 8) = ptrsub((unique, 0x10001c4b, 8), (const, 0xc, 8)) | (unique, 0x10001c53, 8) | (unique, 0x10001c4b, 8), (const, 0xc, 8) | inferred |
| 291 | 0x43d478 | *((unique, 0x10001c53, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001c53, 8), (const, 0x49742400, 4) | exact |
| 292 | 0x43d478 | (unique, 0x10001c5b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001c5b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 293 | 0x43d478 | (unique, 0x10001c63, 8) = ptradd((unique, 0x10001c5b, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10001c63, 8) | (unique, 0x10001c5b, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 294 | 0x43d478 | (unique, 0x10001c6b, 8) = ptrsub((unique, 0x10001c63, 8), (const, 0x8, 8)) | (unique, 0x10001c6b, 8) | (unique, 0x10001c63, 8), (const, 0x8, 8) | inferred |
| 295 | 0x43d478 | (unique, 0x10001c73, 8) = ptrsub((unique, 0x10001c6b, 8), (const, 0x0, 8)) | (unique, 0x10001c73, 8) | (unique, 0x10001c6b, 8), (const, 0x0, 8) | inferred |
| 296 | 0x43d478 | (unique, 0x10001c7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001c7b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 297 | 0x43d478 | (unique, 0x10001c83, 8) = ptradd((unique, 0x10001c7b, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10001c83, 8) | (unique, 0x10001c7b, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 298 | 0x43d478 | (unique, 0x10001c8b, 8) = ptrsub((unique, 0x10001c83, 8), (const, 0x8, 8)) | (unique, 0x10001c8b, 8) | (unique, 0x10001c83, 8), (const, 0x8, 8) | inferred |
| 299 | 0x43d478 | (unique, 0x10001c93, 8) = ptrsub((unique, 0x10001c8b, 8), (const, 0x4, 8)) | (unique, 0x10001c93, 8) | (unique, 0x10001c8b, 8), (const, 0x4, 8) | inferred |
| 300 | 0x43d478 | *((unique, 0x10001c93, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001c93, 8), (const, 0xc9742400, 4) | exact |
| 301 | 0x43d47c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 302 | 0x43d47c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd2, 4) | inferred |
| 303 | 0x43d47c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd2, 4) | inferred |
| 304 | 0x43d480 | (unique, 0x100006e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100006e0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 305 | 0x43d480 | (unique, 0x10001043, 8) = ptradd((unique, 0x100006e0, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10001043, 8) | (unique, 0x100006e0, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 306 | 0x43d480 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001043, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10001043, 8), (const, 0x20, 8) | inferred |
| 307 | 0x43d484 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 308 | 0x43d484 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdb, 4) | inferred |
| 309 | 0x43d484 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdb, 4) | inferred |
| 310 | 0x43d48c | (unique, 0x100006f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100006f0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 311 | 0x43d48c | (unique, 0x10001053, 8) = ptradd((unique, 0x100006f0, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10001053, 8) | (unique, 0x100006f0, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 312 | 0x43d48c | (unique, 0x23700, 8) = ptrsub((unique, 0x10001053, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10001053, 8), (const, 0x18, 8) | inferred |
| 313 | 0x43d490 | *((unique, 0x10001cb3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001cb3, 8), (const, 0xc9742400, 4) | exact |
| 314 | 0x43d490 | *((unique, 0x10001cf3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001cf3, 8), (const, 0x49742400, 4) | exact |
| 315 | 0x43d490 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89c, 4) | inferred |
| 316 | 0x43d490 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89d, 4) | inferred |
| 317 | 0x43d490 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89c, 4) | inferred |
| 318 | 0x43d490 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89d, 4) | inferred |
| 319 | 0x43d490 | (unique, 0x10001c9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001c9b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 320 | 0x43d490 | (unique, 0x10001ca3, 8) = ptradd((unique, 0x10001c9b, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10001ca3, 8) | (unique, 0x10001c9b, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 321 | 0x43d490 | (unique, 0x10001cab, 8) = ptrsub((unique, 0x10001ca3, 8), (const, 0x8, 8)) | (unique, 0x10001cab, 8) | (unique, 0x10001ca3, 8), (const, 0x8, 8) | inferred |
| 322 | 0x43d490 | (unique, 0x10001cb3, 8) = ptrsub((unique, 0x10001cab, 8), (const, 0x8, 8)) | (unique, 0x10001cb3, 8) | (unique, 0x10001cab, 8), (const, 0x8, 8) | inferred |
| 323 | 0x43d490 | (unique, 0x10001cbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001cbb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 324 | 0x43d490 | (unique, 0x10001cc3, 8) = ptradd((unique, 0x10001cbb, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10001cc3, 8) | (unique, 0x10001cbb, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 325 | 0x43d490 | (unique, 0x10001ccb, 8) = ptrsub((unique, 0x10001cc3, 8), (const, 0x8, 8)) | (unique, 0x10001ccb, 8) | (unique, 0x10001cc3, 8), (const, 0x8, 8) | inferred |
| 326 | 0x43d490 | (unique, 0x10001cd3, 8) = ptrsub((unique, 0x10001ccb, 8), (const, 0xc, 8)) | (unique, 0x10001cd3, 8) | (unique, 0x10001ccb, 8), (const, 0xc, 8) | inferred |
| 327 | 0x43d490 | *((unique, 0x10001cd3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001cd3, 8), (const, 0x49742400, 4) | exact |
| 328 | 0x43d490 | (unique, 0x10001cdb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001cdb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 329 | 0x43d490 | (unique, 0x10001ce3, 8) = ptradd((unique, 0x10001cdb, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10001ce3, 8) | (unique, 0x10001cdb, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 330 | 0x43d490 | (unique, 0x10001ceb, 8) = ptrsub((unique, 0x10001ce3, 8), (const, 0x8, 8)) | (unique, 0x10001ceb, 8) | (unique, 0x10001ce3, 8), (const, 0x8, 8) | inferred |
| 331 | 0x43d490 | (unique, 0x10001cf3, 8) = ptrsub((unique, 0x10001ceb, 8), (const, 0x0, 8)) | (unique, 0x10001cf3, 8) | (unique, 0x10001ceb, 8), (const, 0x0, 8) | inferred |
| 332 | 0x43d490 | (unique, 0x10001cfb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001cfb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 333 | 0x43d490 | (unique, 0x10001d03, 8) = ptradd((unique, 0x10001cfb, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10001d03, 8) | (unique, 0x10001cfb, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 334 | 0x43d490 | (unique, 0x10001d0b, 8) = ptrsub((unique, 0x10001d03, 8), (const, 0x8, 8)) | (unique, 0x10001d0b, 8) | (unique, 0x10001d03, 8), (const, 0x8, 8) | inferred |
| 335 | 0x43d490 | (unique, 0x10001d13, 8) = ptrsub((unique, 0x10001d0b, 8), (const, 0x4, 8)) | (unique, 0x10001d13, 8) | (unique, 0x10001d0b, 8), (const, 0x4, 8) | inferred |
| 336 | 0x43d490 | *((unique, 0x10001d13, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001d13, 8), (const, 0xc9742400, 4) | exact |
| 337 | 0x43d494 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 338 | 0x43d494 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xea, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xea, 4) | inferred |
| 339 | 0x43d494 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xea, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xea, 4) | inferred |
| 340 | 0x43d498 | (unique, 0x10000720, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000720, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 341 | 0x43d498 | (unique, 0x1000108b, 8) = ptradd((unique, 0x10000720, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x1000108b, 8) | (unique, 0x10000720, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 342 | 0x43d498 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000108b, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000108b, 8), (const, 0x20, 8) | inferred |
| 343 | 0x43d49c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 344 | 0x43d49c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf3, 4) | inferred |
| 345 | 0x43d49c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf3, 4) | inferred |
| 346 | 0x43d4a4 | (unique, 0x10000730, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000730, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 347 | 0x43d4a4 | (unique, 0x1000109b, 8) = ptradd((unique, 0x10000730, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x1000109b, 8) | (unique, 0x10000730, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 348 | 0x43d4a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000109b, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000109b, 8), (const, 0x18, 8) | inferred |
| 349 | 0x43d4a8 | *((unique, 0x10001d33, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001d33, 8), (const, 0xc9742400, 4) | exact |
| 350 | 0x43d4a8 | *((unique, 0x10001d73, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001d73, 8), (const, 0x49742400, 4) | exact |
| 351 | 0x43d4a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89f, 4) | inferred |
| 352 | 0x43d4a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a0, 4) | inferred |
| 353 | 0x43d4a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89f, 4) | inferred |
| 354 | 0x43d4a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a0, 4) | inferred |
| 355 | 0x43d4a8 | (unique, 0x10001d1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001d1b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 356 | 0x43d4a8 | (unique, 0x10001d23, 8) = ptradd((unique, 0x10001d1b, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x10001d23, 8) | (unique, 0x10001d1b, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 357 | 0x43d4a8 | (unique, 0x10001d2b, 8) = ptrsub((unique, 0x10001d23, 8), (const, 0x8, 8)) | (unique, 0x10001d2b, 8) | (unique, 0x10001d23, 8), (const, 0x8, 8) | inferred |
| 358 | 0x43d4a8 | (unique, 0x10001d33, 8) = ptrsub((unique, 0x10001d2b, 8), (const, 0x8, 8)) | (unique, 0x10001d33, 8) | (unique, 0x10001d2b, 8), (const, 0x8, 8) | inferred |
| 359 | 0x43d4a8 | (unique, 0x10001d3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001d3b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 360 | 0x43d4a8 | (unique, 0x10001d43, 8) = ptradd((unique, 0x10001d3b, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x10001d43, 8) | (unique, 0x10001d3b, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 361 | 0x43d4a8 | (unique, 0x10001d4b, 8) = ptrsub((unique, 0x10001d43, 8), (const, 0x8, 8)) | (unique, 0x10001d4b, 8) | (unique, 0x10001d43, 8), (const, 0x8, 8) | inferred |
| 362 | 0x43d4a8 | (unique, 0x10001d53, 8) = ptrsub((unique, 0x10001d4b, 8), (const, 0xc, 8)) | (unique, 0x10001d53, 8) | (unique, 0x10001d4b, 8), (const, 0xc, 8) | inferred |
| 363 | 0x43d4a8 | *((unique, 0x10001d53, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001d53, 8), (const, 0x49742400, 4) | exact |
| 364 | 0x43d4a8 | (unique, 0x10001d5b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001d5b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 365 | 0x43d4a8 | (unique, 0x10001d63, 8) = ptradd((unique, 0x10001d5b, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x10001d63, 8) | (unique, 0x10001d5b, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 366 | 0x43d4a8 | (unique, 0x10001d6b, 8) = ptrsub((unique, 0x10001d63, 8), (const, 0x8, 8)) | (unique, 0x10001d6b, 8) | (unique, 0x10001d63, 8), (const, 0x8, 8) | inferred |
| 367 | 0x43d4a8 | (unique, 0x10001d73, 8) = ptrsub((unique, 0x10001d6b, 8), (const, 0x0, 8)) | (unique, 0x10001d73, 8) | (unique, 0x10001d6b, 8), (const, 0x0, 8) | inferred |
| 368 | 0x43d4a8 | (unique, 0x10001d7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001d7b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 369 | 0x43d4a8 | (unique, 0x10001d83, 8) = ptradd((unique, 0x10001d7b, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x10001d83, 8) | (unique, 0x10001d7b, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 370 | 0x43d4a8 | (unique, 0x10001d8b, 8) = ptrsub((unique, 0x10001d83, 8), (const, 0x8, 8)) | (unique, 0x10001d8b, 8) | (unique, 0x10001d83, 8), (const, 0x8, 8) | inferred |
| 371 | 0x43d4a8 | (unique, 0x10001d93, 8) = ptrsub((unique, 0x10001d8b, 8), (const, 0x4, 8)) | (unique, 0x10001d93, 8) | (unique, 0x10001d8b, 8), (const, 0x4, 8) | inferred |
| 372 | 0x43d4a8 | *((unique, 0x10001d93, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001d93, 8), (const, 0xc9742400, 4) | exact |
| 373 | 0x43d4ac | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 374 | 0x43d4ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x102, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x102, 4) | inferred |
| 375 | 0x43d4ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x102, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x102, 4) | inferred |
| 376 | 0x43d4b0 | (unique, 0x10000760, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000760, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 377 | 0x43d4b0 | (unique, 0x100010d3, 8) = ptradd((unique, 0x10000760, 8), (const, 0x7, 8), (const, 0x30, 8)) | (unique, 0x100010d3, 8) | (unique, 0x10000760, 8), (const, 0x7, 8), (const, 0x30, 8) | inferred |
| 378 | 0x43d4b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100010d3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100010d3, 8), (const, 0x20, 8) | inferred |
| 379 | 0x43d4b4 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 380 | 0x43d4b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10b, 4) | inferred |
| 381 | 0x43d4b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10b, 4) | inferred |
| 382 | 0x43d4bc | (unique, 0x10000770, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000770, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 383 | 0x43d4bc | (unique, 0x100010e3, 8) = ptradd((unique, 0x10000770, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x100010e3, 8) | (unique, 0x10000770, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 384 | 0x43d4bc | (unique, 0x23700, 8) = ptrsub((unique, 0x100010e3, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100010e3, 8), (const, 0x18, 8) | inferred |
| 385 | 0x43d4c0 | *((unique, 0x10001db3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001db3, 8), (const, 0xc9742400, 4) | exact |
| 386 | 0x43d4c0 | *((unique, 0x10001df3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001df3, 8), (const, 0x49742400, 4) | exact |
| 387 | 0x43d4c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a2, 4) | inferred |
| 388 | 0x43d4c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a3, 4) | inferred |
| 389 | 0x43d4c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a2, 4) | inferred |
| 390 | 0x43d4c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a3, 4) | inferred |
| 391 | 0x43d4c0 | (unique, 0x10001d9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001d9b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 392 | 0x43d4c0 | (unique, 0x10001da3, 8) = ptradd((unique, 0x10001d9b, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x10001da3, 8) | (unique, 0x10001d9b, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 393 | 0x43d4c0 | (unique, 0x10001dab, 8) = ptrsub((unique, 0x10001da3, 8), (const, 0x8, 8)) | (unique, 0x10001dab, 8) | (unique, 0x10001da3, 8), (const, 0x8, 8) | inferred |
| 394 | 0x43d4c0 | (unique, 0x10001db3, 8) = ptrsub((unique, 0x10001dab, 8), (const, 0x8, 8)) | (unique, 0x10001db3, 8) | (unique, 0x10001dab, 8), (const, 0x8, 8) | inferred |
| 395 | 0x43d4c0 | (unique, 0x10001dbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001dbb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 396 | 0x43d4c0 | (unique, 0x10001dc3, 8) = ptradd((unique, 0x10001dbb, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x10001dc3, 8) | (unique, 0x10001dbb, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 397 | 0x43d4c0 | (unique, 0x10001dcb, 8) = ptrsub((unique, 0x10001dc3, 8), (const, 0x8, 8)) | (unique, 0x10001dcb, 8) | (unique, 0x10001dc3, 8), (const, 0x8, 8) | inferred |
| 398 | 0x43d4c0 | (unique, 0x10001dd3, 8) = ptrsub((unique, 0x10001dcb, 8), (const, 0xc, 8)) | (unique, 0x10001dd3, 8) | (unique, 0x10001dcb, 8), (const, 0xc, 8) | inferred |
| 399 | 0x43d4c0 | *((unique, 0x10001dd3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001dd3, 8), (const, 0x49742400, 4) | exact |
| 400 | 0x43d4c0 | (unique, 0x10001ddb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001ddb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 401 | 0x43d4c0 | (unique, 0x10001de3, 8) = ptradd((unique, 0x10001ddb, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x10001de3, 8) | (unique, 0x10001ddb, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 402 | 0x43d4c0 | (unique, 0x10001deb, 8) = ptrsub((unique, 0x10001de3, 8), (const, 0x8, 8)) | (unique, 0x10001deb, 8) | (unique, 0x10001de3, 8), (const, 0x8, 8) | inferred |
| 403 | 0x43d4c0 | (unique, 0x10001df3, 8) = ptrsub((unique, 0x10001deb, 8), (const, 0x0, 8)) | (unique, 0x10001df3, 8) | (unique, 0x10001deb, 8), (const, 0x0, 8) | inferred |
| 404 | 0x43d4c0 | (unique, 0x10001dfb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001dfb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 405 | 0x43d4c0 | (unique, 0x10001e03, 8) = ptradd((unique, 0x10001dfb, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x10001e03, 8) | (unique, 0x10001dfb, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 406 | 0x43d4c0 | (unique, 0x10001e0b, 8) = ptrsub((unique, 0x10001e03, 8), (const, 0x8, 8)) | (unique, 0x10001e0b, 8) | (unique, 0x10001e03, 8), (const, 0x8, 8) | inferred |
| 407 | 0x43d4c0 | (unique, 0x10001e13, 8) = ptrsub((unique, 0x10001e0b, 8), (const, 0x4, 8)) | (unique, 0x10001e13, 8) | (unique, 0x10001e0b, 8), (const, 0x4, 8) | inferred |
| 408 | 0x43d4c0 | *((unique, 0x10001e13, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001e13, 8), (const, 0xc9742400, 4) | exact |
| 409 | 0x43d4c4 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 410 | 0x43d4c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11a, 4) | inferred |
| 411 | 0x43d4c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11a, 4) | inferred |
| 412 | 0x43d4c8 | (unique, 0x100007a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100007a0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 413 | 0x43d4c8 | (unique, 0x1000111b, 8) = ptradd((unique, 0x100007a0, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x1000111b, 8) | (unique, 0x100007a0, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 414 | 0x43d4c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000111b, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000111b, 8), (const, 0x20, 8) | inferred |
| 415 | 0x43d4cc | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 416 | 0x43d4cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x123, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x123, 4) | inferred |
| 417 | 0x43d4cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x123, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x123, 4) | inferred |
| 418 | 0x43d4d4 | (unique, 0x100007b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100007b0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 419 | 0x43d4d4 | (unique, 0x1000112b, 8) = ptradd((unique, 0x100007b0, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x1000112b, 8) | (unique, 0x100007b0, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 420 | 0x43d4d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000112b, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000112b, 8), (const, 0x18, 8) | inferred |
| 421 | 0x43d4d8 | *((unique, 0x10001e33, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001e33, 8), (const, 0xc9742400, 4) | exact |
| 422 | 0x43d4d8 | *((unique, 0x10001e73, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001e73, 8), (const, 0x49742400, 4) | exact |
| 423 | 0x43d4d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a5, 4) | inferred |
| 424 | 0x43d4d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a6, 4) | inferred |
| 425 | 0x43d4d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a5, 4) | inferred |
| 426 | 0x43d4d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a6, 4) | inferred |
| 427 | 0x43d4d8 | (unique, 0x10001e1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001e1b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 428 | 0x43d4d8 | (unique, 0x10001e23, 8) = ptradd((unique, 0x10001e1b, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x10001e23, 8) | (unique, 0x10001e1b, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 429 | 0x43d4d8 | (unique, 0x10001e2b, 8) = ptrsub((unique, 0x10001e23, 8), (const, 0x8, 8)) | (unique, 0x10001e2b, 8) | (unique, 0x10001e23, 8), (const, 0x8, 8) | inferred |
| 430 | 0x43d4d8 | (unique, 0x10001e33, 8) = ptrsub((unique, 0x10001e2b, 8), (const, 0x8, 8)) | (unique, 0x10001e33, 8) | (unique, 0x10001e2b, 8), (const, 0x8, 8) | inferred |
| 431 | 0x43d4d8 | (unique, 0x10001e3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001e3b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 432 | 0x43d4d8 | (unique, 0x10001e43, 8) = ptradd((unique, 0x10001e3b, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x10001e43, 8) | (unique, 0x10001e3b, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 433 | 0x43d4d8 | (unique, 0x10001e4b, 8) = ptrsub((unique, 0x10001e43, 8), (const, 0x8, 8)) | (unique, 0x10001e4b, 8) | (unique, 0x10001e43, 8), (const, 0x8, 8) | inferred |
| 434 | 0x43d4d8 | (unique, 0x10001e53, 8) = ptrsub((unique, 0x10001e4b, 8), (const, 0xc, 8)) | (unique, 0x10001e53, 8) | (unique, 0x10001e4b, 8), (const, 0xc, 8) | inferred |
| 435 | 0x43d4d8 | *((unique, 0x10001e53, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001e53, 8), (const, 0x49742400, 4) | exact |
| 436 | 0x43d4d8 | (unique, 0x10001e5b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001e5b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 437 | 0x43d4d8 | (unique, 0x10001e63, 8) = ptradd((unique, 0x10001e5b, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x10001e63, 8) | (unique, 0x10001e5b, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 438 | 0x43d4d8 | (unique, 0x10001e6b, 8) = ptrsub((unique, 0x10001e63, 8), (const, 0x8, 8)) | (unique, 0x10001e6b, 8) | (unique, 0x10001e63, 8), (const, 0x8, 8) | inferred |
| 439 | 0x43d4d8 | (unique, 0x10001e73, 8) = ptrsub((unique, 0x10001e6b, 8), (const, 0x0, 8)) | (unique, 0x10001e73, 8) | (unique, 0x10001e6b, 8), (const, 0x0, 8) | inferred |
| 440 | 0x43d4d8 | (unique, 0x10001e7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001e7b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 441 | 0x43d4d8 | (unique, 0x10001e83, 8) = ptradd((unique, 0x10001e7b, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x10001e83, 8) | (unique, 0x10001e7b, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 442 | 0x43d4d8 | (unique, 0x10001e8b, 8) = ptrsub((unique, 0x10001e83, 8), (const, 0x8, 8)) | (unique, 0x10001e8b, 8) | (unique, 0x10001e83, 8), (const, 0x8, 8) | inferred |
| 443 | 0x43d4d8 | (unique, 0x10001e93, 8) = ptrsub((unique, 0x10001e8b, 8), (const, 0x4, 8)) | (unique, 0x10001e93, 8) | (unique, 0x10001e8b, 8), (const, 0x4, 8) | inferred |
| 444 | 0x43d4d8 | *((unique, 0x10001e93, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001e93, 8), (const, 0xc9742400, 4) | exact |
| 445 | 0x43d4dc | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 446 | 0x43d4dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x132, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x132, 4) | inferred |
| 447 | 0x43d4dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x132, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x132, 4) | inferred |
| 448 | 0x43d4e0 | (unique, 0x100007e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100007e0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 449 | 0x43d4e0 | (unique, 0x10001163, 8) = ptradd((unique, 0x100007e0, 8), (const, 0x9, 8), (const, 0x30, 8)) | (unique, 0x10001163, 8) | (unique, 0x100007e0, 8), (const, 0x9, 8), (const, 0x30, 8) | inferred |
| 450 | 0x43d4e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001163, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10001163, 8), (const, 0x20, 8) | inferred |
| 451 | 0x43d4e4 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 452 | 0x43d4e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13b, 4) | inferred |
| 453 | 0x43d4e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x13b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x13b, 4) | inferred |
| 454 | 0x43d4ec | (unique, 0x100007f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100007f0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 455 | 0x43d4ec | (unique, 0x10001173, 8) = ptradd((unique, 0x100007f0, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x10001173, 8) | (unique, 0x100007f0, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 456 | 0x43d4ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10001173, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10001173, 8), (const, 0x18, 8) | inferred |
| 457 | 0x43d4f0 | *((unique, 0x10001eb3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001eb3, 8), (const, 0xc9742400, 4) | exact |
| 458 | 0x43d4f0 | *((unique, 0x10001ef3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001ef3, 8), (const, 0x49742400, 4) | exact |
| 459 | 0x43d4f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a8, 4) | inferred |
| 460 | 0x43d4f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8a9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8a9, 4) | inferred |
| 461 | 0x43d4f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a8, 4) | inferred |
| 462 | 0x43d4f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8a9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8a9, 4) | inferred |
| 463 | 0x43d4f0 | (unique, 0x10001e9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001e9b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 464 | 0x43d4f0 | (unique, 0x10001ea3, 8) = ptradd((unique, 0x10001e9b, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x10001ea3, 8) | (unique, 0x10001e9b, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 465 | 0x43d4f0 | (unique, 0x10001eab, 8) = ptrsub((unique, 0x10001ea3, 8), (const, 0x8, 8)) | (unique, 0x10001eab, 8) | (unique, 0x10001ea3, 8), (const, 0x8, 8) | inferred |
| 466 | 0x43d4f0 | (unique, 0x10001eb3, 8) = ptrsub((unique, 0x10001eab, 8), (const, 0x8, 8)) | (unique, 0x10001eb3, 8) | (unique, 0x10001eab, 8), (const, 0x8, 8) | inferred |
| 467 | 0x43d4f0 | (unique, 0x10001ebb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001ebb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 468 | 0x43d4f0 | (unique, 0x10001ec3, 8) = ptradd((unique, 0x10001ebb, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x10001ec3, 8) | (unique, 0x10001ebb, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 469 | 0x43d4f0 | (unique, 0x10001ecb, 8) = ptrsub((unique, 0x10001ec3, 8), (const, 0x8, 8)) | (unique, 0x10001ecb, 8) | (unique, 0x10001ec3, 8), (const, 0x8, 8) | inferred |
| 470 | 0x43d4f0 | (unique, 0x10001ed3, 8) = ptrsub((unique, 0x10001ecb, 8), (const, 0xc, 8)) | (unique, 0x10001ed3, 8) | (unique, 0x10001ecb, 8), (const, 0xc, 8) | inferred |
| 471 | 0x43d4f0 | *((unique, 0x10001ed3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001ed3, 8), (const, 0x49742400, 4) | exact |
| 472 | 0x43d4f0 | (unique, 0x10001edb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001edb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 473 | 0x43d4f0 | (unique, 0x10001ee3, 8) = ptradd((unique, 0x10001edb, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x10001ee3, 8) | (unique, 0x10001edb, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 474 | 0x43d4f0 | (unique, 0x10001eeb, 8) = ptrsub((unique, 0x10001ee3, 8), (const, 0x8, 8)) | (unique, 0x10001eeb, 8) | (unique, 0x10001ee3, 8), (const, 0x8, 8) | inferred |
| 475 | 0x43d4f0 | (unique, 0x10001ef3, 8) = ptrsub((unique, 0x10001eeb, 8), (const, 0x0, 8)) | (unique, 0x10001ef3, 8) | (unique, 0x10001eeb, 8), (const, 0x0, 8) | inferred |
| 476 | 0x43d4f0 | (unique, 0x10001efb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001efb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 477 | 0x43d4f0 | (unique, 0x10001f03, 8) = ptradd((unique, 0x10001efb, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x10001f03, 8) | (unique, 0x10001efb, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 478 | 0x43d4f0 | (unique, 0x10001f0b, 8) = ptrsub((unique, 0x10001f03, 8), (const, 0x8, 8)) | (unique, 0x10001f0b, 8) | (unique, 0x10001f03, 8), (const, 0x8, 8) | inferred |
| 479 | 0x43d4f0 | (unique, 0x10001f13, 8) = ptrsub((unique, 0x10001f0b, 8), (const, 0x4, 8)) | (unique, 0x10001f13, 8) | (unique, 0x10001f0b, 8), (const, 0x4, 8) | inferred |
| 480 | 0x43d4f0 | *((unique, 0x10001f13, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001f13, 8), (const, 0xc9742400, 4) | exact |
| 481 | 0x43d4f4 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 482 | 0x43d4f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14a, 4) | inferred |
| 483 | 0x43d4f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14a, 4) | inferred |
| 484 | 0x43d4f8 | (unique, 0x10000820, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000820, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 485 | 0x43d4f8 | (unique, 0x100011ab, 8) = ptradd((unique, 0x10000820, 8), (const, 0xa, 8), (const, 0x30, 8)) | (unique, 0x100011ab, 8) | (unique, 0x10000820, 8), (const, 0xa, 8), (const, 0x30, 8) | inferred |
| 486 | 0x43d4f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100011ab, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100011ab, 8), (const, 0x20, 8) | inferred |
| 487 | 0x43d4fc | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 488 | 0x43d4fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x153, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x153, 4) | inferred |
| 489 | 0x43d4fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x153, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x153, 4) | inferred |
| 490 | 0x43d504 | (unique, 0x10000830, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000830, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 491 | 0x43d504 | (unique, 0x100011bb, 8) = ptradd((unique, 0x10000830, 8), (const, 0xb, 8), (const, 0x30, 8)) | (unique, 0x100011bb, 8) | (unique, 0x10000830, 8), (const, 0xb, 8), (const, 0x30, 8) | inferred |
| 492 | 0x43d504 | (unique, 0x23700, 8) = ptrsub((unique, 0x100011bb, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100011bb, 8), (const, 0x18, 8) | inferred |
| 493 | 0x43d508 | *((unique, 0x10001f33, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001f33, 8), (const, 0xc9742400, 4) | exact |
| 494 | 0x43d508 | *((unique, 0x10001f73, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10001f73, 8), (const, 0x49742400, 4) | exact |
| 495 | 0x43d508 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8ab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8ab, 4) | inferred |
| 496 | 0x43d508 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8ac, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8ac, 4) | inferred |
| 497 | 0x43d508 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8ab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8ab, 4) | inferred |
| 498 | 0x43d508 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8ac, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8ac, 4) | inferred |
| 499 | 0x43d508 | (unique, 0x10001f1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10001f1b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x43d3a4\n0x43d66c"]
    BB1["Block 1\n0x43d670\n0x43d680"]
    BB2["Block 2\n0x43d680\n0x43d680"]
    BB3["Block 3\n0x43d684\n0x43d704"]
    BB4["Block 4\n0x43d708\n0x43d770"]
    BB5["Block 5\n0x43d770\n0x43d770"]
    BB6["Block 6\n0x43d774\n0x43d7a0"]
    BB7["Block 7\n0x43d7a0\n0x43d7a0"]
    BB8["Block 8\n0x43d7a4\n0x43d7b8"]
    BB9["Block 9\n0x43d7bc\n0x43d7d4"]
    BB10["Block 10\n0x43d7dc\n0x43d82c"]
    BB11["Block 11\n0x43d82c\n0x43d82c"]
    BB12["Block 12\n0x43d830\n0x43d840"]
    BB13["Block 13\n0x43d844\n0x43d860"]
    BB14["Block 14\n0x43d868\n0x43d8b8"]
    BB15["Block 15\n0x43d8b8\n0x43d8b8"]
    BB16["Block 16\n0x43d8bc\n0x43d8f4"]
    BB17["Block 17\n0x43d8f4\n0x43d8f4"]
    BB18["Block 18\n0x43d8f8\n0x43d904"]
    BB19["Block 19\n0x43d908\n0x43d920"]
    BB20["Block 20\n0x43d928\n0x43d990"]
    BB21["Block 21\n0x43d990\n0x43d990"]
    BB22["Block 22\n0x43d994\n0x43d9a8"]
    BB23["Block 23\n0x43d9ac\n0x43d9c0"]
    BB24["Block 24\n0x43d9c4\n0x43da1c"]
    BB25["Block 25\n0x43da20\n0x43da5c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d3a4 | 0x43d66c | 0 | 2 |
| 1 | 0x43d670 | 0x43d680 | 1 | 2 |
| 2 | 0x43d680 | 0x43d680 | 1 | 1 |
| 3 | 0x43d684 | 0x43d704 | 3 | 1 |
| 4 | 0x43d708 | 0x43d770 | 2 | 2 |
| 5 | 0x43d770 | 0x43d770 | 1 | 1 |
| 6 | 0x43d774 | 0x43d7a0 | 2 | 2 |
| 7 | 0x43d7a0 | 0x43d7a0 | 1 | 1 |
| 8 | 0x43d7a4 | 0x43d7b8 | 2 | 2 |
| 9 | 0x43d7bc | 0x43d7d4 | 1 | 1 |
| 10 | 0x43d7dc | 0x43d82c | 2 | 2 |
| 11 | 0x43d82c | 0x43d82c | 1 | 1 |
| 12 | 0x43d830 | 0x43d840 | 2 | 2 |
| 13 | 0x43d844 | 0x43d860 | 1 | 1 |
| 14 | 0x43d868 | 0x43d8b8 | 2 | 2 |
| 15 | 0x43d8b8 | 0x43d8b8 | 1 | 1 |
| 16 | 0x43d8bc | 0x43d8f4 | 2 | 2 |
| 17 | 0x43d8f4 | 0x43d8f4 | 1 | 1 |
| 18 | 0x43d8f8 | 0x43d904 | 2 | 2 |
| 19 | 0x43d908 | 0x43d920 | 1 | 1 |
| 20 | 0x43d928 | 0x43d990 | 2 | 2 |
| 21 | 0x43d990 | 0x43d990 | 1 | 1 |
| 22 | 0x43d994 | 0x43d9a8 | 2 | 2 |
| 23 | 0x43d9ac | 0x43d9c0 | 1 | 1 |
| 24 | 0x43d9c4 | 0x43da1c | 2 | 2 |
| 25 | 0x43da20 | 0x43da5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x43d3a4\n0x43d66f"]
    BB1["Block 1\n0x43d670\n0x43d683"]
    BB2["Block 2\n0x43d684\n0x43d707"]
    BB3["Block 3\n0x43d708\n0x43d7bb"]
    BB4["Block 4\n0x43d7bc\n0x43d7d7"]
    BB5["Block 5\n0x43d7d8\n0x43d7db"]
    BB6["Block 6\n0x43d7dc\n0x43d843"]
    BB7["Block 7\n0x43d844\n0x43d863"]
    BB8["Block 8\n0x43d864\n0x43d867"]
    BB9["Block 9\n0x43d868\n0x43d907"]
    BB10["Block 10\n0x43d908\n0x43d923"]
    BB11["Block 11\n0x43d924\n0x43d927"]
    BB12["Block 12\n0x43d928\n0x43d9ab"]
    BB13["Block 13\n0x43d9ac\n0x43d9c3"]
    BB14["Block 14\n0x43d9c4\n0x43da1f"]
    BB15["Block 15\n0x43da20\n0x43da5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB3
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43d3a4 | 0x43d66f | 179 |
| 1 | 0x43d670 | 0x43d683 | 5 |
| 2 | 0x43d684 | 0x43d707 | 33 |
| 3 | 0x43d708 | 0x43d7bb | 45 |
| 4 | 0x43d7bc | 0x43d7d7 | 7 |
| 5 | 0x43d7d8 | 0x43d7db | 1 |
| 6 | 0x43d7dc | 0x43d843 | 26 |
| 7 | 0x43d844 | 0x43d863 | 8 |
| 8 | 0x43d864 | 0x43d867 | 1 |
| 9 | 0x43d868 | 0x43d907 | 40 |
| 10 | 0x43d908 | 0x43d923 | 7 |
| 11 | 0x43d924 | 0x43d927 | 1 |
| 12 | 0x43d928 | 0x43d9ab | 33 |
| 13 | 0x43d9ac | 0x43d9c3 | 6 |
| 14 | 0x43d9c4 | 0x43da1f | 23 |
| 15 | 0x43da20 | 0x43da5f | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10001823, 8) |
| global_write | addr: (unique, 0x10001843, 8) |
| global_write | addr: (unique, 0x10001833, 8) |
| global_write | addr: (unique, 0x10001853, 8) |
| global_write | addr: (unique, 0x10001863, 8) |
| global_write | addr: (unique, 0x10001883, 8) |
| global_write | addr: (unique, 0x10001873, 8) |
| global_write | addr: (unique, 0x10001893, 8) |
| global_write | addr: (unique, 0x100018a3, 8) |
| global_write | addr: (unique, 0x100018c3, 8) |
| global_write | addr: (unique, 0x100018b3, 8) |
| global_write | addr: (unique, 0x100018d3, 8) |
| global_write | addr: (unique, 0x100018e3, 8) |
| global_write | addr: (unique, 0x10001903, 8) |
| global_write | addr: (unique, 0x100018f3, 8) |
| global_write | addr: (unique, 0x10001913, 8) |
| global_write | addr: (unique, 0x10001923, 8) |
| global_write | addr: (unique, 0x10001943, 8) |
| global_write | addr: (unique, 0x10001933, 8) |
| global_write | addr: (unique, 0x10001953, 8) |
| global_write | addr: (unique, 0x10001963, 8) |
| global_write | addr: (unique, 0x10001983, 8) |
| global_write | addr: (unique, 0x10001973, 8) |
| global_write | addr: (unique, 0x10001993, 8) |
| global_write | addr: (unique, 0x100019b3, 8) |
| global_write | addr: (unique, 0x100019f3, 8) |
| global_write | addr: (unique, 0x100019d3, 8) |
| global_write | addr: (unique, 0x10001a13, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |

## Call Graph

```mermaid
flowchart LR
    CAdjustableHUD["CAdjustableHUD"]
    Update_caller["Update"]
    Update_caller --> CAdjustableHUD
    Toggle_caller["Toggle"]
    Toggle_caller --> CAdjustableHUD
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CAdjustableHUD -->|"call"| CSprite2d_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CAdjustableHUD -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CAdjustableHUD -->|"call"| FindPlayerPed_callee
    LoadTextureDB_callee["LoadTextureDB"]
    CAdjustableHUD -->|"call"| LoadTextureDB_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    CAdjustableHUD -->|"call"| GetWidgetPosition_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CAdjustableHUD -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CAdjustableHUD -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CAdjustableHUD -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CAdjustableHUD -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CAdjustableHUD -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CAdjustableHUD -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CAdjustableHUD -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CAdjustableHUD -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CAdjustableHUD -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CAdjustableHUD -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CAdjustableHUD -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CAdjustableHUD -->|"call"| OS_ScreenGetHeight_callee
    SetTexture_callee["SetTexture"]
    CAdjustableHUD -->|"call"| SetTexture_callee
    UnloadTextureDB_callee["UnloadTextureDB"]
    CAdjustableHUD -->|"call"| UnloadTextureDB_callee
    Update_callee["Update"]
    CAdjustableHUD -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `Toggle` | `CAdjustableHUD` | `0x43d350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d404` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d40c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d41c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d424` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d434` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d43c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d44c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d454` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d464` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d46c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d47c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d484` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d494` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d49c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d4ac` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d4b4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d4c4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d4cc` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d4dc` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d4e4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d4f4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d4fc` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d50c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d514` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d524` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d52c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d53c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d544` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d554` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d55c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d56c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d574` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d584` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d58c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d59c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d5a4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d5b4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x43d5bc` | No | Yes | CSprite2d |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x43d664` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x43d674` | No | Yes | FindPlayerPed |
| `LoadTextureDB` | `CTouchInterface` | `0x31d350` | `0x43d6b8` | No | Yes | LoadTextureDB |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x43d728` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43d73c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43d744` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43d784` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43d78c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43d808` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43d810` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43d888` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43d890` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43d8d4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43d8dc` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43d96c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43d974` | No | Yes | OS_ScreenGetHeight |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x43da0c` | No | Yes | SetTexture |
| `UnloadTextureDB` | `CTouchInterface` | `0x328ae0` | `0x43da24` | No | Yes | UnloadTextureDB |
| `Update` | `CAdjustableHUD` | `0x43da60` | `0x43da2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e228` | — | — | INDIRECTION | No | Yes |
| `0x8a5a98` | — | — | DATA | No | Yes |
| `0x43d390` | CAdjustableHUD::Toggle | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f664` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

