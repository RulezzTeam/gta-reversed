# Function: `SetTextures`

> **Qualified Name:** `CAdjustableHUD::SetTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x440440` |
| **Signature** | `void SetTextures(CAdjustableHUD * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 263 |
| **Body Range** | `0x440440` .. `0x44085b` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:748
DWARF DIE: 27d5bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTextures(CAdjustableHUD * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x440440
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void SetTextures(CAdjustableHUD * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadTextureDB @ 0x31d350 | CTouchInterface
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: UnloadTextureDB @ 0x328ae0 | CTouchInterface
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: RwChar * | RwChar
 * TYPE: char * | char
 * TYPE: RwTexture * | RwTexture
 * TYPE: CWidget * | CWidget
 */

/* AdjustableHUD.cpp:748
   DWARF DIE: 27d5bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTextures(CAdjustableHUD * this) */

void __thiscall CAdjustableHUD::SetTextures(CAdjustableHUD *this)

{
  CSprite2d *pCVar1;
  TextureDatabaseRuntime *pMobileDB;
  RwChar *pRVar2;
  char *pcVar3;
  RwTexture *pRVar4;
  CWidget *pCVar5;
  
                    /* Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???]
                       Unresolved local var: CWidget * pWidgetAttack@[???]
                       Unresolved local var: CWidget * pWidgetDropItem@[???]
                       Unresolved local var: CWidget * pWidgetDive@[???]
                       Unresolved local var: CWidget * pWidgetVCShoot@[???]
                       Unresolved local var: CWidget * pWidgetPurchase@[???]
                       Unresolved local var: CWidget * pWidgetMissionCancel@[???]
                       Unresolved local var: CWidget * pWidgetMissionCancelVigilante@[???]
                       Unresolved local var: CWidget * pWidgetDropCrane@[???]
                       Unresolved local var: CWidget * pWidgetMinigameStart@[???]
                       Unresolved local var: CWidget * pWidgetSwim@[???]
                       Unresolved local var: CWidget * pWidgetVehicleTurretLeft@[???]
                       Unresolved local var: CWidget * pWidgetVehicleShootLeft@[???]
                       Unresolved local var: CWidget * pWidgetVehicleTurretRight@[???]
                       Unresolved local var: CWidget * pWidgetVehicleShootRight@[???]
                       Unresolved local var: CWidget * pWidgetZoomIn@[???]
                       Unresolved local var: CWidget * pWidgetZoomOut@[???] */
  pMobileDB = CTouchInterface::LoadTextureDB();
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((CTouchInterface::m_pWidgets[1] == (CWidget *)0x0) ||
     (CTouchInterface::m_pWidgets[1]->m_bCachedEnabled == false)) {
    if ((CTouchInterface::m_pWidgets[0xf] != (CWidget *)0x0) &&
       (CTouchInterface::m_pWidgets[0xf]->m_bCachedEnabled != false)) {
      pRVar4 = (CTouchInterface::m_pWidgets[0xf]->m_Sprite).mpTexture;
      goto LAB_00440494;
    }
    pRVar2 = (RwChar *)(CTouchInterface::m_pszWidgetTextures + 0x13);
  }
  else {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
    pRVar4 = (CTouchInterface::m_pWidgets[1]->m_Sprite).mpTexture;
LAB_00440494:
    pRVar2 = (RwChar *)0x0;
    if (pRVar4 != (RwTexture *)0x0) {
      pRVar2 = pRVar4->name;
    }
  }
  CSprite2d::SetTexture(&this->m_AdjustableButtons[1].m_Sprite,(char *)pRVar2);
  if ((CTouchInterface::m_pWidgets[0x21] == (CWidget *)0x0) ||
     (CTouchInterface::m_pWidgets[0x21]->m_bCachedEnabled == false)) {
    if ((CTouchInterface::m_pWidgets[0x15] != (CWidget *)0x0) &&
       (CTouchInterface::m_pWidgets[0x15]->m_bCachedEnabled != false)) {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
      pRVar4 = (CTouchInterface::m_pWidgets[0x15]->m_Sprite).mpTexture;
      goto LAB_004404e8;
    }
  }
  else {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
    pRVar4 = (CTouchInterface::m_pWidgets[0x21]->m_Sprite).mpTexture;
LAB_004404e8:
    pRVar2 = (RwChar *)0x0;
    if (pRVar4 != (RwTexture *)0x0) {
      pRVar2 = pRVar4->name;
    }
    CSprite2d::SetTexture(&this->m_AdjustableButtons[2].m_Sprite,(char *)pRVar2);
  }
  CSprite2d::SetTexture
            (&this->m_AdjustableButtons[4].m_Sprite,CTouchInterface::m_pszWidgetTextures[0x1d]);
  if ((CTouchInterface::m_pWidgets[0x1c] == (CWidget *)0x0) ||
     (CTouchInterface::m_pWidgets[0x1c]->m_bCachedEnabled == false)) {
    if ((CTouchInterface::m_pWidgets[0x47] != (CWidget *)0x0) &&
       (CTouchInterface::m_pWidgets[0x47]->m_bCachedEnabled != false)) {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
      pRVar4 = (CTouchInterface::m_pWidgets[0x47]->m_Sprite).mpTexture;
      goto LAB_00440554;
    }
    if ((CTouchInterface::m_pWidgets[0x48] != (CWidget *)0x0) &&
       (CTouchInterface::m_pWidgets[0x48]->m_bCachedEnabled != false)) {
      pRVar4 = (CTouchInterface::m_pWidgets[0x48]->m_Sprite).mpTexture;
      goto LAB_00440554;
    }
    pRVar2 = (RwChar *)(CTouchInterface::m_pszWidgetTextures + 0x45);
  }
  else {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
    pRVar4 = (CTouchInterface::m_pWidgets[0x1c]->m_Sprite).mpTexture;
LAB_00440554:
    pRVar2 = (RwChar *)0x0;
    if (pRVar4 != (RwTexture *)0x0) {
      pRVar2 = pRVar4->name;
    }
  }
  CSprite2d::SetTexture(&this->m_AdjustableButtons[5].m_Sprite,(char *)pRVar2);
  pCVar1 = &this->m_AdjustableButtons[0xf].m_Sprite;
  CSprite2d::SetTexture(pCVar1,CTouchInterface::m_pszWidgetTextures[0xb]);
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: CWidget * pWidgetNitro@[???] */
  if ((CTouchInterface::m_pWidgets[0x1e] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x1e]->m_bCachedEnabled != false)) {
    CSprite2d::SetTexture(pCVar1,CTouchInterface::m_pszWidgetTextures[0x1e]);
  }
                    /* Begin: lexical_block_22 - Disjoint
                       Unresolved local var: CWidget * pWidgetRocket@[???] */
  if ((CTouchInterface::m_pWidgets[0x18] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x18]->m_bCachedEnabled != false)) {
    CSprite2d::SetTexture(pCVar1,CTouchInterface::m_pszWidgetTextures[0x18]);
  }
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: CWidget * pWidgetCraneUp@[???] */
  if ((CTouchInterface::m_pWidgets[0x2c] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x2c]->m_bCachedEnabled != false)) {
    CSprite2d::SetTexture(pCVar1,CTouchInterface::m_pszWidgetTextures[0x2c]);
  }
  pCVar1 = &this->m_AdjustableButtons[8].m_Sprite;
  CSprite2d::SetTexture(pCVar1,CTouchInterface::m_pszWidgetTextures[4]);
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: CWidget * pWidgetCraneDown@[???] */
  if ((CTouchInterface::m_pWidgets[0x2d] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x2d]->m_bCachedEnabled != false)) {
    CSprite2d::SetTexture(pCVar1,CTouchInterface::m_pszWidgetTextures[0x2d]);
  }
                    /* Begin: lexical_block_25 - Disjoint
                       Unresolved local var: CWidget * pWidgetMagnet@[???] */
  if ((CTouchInterface::m_pWidgets[0x43] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x43]->m_bCachedEnabled != false)) {
    CSprite2d::SetTexture(pCVar1,CTouchInterface::m_pszWidgetTextures[0x43]);
  }
  if (((CTouchInterface::m_pWidgets[0xe] == (CWidget *)0x0) ||
      (CTouchInterface::m_pWidgets[0xe]->m_bCachedEnabled == false)) ||
     (this->m_nAdjustmentMode != 1)) {
                    /* Begin: lexical_block_31 - Disjoint
                       Unresolved local var: CWidget * pWidgetEnterCar@[???] */
    if ((((CTouchInterface::m_pWidgets[0x49] != (CWidget *)0x0) &&
         (CTouchInterface::m_pWidgets[0x49]->m_bCachedEnabled != false)) &&
        (pCVar5 = CTouchInterface::m_pWidgets[0x49], this->m_nAdjustmentMode == 1)) ||
       (pCVar5 = CTouchInterface::m_pWidgets[0], CTouchInterface::m_pWidgets[0] != (CWidget *)0x0))
    {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
      pRVar4 = (pCVar5->m_Sprite).mpTexture;
      goto LAB_0044067c;
    }
  }
  else {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
    pRVar4 = (CTouchInterface::m_pWidgets[0xe]->m_Sprite).mpTexture;
LAB_0044067c:
    pRVar2 = (RwChar *)0x0;
    if (pRVar4 != (RwTexture *)0x0) {
      pRVar2 = pRVar4->name;
    }
    CSprite2d::SetTexture(&this->m_AdjustableButtons[0].m_Sprite,(char *)pRVar2);
  }
  if ((CTouchInterface::m_pWidgets[0x22] == (CWidget *)0x0) ||
     (CTouchInterface::m_pWidgets[0x22]->m_bCachedEnabled == false)) {
    CSprite2d::SetTexture(&this->m_AdjustableButtons[0x10].m_SpriteBackground,"hud_circle");
    pcVar3 = "sprint";
  }
  else {
    CSprite2d::SetTexture(&this->m_AdjustableButtons[0x10].m_SpriteBackground,"hud_circle");
    pcVar3 = "hud_swim";
  }
  CSprite2d::SetTexture(&this->m_AdjustableButtons[0x10].m_Sprite,pcVar3);
  if ((CTouchInterface::m_pWidgets[0x1a] == (CWidget *)0x0) ||
     (CTouchInterface::m_pWidgets[0x1a]->m_bCachedEnabled == false)) {
    if (CTouchInterface::m_pWidgets[0x10] != (CWidget *)0x0) {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
      pRVar4 = (CTouchInterface::m_pWidgets[0x10]->m_Sprite).mpTexture;
      goto LAB_00440704;
    }
  }
  else {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
    pRVar4 = (CTouchInterface::m_pWidgets[0x1a]->m_Sprite).mpTexture;
LAB_00440704:
    pRVar2 = (RwChar *)0x0;
    if (pRVar4 != (RwTexture *)0x0) {
      pRVar2 = pRVar4->name;
    }
    CSprite2d::SetTexture(&this->m_AdjustableButtons[0xd].m_Sprite,(char *)pRVar2);
  }
  if ((CTouchInterface::m_pWidgets[0x1b] == (CWidget *)0x0) ||
     (CTouchInterface::m_pWidgets[0x1b]->m_bCachedEnabled == false)) {
    if (CTouchInterface::m_pWidgets[0x11] == (CWidget *)0x0) goto LAB_00440750;
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
    pRVar4 = (CTouchInterface::m_pWidgets[0x11]->m_Sprite).mpTexture;
  }
  else {
                    /* Begin: inline char * GetSpriteTextureName(CWidget * this) */
    pRVar4 = (CTouchInterface::m_pWidgets[0x1b]->m_Sprite).mpTexture;
  }
  pRVar2 = (RwChar *)0x0;
  if (pRVar4 != (RwTexture *)0x0) {
    pRVar2 = pRVar4->name;
  }
  CSprite2d::SetTexture(&this->m_AdjustableButtons[0xe].m_Sprite,(char *)pRVar2);
LAB_00440750:
                    /* Begin: inline int32 Get(MobileSetting setting) */
  pCVar1 = &this->m_AdjustableButtons[9].m_Sprite;
  if (MobileSettings::settings[3].value == 1) {
    CSprite2d::SetTexture(pCVar1,"hud_left");
    CSprite2d::SetTexture(&this->m_AdjustableButtons[10].m_Sprite,"hud_right");
    CSprite2d::SetTexture(&this->m_AdjustableButtons[0xd].m_Sprite,"leftshoot");
    pcVar3 = "shoot";
  }
  else {
    CSprite2d::SetTexture(pCVar1,"leftshoot");
    CSprite2d::SetTexture(&this->m_AdjustableButtons[10].m_Sprite,"shoot");
    CSprite2d::SetTexture(&this->m_AdjustableButtons[0xd].m_Sprite,"hud_tank_left");
    pcVar3 = "hud_tank_right";
  }
  CSprite2d::SetTexture(&this->m_AdjustableButtons[0xe].m_Sprite,pcVar3);
  pCVar5 = CTouchInterface::m_pWidgets[0x33];
  if ((CTouchInterface::m_pWidgets[0x32] != (CWidget *)0x0) &&
     (CTouchInterface::m_pWidgets[0x32]->m_bCachedEnabled != false)) {
    CSprite2d::SetTexture(&this->m_AdjustableButtons[9].m_SpriteBackground,"");
    CSprite2d::SetTexture(pCVar1,"hud_plus");
  }
  if ((pCVar5 != (CWidget *)0x0) && (pCVar5->m_bCachedEnabled != false)) {
    CSprite2d::SetTexture(&this->m_AdjustableButtons[10].m_SpriteBackground,"");
    CSprite2d::SetTexture(&this->m_AdjustableButtons[10].m_Sprite,"hud_minus");
  }
  CTouchInterface::UnloadTextureDB(pMobileDB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x440458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d350, 8)` | Direct function call |
| 1 | `0x440458` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x440458` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x440458` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x440458` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x440458` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x440458` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x440458` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x440458` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x440458` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x440458` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x440458` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x440458` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x440458` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x440458` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x440458` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x440458` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x440458` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x440458` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x440458` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x440458` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x440458` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x440458` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x440458` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x440470` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x440470` | **CBRANCH** | `` | `(ram, 0x440484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x440474` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x440474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x440478` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x440478` | **CBRANCH** | `` | `(ram, 0x440484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x44047c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 31 | `0x44047c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d2018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x44047c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x440480` | **BRANCH** | `` | `(ram, 0x440494, 1)` | Unconditional jump to target address |
| 34 | `0x440484` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x440484` | **CBRANCH** | `` | `(ram, 0x4404a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x440488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x440488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2088, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x44048c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x44048c` | **CBRANCH** | `` | `(ram, 0x4404a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x440490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 41 | `0x440490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d2088, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x440490` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x440494` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x440494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x440498` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x44049c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x44049c` | **PTRADD** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x44049c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100005a2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4404a0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x4404a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4404a0` | **COPY** | `(unique, 0x10000752, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 52 | `0x4404a0` | **COPY** | `(unique, 0x1000075a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x4404b4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4404b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ea, 8), (const, 0x13, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4404b4` | **COPY** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000772, 8)` | Direct copy/assignment of a value |
| 56 | `0x4404b4` | **CAST** | `(unique, 0x10000772, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x4404b8` | **CALL** | `` | `(ram, 0x322010, 8), (register, 0x4000, 8), (unique, 0x1000077a, 8)` | Direct function call |
| 58 | `0x4404b8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000074a, 8), (unique, 0x10000752, 8), (unique, 0x1000075a...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4404b8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4404b8` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4404b8` | **CAST** | `(unique, 0x1000077a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 83 | `0x4404c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2118, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x4404c4` | **CBRANCH** | `` | `(ram, 0x4404d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4404c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x4404c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2118, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4404cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x4404cc` | **CBRANCH** | `` | `(ram, 0x4404d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4404d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 90 | `0x4404d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d2118, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4404d0` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4404d4` | **BRANCH** | `` | `(ram, 0x4404e8, 1)` | Unconditional jump to target address |
| 93 | `0x4404d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x4404d8` | **CBRANCH** | `` | `(ram, 0x4404fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4404dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x4404dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d20b8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4404e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x4404e0` | **CBRANCH** | `` | `(ram, 0x4404fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4404e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8)` | Load value from memory address |
| 100 | `0x4404e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d20b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4404e4` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4404e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4404e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4404ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x4404f0` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4404f0` | **PTRADD** | `(unique, 0x100005b2, 8)` | `(unique, 0x100002e2, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4404f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4404f4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x4404f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4404f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000722, 8), (unique, 0x1000072a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4404f4` | **COPY** | `(unique, 0x10000722, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 112 | `0x4404f4` | **COPY** | `(unique, 0x1000072a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x4404f8` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000782, 8)` | Direct function call |
| 114 | `0x4404f8` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4404f8` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4404f8` | **CAST** | `(unique, 0x10000782, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 138 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4404fc` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x440504` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x440504` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(unique, 0x100002f2, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x440504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005c2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x44050c` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000078a, 8)` | Direct function call |
| 165 | `0x44050c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x44050c` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x44050c` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x44050c` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x44050c` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x44050c` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x44050c` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x44050c` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x44050c` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x44050c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x44050c` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x1d, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x44050c` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x44051c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20f0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 192 | `0x44051c` | **CBRANCH** | `` | `(ram, 0x440530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x440520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x440520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d20f0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x440524` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 196 | `0x440524` | **CBRANCH** | `` | `(ram, 0x440530, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x440528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 198 | `0x440528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d20f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x440528` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x44052c` | **BRANCH** | `` | `(ram, 0x440554, 1)` | Unconditional jump to target address |
| 201 | `0x440530` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2248, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x440530` | **CBRANCH** | `` | `(ram, 0x440544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x440534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x440534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2248, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x440538` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x440538` | **CBRANCH** | `` | `(ram, 0x440544, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 207 | `0x44053c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 208 | `0x44053c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d2248, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x44053c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x440540` | **BRANCH** | `` | `(ram, 0x440554, 1)` | Unconditional jump to target address |
| 211 | `0x440544` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2250, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x440544` | **CBRANCH** | `` | `(ram, 0x440568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x440548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x440548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2250, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x44054c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 216 | `0x44054c` | **CBRANCH** | `` | `(ram, 0x440568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x440550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 218 | `0x440550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d2250, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x440550` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x440554` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x440554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x440558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x44055c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x44055c` | **PTRADD** | `(unique, 0x100005d2, 8)` | `(unique, 0x1000035a, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x44055c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100005d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x440560` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 227 | `0x440560` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x440560` | **COPY** | `(unique, 0x1000073a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 229 | `0x440560` | **COPY** | `(unique, 0x10000742, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 230 | `0x440570` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x440570` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000252, 8), (const, 0x45, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x440570` | **COPY** | `(unique, 0x10000732, 8)` | `(unique, 0x10000792, 8)` | Direct copy/assignment of a value |
| 233 | `0x440570` | **CAST** | `(unique, 0x10000792, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 234 | `0x440574` | **CALL** | `` | `(ram, 0x322010, 8), (register, 0x4000, 8), (unique, 0x1000079a, 8)` | Direct function call |
| 235 | `0x440574` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000732, 8), (unique, 0x1000073a, 8), (unique, 0x10000742...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x440574` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x440574` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x440574` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x440574` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x440574` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x440574` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x440574` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x440574` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x440574` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x440574` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x440574` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x440574` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x440574` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x440574` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x440574` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x440574` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x440574` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x440574` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x440574` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x440574` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x440574` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x440574` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x440574` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x440574` | **CAST** | `(unique, 0x1000079a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 260 | `0x440578` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x440578` | **PTRADD** | `(unique, 0x100005e2, 8)` | `(unique, 0x10000372, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x440578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x440584` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007a2, 8)` | Direct function call |
| 264 | `0x440584` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x440584` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x440584` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x440584` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x440584` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x440584` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x440584` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x440584` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x440584` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x440584` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x440584` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x440584` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x440584` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x440584` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x440584` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x440584` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x440584` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x440584` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x440584` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x440584` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x440584` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x440584` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x440584` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x440584` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x440584` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0xb, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x440584` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x44058c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x44058c` | **CBRANCH** | `` | `(ram, 0x4405a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x440590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x440590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2100, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x440594` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 295 | `0x440594` | **CBRANCH** | `` | `(ram, 0x4405a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x4405a0` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007aa, 8)` | Direct function call |
| 297 | `0x4405a0` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4405a0` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4405a0` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4405a0` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x1e, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x4405a0` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4405a4` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4405a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 347 | `0x4405a8` | **CBRANCH** | `` | `(ram, 0x4405c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x4405ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x4405ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d20d0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4405b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 351 | `0x4405b0` | **CBRANCH** | `` | `(ram, 0x4405c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 352 | `0x4405bc` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007b2, 8)` | Direct function call |
| 353 | `0x4405bc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4405bc` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4405bc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4405bc` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x18, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x4405bc` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4405c0` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4405c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2170, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 403 | `0x4405c4` | **CBRANCH** | `` | `(ram, 0x4405e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 404 | `0x4405c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 405 | `0x4405c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2170, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4405cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 407 | `0x4405cc` | **CBRANCH** | `` | `(ram, 0x4405e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 408 | `0x4405dc` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007ba, 8)` | Direct function call |
| 409 | `0x4405dc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4405dc` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4405dc` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4405dc` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x2c, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x4405dc` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 435 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4405e0` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4405e0` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4405e0` | **PTRADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x4405e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005f2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4405ec` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007c2, 8)` | Direct function call |
| 462 | `0x4405ec` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4405ec` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4405ec` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4405ec` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x4405ec` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 488 | `0x4405f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2178, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 489 | `0x4405f4` | **CBRANCH** | `` | `(ram, 0x440610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 490 | `0x4405f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 491 | `0x4405f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2178, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4405fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 493 | `0x4405fc` | **CBRANCH** | `` | `(ram, 0x440610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 494 | `0x44060c` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007ca, 8)` | Direct function call |
| 495 | `0x44060c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x44060c` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x44060c` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x44060c` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x44060c` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x44060c` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x44060c` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x44060c` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x44060c` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x44060c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x44060c` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x2d, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x44060c` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 521 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x440610` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x440614` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2228, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 545 | `0x440614` | **CBRANCH** | `` | `(ram, 0x440630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 546 | `0x440618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 547 | `0x440618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2228, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x44061c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 549 | `0x44061c` | **CBRANCH** | `` | `(ram, 0x440630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 550 | `0x44062c` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007d2, 8)` | Direct function call |
| 551 | `0x44062c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x44062c` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x44062c` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x44062c` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x44062c` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x44062c` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x44062c` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x44062c` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x44062c` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x44062c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0x9d2ee8, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x44062c` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x43, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x44062c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 577 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x440630` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x440638` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 601 | `0x440638` | **CBRANCH** | `` | `(ram, 0x440658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 602 | `0x44063c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 603 | `0x44063c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2080, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x440640` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 605 | `0x440640` | **CBRANCH** | `` | `(ram, 0x440658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 606 | `0x440644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8)` | Load value from memory address |
| 607 | `0x440644` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x440648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 609 | `0x44064c` | **CBRANCH** | `` | `(ram, 0x440658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 610 | `0x440650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 611 | `0x440650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d2080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x440650` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x440654` | **BRANCH** | `` | `(ram, 0x44067c, 1)` | Unconditional jump to target address |
| 614 | `0x440658` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2258, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 615 | `0x440658` | **CBRANCH** | `` | `(ram, 0x440670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 616 | `0x44065c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 617 | `0x44065c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2258, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x440660` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 619 | `0x440660` | **CBRANCH** | `` | `(ram, 0x440670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 620 | `0x440664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8)` | Load value from memory address |
| 621 | `0x440664` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x440668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 623 | `0x44066c` | **CBRANCH** | `` | `(ram, 0x440678, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 624 | `0x44066c` | **COPY** | `(unique, 0x1000076a, 8)` | `(ram, 0x9d2258, 8)` | Direct copy/assignment of a value |
| 625 | `0x440674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 626 | `0x440674` | **CBRANCH** | `` | `(ram, 0x440690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 627 | `0x440674` | **COPY** | `(unique, 0x10000762, 8)` | `(ram, 0x9d2010, 8)` | Direct copy/assignment of a value |
| 628 | `0x440678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 629 | `0x440678` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000076a, 8), (unique, 0x10000762, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x440678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x440678` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x44067c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x44067c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x440680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 635 | `0x440684` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x440684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x440688` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 638 | `0x440688` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 639 | `0x440688` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000712, 8), (unique, 0x1000071a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x440688` | **COPY** | `(unique, 0x10000712, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 641 | `0x440688` | **COPY** | `(unique, 0x1000071a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 642 | `0x44068c` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007da, 8)` | Direct function call |
| 643 | `0x44068c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x44068c` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x44068c` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x44068c` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x44068c` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x44068c` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x44068c` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x44068c` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x44068c` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x44068c` | **CAST** | `(unique, 0x100007da, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 667 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x440690` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x440694` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2120, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 691 | `0x440694` | **CBRANCH** | `` | `(ram, 0x4406c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 692 | `0x440698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 693 | `0x440698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d2120, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x44069c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 695 | `0x44069c` | **CBRANCH** | `` | `(ram, 0x4406c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 696 | `0x4406a4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x4406a4` | **PTRADD** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000452, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x4406a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000060a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x4406ac` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 700 | `0x4406ac` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4406ac` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4406ac` | **COPY** | `(unique, 0x1000016a, 8)` | `(const, 0x8391e4, 8)` | Direct copy/assignment of a value |
| 724 | `0x4406b4` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x4406b4` | **PTRADD** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000462, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x4406b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000061a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x4406b8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8391ef, 8)` | Direct copy/assignment of a value |
| 728 | `0x4406bc` | **BRANCH** | `` | `(ram, 0x4406dc, 1)` | Unconditional jump to target address |
| 729 | `0x4406c4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4406c4` | **PTRADD** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000472, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x4406c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000062a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4406cc` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000172, 8)` | Direct function call |
| 733 | `0x4406cc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4406cc` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4406cc` | **COPY** | `(unique, 0x10000172, 8)` | `(const, 0x8391e4, 8)` | Direct copy/assignment of a value |
| 757 | `0x4406d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846b21, 8)` | Direct copy/assignment of a value |
| 758 | `0x4406dc` | **CALL** | `` | `(ram, 0x322010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 759 | `0x4406dc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x4406dc` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4406dc` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4406dc` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4406e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 807 | `0x4406e8` | **CBRANCH** | `` | `(ram, 0x4406fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 808 | `0x4406ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 809 | `0x4406ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d20e0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x4406f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 811 | `0x4406f0` | **CBRANCH** | `` | `(ram, 0x4406fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 812 | `0x4406f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000492, 8)` | Load value from memory address |
| 813 | `0x4406f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d20e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4406f4` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x4406f8` | **BRANCH** | `` | `(ram, 0x440704, 1)` | Unconditional jump to target address |
| 816 | `0x4406fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 817 | `0x4406fc` | **CBRANCH** | `` | `(ram, 0x440718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 818 | `0x440700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8)` | Load value from memory address |
| 819 | `0x440700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d2090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x440700` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x440704` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x440704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x440708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 824 | `0x44070c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x44070c` | **PTRADD** | `(unique, 0x1000063a, 8)` | `(unique, 0x100004b2, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x44070c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000063a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x440710` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 828 | `0x440710` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 829 | `0x440710` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000702, 8), (unique, 0x1000070a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x440710` | **COPY** | `(unique, 0x10000702, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 831 | `0x440710` | **COPY** | `(unique, 0x1000070a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 832 | `0x440714` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007e2, 8)` | Direct function call |
| 833 | `0x440714` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x440714` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x440714` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x440714` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x440714` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x440714` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x440714` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x440714` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x440714` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x440714` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x440714` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x440714` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x440714` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x440714` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x440714` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x440714` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x440714` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x440714` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x440714` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x440714` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x440714` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x440714` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x440714` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x440714` | **CAST** | `(unique, 0x100007e2, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 857 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x440718` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x440720` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d20e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 881 | `0x440720` | **CBRANCH** | `` | `(ram, 0x440734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 882 | `0x440724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 883 | `0x440724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d20e8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x440728` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 885 | `0x440728` | **CBRANCH** | `` | `(ram, 0x440734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 886 | `0x44072c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8)` | Load value from memory address |
| 887 | `0x44072c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d20e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x44072c` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x440730` | **BRANCH** | `` | `(ram, 0x44073c, 1)` | Unconditional jump to target address |
| 890 | `0x440734` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 891 | `0x440734` | **CBRANCH** | `` | `(ram, 0x440750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 892 | `0x440738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8)` | Load value from memory address |
| 893 | `0x440738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9d2098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x440738` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x44073c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x44073c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x440740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 898 | `0x440744` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x440744` | **PTRADD** | `(unique, 0x1000064a, 8)` | `(unique, 0x100004f2, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x440744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000064a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x440748` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 902 | `0x440748` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 903 | `0x440748` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006f2, 8), (unique, 0x100006fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x440748` | **COPY** | `(unique, 0x100006f2, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 905 | `0x440748` | **COPY** | `(unique, 0x100006fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 906 | `0x44074c` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007ea, 8)` | Direct function call |
| 907 | `0x44074c` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x44074c` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x44074c` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x44074c` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x44074c` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x44074c` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x44074c` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x44074c` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x44074c` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x44074c` | **CAST** | `(unique, 0x100007ea, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 931 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x440750` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x440758` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x440758` | **PTRADD** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000502, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x440758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000065a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x440760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bebc0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 958 | `0x440764` | **CBRANCH** | `` | `(ram, 0x4407a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 959 | `0x440774` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000017a, 8)` | Direct function call |
| 960 | `0x440774` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x440774` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x440774` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x440774` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x440774` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x440774` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x440774` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x440774` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x440774` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x440774` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x440774` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x440774` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x440774` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x440774` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x440774` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x440774` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x440774` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x440774` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x440774` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x440774` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x440774` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x440774` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x440774` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x440774` | **COPY** | `(unique, 0x1000017a, 8)` | `(const, 0x8391f8, 8)` | Direct copy/assignment of a value |
| 984 | `0x44077c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x44077c` | **PTRADD** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000512, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 986 | `0x44077c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000066a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x440784` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000182, 8)` | Direct function call |
| 988 | `0x440784` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x440784` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x440784` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x440784` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x440784` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x440784` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x440784` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x440784` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x440784` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x440784` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x440784` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x440784` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x440784` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x440784` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x440784` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x440784` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x440784` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x440784` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x440784` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x440784` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x440784` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x440784` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x440784` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x440784` | **COPY** | `(unique, 0x10000182, 8)` | `(const, 0x839201, 8)` | Direct copy/assignment of a value |
| 1012 | `0x44078c` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x44078c` | **PTRADD** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000522, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x44078c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000067a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x440794` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000018a, 8)` | Direct function call |
| 1016 | `0x440794` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x440794` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x440794` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x440794` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x440794` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x440794` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x440794` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x440794` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x440794` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x440794` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x440794` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x440794` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x440794` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x440794` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x440794` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x440794` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x440794` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x440794` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x440794` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x440794` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x440794` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x440794` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x440794` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x440794` | **COPY** | `(unique, 0x1000018a, 8)` | `(const, 0x83920b, 8)` | Direct copy/assignment of a value |
| 1040 | `0x44079c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x44079c` | **PTRADD** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000532, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x44079c` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000068a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x4407a0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83d611, 8)` | Direct copy/assignment of a value |
| 1044 | `0x4407a4` | **BRANCH** | `` | `(ram, 0x4407e4, 1)` | Unconditional jump to target address |
| 1045 | `0x4407b4` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000192, 8)` | Direct function call |
| 1046 | `0x4407b4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4407b4` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4407b4` | **COPY** | `(unique, 0x10000192, 8)` | `(const, 0x83920b, 8)` | Direct copy/assignment of a value |
| 1070 | `0x4407bc` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x4407bc` | **PTRADD** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000542, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1072 | `0x4407bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000069a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x4407c4` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001b2, 8)` | Direct function call |
| 1074 | `0x4407c4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4407c4` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4407c4` | **COPY** | `(unique, 0x100001b2, 8)` | `(const, 0x83d611, 8)` | Direct copy/assignment of a value |
| 1098 | `0x4407cc` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x4407cc` | **PTRADD** | `(unique, 0x100006aa, 8)` | `(unique, 0x10000552, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x4407cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x4407d4` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000019a, 8)` | Direct function call |
| 1102 | `0x4407d4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4407d4` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4407d4` | **COPY** | `(unique, 0x1000019a, 8)` | `(const, 0x839215, 8)` | Direct copy/assignment of a value |
| 1126 | `0x4407e0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x839223, 8)` | Direct copy/assignment of a value |
| 1127 | `0x4407e4` | **CALL** | `` | `(ram, 0x322010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1128 | `0x4407e4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x4407e4` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4407e4` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4407e4` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4407e4` | **COPY** | `(unique, 0x100006ea, 8)` | `(ram, 0x9d21a8, 8)` | Direct copy/assignment of a value |
| 1176 | `0x4407ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d21a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1177 | `0x4407ec` | **CBRANCH** | `` | `(ram, 0x440818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1178 | `0x4407f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1179 | `0x4407f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9d21a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x4407f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1181 | `0x4407f4` | **CBRANCH** | `` | `(ram, 0x440818, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x4407fc` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x4407fc` | **PTRADD** | `(unique, 0x100006ba, 8)` | `(unique, 0x1000056a, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1184 | `0x4407fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x440804` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001ba, 8)` | Direct function call |
| 1186 | `0x440804` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x440804` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x440804` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x440804` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x440804` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x440804` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x440804` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x440804` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x440804` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x440804` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x440804` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x440804` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x440804` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x440804` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x440804` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x440804` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x440804` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x440804` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x440804` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x440804` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x440804` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x440804` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x440804` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x440804` | **COPY** | `(unique, 0x100001ba, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1210 | `0x440814` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001a2, 8)` | Direct function call |
| 1211 | `0x440814` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x440814` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x440814` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x440814` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x440814` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x440814` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x440814` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x440814` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x440814` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x440814` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x440814` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x440814` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x440814` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x440814` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x440814` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x440814` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x440814` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x440814` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x440814` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x440814` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x440814` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x440814` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x440814` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x440814` | **COPY** | `(unique, 0x100001a2, 8)` | `(const, 0x839232, 8)` | Direct copy/assignment of a value |
| 1235 | `0x440818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1236 | `0x440818` | **CBRANCH** | `` | `(ram, 0x440844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1237 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x440818` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x44081c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1261 | `0x44081c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ea, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x440820` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1263 | `0x440820` | **CBRANCH** | `` | `(ram, 0x440844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x440828` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x440828` | **PTRADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x10000582, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1266 | `0x440828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x440830` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001c2, 8)` | Direct function call |
| 1268 | `0x440830` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x440830` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x440830` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x440830` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x440830` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x440830` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x440830` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x440830` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x440830` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x440830` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x440830` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x440830` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x440830` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x440830` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x440830` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x440830` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x440830` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x440830` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x440830` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x440830` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x440830` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x440830` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x440830` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x440830` | **COPY** | `(unique, 0x100001c2, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1292 | `0x440838` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x440838` | **PTRADD** | `(unique, 0x100006da, 8)` | `(unique, 0x10000592, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1294 | `0x440838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006da, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x440840` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001aa, 8)` | Direct function call |
| 1296 | `0x440840` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x440840` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x440840` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x440840` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x440840` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x440840` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x440840` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x440840` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x440840` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x440840` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x440840` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x440840` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x440840` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x440840` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x440840` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x440840` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x440840` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x440840` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x440840` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x440840` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x440840` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x440840` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x440840` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x440840` | **COPY** | `(unique, 0x100001aa, 8)` | `(const, 0x83923b, 8)` | Direct copy/assignment of a value |
| 1320 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x440844` | **MULTIEQUAL** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x440858` | **CALL** | `` | `(ram, 0x328ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 1344 | `0x440858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1345 | `0x440858` | **INDIRECT** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x440858` | **COPY** | `(ram, 0x9bebc0, 4)` | `(ram, 0x9bebc0, 4)` | Direct copy/assignment of a value |
| 1347 | `0x440858` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x440858` | **COPY** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8)` | Direct copy/assignment of a value |
| 1349 | `0x440858` | **INDIRECT** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x440858` | **COPY** | `(ram, 0x9d2018, 8)` | `(ram, 0x9d2018, 8)` | Direct copy/assignment of a value |
| 1351 | `0x440858` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x440858` | **COPY** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8)` | Direct copy/assignment of a value |
| 1353 | `0x440858` | **INDIRECT** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x440858` | **COPY** | `(ram, 0x9d2088, 8)` | `(ram, 0x9d2088, 8)` | Direct copy/assignment of a value |
| 1355 | `0x440858` | **INDIRECT** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x440858` | **COPY** | `(ram, 0x9d2090, 8)` | `(ram, 0x9d2090, 8)` | Direct copy/assignment of a value |
| 1357 | `0x440858` | **INDIRECT** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x440858` | **COPY** | `(ram, 0x9d2098, 8)` | `(ram, 0x9d2098, 8)` | Direct copy/assignment of a value |
| 1359 | `0x440858` | **INDIRECT** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x440858` | **COPY** | `(ram, 0x9d20b8, 8)` | `(ram, 0x9d20b8, 8)` | Direct copy/assignment of a value |
| 1361 | `0x440858` | **INDIRECT** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x440858` | **COPY** | `(ram, 0x9d20d0, 8)` | `(ram, 0x9d20d0, 8)` | Direct copy/assignment of a value |
| 1363 | `0x440858` | **INDIRECT** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x440858` | **COPY** | `(ram, 0x9d20e0, 8)` | `(ram, 0x9d20e0, 8)` | Direct copy/assignment of a value |
| 1365 | `0x440858` | **INDIRECT** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x440858` | **COPY** | `(ram, 0x9d20e8, 8)` | `(ram, 0x9d20e8, 8)` | Direct copy/assignment of a value |
| 1367 | `0x440858` | **INDIRECT** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x440858` | **COPY** | `(ram, 0x9d20f0, 8)` | `(ram, 0x9d20f0, 8)` | Direct copy/assignment of a value |
| 1369 | `0x440858` | **INDIRECT** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x440858` | **COPY** | `(ram, 0x9d2100, 8)` | `(ram, 0x9d2100, 8)` | Direct copy/assignment of a value |
| 1371 | `0x440858` | **INDIRECT** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x440858` | **COPY** | `(ram, 0x9d2118, 8)` | `(ram, 0x9d2118, 8)` | Direct copy/assignment of a value |
| 1373 | `0x440858` | **INDIRECT** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x440858` | **COPY** | `(ram, 0x9d2120, 8)` | `(ram, 0x9d2120, 8)` | Direct copy/assignment of a value |
| 1375 | `0x440858` | **INDIRECT** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x440858` | **COPY** | `(ram, 0x9d2170, 8)` | `(ram, 0x9d2170, 8)` | Direct copy/assignment of a value |
| 1377 | `0x440858` | **INDIRECT** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x440858` | **COPY** | `(ram, 0x9d2178, 8)` | `(ram, 0x9d2178, 8)` | Direct copy/assignment of a value |
| 1379 | `0x440858` | **INDIRECT** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x440858` | **COPY** | `(ram, 0x9d21a0, 8)` | `(ram, 0x9d21a0, 8)` | Direct copy/assignment of a value |
| 1381 | `0x440858` | **INDIRECT** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x440858` | **COPY** | `(ram, 0x9d21a8, 8)` | `(ram, 0x9d21a8, 8)` | Direct copy/assignment of a value |
| 1383 | `0x440858` | **INDIRECT** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x440858` | **COPY** | `(ram, 0x9d2228, 8)` | `(ram, 0x9d2228, 8)` | Direct copy/assignment of a value |
| 1385 | `0x440858` | **INDIRECT** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x440858` | **COPY** | `(ram, 0x9d2248, 8)` | `(ram, 0x9d2248, 8)` | Direct copy/assignment of a value |
| 1387 | `0x440858` | **INDIRECT** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x440858` | **COPY** | `(ram, 0x9d2250, 8)` | `(ram, 0x9d2250, 8)` | Direct copy/assignment of a value |
| 1389 | `0x440858` | **INDIRECT** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x440858` | **COPY** | `(ram, 0x9d2258, 8)` | `(ram, 0x9d2258, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3303 | 3399 | 96 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 209 | 3410 | 3201 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 284 | 3412 | 3128 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 554 | 3425 | 2871 |
| pMobileDB | (register, 0x4000, 8) | ? | — | 30 | 711 | 681 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 1137 | 3461 | 2324 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 1133 | 3472 | 2339 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 1131 | 3473 | 2342 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 1129 | 3474 | 2345 |
| pRVar2 | (unique, 0x100006f2, 8) | ? | — | 1129 | 3443 | 2314 |
| pRVar2 | (unique, 0x100006fa, 8) | ? | — | 1129 | 3444 | 2315 |
| pRVar2 | (unique, 0x10000702, 8) | ? | — | 1131 | 3445 | 2314 |
| pRVar2 | (unique, 0x1000070a, 8) | ? | — | 1131 | 3446 | 2315 |
| pRVar2 | (unique, 0x10000712, 8) | ? | — | 1133 | 3447 | 2314 |
| pRVar2 | (unique, 0x1000071a, 8) | ? | — | 1133 | 3448 | 2315 |
| pRVar2 | (unique, 0x10000722, 8) | ? | — | 1137 | 3449 | 2312 |
| pRVar2 | (unique, 0x1000072a, 8) | ? | — | 1137 | 3450 | 2313 |
| pRVar2 | (unique, 0x10000732, 8) | ? | — | 1656 | 3451 | 1795 |
| pRVar2 | (unique, 0x1000073a, 8) | ? | — | 1656 | 3452 | 1796 |
| pRVar2 | (unique, 0x10000742, 8) | ? | — | 1656 | 3453 | 1797 |
| pRVar2 | (unique, 0x1000074a, 8) | ? | — | 1658 | 3454 | 1796 |
| pRVar2 | (unique, 0x10000752, 8) | ? | — | 1658 | 3455 | 1797 |
| pRVar2 | (unique, 0x1000075a, 8) | ? | — | 1658 | 3456 | 1798 |
| pRVar2 | (register, 0x4008, 8) | ? | — | 1658 | 3460 | 1802 |
| pRVar2 | (register, 0x4008, 8) | ? | — | 1656 | 3464 | 1808 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 422 | 1649 | 1227 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 809 | 1649 | 840 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 600 | 1646 | 1046 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 769 | 1646 | 877 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 428 | 1649 | 1221 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 606 | 1646 | 1040 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 61 | 3302 | 3241 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 47 | 1721 | 1674 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 891 | 1721 | 830 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 107 | 3312 | 3205 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 93 | 1719 | 1626 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 882 | 1719 | 837 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 173 | 3327 | 3154 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 159 | 1716 | 1557 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 848 | 1716 | 868 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 858 | 1716 | 858 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 366 | 3355 | 2989 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 352 | 1708 | 1356 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 839 | 1708 | 869 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 455 | 3370 | 2915 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 441 | 1706 | 1265 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 780 | 1706 | 926 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 500 | 3378 | 2878 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 486 | 1704 | 1218 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 776 | 1704 | 928 |
| pCVar5 | (unique, 0x100006ea, 8) | ? | — | 648 | 3442 | 2794 |
| pCVar5 | (unique, 0x10000762, 8) | ? | — | 1711 | 3457 | 1746 |
| pCVar5 | (unique, 0x1000076a, 8) | ? | — | 1711 | 3458 | 1747 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1711 | 3353 | 1642 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x4404f4 | CAST@0x4404f8 |
| pRVar2 | (unique, 0x3b500, 8) | 0x440688 | CAST@0x44068c |
| pRVar2 | (unique, 0x3b500, 8) | 0x440710 | CAST@0x440714 |
| pRVar2 | (unique, 0x3b500, 8) | 0x440748 | CAST@0x44074c |
| pRVar2 | (register, 0x4008, 8) | 0x4404b8 | CAST@0x4404b8 |
| pRVar2 | (register, 0x4008, 8) | 0x440574 | CAST@0x440574 |
| pcVar3 | (register, 0x4008, 8) | 0x4406dc | CALL@0x4406dc |
| pcVar3 | (register, 0x4008, 8) | 0x4407e4 | CALL@0x4407e4 |
| pRVar4 | (register, 0x4040, 8) | 0x440494 | PTRSUB@0x440494, INT_NOTEQUAL@0x440498 |
| pRVar4 | (register, 0x4040, 8) | 0x4404e8 | PTRSUB@0x4404e8, INT_NOTEQUAL@0x4404ec |
| pRVar4 | (register, 0x4040, 8) | 0x440554 | PTRSUB@0x440554, INT_NOTEQUAL@0x440558 |
| pRVar4 | (register, 0x4040, 8) | 0x44067c | PTRSUB@0x44067c, INT_NOTEQUAL@0x440680 |
| pRVar4 | (register, 0x4040, 8) | 0x440704 | PTRSUB@0x440704, INT_NOTEQUAL@0x440708 |
| pRVar4 | (register, 0x4040, 8) | 0x44073c | PTRSUB@0x44073c, INT_NOTEQUAL@0x440740 |
| pCVar5 | (register, 0x4040, 8) | 0x440678 | PTRSUB@0x440678 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 143

## Decompiler AST

Nodes: 2870 | Edges: 2869

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x440440 | — |
| block_1 | BlockNode | B1 | 0x440474 | — |
| block_2 | BlockNode | B2 | 0x440484 | — |
| block_3 | BlockNode | B3 | 0x440488 | — |
| block_4 | BlockNode | B4 | 0x440490 | — |
| block_5 | BlockNode | B5 | 0x4404a8 | — |
| block_6 | BlockNode | B6 | 0x44047c | — |
| block_7 | BlockNode | B7 | 0x440494 | — |
| block_8 | BlockNode | B8 | 0x4404a0 | — |
| block_9 | BlockNode | B9 | 0x4404b8 | — |
| block_10 | BlockNode | B10 | 0x4404c8 | — |
| block_11 | BlockNode | B11 | 0x4404d8 | — |
| block_12 | BlockNode | B12 | 0x4404dc | — |
| block_13 | BlockNode | B13 | 0x4404e4 | — |
| block_14 | BlockNode | B14 | 0x4404d0 | — |
| block_15 | BlockNode | B15 | 0x4404e8 | — |
| block_16 | BlockNode | B16 | 0x4404f4 | — |
| block_17 | BlockNode | B17 | 0x4404f4 | — |
| block_18 | BlockNode | B18 | 0x4404fc | — |
| block_19 | BlockNode | B19 | 0x440520 | — |
| block_20 | BlockNode | B20 | 0x440530 | — |
| block_21 | BlockNode | B21 | 0x440534 | — |
| block_22 | BlockNode | B22 | 0x44053c | — |
| block_23 | BlockNode | B23 | 0x440544 | — |
| block_24 | BlockNode | B24 | 0x440548 | — |
| block_25 | BlockNode | B25 | 0x440550 | — |
| block_26 | BlockNode | B26 | 0x440568 | — |
| block_27 | BlockNode | B27 | 0x440528 | — |
| block_28 | BlockNode | B28 | 0x440554 | — |
| block_29 | BlockNode | B29 | 0x440560 | — |
| block_30 | BlockNode | B30 | 0x440574 | — |
| block_31 | BlockNode | B31 | 0x440590 | — |
| block_32 | BlockNode | B32 | 0x440598 | — |
| block_33 | BlockNode | B33 | 0x4405a4 | — |
| block_34 | BlockNode | B34 | 0x4405ac | — |
| block_35 | BlockNode | B35 | 0x4405b4 | — |
| block_36 | BlockNode | B36 | 0x4405c0 | — |
| block_37 | BlockNode | B37 | 0x4405c8 | — |
| block_38 | BlockNode | B38 | 0x4405d0 | — |
| block_39 | BlockNode | B39 | 0x4405e0 | — |
| block_40 | BlockNode | B40 | 0x4405f8 | — |
| block_41 | BlockNode | B41 | 0x440600 | — |
| block_42 | BlockNode | B42 | 0x440610 | — |
| block_43 | BlockNode | B43 | 0x440618 | — |
| block_44 | BlockNode | B44 | 0x440620 | — |
| block_45 | BlockNode | B45 | 0x440630 | — |
| block_46 | BlockNode | B46 | 0x44063c | — |
| block_47 | BlockNode | B47 | 0x440644 | — |
| block_48 | BlockNode | B48 | 0x440658 | — |
| block_49 | BlockNode | B49 | 0x44065c | — |
| block_50 | BlockNode | B50 | 0x440664 | — |
| block_51 | BlockNode | B51 | 0x440670 | — |
| block_52 | BlockNode | B52 | 0x440678 | — |
| block_53 | BlockNode | B53 | 0x440650 | — |
| block_54 | BlockNode | B54 | 0x44067c | — |
| block_55 | BlockNode | B55 | 0x440688 | — |
| block_56 | BlockNode | B56 | 0x440688 | — |
| block_57 | BlockNode | B57 | 0x440690 | — |
| block_58 | BlockNode | B58 | 0x440698 | — |
| block_59 | BlockNode | B59 | 0x4406c0 | — |
| block_60 | BlockNode | B60 | 0x4406a0 | — |
| block_61 | BlockNode | B61 | 0x4406dc | — |
| block_62 | BlockNode | B62 | 0x4406ec | — |
| block_63 | BlockNode | B63 | 0x4406fc | — |
| block_64 | BlockNode | B64 | 0x440700 | — |
| block_65 | BlockNode | B65 | 0x4406f4 | — |
| block_66 | BlockNode | B66 | 0x440704 | — |
| block_67 | BlockNode | B67 | 0x440710 | — |
| block_68 | BlockNode | B68 | 0x440710 | — |
| block_69 | BlockNode | B69 | 0x440718 | — |
| block_70 | BlockNode | B70 | 0x440724 | — |
| block_71 | BlockNode | B71 | 0x440734 | — |
| block_72 | BlockNode | B72 | 0x440738 | — |
| block_73 | BlockNode | B73 | 0x44072c | — |
| block_74 | BlockNode | B74 | 0x44073c | — |
| block_75 | BlockNode | B75 | 0x440748 | — |
| block_76 | BlockNode | B76 | 0x440748 | — |
| block_77 | BlockNode | B77 | 0x440750 | — |
| block_78 | BlockNode | B78 | 0x4407a8 | — |
| block_79 | BlockNode | B79 | 0x440768 | — |
| block_80 | BlockNode | B80 | 0x4407e4 | — |
| block_81 | BlockNode | B81 | 0x4407f0 | — |
| block_82 | BlockNode | B82 | 0x4407f8 | — |
| block_83 | BlockNode | B83 | 0x440818 | — |
| block_84 | BlockNode | B84 | 0x44081c | — |
| block_85 | BlockNode | B85 | 0x440824 | — |
| block_86 | BlockNode | B86 | 0x440844 | — |
| stmt_0 | StmtNode | call | 0x440458 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d350, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x440458 | 1 |
| expr_3 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x440458 | 2 |
| expr_5 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x440458 | 3 |
| expr_7 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x440458 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x440458 | 5 |
| expr_11 | ExprNode | (ram, 0x9d2088, 8) (ram, 0x9d2088, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x440458 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x440458 | 7 |
| expr_15 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x440458 | 8 |
| expr_17 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x440458 | 9 |
| expr_19 | ExprNode | (ram, 0x9d20d0, 8) (ram, 0x9d20d0, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x440458 | 10 |
| expr_21 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x440458 | 11 |
| expr_23 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x440458 | 12 |
| expr_25 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x440458 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2100, 8) (ram, 0x9d2100, 8), (const, 0x1e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x440458 | 14 |
| expr_29 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x1e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x440458 | 15 |
| expr_31 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x1e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x440458 | 16 |
| expr_33 | ExprNode | (ram, 0x9d2170, 8) (ram, 0x9d2170, 8), (const, 0x1e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x440458 | 17 |
| expr_35 | ExprNode | (ram, 0x9d2178, 8) (ram, 0x9d2178, 8), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x440458 | 18 |
| expr_37 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x440458 | 19 |
| expr_39 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x440458 | 20 |
| expr_41 | ExprNode | (ram, 0x9d2228, 8) (ram, 0x9d2228, 8), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x440458 | 21 |
| expr_43 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x1e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x440458 | 22 |
| expr_45 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x1e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x440458 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2258, 8) (ram, 0x9d2258, 8), (const, 0x1e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x440470 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2018, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x440470 | 25 |
| expr_51 | ExprNode | None (ram, 0x440484, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x440474 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x440474 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d2018, 8), (const, 0x5a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x440478 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x440478 | 29 |
| expr_59 | ExprNode | None (ram, 0x440484, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x44047c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x44047c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (ram, 0x9d2018, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x44047c | 32 |
| expr_65 | ExprNode | (unique, 0x1000026a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x440480 | 33 |
| expr_67 | ExprNode | None (ram, 0x440494, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x440484 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2088, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x440484 | 35 |
| expr_71 | ExprNode | None (ram, 0x4404a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x440488 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x440488 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d2088, 8), (const, 0x5a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x44048c | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x44048c | 39 |
| expr_79 | ExprNode | None (ram, 0x4404a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x440490 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000282, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x440490 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (ram, 0x9d2088, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x440490 | 42 |
| expr_85 | ExprNode | (unique, 0x10000282, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x440494 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x440494 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x440498 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x44049c | 46 |
| expr_93 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x44049c | 47 |
| expr_95 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_96 | StmtNode | assignment | 0x44049c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (unique, 0x100005a2, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4404a0 | 49 |
| expr_99 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4404a0 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4404a0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000752, 8) (unique, 0x3b500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4404a0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4404b4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ea, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4404b4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ea, 8), (const, 0x13, 8), (const, 0x80, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4404b4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x10000772, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4404b4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000772, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4404b8 | 57 |
| expr_115 | ExprNode | None (ram, 0x322010, 8), (register, 0x4000, 8), (unique, 0x1000077a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4404b8 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (unique, 0x1000074a, 8), (unique, 0x10000752, 8), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x4404b8 | 59 |
| expr_119 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x50, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4404b8 | 60 |
| expr_121 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4404b8 | 61 |
| expr_123 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4404b8 | 62 |
| expr_125 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4404b8 | 63 |
| expr_127 | ExprNode | (ram, 0x9d2088, 8) (ram, 0x9d2088, 8), (const, 0x50, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4404b8 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x50, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4404b8 | 65 |
| expr_131 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x50, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4404b8 | 66 |
| expr_133 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x50, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4404b8 | 67 |
| expr_135 | ExprNode | (ram, 0x9d20d0, 8) (ram, 0x9d20d0, 8), (const, 0x50, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4404b8 | 68 |
| expr_137 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x50, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4404b8 | 69 |
| expr_139 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x50, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4404b8 | 70 |
| expr_141 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4404b8 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2100, 8) (ram, 0x9d2100, 8), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4404b8 | 72 |
| expr_145 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x50, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4404b8 | 73 |
| expr_147 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x50, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4404b8 | 74 |
| expr_149 | ExprNode | (ram, 0x9d2170, 8) (ram, 0x9d2170, 8), (const, 0x50, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4404b8 | 75 |
| expr_151 | ExprNode | (ram, 0x9d2178, 8) (ram, 0x9d2178, 8), (const, 0x50, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4404b8 | 76 |
| expr_153 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x50, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4404b8 | 77 |
| expr_155 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x50, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4404b8 | 78 |
| expr_157 | ExprNode | (ram, 0x9d2228, 8) (ram, 0x9d2228, 8), (const, 0x50, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4404b8 | 79 |
| expr_159 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x50, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4404b8 | 80 |
| expr_161 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x50, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4404b8 | 81 |
| expr_163 | ExprNode | (ram, 0x9d2258, 8) (ram, 0x9d2258, 8), (const, 0x50, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4404b8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000077a, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4404c4 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2118, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4404c4 | 84 |
| expr_169 | ExprNode | None (ram, 0x4404d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4404c8 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4404c8 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d2118, 8), (const, 0x5a, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4404cc | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x4404cc | 88 |
| expr_177 | ExprNode | None (ram, 0x4404d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | load | 0x4404d0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4404d0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (ram, 0x9d2118, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4404d0 | 91 |
| expr_183 | ExprNode | (unique, 0x100002ba, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4404d4 | 92 |
| expr_185 | ExprNode | None (ram, 0x4404e8, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4404d8 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d20b8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x4404d8 | 94 |
| expr_189 | ExprNode | None (ram, 0x4404fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4404dc | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4404dc | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d20b8, 8), (const, 0x5a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4404e0 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x4404e0 | 98 |
| expr_197 | ExprNode | None (ram, 0x4404fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | load | 0x4404e4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4404e4 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (ram, 0x9d20b8, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4404e4 | 101 |
| expr_203 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4404e8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4404e8 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4404ec | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4404f0 | 105 |
| expr_211 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4404f0 | 106 |
| expr_213 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x100002e2, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_214 | StmtNode | assignment | 0x4404f0 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005b2, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4404f4 | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x4404f4 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4404f4 | 110 |
| expr_221 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000722, 8), (unique, 0x1000072a, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4404f4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000722, 8) (unique, 0x3b500, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4404f4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000072a, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | call | 0x4404f8 | 113 |
| expr_227 | ExprNode | None (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000782, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4404f8 | 114 |
| expr_229 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x7d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4404f8 | 115 |
| expr_231 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x7d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4404f8 | 116 |
| expr_233 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x7d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4404f8 | 117 |
| expr_235 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x7d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4404f8 | 118 |
| expr_237 | ExprNode | (ram, 0x9d2088, 8) (ram, 0x9d2088, 8), (const, 0x7d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4404f8 | 119 |
| expr_239 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x7d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4404f8 | 120 |
| expr_241 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x7d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4404f8 | 121 |
| expr_243 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x7d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4404f8 | 122 |
| expr_245 | ExprNode | (ram, 0x9d20d0, 8) (ram, 0x9d20d0, 8), (const, 0x7d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4404f8 | 123 |
| expr_247 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x7d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4404f8 | 124 |
| expr_249 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x7d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4404f8 | 125 |
| expr_251 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x7d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4404f8 | 126 |
| expr_253 | ExprNode | (ram, 0x9d2100, 8) (ram, 0x9d2100, 8), (const, 0x7d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4404f8 | 127 |
| expr_255 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x7d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4404f8 | 128 |
| expr_257 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x7d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4404f8 | 129 |
| expr_259 | ExprNode | (ram, 0x9d2170, 8) (ram, 0x9d2170, 8), (const, 0x7d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4404f8 | 130 |
| expr_261 | ExprNode | (ram, 0x9d2178, 8) (ram, 0x9d2178, 8), (const, 0x7d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4404f8 | 131 |
| expr_263 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x7d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4404f8 | 132 |
| expr_265 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x7d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4404f8 | 133 |
| expr_267 | ExprNode | (ram, 0x9d2228, 8) (ram, 0x9d2228, 8), (const, 0x7d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4404f8 | 134 |
| expr_269 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x7d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4404f8 | 135 |
| expr_271 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x7d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4404f8 | 136 |
| expr_273 | ExprNode | (ram, 0x9d2258, 8) (ram, 0x9d2258, 8), (const, 0x7d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4404f8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000782, 8) (unique, 0x3b500, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4404fc | 138 |
| expr_277 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4404fc | 139 |
| expr_279 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4404fc | 140 |
| expr_281 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4404fc | 141 |
| expr_283 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4404fc | 142 |
| expr_285 | ExprNode | (ram, 0x9d2088, 8) (ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4404fc | 143 |
| expr_287 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4404fc | 144 |
| expr_289 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4404fc | 145 |
| expr_291 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4404fc | 146 |
| expr_293 | ExprNode | (ram, 0x9d20d0, 8) (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4404fc | 147 |
| expr_295 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4404fc | 148 |
| expr_297 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4404fc | 149 |
| expr_299 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4404fc | 150 |
| expr_301 | ExprNode | (ram, 0x9d2100, 8) (ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4404fc | 151 |
| expr_303 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4404fc | 152 |
| expr_305 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4404fc | 153 |
| expr_307 | ExprNode | (ram, 0x9d2170, 8) (ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4404fc | 154 |
| expr_309 | ExprNode | (ram, 0x9d2178, 8) (ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4404fc | 155 |
| expr_311 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4404fc | 156 |
| expr_313 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4404fc | 157 |
| expr_315 | ExprNode | (ram, 0x9d2228, 8) (ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4404fc | 158 |
| expr_317 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4404fc | 159 |
| expr_319 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4404fc | 160 |
| expr_321 | ExprNode | (ram, 0x9d2258, 8) (ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x440504 | 161 |
| expr_323 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x440504 | 162 |
| expr_325 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x100002f2, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_326 | StmtNode | assignment | 0x440504 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005c2, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | call | 0x44050c | 164 |
| expr_329 | ExprNode | None (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000078a, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x44050c | 165 |
| expr_331 | ExprNode | (ram, 0x9bebc0, 4) (ram, 0x9bebc0, 4), (const, 0x90, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x44050c | 166 |
| expr_333 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x90, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x44050c | 167 |
| expr_335 | ExprNode | (ram, 0x9d2018, 8) (ram, 0x9d2018, 8), (const, 0x90, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x44050c | 168 |
| expr_337 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x90, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x44050c | 169 |
| expr_339 | ExprNode | (ram, 0x9d2088, 8) (ram, 0x9d2088, 8), (const, 0x90, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x44050c | 170 |
| expr_341 | ExprNode | (ram, 0x9d2090, 8) (ram, 0x9d2090, 8), (const, 0x90, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x44050c | 171 |
| expr_343 | ExprNode | (ram, 0x9d2098, 8) (ram, 0x9d2098, 8), (const, 0x90, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x44050c | 172 |
| expr_345 | ExprNode | (ram, 0x9d20b8, 8) (ram, 0x9d20b8, 8), (const, 0x90, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x44050c | 173 |
| expr_347 | ExprNode | (ram, 0x9d20d0, 8) (ram, 0x9d20d0, 8), (const, 0x90, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x44050c | 174 |
| expr_349 | ExprNode | (ram, 0x9d20e0, 8) (ram, 0x9d20e0, 8), (const, 0x90, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x44050c | 175 |
| expr_351 | ExprNode | (ram, 0x9d20e8, 8) (ram, 0x9d20e8, 8), (const, 0x90, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x44050c | 176 |
| expr_353 | ExprNode | (ram, 0x9d20f0, 8) (ram, 0x9d20f0, 8), (const, 0x90, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x44050c | 177 |
| expr_355 | ExprNode | (ram, 0x9d2100, 8) (ram, 0x9d2100, 8), (const, 0x90, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x44050c | 178 |
| expr_357 | ExprNode | (ram, 0x9d2118, 8) (ram, 0x9d2118, 8), (const, 0x90, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x44050c | 179 |
| expr_359 | ExprNode | (ram, 0x9d2120, 8) (ram, 0x9d2120, 8), (const, 0x90, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x44050c | 180 |
| expr_361 | ExprNode | (ram, 0x9d2170, 8) (ram, 0x9d2170, 8), (const, 0x90, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x44050c | 181 |
| expr_363 | ExprNode | (ram, 0x9d2178, 8) (ram, 0x9d2178, 8), (const, 0x90, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x44050c | 182 |
| expr_365 | ExprNode | (ram, 0x9d21a0, 8) (ram, 0x9d21a0, 8), (const, 0x90, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x44050c | 183 |
| expr_367 | ExprNode | (ram, 0x9d21a8, 8) (ram, 0x9d21a8, 8), (const, 0x90, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x44050c | 184 |
| expr_369 | ExprNode | (ram, 0x9d2228, 8) (ram, 0x9d2228, 8), (const, 0x90, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x44050c | 185 |
| expr_371 | ExprNode | (ram, 0x9d2248, 8) (ram, 0x9d2248, 8), (const, 0x90, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x44050c | 186 |
| expr_373 | ExprNode | (ram, 0x9d2250, 8) (ram, 0x9d2250, 8), (const, 0x90, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x44050c | 187 |
| expr_375 | ExprNode | (ram, 0x9d2258, 8) (ram, 0x9d2258, 8), (const, 0x90, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x44050c | 188 |
| expr_377 | ExprNode | (unique, 0x10000202, 8) (const, 0x0, 8), (const, 0x9d2ee8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x44050c | 189 |
| expr_379 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_380 | StmtNode | assignment | 0x44050c | 190 |
| expr_381 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x1000020a, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x44051c | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d20f0, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x44051c | 192 |
| expr_385 | ExprNode | None (ram, 0x440530, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | load | 0x440520 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x440520 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d20f0, 8), (const, 0x5a, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x440524 | 195 |
| expr_391 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x440524 | 196 |
| expr_393 | ExprNode | None (ram, 0x440530, 1), (unique, 0x31500, 1) | — | — |
| stmt_394 | StmtNode | load | 0x440528 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x440528 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (ram, 0x9d20f0, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x440528 | 199 |
| expr_399 | ExprNode | (unique, 0x1000031a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x44052c | 200 |
| expr_401 | ExprNode | None (ram, 0x440554, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x440530 | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2248, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x440530 | 202 |
| expr_405 | ExprNode | None (ram, 0x440544, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | load | 0x440534 | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x440534 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9d2248, 8), (const, 0x5a, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x440538 | 205 |
| expr_411 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x440458 | (register, 0x4000, 8) = (ram, 0x31d350, 8)() | (register, 0x4000, 8) | (ram, 0x31d350, 8) | inferred |
| 1 | 0x440458 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x1e, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x440458 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x1e, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x1e, 4) | inferred |
| 3 | 0x440458 | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x1e, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x1e, 4) | inferred |
| 4 | 0x440458 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x1e, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x440458 | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0x1e, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x440458 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x1e, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x1e, 4) | inferred |
| 7 | 0x440458 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x1e, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x1e, 4) | inferred |
| 8 | 0x440458 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x1e, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x440458 | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0x1e, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x440458 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x1e, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x1e, 4) | inferred |
| 11 | 0x440458 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x1e, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x1e, 4) | inferred |
| 12 | 0x440458 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x1e, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x1e, 4) | inferred |
| 13 | 0x440458 | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0x1e, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0x1e, 4) | inferred |
| 14 | 0x440458 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x1e, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x1e, 4) | inferred |
| 15 | 0x440458 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x1e, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x1e, 4) | inferred |
| 16 | 0x440458 | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0x1e, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0x1e, 4) | inferred |
| 17 | 0x440458 | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0x1e, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0x1e, 4) | inferred |
| 18 | 0x440458 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x1e, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x1e, 4) | inferred |
| 19 | 0x440458 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x1e, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x1e, 4) | inferred |
| 20 | 0x440458 | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0x1e, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0x1e, 4) | inferred |
| 21 | 0x440458 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x1e, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x1e, 4) | inferred |
| 22 | 0x440458 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x1e, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x1e, 4) | inferred |
| 23 | 0x440458 | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0x1e, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0x1e, 4) | inferred |
| 24 | 0x440470 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2018, 8), (const, 0x0, 8) | inferred |
| 25 | 0x440470 | if ((unique, 0x31600, 1)) goto (ram, 0x440484, 1) |  | (ram, 0x440484, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x440474 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x440474 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2018, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2018, 8), (const, 0x5a, 8) | inferred |
| 28 | 0x440478 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x440478 | if ((unique, 0x31500, 1)) goto (ram, 0x440484, 1) |  | (ram, 0x440484, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x44047c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 31 | 0x44047c | (unique, 0xc200, 8) = ptrsub((ram, 0x9d2018, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x9d2018, 8), (const, 0x10, 8) | inferred |
| 32 | 0x44047c | (unique, 0x1000026a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x440480 | branch((ram, 0x440494, 1)) |  | (ram, 0x440494, 1) | inferred |
| 34 | 0x440484 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2088, 8), (const, 0x0, 8) | inferred |
| 35 | 0x440484 | if ((unique, 0x31600, 1)) goto (ram, 0x4404a8, 1) |  | (ram, 0x4404a8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x440488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x440488 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2088, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2088, 8), (const, 0x5a, 8) | inferred |
| 38 | 0x44048c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x44048c | if ((unique, 0x31500, 1)) goto (ram, 0x4404a8, 1) |  | (ram, 0x4404a8, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x440490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 41 | 0x440490 | (unique, 0xc200, 8) = ptrsub((ram, 0x9d2088, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x9d2088, 8), (const, 0x10, 8) | inferred |
| 42 | 0x440490 | (unique, 0x10000282, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x440494 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x440494 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 45 | 0x440498 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x44049c | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 47 | 0x44049c | (unique, 0x100005a2, 8) = ptradd((unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000292, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 48 | 0x44049c | (register, 0x4000, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100005a2, 8), (const, 0x20, 8) | inferred |
| 49 | 0x4404a0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x4404a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4404a0 | (unique, 0x10000752, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000752, 8) | (unique, 0x3b500, 8) | inferred |
| 52 | 0x4404a0 | (unique, 0x1000075a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000075a, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x4404b4 | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 54 | 0x4404b4 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x13, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ea, 8), (const, 0x13, 8), (const, 0x80, 8) | inferred |
| 55 | 0x4404b4 | (unique, 0x1000074a, 8) = copy((unique, 0x10000772, 8)) | (unique, 0x1000074a, 8) | (unique, 0x10000772, 8) | inferred |
| 56 | 0x4404b4 | (unique, 0x10000772, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000772, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x4404b8 | (ram, 0x322010, 8)((register, 0x4000, 8), (unique, 0x1000077a, 8)) |  | (ram, 0x322010, 8), (register, 0x4000, 8), (unique, 0x1000077a, 8) | inferred |
| 58 | 0x4404b8 | (register, 0x4008, 8) = phi((unique, 0x1000074a, 8), (unique, 0x10000752, 8), (unique, 0x1000075a, 8)) | (register, 0x4008, 8) | (unique, 0x1000074a, 8), (unique, 0x10000752, 8), (unique, 0x100007... | inferred |
| 59 | 0x4404b8 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x50, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x50, 4) | inferred |
| 60 | 0x4404b8 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x50, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x50, 4) | inferred |
| 61 | 0x4404b8 | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x50, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x50, 4) | inferred |
| 62 | 0x4404b8 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x50, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x50, 4) | inferred |
| 63 | 0x4404b8 | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0x50, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0x50, 4) | inferred |
| 64 | 0x4404b8 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x50, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x50, 4) | inferred |
| 65 | 0x4404b8 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x50, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x50, 4) | inferred |
| 66 | 0x4404b8 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x50, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x50, 4) | inferred |
| 67 | 0x4404b8 | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0x50, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0x50, 4) | inferred |
| 68 | 0x4404b8 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x50, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x50, 4) | inferred |
| 69 | 0x4404b8 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x50, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x50, 4) | inferred |
| 70 | 0x4404b8 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x50, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x50, 4) | inferred |
| 71 | 0x4404b8 | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0x50, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0x50, 4) | inferred |
| 72 | 0x4404b8 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x50, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x50, 4) | inferred |
| 73 | 0x4404b8 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x50, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x50, 4) | inferred |
| 74 | 0x4404b8 | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0x50, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0x50, 4) | inferred |
| 75 | 0x4404b8 | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0x50, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0x50, 4) | inferred |
| 76 | 0x4404b8 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x50, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x50, 4) | inferred |
| 77 | 0x4404b8 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x50, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x50, 4) | inferred |
| 78 | 0x4404b8 | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0x50, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0x50, 4) | inferred |
| 79 | 0x4404b8 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x50, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x50, 4) | inferred |
| 80 | 0x4404b8 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x50, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x50, 4) | inferred |
| 81 | 0x4404b8 | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0x50, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0x50, 4) | inferred |
| 82 | 0x4404b8 | (unique, 0x1000077a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000077a, 8) | (register, 0x4008, 8) | inferred |
| 83 | 0x4404c4 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2118, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2118, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4404c4 | if ((unique, 0x31600, 1)) goto (ram, 0x4404d8, 1) |  | (ram, 0x4404d8, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x4404c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x4404c8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2118, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2118, 8), (const, 0x5a, 8) | inferred |
| 87 | 0x4404cc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 88 | 0x4404cc | if ((unique, 0x31500, 1)) goto (ram, 0x4404d8, 1) |  | (ram, 0x4404d8, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x4404d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 90 | 0x4404d0 | (unique, 0xc200, 8) = ptrsub((ram, 0x9d2118, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x9d2118, 8), (const, 0x10, 8) | inferred |
| 91 | 0x4404d0 | (unique, 0x100002ba, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4404d4 | branch((ram, 0x4404e8, 1)) |  | (ram, 0x4404e8, 1) | inferred |
| 93 | 0x4404d8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d20b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d20b8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4404d8 | if ((unique, 0x31600, 1)) goto (ram, 0x4404fc, 1) |  | (ram, 0x4404fc, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x4404dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x4404dc | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d20b8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d20b8, 8), (const, 0x5a, 8) | inferred |
| 97 | 0x4404e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 98 | 0x4404e0 | if ((unique, 0x31500, 1)) goto (ram, 0x4404fc, 1) |  | (ram, 0x4404fc, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x4404e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d2, 8) | exact |
| 100 | 0x4404e4 | (unique, 0xc200, 8) = ptrsub((ram, 0x9d20b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x9d20b8, 8), (const, 0x10, 8) | inferred |
| 101 | 0x4404e4 | (unique, 0x100002d2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4404e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 103 | 0x4404e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 104 | 0x4404ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4404f0 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 106 | 0x4404f0 | (unique, 0x100005b2, 8) = ptradd((unique, 0x100002e2, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x100005b2, 8) | (unique, 0x100002e2, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 107 | 0x4404f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100005b2, 8), (const, 0x20, 8) | inferred |
| 108 | 0x4404f4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x4404f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 110 | 0x4404f4 | (unique, 0x3b500, 8) = phi((unique, 0x10000722, 8), (unique, 0x1000072a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000722, 8), (unique, 0x1000072a, 8) | inferred |
| 111 | 0x4404f4 | (unique, 0x10000722, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000722, 8) | (unique, 0x3b500, 8) | inferred |
| 112 | 0x4404f4 | (unique, 0x1000072a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000072a, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x4404f8 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x10000782, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000782, 8) | inferred |
| 114 | 0x4404f8 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x7d, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x7d, 4) | inferred |
| 115 | 0x4404f8 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x7d, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x7d, 4) | inferred |
| 116 | 0x4404f8 | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x7d, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x7d, 4) | inferred |
| 117 | 0x4404f8 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x7d, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x7d, 4) | inferred |
| 118 | 0x4404f8 | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0x7d, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0x7d, 4) | inferred |
| 119 | 0x4404f8 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x7d, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x7d, 4) | inferred |
| 120 | 0x4404f8 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x7d, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x7d, 4) | inferred |
| 121 | 0x4404f8 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x7d, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x7d, 4) | inferred |
| 122 | 0x4404f8 | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0x7d, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0x7d, 4) | inferred |
| 123 | 0x4404f8 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x7d, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x7d, 4) | inferred |
| 124 | 0x4404f8 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x7d, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x7d, 4) | inferred |
| 125 | 0x4404f8 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x7d, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x7d, 4) | inferred |
| 126 | 0x4404f8 | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0x7d, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0x7d, 4) | inferred |
| 127 | 0x4404f8 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x7d, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x7d, 4) | inferred |
| 128 | 0x4404f8 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x7d, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x7d, 4) | inferred |
| 129 | 0x4404f8 | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0x7d, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0x7d, 4) | inferred |
| 130 | 0x4404f8 | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0x7d, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0x7d, 4) | inferred |
| 131 | 0x4404f8 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x7d, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x7d, 4) | inferred |
| 132 | 0x4404f8 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x7d, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x7d, 4) | inferred |
| 133 | 0x4404f8 | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0x7d, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0x7d, 4) | inferred |
| 134 | 0x4404f8 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x7d, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x7d, 4) | inferred |
| 135 | 0x4404f8 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x7d, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x7d, 4) | inferred |
| 136 | 0x4404f8 | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0x7d, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0x7d, 4) | inferred |
| 137 | 0x4404f8 | (unique, 0x10000782, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000782, 8) | (unique, 0x3b500, 8) | inferred |
| 138 | 0x4404fc | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 139 | 0x4404fc | (ram, 0x9d2010, 8) = phi((ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | inferred |
| 140 | 0x4404fc | (ram, 0x9d2018, 8) = phi((ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8) | inferred |
| 141 | 0x4404fc | (ram, 0x9d2080, 8) = phi((ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | inferred |
| 142 | 0x4404fc | (ram, 0x9d2088, 8) = phi((ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8) | inferred |
| 143 | 0x4404fc | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 144 | 0x4404fc | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 145 | 0x4404fc | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 146 | 0x4404fc | (ram, 0x9d20d0, 8) = phi((ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8) | inferred |
| 147 | 0x4404fc | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 148 | 0x4404fc | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 149 | 0x4404fc | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 150 | 0x4404fc | (ram, 0x9d2100, 8) = phi((ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8) | inferred |
| 151 | 0x4404fc | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 152 | 0x4404fc | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 153 | 0x4404fc | (ram, 0x9d2170, 8) = phi((ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8) | inferred |
| 154 | 0x4404fc | (ram, 0x9d2178, 8) = phi((ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8) | inferred |
| 155 | 0x4404fc | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 156 | 0x4404fc | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 157 | 0x4404fc | (ram, 0x9d2228, 8) = phi((ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8) | inferred |
| 158 | 0x4404fc | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 159 | 0x4404fc | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 160 | 0x4404fc | (ram, 0x9d2258, 8) = phi((ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8) | inferred |
| 161 | 0x440504 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 162 | 0x440504 | (unique, 0x100005c2, 8) = ptradd((unique, 0x100002f2, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x100005c2, 8) | (unique, 0x100002f2, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 163 | 0x440504 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100005c2, 8), (const, 0x20, 8) | inferred |
| 164 | 0x44050c | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x1000078a, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x1000078a, 8) | inferred |
| 165 | 0x44050c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x90, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x90, 4) | inferred |
| 166 | 0x44050c | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x90, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x90, 4) | inferred |
| 167 | 0x44050c | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x90, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x90, 4) | inferred |
| 168 | 0x44050c | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x90, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x90, 4) | inferred |
| 169 | 0x44050c | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0x90, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0x90, 4) | inferred |
| 170 | 0x44050c | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x90, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x90, 4) | inferred |
| 171 | 0x44050c | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x90, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x90, 4) | inferred |
| 172 | 0x44050c | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x90, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x90, 4) | inferred |
| 173 | 0x44050c | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0x90, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0x90, 4) | inferred |
| 174 | 0x44050c | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x90, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x90, 4) | inferred |
| 175 | 0x44050c | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x90, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x90, 4) | inferred |
| 176 | 0x44050c | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x90, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x90, 4) | inferred |
| 177 | 0x44050c | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0x90, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0x90, 4) | inferred |
| 178 | 0x44050c | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x90, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x90, 4) | inferred |
| 179 | 0x44050c | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x90, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x90, 4) | inferred |
| 180 | 0x44050c | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0x90, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0x90, 4) | inferred |
| 181 | 0x44050c | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0x90, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0x90, 4) | inferred |
| 182 | 0x44050c | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x90, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x90, 4) | inferred |
| 183 | 0x44050c | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x90, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x90, 4) | inferred |
| 184 | 0x44050c | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0x90, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0x90, 4) | inferred |
| 185 | 0x44050c | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x90, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x90, 4) | inferred |
| 186 | 0x44050c | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x90, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x90, 4) | inferred |
| 187 | 0x44050c | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0x90, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0x90, 4) | inferred |
| 188 | 0x44050c | (unique, 0x10000202, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x10000202, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 189 | 0x44050c | (unique, 0x1000020a, 8) = ptradd((unique, 0x10000202, 8), (const, 0x1d, 8), (const, 0x80, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x1d, 8), (const, 0x80, 8) | inferred |
| 190 | 0x44050c | (unique, 0x1000078a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 4)) | (unique, 0x1000078a, 8) | (unique, 0x1000020a, 8), (const, 0x0, 4) | inferred |
| 191 | 0x44051c | (unique, 0x31600, 1) = int_equal((ram, 0x9d20f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d20f0, 8), (const, 0x0, 8) | inferred |
| 192 | 0x44051c | if ((unique, 0x31600, 1)) goto (ram, 0x440530, 1) |  | (ram, 0x440530, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x440520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x440520 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d20f0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d20f0, 8), (const, 0x5a, 8) | inferred |
| 195 | 0x440524 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 196 | 0x440524 | if ((unique, 0x31500, 1)) goto (ram, 0x440530, 1) |  | (ram, 0x440530, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x440528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 198 | 0x440528 | (unique, 0xc200, 8) = ptrsub((ram, 0x9d20f0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x9d20f0, 8), (const, 0x10, 8) | inferred |
| 199 | 0x440528 | (unique, 0x1000031a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 200 | 0x44052c | branch((ram, 0x440554, 1)) |  | (ram, 0x440554, 1) | inferred |
| 201 | 0x440530 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2248, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2248, 8), (const, 0x0, 8) | inferred |
| 202 | 0x440530 | if ((unique, 0x31600, 1)) goto (ram, 0x440544, 1) |  | (ram, 0x440544, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x440534 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x440534 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2248, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2248, 8), (const, 0x5a, 8) | inferred |
| 205 | 0x440538 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 206 | 0x440538 | if ((unique, 0x31500, 1)) goto (ram, 0x440544, 1) |  | (ram, 0x440544, 1), (unique, 0x31500, 1) | inferred |
| 207 | 0x44053c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 208 | 0x44053c | (unique, 0xc200, 8) = ptrsub((ram, 0x9d2248, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x9d2248, 8), (const, 0x10, 8) | inferred |
| 209 | 0x44053c | (unique, 0x10000332, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 210 | 0x440540 | branch((ram, 0x440554, 1)) |  | (ram, 0x440554, 1) | inferred |
| 211 | 0x440544 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2250, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2250, 8), (const, 0x0, 8) | inferred |
| 212 | 0x440544 | if ((unique, 0x31600, 1)) goto (ram, 0x440568, 1) |  | (ram, 0x440568, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x440548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x440548 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2250, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2250, 8), (const, 0x5a, 8) | inferred |
| 215 | 0x44054c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 216 | 0x44054c | if ((unique, 0x31500, 1)) goto (ram, 0x440568, 1) |  | (ram, 0x440568, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x440550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 218 | 0x440550 | (unique, 0xc200, 8) = ptrsub((ram, 0x9d2250, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x9d2250, 8), (const, 0x10, 8) | inferred |
| 219 | 0x440550 | (unique, 0x1000034a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 220 | 0x440554 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 221 | 0x440554 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 222 | 0x440558 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x44055c | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 224 | 0x44055c | (unique, 0x100005d2, 8) = ptradd((unique, 0x1000035a, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x100005d2, 8) | (unique, 0x1000035a, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 225 | 0x44055c | (register, 0x4000, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100005d2, 8), (const, 0x20, 8) | inferred |
| 226 | 0x440560 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 227 | 0x440560 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x440560 | (unique, 0x1000073a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000073a, 8) | (unique, 0x3b500, 8) | inferred |
| 229 | 0x440560 | (unique, 0x10000742, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000742, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x440570 | (unique, 0x10000252, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x10000252, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 231 | 0x440570 | (unique, 0x24100, 8) = ptradd((unique, 0x10000252, 8), (const, 0x45, 8), (const, 0x80, 8)) | (unique, 0x24100, 8) | (unique, 0x10000252, 8), (const, 0x45, 8), (const, 0x80, 8) | inferred |
| 232 | 0x440570 | (unique, 0x10000732, 8) = copy((unique, 0x10000792, 8)) | (unique, 0x10000732, 8) | (unique, 0x10000792, 8) | inferred |
| 233 | 0x440570 | (unique, 0x10000792, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000792, 8) | (unique, 0x24100, 8) | inferred |
| 234 | 0x440574 | (ram, 0x322010, 8)((register, 0x4000, 8), (unique, 0x1000079a, 8)) |  | (ram, 0x322010, 8), (register, 0x4000, 8), (unique, 0x1000079a, 8) | inferred |
| 235 | 0x440574 | (register, 0x4008, 8) = phi((unique, 0x10000732, 8), (unique, 0x1000073a, 8), (unique, 0x10000742, 8)) | (register, 0x4008, 8) | (unique, 0x10000732, 8), (unique, 0x1000073a, 8), (unique, 0x100007... | inferred |
| 236 | 0x440574 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xc0, 4) | inferred |
| 237 | 0x440574 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0xc0, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0xc0, 4) | inferred |
| 238 | 0x440574 | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0xc0, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0xc0, 4) | inferred |
| 239 | 0x440574 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0xc0, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0xc0, 4) | inferred |
| 240 | 0x440574 | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0xc0, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0xc0, 4) | inferred |
| 241 | 0x440574 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0xc0, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0xc0, 4) | inferred |
| 242 | 0x440574 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0xc0, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0xc0, 4) | inferred |
| 243 | 0x440574 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0xc0, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0xc0, 4) | inferred |
| 244 | 0x440574 | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0xc0, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0xc0, 4) | inferred |
| 245 | 0x440574 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0xc0, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0xc0, 4) | inferred |
| 246 | 0x440574 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0xc0, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0xc0, 4) | inferred |
| 247 | 0x440574 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0xc0, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0xc0, 4) | inferred |
| 248 | 0x440574 | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0xc0, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0xc0, 4) | inferred |
| 249 | 0x440574 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0xc0, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0xc0, 4) | inferred |
| 250 | 0x440574 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xc0, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xc0, 4) | inferred |
| 251 | 0x440574 | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0xc0, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0xc0, 4) | inferred |
| 252 | 0x440574 | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0xc0, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0xc0, 4) | inferred |
| 253 | 0x440574 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0xc0, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0xc0, 4) | inferred |
| 254 | 0x440574 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0xc0, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0xc0, 4) | inferred |
| 255 | 0x440574 | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0xc0, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0xc0, 4) | inferred |
| 256 | 0x440574 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0xc0, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0xc0, 4) | inferred |
| 257 | 0x440574 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0xc0, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0xc0, 4) | inferred |
| 258 | 0x440574 | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0xc0, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0xc0, 4) | inferred |
| 259 | 0x440574 | (unique, 0x1000079a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000079a, 8) | (register, 0x4008, 8) | inferred |
| 260 | 0x440578 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 261 | 0x440578 | (unique, 0x100005e2, 8) = ptradd((unique, 0x10000372, 8), (const, 0xf, 8), (const, 0x30, 8)) | (unique, 0x100005e2, 8) | (unique, 0x10000372, 8), (const, 0xf, 8), (const, 0x30, 8) | inferred |
| 262 | 0x440578 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100005e2, 8), (const, 0x20, 8) | inferred |
| 263 | 0x440584 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x100007a2, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007a2, 8) | inferred |
| 264 | 0x440584 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xd1, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xd1, 4) | inferred |
| 265 | 0x440584 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0xd1, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0xd1, 4) | inferred |
| 266 | 0x440584 | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0xd1, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0xd1, 4) | inferred |
| 267 | 0x440584 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0xd1, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0xd1, 4) | inferred |
| 268 | 0x440584 | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0xd1, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0xd1, 4) | inferred |
| 269 | 0x440584 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0xd1, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0xd1, 4) | inferred |
| 270 | 0x440584 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0xd1, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0xd1, 4) | inferred |
| 271 | 0x440584 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0xd1, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0xd1, 4) | inferred |
| 272 | 0x440584 | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0xd1, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0xd1, 4) | inferred |
| 273 | 0x440584 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0xd1, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0xd1, 4) | inferred |
| 274 | 0x440584 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0xd1, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0xd1, 4) | inferred |
| 275 | 0x440584 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0xd1, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0xd1, 4) | inferred |
| 276 | 0x440584 | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0xd1, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0xd1, 4) | inferred |
| 277 | 0x440584 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0xd1, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0xd1, 4) | inferred |
| 278 | 0x440584 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xd1, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xd1, 4) | inferred |
| 279 | 0x440584 | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0xd1, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0xd1, 4) | inferred |
| 280 | 0x440584 | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0xd1, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0xd1, 4) | inferred |
| 281 | 0x440584 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0xd1, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0xd1, 4) | inferred |
| 282 | 0x440584 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0xd1, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0xd1, 4) | inferred |
| 283 | 0x440584 | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0xd1, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0xd1, 4) | inferred |
| 284 | 0x440584 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0xd1, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0xd1, 4) | inferred |
| 285 | 0x440584 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0xd1, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0xd1, 4) | inferred |
| 286 | 0x440584 | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0xd1, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0xd1, 4) | inferred |
| 287 | 0x440584 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 288 | 0x440584 | (unique, 0x100001e2, 8) = ptradd((unique, 0x100001da, 8), (const, 0xb, 8), (const, 0x80, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0xb, 8), (const, 0x80, 8) | inferred |
| 289 | 0x440584 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 4)) | (unique, 0x100007a2, 8) | (unique, 0x100001e2, 8), (const, 0x0, 4) | inferred |
| 290 | 0x44058c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2100, 8), (const, 0x0, 8) | inferred |
| 291 | 0x44058c | if ((unique, 0x31600, 1)) goto (ram, 0x4405a4, 1) |  | (ram, 0x4405a4, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x440590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x440590 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2100, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2100, 8), (const, 0x5a, 8) | inferred |
| 294 | 0x440594 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 295 | 0x440594 | if ((unique, 0x31500, 1)) goto (ram, 0x4405a4, 1) |  | (ram, 0x4405a4, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x4405a0 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x100007aa, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007aa, 8) | inferred |
| 297 | 0x4405a0 | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xe4, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xe4, 4) | inferred |
| 298 | 0x4405a0 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0xe4, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0xe4, 4) | inferred |
| 299 | 0x4405a0 | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0xe4, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0xe4, 4) | inferred |
| 300 | 0x4405a0 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0xe4, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0xe4, 4) | inferred |
| 301 | 0x4405a0 | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0xe4, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0xe4, 4) | inferred |
| 302 | 0x4405a0 | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0xe4, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0xe4, 4) | inferred |
| 303 | 0x4405a0 | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0xe4, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0xe4, 4) | inferred |
| 304 | 0x4405a0 | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0xe4, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0xe4, 4) | inferred |
| 305 | 0x4405a0 | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0xe4, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0xe4, 4) | inferred |
| 306 | 0x4405a0 | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0xe4, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0xe4, 4) | inferred |
| 307 | 0x4405a0 | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0xe4, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0xe4, 4) | inferred |
| 308 | 0x4405a0 | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0xe4, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0xe4, 4) | inferred |
| 309 | 0x4405a0 | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0xe4, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0xe4, 4) | inferred |
| 310 | 0x4405a0 | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0xe4, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0xe4, 4) | inferred |
| 311 | 0x4405a0 | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xe4, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xe4, 4) | inferred |
| 312 | 0x4405a0 | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0xe4, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0xe4, 4) | inferred |
| 313 | 0x4405a0 | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0xe4, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0xe4, 4) | inferred |
| 314 | 0x4405a0 | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0xe4, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0xe4, 4) | inferred |
| 315 | 0x4405a0 | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0xe4, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0xe4, 4) | inferred |
| 316 | 0x4405a0 | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0xe4, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0xe4, 4) | inferred |
| 317 | 0x4405a0 | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0xe4, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0xe4, 4) | inferred |
| 318 | 0x4405a0 | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0xe4, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0xe4, 4) | inferred |
| 319 | 0x4405a0 | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0xe4, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0xe4, 4) | inferred |
| 320 | 0x4405a0 | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 321 | 0x4405a0 | (unique, 0x1000021a, 8) = ptradd((unique, 0x10000212, 8), (const, 0x1e, 8), (const, 0x80, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x1e, 8), (const, 0x80, 8) | inferred |
| 322 | 0x4405a0 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 4)) | (unique, 0x100007aa, 8) | (unique, 0x1000021a, 8), (const, 0x0, 4) | inferred |
| 323 | 0x4405a4 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 324 | 0x4405a4 | (ram, 0x9d2010, 8) = phi((ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | inferred |
| 325 | 0x4405a4 | (ram, 0x9d2018, 8) = phi((ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8) | inferred |
| 326 | 0x4405a4 | (ram, 0x9d2080, 8) = phi((ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | inferred |
| 327 | 0x4405a4 | (ram, 0x9d2088, 8) = phi((ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8) | inferred |
| 328 | 0x4405a4 | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 329 | 0x4405a4 | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 330 | 0x4405a4 | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 331 | 0x4405a4 | (ram, 0x9d20d0, 8) = phi((ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8) | inferred |
| 332 | 0x4405a4 | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 333 | 0x4405a4 | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 334 | 0x4405a4 | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 335 | 0x4405a4 | (ram, 0x9d2100, 8) = phi((ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8) | inferred |
| 336 | 0x4405a4 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 337 | 0x4405a4 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 338 | 0x4405a4 | (ram, 0x9d2170, 8) = phi((ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8) | inferred |
| 339 | 0x4405a4 | (ram, 0x9d2178, 8) = phi((ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8) | inferred |
| 340 | 0x4405a4 | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 341 | 0x4405a4 | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 342 | 0x4405a4 | (ram, 0x9d2228, 8) = phi((ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8) | inferred |
| 343 | 0x4405a4 | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 344 | 0x4405a4 | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 345 | 0x4405a4 | (ram, 0x9d2258, 8) = phi((ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8) | inferred |
| 346 | 0x4405a8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d20d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d20d0, 8), (const, 0x0, 8) | inferred |
| 347 | 0x4405a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4405c0, 1) |  | (ram, 0x4405c0, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x4405ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x4405ac | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d20d0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d20d0, 8), (const, 0x5a, 8) | inferred |
| 350 | 0x4405b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 351 | 0x4405b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4405c0, 1) |  | (ram, 0x4405c0, 1), (unique, 0x31500, 1) | inferred |
| 352 | 0x4405bc | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x100007b2, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007b2, 8) | inferred |
| 353 | 0x4405bc | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0xf7, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0xf7, 4) | inferred |
| 354 | 0x4405bc | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0xf7, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0xf7, 4) | inferred |
| 355 | 0x4405bc | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0xf7, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0xf7, 4) | inferred |
| 356 | 0x4405bc | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0xf7, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0xf7, 4) | inferred |
| 357 | 0x4405bc | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0xf7, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0xf7, 4) | inferred |
| 358 | 0x4405bc | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0xf7, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0xf7, 4) | inferred |
| 359 | 0x4405bc | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0xf7, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0xf7, 4) | inferred |
| 360 | 0x4405bc | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0xf7, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0xf7, 4) | inferred |
| 361 | 0x4405bc | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0xf7, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0xf7, 4) | inferred |
| 362 | 0x4405bc | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0xf7, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0xf7, 4) | inferred |
| 363 | 0x4405bc | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0xf7, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0xf7, 4) | inferred |
| 364 | 0x4405bc | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0xf7, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0xf7, 4) | inferred |
| 365 | 0x4405bc | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0xf7, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0xf7, 4) | inferred |
| 366 | 0x4405bc | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0xf7, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0xf7, 4) | inferred |
| 367 | 0x4405bc | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0xf7, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0xf7, 4) | inferred |
| 368 | 0x4405bc | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0xf7, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0xf7, 4) | inferred |
| 369 | 0x4405bc | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0xf7, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0xf7, 4) | inferred |
| 370 | 0x4405bc | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0xf7, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0xf7, 4) | inferred |
| 371 | 0x4405bc | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0xf7, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0xf7, 4) | inferred |
| 372 | 0x4405bc | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0xf7, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0xf7, 4) | inferred |
| 373 | 0x4405bc | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0xf7, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0xf7, 4) | inferred |
| 374 | 0x4405bc | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0xf7, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0xf7, 4) | inferred |
| 375 | 0x4405bc | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0xf7, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0xf7, 4) | inferred |
| 376 | 0x4405bc | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 377 | 0x4405bc | (unique, 0x100001fa, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x18, 8), (const, 0x80, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x18, 8), (const, 0x80, 8) | inferred |
| 378 | 0x4405bc | (unique, 0x100007b2, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 4)) | (unique, 0x100007b2, 8) | (unique, 0x100001fa, 8), (const, 0x0, 4) | inferred |
| 379 | 0x4405c0 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 380 | 0x4405c0 | (ram, 0x9d2010, 8) = phi((ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | inferred |
| 381 | 0x4405c0 | (ram, 0x9d2018, 8) = phi((ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8) | inferred |
| 382 | 0x4405c0 | (ram, 0x9d2080, 8) = phi((ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | inferred |
| 383 | 0x4405c0 | (ram, 0x9d2088, 8) = phi((ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8) | inferred |
| 384 | 0x4405c0 | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 385 | 0x4405c0 | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 386 | 0x4405c0 | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 387 | 0x4405c0 | (ram, 0x9d20d0, 8) = phi((ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8) | inferred |
| 388 | 0x4405c0 | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 389 | 0x4405c0 | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 390 | 0x4405c0 | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 391 | 0x4405c0 | (ram, 0x9d2100, 8) = phi((ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8) | inferred |
| 392 | 0x4405c0 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 393 | 0x4405c0 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 394 | 0x4405c0 | (ram, 0x9d2170, 8) = phi((ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8) | inferred |
| 395 | 0x4405c0 | (ram, 0x9d2178, 8) = phi((ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8) | inferred |
| 396 | 0x4405c0 | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 397 | 0x4405c0 | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 398 | 0x4405c0 | (ram, 0x9d2228, 8) = phi((ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8) | inferred |
| 399 | 0x4405c0 | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 400 | 0x4405c0 | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 401 | 0x4405c0 | (ram, 0x9d2258, 8) = phi((ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8) | inferred |
| 402 | 0x4405c4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2170, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2170, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4405c4 | if ((unique, 0x31600, 1)) goto (ram, 0x4405e0, 1) |  | (ram, 0x4405e0, 1), (unique, 0x31600, 1) | inferred |
| 404 | 0x4405c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 405 | 0x4405c8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2170, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2170, 8), (const, 0x5a, 8) | inferred |
| 406 | 0x4405cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 407 | 0x4405cc | if ((unique, 0x31500, 1)) goto (ram, 0x4405e0, 1) |  | (ram, 0x4405e0, 1), (unique, 0x31500, 1) | inferred |
| 408 | 0x4405dc | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x100007ba, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007ba, 8) | inferred |
| 409 | 0x4405dc | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x10b, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x10b, 4) | inferred |
| 410 | 0x4405dc | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x10b, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x10b, 4) | inferred |
| 411 | 0x4405dc | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x10b, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x10b, 4) | inferred |
| 412 | 0x4405dc | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x10b, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x10b, 4) | inferred |
| 413 | 0x4405dc | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0x10b, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0x10b, 4) | inferred |
| 414 | 0x4405dc | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x10b, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x10b, 4) | inferred |
| 415 | 0x4405dc | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x10b, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x10b, 4) | inferred |
| 416 | 0x4405dc | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x10b, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x10b, 4) | inferred |
| 417 | 0x4405dc | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0x10b, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0x10b, 4) | inferred |
| 418 | 0x4405dc | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x10b, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x10b, 4) | inferred |
| 419 | 0x4405dc | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x10b, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x10b, 4) | inferred |
| 420 | 0x4405dc | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x10b, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x10b, 4) | inferred |
| 421 | 0x4405dc | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0x10b, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0x10b, 4) | inferred |
| 422 | 0x4405dc | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x10b, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x10b, 4) | inferred |
| 423 | 0x4405dc | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x10b, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x10b, 4) | inferred |
| 424 | 0x4405dc | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0x10b, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0x10b, 4) | inferred |
| 425 | 0x4405dc | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0x10b, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0x10b, 4) | inferred |
| 426 | 0x4405dc | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x10b, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x10b, 4) | inferred |
| 427 | 0x4405dc | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x10b, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x10b, 4) | inferred |
| 428 | 0x4405dc | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0x10b, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0x10b, 4) | inferred |
| 429 | 0x4405dc | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x10b, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x10b, 4) | inferred |
| 430 | 0x4405dc | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x10b, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x10b, 4) | inferred |
| 431 | 0x4405dc | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0x10b, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0x10b, 4) | inferred |
| 432 | 0x4405dc | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 433 | 0x4405dc | (unique, 0x1000022a, 8) = ptradd((unique, 0x10000222, 8), (const, 0x2c, 8), (const, 0x80, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x2c, 8), (const, 0x80, 8) | inferred |
| 434 | 0x4405dc | (unique, 0x100007ba, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 4)) | (unique, 0x100007ba, 8) | (unique, 0x1000022a, 8), (const, 0x0, 4) | inferred |
| 435 | 0x4405e0 | (ram, 0x9bebc0, 4) = phi((ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4), (ram, 0x9bebc0, 4) | inferred |
| 436 | 0x4405e0 | (ram, 0x9d2010, 8) = phi((ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | inferred |
| 437 | 0x4405e0 | (ram, 0x9d2018, 8) = phi((ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (ram, 0x9d2018, 8), (ram, 0x9d2018, 8) | inferred |
| 438 | 0x4405e0 | (ram, 0x9d2080, 8) = phi((ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | inferred |
| 439 | 0x4405e0 | (ram, 0x9d2088, 8) = phi((ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (ram, 0x9d2088, 8), (ram, 0x9d2088, 8) | inferred |
| 440 | 0x4405e0 | (ram, 0x9d2090, 8) = phi((ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (ram, 0x9d2090, 8), (ram, 0x9d2090, 8) | inferred |
| 441 | 0x4405e0 | (ram, 0x9d2098, 8) = phi((ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (ram, 0x9d2098, 8), (ram, 0x9d2098, 8) | inferred |
| 442 | 0x4405e0 | (ram, 0x9d20b8, 8) = phi((ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8), (ram, 0x9d20b8, 8) | inferred |
| 443 | 0x4405e0 | (ram, 0x9d20d0, 8) = phi((ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8), (ram, 0x9d20d0, 8) | inferred |
| 444 | 0x4405e0 | (ram, 0x9d20e0, 8) = phi((ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8), (ram, 0x9d20e0, 8) | inferred |
| 445 | 0x4405e0 | (ram, 0x9d20e8, 8) = phi((ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8), (ram, 0x9d20e8, 8) | inferred |
| 446 | 0x4405e0 | (ram, 0x9d20f0, 8) = phi((ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8), (ram, 0x9d20f0, 8) | inferred |
| 447 | 0x4405e0 | (ram, 0x9d2100, 8) = phi((ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (ram, 0x9d2100, 8), (ram, 0x9d2100, 8) | inferred |
| 448 | 0x4405e0 | (ram, 0x9d2118, 8) = phi((ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (ram, 0x9d2118, 8), (ram, 0x9d2118, 8) | inferred |
| 449 | 0x4405e0 | (ram, 0x9d2120, 8) = phi((ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (ram, 0x9d2120, 8), (ram, 0x9d2120, 8) | inferred |
| 450 | 0x4405e0 | (ram, 0x9d2170, 8) = phi((ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (ram, 0x9d2170, 8), (ram, 0x9d2170, 8) | inferred |
| 451 | 0x4405e0 | (ram, 0x9d2178, 8) = phi((ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (ram, 0x9d2178, 8), (ram, 0x9d2178, 8) | inferred |
| 452 | 0x4405e0 | (ram, 0x9d21a0, 8) = phi((ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8), (ram, 0x9d21a0, 8) | inferred |
| 453 | 0x4405e0 | (ram, 0x9d21a8, 8) = phi((ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8), (ram, 0x9d21a8, 8) | inferred |
| 454 | 0x4405e0 | (ram, 0x9d2228, 8) = phi((ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (ram, 0x9d2228, 8), (ram, 0x9d2228, 8) | inferred |
| 455 | 0x4405e0 | (ram, 0x9d2248, 8) = phi((ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (ram, 0x9d2248, 8), (ram, 0x9d2248, 8) | inferred |
| 456 | 0x4405e0 | (ram, 0x9d2250, 8) = phi((ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (ram, 0x9d2250, 8), (ram, 0x9d2250, 8) | inferred |
| 457 | 0x4405e0 | (ram, 0x9d2258, 8) = phi((ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (ram, 0x9d2258, 8), (ram, 0x9d2258, 8) | inferred |
| 458 | 0x4405e0 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 459 | 0x4405e0 | (unique, 0x100005f2, 8) = ptradd((unique, 0x100003ba, 8), (const, 0x8, 8), (const, 0x30, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8), (const, 0x30, 8) | inferred |
| 460 | 0x4405e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f2, 8), (const, 0x20, 8) | inferred |
| 461 | 0x4405ec | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x100007c2, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007c2, 8) | inferred |
| 462 | 0x4405ec | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x11c, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x11c, 4) | inferred |
| 463 | 0x4405ec | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x11c, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x11c, 4) | inferred |
| 464 | 0x4405ec | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x11c, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x11c, 4) | inferred |
| 465 | 0x4405ec | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x11c, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x11c, 4) | inferred |
| 466 | 0x4405ec | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0x11c, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0x11c, 4) | inferred |
| 467 | 0x4405ec | (ram, 0x9d2090, 8) = indirect((ram, 0x9d2090, 8), (const, 0x11c, 4)) | (ram, 0x9d2090, 8) | (ram, 0x9d2090, 8), (const, 0x11c, 4) | inferred |
| 468 | 0x4405ec | (ram, 0x9d2098, 8) = indirect((ram, 0x9d2098, 8), (const, 0x11c, 4)) | (ram, 0x9d2098, 8) | (ram, 0x9d2098, 8), (const, 0x11c, 4) | inferred |
| 469 | 0x4405ec | (ram, 0x9d20b8, 8) = indirect((ram, 0x9d20b8, 8), (const, 0x11c, 4)) | (ram, 0x9d20b8, 8) | (ram, 0x9d20b8, 8), (const, 0x11c, 4) | inferred |
| 470 | 0x4405ec | (ram, 0x9d20d0, 8) = indirect((ram, 0x9d20d0, 8), (const, 0x11c, 4)) | (ram, 0x9d20d0, 8) | (ram, 0x9d20d0, 8), (const, 0x11c, 4) | inferred |
| 471 | 0x4405ec | (ram, 0x9d20e0, 8) = indirect((ram, 0x9d20e0, 8), (const, 0x11c, 4)) | (ram, 0x9d20e0, 8) | (ram, 0x9d20e0, 8), (const, 0x11c, 4) | inferred |
| 472 | 0x4405ec | (ram, 0x9d20e8, 8) = indirect((ram, 0x9d20e8, 8), (const, 0x11c, 4)) | (ram, 0x9d20e8, 8) | (ram, 0x9d20e8, 8), (const, 0x11c, 4) | inferred |
| 473 | 0x4405ec | (ram, 0x9d20f0, 8) = indirect((ram, 0x9d20f0, 8), (const, 0x11c, 4)) | (ram, 0x9d20f0, 8) | (ram, 0x9d20f0, 8), (const, 0x11c, 4) | inferred |
| 474 | 0x4405ec | (ram, 0x9d2100, 8) = indirect((ram, 0x9d2100, 8), (const, 0x11c, 4)) | (ram, 0x9d2100, 8) | (ram, 0x9d2100, 8), (const, 0x11c, 4) | inferred |
| 475 | 0x4405ec | (ram, 0x9d2118, 8) = indirect((ram, 0x9d2118, 8), (const, 0x11c, 4)) | (ram, 0x9d2118, 8) | (ram, 0x9d2118, 8), (const, 0x11c, 4) | inferred |
| 476 | 0x4405ec | (ram, 0x9d2120, 8) = indirect((ram, 0x9d2120, 8), (const, 0x11c, 4)) | (ram, 0x9d2120, 8) | (ram, 0x9d2120, 8), (const, 0x11c, 4) | inferred |
| 477 | 0x4405ec | (ram, 0x9d2170, 8) = indirect((ram, 0x9d2170, 8), (const, 0x11c, 4)) | (ram, 0x9d2170, 8) | (ram, 0x9d2170, 8), (const, 0x11c, 4) | inferred |
| 478 | 0x4405ec | (ram, 0x9d2178, 8) = indirect((ram, 0x9d2178, 8), (const, 0x11c, 4)) | (ram, 0x9d2178, 8) | (ram, 0x9d2178, 8), (const, 0x11c, 4) | inferred |
| 479 | 0x4405ec | (ram, 0x9d21a0, 8) = indirect((ram, 0x9d21a0, 8), (const, 0x11c, 4)) | (ram, 0x9d21a0, 8) | (ram, 0x9d21a0, 8), (const, 0x11c, 4) | inferred |
| 480 | 0x4405ec | (ram, 0x9d21a8, 8) = indirect((ram, 0x9d21a8, 8), (const, 0x11c, 4)) | (ram, 0x9d21a8, 8) | (ram, 0x9d21a8, 8), (const, 0x11c, 4) | inferred |
| 481 | 0x4405ec | (ram, 0x9d2228, 8) = indirect((ram, 0x9d2228, 8), (const, 0x11c, 4)) | (ram, 0x9d2228, 8) | (ram, 0x9d2228, 8), (const, 0x11c, 4) | inferred |
| 482 | 0x4405ec | (ram, 0x9d2248, 8) = indirect((ram, 0x9d2248, 8), (const, 0x11c, 4)) | (ram, 0x9d2248, 8) | (ram, 0x9d2248, 8), (const, 0x11c, 4) | inferred |
| 483 | 0x4405ec | (ram, 0x9d2250, 8) = indirect((ram, 0x9d2250, 8), (const, 0x11c, 4)) | (ram, 0x9d2250, 8) | (ram, 0x9d2250, 8), (const, 0x11c, 4) | inferred |
| 484 | 0x4405ec | (ram, 0x9d2258, 8) = indirect((ram, 0x9d2258, 8), (const, 0x11c, 4)) | (ram, 0x9d2258, 8) | (ram, 0x9d2258, 8), (const, 0x11c, 4) | inferred |
| 485 | 0x4405ec | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ee8, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0x9d2ee8, 8) | inferred |
| 486 | 0x4405ec | (unique, 0x100001d2, 8) = ptradd((unique, 0x100001ca, 8), (const, 0x4, 8), (const, 0x80, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8), (const, 0x80, 8) | inferred |
| 487 | 0x4405ec | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 4)) | (unique, 0x100007c2, 8) | (unique, 0x100001d2, 8), (const, 0x0, 4) | inferred |
| 488 | 0x4405f4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2178, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2178, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4405f4 | if ((unique, 0x31600, 1)) goto (ram, 0x440610, 1) |  | (ram, 0x440610, 1), (unique, 0x31600, 1) | inferred |
| 490 | 0x4405f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 491 | 0x4405f8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9d2178, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (ram, 0x9d2178, 8), (const, 0x5a, 8) | inferred |
| 492 | 0x4405fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 493 | 0x4405fc | if ((unique, 0x31500, 1)) goto (ram, 0x440610, 1) |  | (ram, 0x440610, 1), (unique, 0x31500, 1) | inferred |
| 494 | 0x44060c | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x100007ca, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100007ca, 8) | inferred |
| 495 | 0x44060c | (ram, 0x9bebc0, 4) = indirect((ram, 0x9bebc0, 4), (const, 0x130, 4)) | (ram, 0x9bebc0, 4) | (ram, 0x9bebc0, 4), (const, 0x130, 4) | inferred |
| 496 | 0x44060c | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x130, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x130, 4) | inferred |
| 497 | 0x44060c | (ram, 0x9d2018, 8) = indirect((ram, 0x9d2018, 8), (const, 0x130, 4)) | (ram, 0x9d2018, 8) | (ram, 0x9d2018, 8), (const, 0x130, 4) | inferred |
| 498 | 0x44060c | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x130, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x130, 4) | inferred |
| 499 | 0x44060c | (ram, 0x9d2088, 8) = indirect((ram, 0x9d2088, 8), (const, 0x130, 4)) | (ram, 0x9d2088, 8) | (ram, 0x9d2088, 8), (const, 0x130, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 87 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x440440\n0x440470"]
    BB1["Block 1\n0x440474\n0x440478"]
    BB2["Block 2\n0x440484\n0x440484"]
    BB3["Block 3\n0x440488\n0x44048c"]
    BB4["Block 4\n0x440490\n0x440490"]
    BB5["Block 5\n0x4404a8\n0x4404b4"]
    BB6["Block 6\n0x44047c\n0x440480"]
    BB7["Block 7\n0x440494\n0x4404a0"]
    BB8["Block 8\n0x4404a0\n0x4404a0"]
    BB9["Block 9\n0x4404b8\n0x4404c4"]
    BB10["Block 10\n0x4404c8\n0x4404cc"]
    BB11["Block 11\n0x4404d8\n0x4404d8"]
    BB12["Block 12\n0x4404dc\n0x4404e0"]
    BB13["Block 13\n0x4404e4\n0x4404e4"]
    BB14["Block 14\n0x4404d0\n0x4404d4"]
    BB15["Block 15\n0x4404e8\n0x4404f4"]
    BB16["Block 16\n0x4404f4\n0x4404f4"]
    BB17["Block 17\n0x4404f4\n0x4404f8"]
    BB18["Block 18\n0x4404fc\n0x44051c"]
    BB19["Block 19\n0x440520\n0x440524"]
    BB20["Block 20\n0x440530\n0x440530"]
    BB21["Block 21\n0x440534\n0x440538"]
    BB22["Block 22\n0x44053c\n0x440540"]
    BB23["Block 23\n0x440544\n0x440544"]
    BB24["Block 24\n0x440548\n0x44054c"]
    BB25["Block 25\n0x440550\n0x440550"]
    BB26["Block 26\n0x440568\n0x440570"]
    BB27["Block 27\n0x440528\n0x44052c"]
    BB28["Block 28\n0x440554\n0x440560"]
    BB29["Block 29\n0x440560\n0x440560"]
    BB30["Block 30\n0x440574\n0x44058c"]
    BB31["Block 31\n0x440590\n0x440594"]
    BB32["Block 32\n0x440598\n0x4405a0"]
    BB33["Block 33\n0x4405a4\n0x4405a8"]
    BB34["Block 34\n0x4405ac\n0x4405b0"]
    BB35["Block 35\n0x4405b4\n0x4405bc"]
    BB36["Block 36\n0x4405c0\n0x4405c4"]
    BB37["Block 37\n0x4405c8\n0x4405cc"]
    BB38["Block 38\n0x4405d0\n0x4405dc"]
    BB39["Block 39\n0x4405e0\n0x4405f4"]
    BB40["Block 40\n0x4405f8\n0x4405fc"]
    BB41["Block 41\n0x440600\n0x44060c"]
    BB42["Block 42\n0x440610\n0x440614"]
    BB43["Block 43\n0x440618\n0x44061c"]
    BB44["Block 44\n0x440620\n0x44062c"]
    BB45["Block 45\n0x440630\n0x440638"]
    BB46["Block 46\n0x44063c\n0x440640"]
    BB47["Block 47\n0x440644\n0x44064c"]
    BB48["Block 48\n0x440658\n0x440658"]
    BB49["Block 49\n0x44065c\n0x440660"]
    BB50["Block 50\n0x440664\n0x44066c"]
    BB51["Block 51\n0x440670\n0x440674"]
    BB52["Block 52\n0x440678\n0x440678"]
    BB53["Block 53\n0x440650\n0x440654"]
    BB54["Block 54\n0x44067c\n0x440688"]
    BB55["Block 55\n0x440688\n0x440688"]
    BB56["Block 56\n0x440688\n0x44068c"]
    BB57["Block 57\n0x440690\n0x440694"]
    BB58["Block 58\n0x440698\n0x44069c"]
    BB59["Block 59\n0x4406c0\n0x4406d8"]
    BB60["Block 60\n0x4406a0\n0x4406bc"]
    BB61["Block 61\n0x4406dc\n0x4406e8"]
    BB62["Block 62\n0x4406ec\n0x4406f0"]
    BB63["Block 63\n0x4406fc\n0x4406fc"]
    BB64["Block 64\n0x440700\n0x440700"]
    BB65["Block 65\n0x4406f4\n0x4406f8"]
    BB66["Block 66\n0x440704\n0x440710"]
    BB67["Block 67\n0x440710\n0x440710"]
    BB68["Block 68\n0x440710\n0x440714"]
    BB69["Block 69\n0x440718\n0x440720"]
    BB70["Block 70\n0x440724\n0x440728"]
    BB71["Block 71\n0x440734\n0x440734"]
    BB72["Block 72\n0x440738\n0x440738"]
    BB73["Block 73\n0x44072c\n0x440730"]
    BB74["Block 74\n0x44073c\n0x440748"]
    BB75["Block 75\n0x440748\n0x440748"]
    BB76["Block 76\n0x440748\n0x44074c"]
    BB77["Block 77\n0x440750\n0x440764"]
    BB78["Block 78\n0x4407a8\n0x4407e0"]
    BB79["Block 79\n0x440768\n0x4407a4"]
    BB80["Block 80\n0x4407e4\n0x4407ec"]
    BB81["Block 81\n0x4407f0\n0x4407f4"]
    BB82["Block 82\n0x4407f8\n0x440814"]
    BB83["Block 83\n0x440818\n0x440818"]
    BB84["Block 84\n0x44081c\n0x440820"]
    BB85["Block 85\n0x440824\n0x440840"]
    BB86["Block 86\n0x440844\n0x440858"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB53
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB69
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB77
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x440440 | 0x440470 | 0 | 2 |
| 1 | 0x440474 | 0x440478 | 1 | 2 |
| 2 | 0x440484 | 0x440484 | 2 | 2 |
| 3 | 0x440488 | 0x44048c | 1 | 2 |
| 4 | 0x440490 | 0x440490 | 1 | 1 |
| 5 | 0x4404a8 | 0x4404b4 | 2 | 1 |
| 6 | 0x44047c | 0x440480 | 1 | 1 |
| 7 | 0x440494 | 0x4404a0 | 2 | 2 |
| 8 | 0x4404a0 | 0x4404a0 | 1 | 1 |
| 9 | 0x4404b8 | 0x4404c4 | 3 | 2 |
| 10 | 0x4404c8 | 0x4404cc | 1 | 2 |
| 11 | 0x4404d8 | 0x4404d8 | 2 | 2 |
| 12 | 0x4404dc | 0x4404e0 | 1 | 2 |
| 13 | 0x4404e4 | 0x4404e4 | 1 | 1 |
| 14 | 0x4404d0 | 0x4404d4 | 1 | 1 |
| 15 | 0x4404e8 | 0x4404f4 | 2 | 2 |
| 16 | 0x4404f4 | 0x4404f4 | 1 | 1 |
| 17 | 0x4404f4 | 0x4404f8 | 2 | 1 |
| 18 | 0x4404fc | 0x44051c | 3 | 2 |
| 19 | 0x440520 | 0x440524 | 1 | 2 |
| 20 | 0x440530 | 0x440530 | 2 | 2 |
| 21 | 0x440534 | 0x440538 | 1 | 2 |
| 22 | 0x44053c | 0x440540 | 1 | 1 |
| 23 | 0x440544 | 0x440544 | 2 | 2 |
| 24 | 0x440548 | 0x44054c | 1 | 2 |
| 25 | 0x440550 | 0x440550 | 1 | 1 |
| 26 | 0x440568 | 0x440570 | 2 | 1 |
| 27 | 0x440528 | 0x44052c | 1 | 1 |
| 28 | 0x440554 | 0x440560 | 3 | 2 |
| 29 | 0x440560 | 0x440560 | 1 | 1 |
| 30 | 0x440574 | 0x44058c | 3 | 2 |
| 31 | 0x440590 | 0x440594 | 1 | 2 |
| 32 | 0x440598 | 0x4405a0 | 1 | 1 |
| 33 | 0x4405a4 | 0x4405a8 | 3 | 2 |
| 34 | 0x4405ac | 0x4405b0 | 1 | 2 |
| 35 | 0x4405b4 | 0x4405bc | 1 | 1 |
| 36 | 0x4405c0 | 0x4405c4 | 3 | 2 |
| 37 | 0x4405c8 | 0x4405cc | 1 | 2 |
| 38 | 0x4405d0 | 0x4405dc | 1 | 1 |
| 39 | 0x4405e0 | 0x4405f4 | 3 | 2 |
| 40 | 0x4405f8 | 0x4405fc | 1 | 2 |
| 41 | 0x440600 | 0x44060c | 1 | 1 |
| 42 | 0x440610 | 0x440614 | 3 | 2 |
| 43 | 0x440618 | 0x44061c | 1 | 2 |
| 44 | 0x440620 | 0x44062c | 1 | 1 |
| 45 | 0x440630 | 0x440638 | 3 | 2 |
| 46 | 0x44063c | 0x440640 | 1 | 2 |
| 47 | 0x440644 | 0x44064c | 1 | 2 |
| 48 | 0x440658 | 0x440658 | 3 | 2 |
| 49 | 0x44065c | 0x440660 | 1 | 2 |
| 50 | 0x440664 | 0x44066c | 1 | 2 |
| 51 | 0x440670 | 0x440674 | 3 | 2 |
| 52 | 0x440678 | 0x440678 | 2 | 1 |
| 53 | 0x440650 | 0x440654 | 1 | 1 |
| 54 | 0x44067c | 0x440688 | 2 | 2 |
| 55 | 0x440688 | 0x440688 | 1 | 1 |
| 56 | 0x440688 | 0x44068c | 2 | 1 |
| 57 | 0x440690 | 0x440694 | 2 | 2 |
| 58 | 0x440698 | 0x44069c | 1 | 2 |
| 59 | 0x4406c0 | 0x4406d8 | 2 | 1 |
| 60 | 0x4406a0 | 0x4406bc | 1 | 1 |
| 61 | 0x4406dc | 0x4406e8 | 2 | 2 |
| 62 | 0x4406ec | 0x4406f0 | 1 | 2 |
| 63 | 0x4406fc | 0x4406fc | 2 | 2 |
| 64 | 0x440700 | 0x440700 | 1 | 1 |
| 65 | 0x4406f4 | 0x4406f8 | 1 | 1 |
| 66 | 0x440704 | 0x440710 | 2 | 2 |
| 67 | 0x440710 | 0x440710 | 1 | 1 |
| 68 | 0x440710 | 0x440714 | 2 | 1 |
| 69 | 0x440718 | 0x440720 | 2 | 2 |
| 70 | 0x440724 | 0x440728 | 1 | 2 |
| 71 | 0x440734 | 0x440734 | 2 | 2 |
| 72 | 0x440738 | 0x440738 | 1 | 1 |
| 73 | 0x44072c | 0x440730 | 1 | 1 |
| 74 | 0x44073c | 0x440748 | 2 | 2 |
| 75 | 0x440748 | 0x440748 | 1 | 1 |
| 76 | 0x440748 | 0x44074c | 2 | 1 |
| 77 | 0x440750 | 0x440764 | 2 | 2 |
| 78 | 0x4407a8 | 0x4407e0 | 1 | 1 |
| 79 | 0x440768 | 0x4407a4 | 1 | 1 |
| 80 | 0x4407e4 | 0x4407ec | 2 | 2 |
| 81 | 0x4407f0 | 0x4407f4 | 1 | 2 |
| 82 | 0x4407f8 | 0x440814 | 1 | 1 |
| 83 | 0x440818 | 0x440818 | 3 | 2 |
| 84 | 0x44081c | 0x440820 | 1 | 2 |
| 85 | 0x440824 | 0x440840 | 1 | 1 |
| 86 | 0x440844 | 0x440858 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 77 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x440440\n0x440473"]
    BB1["Block 1\n0x440474\n0x44047b"]
    BB2["Block 2\n0x44047c\n0x440483"]
    BB3["Block 3\n0x440484\n0x440487"]
    BB4["Block 4\n0x440488\n0x44048f"]
    BB5["Block 5\n0x440490\n0x440493"]
    BB6["Block 6\n0x440494\n0x4404a7"]
    BB7["Block 7\n0x4404a8\n0x4404b7"]
    BB8["Block 8\n0x4404b8\n0x4404c7"]
    BB9["Block 9\n0x4404c8\n0x4404cf"]
    BB10["Block 10\n0x4404d0\n0x4404d7"]
    BB11["Block 11\n0x4404d8\n0x4404db"]
    BB12["Block 12\n0x4404dc\n0x4404e3"]
    BB13["Block 13\n0x4404e4\n0x4404e7"]
    BB14["Block 14\n0x4404e8\n0x4404fb"]
    BB15["Block 15\n0x4404fc\n0x44051f"]
    BB16["Block 16\n0x440520\n0x440527"]
    BB17["Block 17\n0x440528\n0x44052f"]
    BB18["Block 18\n0x440530\n0x440533"]
    BB19["Block 19\n0x440534\n0x44053b"]
    BB20["Block 20\n0x44053c\n0x440543"]
    BB21["Block 21\n0x440544\n0x440547"]
    BB22["Block 22\n0x440548\n0x44054f"]
    BB23["Block 23\n0x440550\n0x440553"]
    BB24["Block 24\n0x440554\n0x440567"]
    BB25["Block 25\n0x440568\n0x440573"]
    BB26["Block 26\n0x440574\n0x44058f"]
    BB27["Block 27\n0x440590\n0x440597"]
    BB28["Block 28\n0x440598\n0x4405a3"]
    BB29["Block 29\n0x4405a4\n0x4405ab"]
    BB30["Block 30\n0x4405ac\n0x4405b3"]
    BB31["Block 31\n0x4405b4\n0x4405bf"]
    BB32["Block 32\n0x4405c0\n0x4405c7"]
    BB33["Block 33\n0x4405c8\n0x4405cf"]
    BB34["Block 34\n0x4405d0\n0x4405df"]
    BB35["Block 35\n0x4405e0\n0x4405f7"]
    BB36["Block 36\n0x4405f8\n0x4405ff"]
    BB37["Block 37\n0x440600\n0x44060f"]
    BB38["Block 38\n0x440610\n0x440617"]
    BB39["Block 39\n0x440618\n0x44061f"]
    BB40["Block 40\n0x440620\n0x44062f"]
    BB41["Block 41\n0x440630\n0x44063b"]
    BB42["Block 42\n0x44063c\n0x440643"]
    BB43["Block 43\n0x440644\n0x44064f"]
    BB44["Block 44\n0x440650\n0x440657"]
    BB45["Block 45\n0x440658\n0x44065b"]
    BB46["Block 46\n0x44065c\n0x440663"]
    BB47["Block 47\n0x440664\n0x44066f"]
    BB48["Block 48\n0x440670\n0x440677"]
    BB49["Block 49\n0x440678\n0x44067b"]
    BB50["Block 50\n0x44067c\n0x44068f"]
    BB51["Block 51\n0x440690\n0x440697"]
    BB52["Block 52\n0x440698\n0x44069f"]
    BB53["Block 53\n0x4406a0\n0x4406bf"]
    BB54["Block 54\n0x4406c0\n0x4406db"]
    BB55["Block 55\n0x4406dc\n0x4406eb"]
    BB56["Block 56\n0x4406ec\n0x4406f3"]
    BB57["Block 57\n0x4406f4\n0x4406fb"]
    BB58["Block 58\n0x4406fc\n0x4406ff"]
    BB59["Block 59\n0x440700\n0x440703"]
    BB60["Block 60\n0x440704\n0x440717"]
    BB61["Block 61\n0x440718\n0x440723"]
    BB62["Block 62\n0x440724\n0x44072b"]
    BB63["Block 63\n0x44072c\n0x440733"]
    BB64["Block 64\n0x440734\n0x440737"]
    BB65["Block 65\n0x440738\n0x44073b"]
    BB66["Block 66\n0x44073c\n0x44074f"]
    BB67["Block 67\n0x440750\n0x440767"]
    BB68["Block 68\n0x440768\n0x4407a7"]
    BB69["Block 69\n0x4407a8\n0x4407e3"]
    BB70["Block 70\n0x4407e4\n0x4407ef"]
    BB71["Block 71\n0x4407f0\n0x4407f7"]
    BB72["Block 72\n0x4407f8\n0x440817"]
    BB73["Block 73\n0x440818\n0x44081b"]
    BB74["Block 74\n0x44081c\n0x440823"]
    BB75["Block 75\n0x440824\n0x440843"]
    BB76["Block 76\n0x440844\n0x44085b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB50
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB60
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB66
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB70
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x440440 | 0x440473 | 13 |
| 1 | 0x440474 | 0x44047b | 2 |
| 2 | 0x44047c | 0x440483 | 2 |
| 3 | 0x440484 | 0x440487 | 1 |
| 4 | 0x440488 | 0x44048f | 2 |
| 5 | 0x440490 | 0x440493 | 1 |
| 6 | 0x440494 | 0x4404a7 | 5 |
| 7 | 0x4404a8 | 0x4404b7 | 4 |
| 8 | 0x4404b8 | 0x4404c7 | 4 |
| 9 | 0x4404c8 | 0x4404cf | 2 |
| 10 | 0x4404d0 | 0x4404d7 | 2 |
| 11 | 0x4404d8 | 0x4404db | 1 |
| 12 | 0x4404dc | 0x4404e3 | 2 |
| 13 | 0x4404e4 | 0x4404e7 | 1 |
| 14 | 0x4404e8 | 0x4404fb | 5 |
| 15 | 0x4404fc | 0x44051f | 9 |
| 16 | 0x440520 | 0x440527 | 2 |
| 17 | 0x440528 | 0x44052f | 2 |
| 18 | 0x440530 | 0x440533 | 1 |
| 19 | 0x440534 | 0x44053b | 2 |
| 20 | 0x44053c | 0x440543 | 2 |
| 21 | 0x440544 | 0x440547 | 1 |
| 22 | 0x440548 | 0x44054f | 2 |
| 23 | 0x440550 | 0x440553 | 1 |
| 24 | 0x440554 | 0x440567 | 5 |
| 25 | 0x440568 | 0x440573 | 3 |
| 26 | 0x440574 | 0x44058f | 7 |
| 27 | 0x440590 | 0x440597 | 2 |
| 28 | 0x440598 | 0x4405a3 | 3 |
| 29 | 0x4405a4 | 0x4405ab | 2 |
| 30 | 0x4405ac | 0x4405b3 | 2 |
| 31 | 0x4405b4 | 0x4405bf | 3 |
| 32 | 0x4405c0 | 0x4405c7 | 2 |
| 33 | 0x4405c8 | 0x4405cf | 2 |
| 34 | 0x4405d0 | 0x4405df | 4 |
| 35 | 0x4405e0 | 0x4405f7 | 6 |
| 36 | 0x4405f8 | 0x4405ff | 2 |
| 37 | 0x440600 | 0x44060f | 4 |
| 38 | 0x440610 | 0x440617 | 2 |
| 39 | 0x440618 | 0x44061f | 2 |
| 40 | 0x440620 | 0x44062f | 4 |
| 41 | 0x440630 | 0x44063b | 3 |
| 42 | 0x44063c | 0x440643 | 2 |
| 43 | 0x440644 | 0x44064f | 3 |
| 44 | 0x440650 | 0x440657 | 2 |
| 45 | 0x440658 | 0x44065b | 1 |
| 46 | 0x44065c | 0x440663 | 2 |
| 47 | 0x440664 | 0x44066f | 3 |
| 48 | 0x440670 | 0x440677 | 2 |
| 49 | 0x440678 | 0x44067b | 1 |
| 50 | 0x44067c | 0x44068f | 5 |
| 51 | 0x440690 | 0x440697 | 2 |
| 52 | 0x440698 | 0x44069f | 2 |
| 53 | 0x4406a0 | 0x4406bf | 8 |
| 54 | 0x4406c0 | 0x4406db | 7 |
| 55 | 0x4406dc | 0x4406eb | 4 |
| 56 | 0x4406ec | 0x4406f3 | 2 |
| 57 | 0x4406f4 | 0x4406fb | 2 |
| 58 | 0x4406fc | 0x4406ff | 1 |
| 59 | 0x440700 | 0x440703 | 1 |
| 60 | 0x440704 | 0x440717 | 5 |
| 61 | 0x440718 | 0x440723 | 3 |
| 62 | 0x440724 | 0x44072b | 2 |
| 63 | 0x44072c | 0x440733 | 2 |
| 64 | 0x440734 | 0x440737 | 1 |
| 65 | 0x440738 | 0x44073b | 1 |
| 66 | 0x44073c | 0x44074f | 5 |
| 67 | 0x440750 | 0x440767 | 6 |
| 68 | 0x440768 | 0x4407a7 | 16 |
| 69 | 0x4407a8 | 0x4407e3 | 15 |
| 70 | 0x4407e4 | 0x4407ef | 3 |
| 71 | 0x4407f0 | 0x4407f7 | 2 |
| 72 | 0x4407f8 | 0x440817 | 8 |
| 73 | 0x440818 | 0x44081b | 1 |
| 74 | 0x44081c | 0x440823 | 2 |
| 75 | 0x440824 | 0x440843 | 8 |
| 76 | 0x440844 | 0x44085b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 9 | 15 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 19 | 27 |
| 18 | 28 |
| 28 | 29 |
| 18 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 48 | 52 |
| 47 | 53 |
| 45 | 54 |
| 57 | 58 |
| 57 | 59 |
| 58 | 60 |
| 57 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 62 | 65 |
| 61 | 66 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 70 | 73 |
| 69 | 74 |
| 77 | 78 |
| 77 | 79 |
| 77 | 80 |
| 80 | 81 |
| 81 | 82 |
| 80 | 83 |
| 83 | 84 |
| 84 | 85 |
| 83 | 86 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d350, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x328ae0, 8) |

## Call Graph

```mermaid
flowchart LR
    SetTextures["SetTextures"]
    Update_caller["Update"]
    Update_caller --> SetTextures
    LoadTextureDB_callee["LoadTextureDB"]
    SetTextures -->|"call"| LoadTextureDB_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    SetTextures -->|"call"| SetTexture_callee
    UnloadTextureDB_callee["UnloadTextureDB"]
    SetTextures -->|"call"| UnloadTextureDB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAdjustableHUD` | `0x43da60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadTextureDB` | `CTouchInterface` | `0x31d350` | `0x440458` | No | Yes | LoadTextureDB |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4404b8` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4404f8` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x44050c` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440574` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440584` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4405a0` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4405bc` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4405dc` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4405ec` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x44060c` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x44062c` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x44068c` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4406ac` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4406cc` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4406dc` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440714` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x44074c` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440774` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440784` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440794` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4407b4` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4407c4` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4407d4` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4407e4` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440804` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440814` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440830` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x440840` | No | Yes | SetTexture |
| `UnloadTextureDB` | `CTouchInterface` | `0x328ae0` | `0x440858` | No | Yes | UnloadTextureDB |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e250` | — | — | INDIRECTION | No | Yes |
| `0x8a5ba0` | — | — | DATA | No | Yes |
| `0x43da94` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAdjustableHUD::SetTextures | CAdjustableHUD | WRITE | Yes | Yes |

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

