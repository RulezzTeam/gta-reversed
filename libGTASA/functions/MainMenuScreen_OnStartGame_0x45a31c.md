# Function: `OnStartGame`

> **Qualified Name:** `MainMenuScreen::OnStartGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a31c` |
| **Signature** | `void OnStartGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `MainMenuScreen` |
| **Class** | `MainMenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 217 |
| **Body Range** | `0x45a31c` .. `0x45a67f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4814
DWARF DIE: 2d2f1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45a31c
 * Qualified namespace: MainMenuScreen
 * Class / struct (namespace): MainMenuScreen
 * Signature: void OnStartGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * CALLEE: Menu_PopulateSaves @ 0x31da70 | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: FlowScreen @ 0x319850 | FlowScreen
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: Menu_NewGame @ 0x32da70 | (global)
 * CALLEE: Unload @ 0x32f0b0 | MobileMenu
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Menu_SwitchOffToGame @ 0x31a920 | (global)
 * CALLEE: PushScreen @ 0x326d10 | MenuScreen
 * TYPE: ulong | ulong
 * TYPE: MenuItem * | MenuItem
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: FlowScreen * | FlowScreen
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4814
   DWARF DIE: 2d2f1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MainMenuScreen::OnStartGame(void)

{
  uint uVar1;
  bool bVar2;
  FlowScreen *this;
  RwTexture *pRVar3;
  MenuItem *pMVar4;
  long lVar5;
  MenuItem *pMVar6;
  ulong uVar7;
  
                    /* Unresolved local var: bool haveSave@[???] */
  AddMenuStat(eStartGame,1);
  Menu_PopulateSaves(false);
  bVar2 = Menu_IsPlayingGame(true);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  if (GameToSKip < 9) {
    lVar5 = 0;
    do {
      if (CGenericGameStorage::ms_Slots[lVar5] == 0) goto LAB_0045a3a4;
      lVar5 = lVar5 + 1;
    } while (lVar5 < 9 - (long)GameToSKip);
  }
  if (!bVar2 || gMobileMenu.CurrentGameNotResumable != false) {
    Menu_NewGame();
                    /* Begin: inline void Exit(MobileMenu * this) */
    MobileMenu::Unload(&gMobileMenu);
    gMobileMenu.isMapMode = false;
    gMobileMenu.pendingScreen = (MenuScreen *)0x0;
    while (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * Pop(OSArray<MenuScreen_*> * this)
                       Unresolved local var: MenuScreen * ret@[???] */
      gMobileMenu.screenStack.numEntries = gMobileMenu.screenStack.numEntries - 1;
      if (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries] != (MenuScreen *)0x0)
      {
        (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries]->_vptr_MenuScreen[1])
                  ();
      }
    }
    Menu_SwitchOffToGame();
    bVar2 = Menu_IsPlayingGame(true);
    if (bVar2) {
      skipFrame = 2;
    }
    return;
  }
LAB_0045a3a4:
  this = operator_new(0x78);
                    /* Begin: inline void StartGameScreen(StartGameScreen * this) */
  FlowScreen::FlowScreen(this,true,false);
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__FlowScreen_00926490;
  pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainplay");
  pRVar3->refCount = pRVar3->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
  uVar1 = (this->items).numEntries;
  uVar7 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
  if ((this->items).numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar1 * 0x18);
    pMVar6 = (this->items).dataPtr;
    if (pMVar6 != (MenuItem *)0x0) {
      memcpy(pMVar4,pMVar6,uVar7 * 0x18);
      free(pMVar6);
      uVar7 = (ulong)(this->items).numEntries;
    }
    (this->items).numAlloced = uVar1;
    (this->items).dataPtr = pMVar4;
  }
  else {
    pMVar4 = (this->items).dataPtr;
  }
  pMVar4 = pMVar4 + uVar7;
  pMVar4->itemTex = pRVar3;
  pMVar4->text = "FES_NGA";
  pMVar4->selected = StartGameScreen::OnNewGameCheck;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->items).numEntries = (this->items).numEntries + 1;
  pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainresume");
  pRVar3->refCount = pRVar3->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
  uVar1 = (this->items).numEntries;
  uVar7 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
  if ((this->items).numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar1 * 0x18);
    pMVar6 = (this->items).dataPtr;
    if (pMVar6 != (MenuItem *)0x0) {
      memcpy(pMVar4,pMVar6,uVar7 * 0x18);
      free(pMVar6);
      uVar7 = (ulong)(this->items).numEntries;
    }
    (this->items).numAlloced = uVar1;
    (this->items).dataPtr = pMVar4;
  }
  else {
    pMVar4 = (this->items).dataPtr;
  }
  pMVar4 = pMVar4 + uVar7;
  pMVar4->itemTex = pRVar3;
  pMVar4->text = "FET_LG";
  pMVar4->selected = StartGameScreen::OnLoadGame;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->items).numEntries = (this->items).numEntries + 1;
  pRVar3 = TextureDatabaseRuntime::GetTexture("menu_maindelete");
  pRVar3->refCount = pRVar3->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
  uVar1 = (this->items).numEntries;
  uVar7 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
  if ((this->items).numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar1 * 0x18);
    pMVar6 = (this->items).dataPtr;
    if (pMVar6 != (MenuItem *)0x0) {
      memcpy(pMVar4,pMVar6,uVar7 * 0x18);
      free(pMVar6);
      uVar7 = (ulong)(this->items).numEntries;
    }
    (this->items).numAlloced = uVar1;
    (this->items).dataPtr = pMVar4;
  }
  else {
    pMVar4 = (this->items).dataPtr;
  }
  pMVar4 = pMVar4 + uVar7;
  pMVar4->itemTex = pRVar3;
  pMVar4->text = "FES_DEL";
  pMVar4->selected = StartGameScreen::OnDeleteGame;
  (this->items).numEntries = (this->items).numEntries + 1;
  MenuScreen::PushScreen(&this->super_MenuScreen,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45a338` | **CALL** | `` | `(ram, 0x329c10, 8), (const, 0x5, 4), (const, 0x1, 4)` | Direct function call |
| 1 | `0x45a338` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x45a338` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x45a338` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x45a338` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x45a338` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45a338` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45a338` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45a340` | **CALL** | `` | `(ram, 0x31da70, 8), (const, 0x0, 1)` | Direct function call |
| 9 | `0x45a340` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x45a340` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45a340` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45a340` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x45a340` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x45a340` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x45a340` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x45a348` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 17 | `0x45a348` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x45a348` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x45a348` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x45a348` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x45a348` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45a348` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45a348` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45a360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be7f4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x45a364` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x9be758, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x45a370` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x9be758, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 27 | `0x45a370` | **CBRANCH** | `` | `(ram, 0x45a39c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 28 | `0x45a378` | **INT_SUB** | `(register, 0x4050, 8)` | `(const, 0x9, 8), (register, 0x4050, 8)` | Integer subtraction |
| 29 | `0x45a384` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x45a388` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x45a388` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x45a388` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xd99488, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x45a388` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x45a38c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x45a38c` | **CBRANCH** | `` | `(ram, 0x45a3a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x45a390` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x45a398` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 38 | `0x45a398` | **CBRANCH** | `` | `(ram, 0x45a388, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x45a3a0` | **CBRANCH** | `` | `(ram, 0x45a454, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 40 | `0x45a3a0` | **BOOL_OR** | `(unique, 0x100000fa, 1)` | `(unique, 0x100000fb, 1), (register, 0x108, 1)` | Boolean OR |
| 41 | `0x45a3a0` | **BOOL_NEGATE** | `(unique, 0x100000fb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 42 | `0x45a3a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 43 | `0x45a3a8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x45a3a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x45a3a8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x45a3a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x45a3a8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x45a3a8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x45a3a8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45a3b8` | **CALL** | `` | `(ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 51 | `0x45a3b8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x45a3b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x45a3b8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x45a3b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x45a3b8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x45a3b8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x45a3b8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x45a3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (unique, 0x10000499, 8)` | Store value to memory address |
| 59 | `0x45a3d0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x45a3d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x45a3d0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x45a3d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x45a3d0` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x45a3d0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x45a3d0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x45a3d0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0x926490, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x45a3d0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x45a3d0` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x45a3d0` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 70 | `0x45a3d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000149, 8)` | Direct function call |
| 71 | `0x45a3d4` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x45a3d4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x45a3d4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x45a3d4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x45a3d4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x45a3d4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x45a3d4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x45a3d4` | **COPY** | `(unique, 0x10000149, 8)` | `(const, 0x83afa1, 8)` | Direct copy/assignment of a value |
| 79 | `0x45a3dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x45a3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x45a3e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x45a3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 83 | `0x45a3e4` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x45a3e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x45a3e4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x45a3e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x45a3e4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x45a3e4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x45a3e4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x45a3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x45a3e8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 92 | `0x45a3e8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 93 | `0x45a3e8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x45a3e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x45a3e8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x45a3e8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x45a3e8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100001b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x45a3ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x45a3f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 100 | `0x45a3f4` | **CBRANCH** | `` | `(ram, 0x45a4cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 101 | `0x45a3fc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x45a40c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 103 | `0x45a40c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 104 | `0x45a414` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x45a414` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 106 | `0x45a418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x45a418` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x45a418` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x45a418` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x45a418` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x45a418` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x45a418` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x45a418` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x45a41c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x45a41c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x45a41c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x45a424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x45a424` | **CBRANCH** | `` | `(ram, 0x45a448, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x45a42c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x18, 8)` | Integer multiplication |
| 120 | `0x45a438` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 121 | `0x45a438` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x45a438` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x45a438` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x45a438` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x45a438` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x45a438` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x45a438` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x45a440` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 129 | `0x45a440` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x45a440` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x45a440` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x45a440` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x45a440` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x45a440` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x45a440` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x45a444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x45a444` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x45a444` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x45a444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x45a448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 141 | `0x45a448` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x45a448` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x45a448` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x45a448` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x45a448` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x45a448` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x45a448` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x45a448` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x45a448` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x45a448` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x45a448` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x45a448` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x45a448` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x45a448` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x45a448` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x45a448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x45a448` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x45a44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 159 | `0x45a44c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x45a44c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x45a44c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x45a44c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x45a44c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x45a44c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x45a44c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x45a44c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x45a44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x45a450` | **BRANCH** | `` | `(ram, 0x45a4d0, 1)` | Unconditional jump to target address |
| 169 | `0x45a454` | **CALL** | `` | `(ram, 0x32da70, 8)` | Direct function call |
| 170 | `0x45a454` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x45a454` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x45a454` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x45a454` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x45a454` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x45a454` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x45a454` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45a45c` | **CALL** | `` | `(ram, 0x32f0b0, 8), (unique, 0x10000171, 8)` | Direct function call |
| 178 | `0x45a45c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x45a45c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x45a45c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x45a45c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x45a45c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x45a45c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x45a45c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x45a45c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x45a464` | **COPY** | `(ram, 0x9be80d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 187 | `0x45a468` | **COPY** | `(ram, 0x9be7b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 188 | `0x45a46c` | **INT_NOTEQUAL** | `(unique, 0x10000120, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x45a46c` | **CBRANCH** | `` | `(ram, 0x45a498, 1), (unique, 0x10000120, 1)` | Conditional branch based on boolean condition |
| 190 | `0x45a46c` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x45a46c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x45a46c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x45a46c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x45a46c` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x45a46c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x45a46c` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x45a474` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 198 | `0x45a478` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x45a478` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 200 | `0x45a478` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x45a480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x45a480` | **CBRANCH** | `` | `(ram, 0x45a494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x45a484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 204 | `0x45a484` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x45a488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x45a488` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x45a48c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 208 | `0x45a48c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x45a48c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(unique, 0x78c00, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x45a48c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x45a48c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x45a48c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x45a48c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x45a48c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x45a498` | **CALL** | `` | `(ram, 0x31a920, 8)` | Direct function call |
| 216 | `0x45a498` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x45a498` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x45a498` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x45a498` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x45a498` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x45a498` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x45a498` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x45a4a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 224 | `0x45a4a0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x45a4a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x45a4a0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x45a4a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x45a4a0` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x45a4a0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x45a4a0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x45a4a4` | **CBRANCH** | `` | `(ram, 0x45a4b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 232 | `0x45a4b4` | **COPY** | `(ram, 0xcc287c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 233 | `0x45a4b8` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x45a4c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 235 | `0x45a4c8` | **COPY** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4)` | Direct copy/assignment of a value |
| 236 | `0x45a4c8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 237 | `0x45a4c8` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 238 | `0x45a4c8` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 239 | `0x45a4c8` | **COPY** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1)` | Direct copy/assignment of a value |
| 240 | `0x45a4c8` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 241 | `0x45a4c8` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 242 | `0x45a4cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x45a4cc` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x45a4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000211, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x45a4d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x45a4d0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x45a4d0` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x45a4d0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x45a4d0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x45a4d0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x45a4d0` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x45a4d0` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x45a4d0` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x45a4e4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x45a4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (register, 0x4000, 8)` | Store value to memory address |
| 256 | `0x45a4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000151, 8)` | Store value to memory address |
| 257 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x45a4e8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x45a4e8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x45a4e8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x45a4e8` | **COPY** | `(unique, 0x10000151, 8)` | `(const, 0x83b21d, 8)` | Direct copy/assignment of a value |
| 272 | `0x45a4e8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x45a4e8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x45a4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000121, 8)` | Store value to memory address |
| 275 | `0x45a4ec` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x45a4ec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x45a4ec` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x45a4ec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x45a4ec` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x45a4ec` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x45a4ec` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x45a4ec` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x465ea0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x45a4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x45a4f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x45a4f0` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x45a4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000241, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x45a4fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 288 | `0x45a500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 289 | `0x45a500` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x45a500` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x45a500` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x45a500` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x45a500` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x45a500` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x45a500` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x45a500` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x45a500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000251, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x45a504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000141, 8)` | Direct function call |
| 299 | `0x45a504` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x45a504` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x45a504` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x45a504` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x45a504` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x45a504` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x45a504` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x45a504` | **COPY** | `(unique, 0x10000141, 8)` | `(const, 0x83af40, 8)` | Direct copy/assignment of a value |
| 307 | `0x45a50c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x45a50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x45a510` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 310 | `0x45a514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 311 | `0x45a514` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x45a514` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x45a514` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x45a514` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x45a514` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x45a514` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x45a514` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x45a514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x45a518` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 320 | `0x45a518` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 321 | `0x45a518` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x45a518` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x45a518` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x45a518` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x45a518` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000281, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x45a51c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 327 | `0x45a520` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 328 | `0x45a524` | **CBRANCH** | `` | `(ram, 0x45a580, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 329 | `0x45a52c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 330 | `0x45a53c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 331 | `0x45a53c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 332 | `0x45a540` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 333 | `0x45a540` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 334 | `0x45a544` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 335 | `0x45a544` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x45a544` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x45a544` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x45a544` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x45a544` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x45a544` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x45a544` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x45a548` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x45a548` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x45a548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x45a550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 346 | `0x45a550` | **CBRANCH** | `` | `(ram, 0x45a574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 347 | `0x45a558` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x18, 8)` | Integer multiplication |
| 348 | `0x45a564` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 349 | `0x45a564` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x45a564` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x45a564` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x45a564` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x45a564` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x45a564` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x45a564` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x45a56c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 357 | `0x45a56c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x45a56c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x45a56c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x45a56c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x45a56c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x45a56c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x45a56c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x45a570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x45a570` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 366 | `0x45a570` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x45a570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x45a574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 369 | `0x45a574` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x45a574` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x45a574` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x45a574` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x45a574` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x45a574` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x45a574` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x45a574` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x45a574` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x45a574` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x45a574` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x45a574` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x45a574` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x45a574` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x45a574` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x45a574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x45a574` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x45a578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 387 | `0x45a578` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x45a578` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x45a578` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x45a578` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x45a578` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x45a578` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x45a578` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x45a578` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x45a578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x45a57c` | **BRANCH** | `` | `(ram, 0x45a584, 1)` | Unconditional jump to target address |
| 397 | `0x45a580` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x45a580` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x45a580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x45a584` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x45a584` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x45a584` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x45a584` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x45a584` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x45a584` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x45a584` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x45a584` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x45a584` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x45a598` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x45a59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 411 | `0x45a59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000139, 8)` | Store value to memory address |
| 412 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x45a59c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x45a59c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x45a59c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x45a59c` | **COPY** | `(unique, 0x10000139, 8)` | `(const, 0x83aec0, 8)` | Direct copy/assignment of a value |
| 427 | `0x45a59c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x45a59c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x45a5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000129, 8)` | Store value to memory address |
| 430 | `0x45a5a0` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x45a5a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x45a5a0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x45a5a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x45a5a0` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x45a5a0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x45a5a0` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x45a5a0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x465f40, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x45a5a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x45a5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x45a5a4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x45a5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000301, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x45a5b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 443 | `0x45a5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 444 | `0x45a5b4` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x45a5b4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x45a5b4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x45a5b4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x45a5b4` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x45a5b4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x45a5b4` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x45a5b4` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x45a5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000311, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x45a5b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000159, 8)` | Direct function call |
| 454 | `0x45a5b8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x45a5b8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x45a5b8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x45a5b8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x45a5b8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x45a5b8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x45a5b8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x45a5b8` | **COPY** | `(unique, 0x10000159, 8)` | `(const, 0x83b225, 8)` | Direct copy/assignment of a value |
| 462 | `0x45a5c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x45a5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x45a5c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 465 | `0x45a5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 466 | `0x45a5c8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x45a5c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x45a5c8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x45a5c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x45a5c8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x45a5c8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x45a5c8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x45a5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x45a5cc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 475 | `0x45a5cc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 476 | `0x45a5cc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 477 | `0x45a5cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x45a5cc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x45a5cc` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x45a5cc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000341, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x45a5d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 482 | `0x45a5d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 483 | `0x45a5d8` | **CBRANCH** | `` | `(ram, 0x45a634, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 484 | `0x45a5e0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 485 | `0x45a5f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 486 | `0x45a5f0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 487 | `0x45a5f4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 488 | `0x45a5f4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 489 | `0x45a5f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 490 | `0x45a5f8` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x45a5f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x45a5f8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x45a5f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x45a5f8` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x45a5f8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x45a5f8` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x45a5fc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x45a5fc` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x45a5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000351, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x45a604` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 501 | `0x45a604` | **CBRANCH** | `` | `(ram, 0x45a628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 502 | `0x45a60c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x18, 8)` | Integer multiplication |
| 503 | `0x45a618` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 504 | `0x45a618` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x45a618` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x45a618` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x45a618` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x45a618` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x45a618` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x45a618` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x45a620` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 512 | `0x45a620` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x45a620` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x45a620` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x45a620` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x45a620` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x45a620` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x45a620` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x45a624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x45a624` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 521 | `0x45a624` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x45a624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000361, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x45a628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 524 | `0x45a628` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x45a628` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x45a628` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x45a628` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x45a628` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x45a628` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x45a628` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x45a628` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x45a628` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x45a628` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x45a628` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x45a628` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x45a628` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x45a628` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x45a628` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x45a628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x45a628` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x45a62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 542 | `0x45a62c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x45a62c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x45a62c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x45a62c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x45a62c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x45a62c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x45a62c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x45a62c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x45a62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000381, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x45a630` | **BRANCH** | `` | `(ram, 0x45a638, 1)` | Unconditional jump to target address |
| 552 | `0x45a634` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x45a634` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x45a634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x45a638` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x45a638` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x45a638` | **MULTIEQUAL** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (ram, 0x9be758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x45a638` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x45a638` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x45a638` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x45a638` | **MULTIEQUAL** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x45a638` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x45a638` | **MULTIEQUAL** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (ram, 0xcc287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x45a64c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x45a650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 566 | `0x45a650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000161, 8)` | Store value to memory address |
| 567 | `0x45a650` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x45a650` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x45a650` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x45a650` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x45a650` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x45a650` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x45a650` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x45a650` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x45a650` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x45a650` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x45a650` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x45a650` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x45a650` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x45a650` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x45a650` | **COPY** | `(unique, 0x10000161, 8)` | `(const, 0x83b235, 8)` | Direct copy/assignment of a value |
| 582 | `0x45a650` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x45a650` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x45a654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000131, 8)` | Store value to memory address |
| 585 | `0x45a654` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x45a654` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x45a654` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x45a654` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x45a654` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x45a654` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x45a654` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x45a654` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0x465fd4, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x45a654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x45a658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x45a658` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x45a658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x45a664` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 598 | `0x45a668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 599 | `0x45a668` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x45a668` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x45a668` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x45a668` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x45a668` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x45a668` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x45a668` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x45a668` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x45a668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x45a67c` | **CALL** | `` | `(ram, 0x326d10, 8), (unique, 0x100004a1, 8), (const, 0x1, 1)` | Direct function call |
| 609 | `0x45a67c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 610 | `0x45a67c` | **INDIRECT** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x45a67c` | **COPY** | `(ram, 0x9be758, 4)` | `(ram, 0x9be758, 4)` | Direct copy/assignment of a value |
| 612 | `0x45a67c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x45a67c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 614 | `0x45a67c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x45a67c` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 616 | `0x45a67c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x45a67c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 618 | `0x45a67c` | **INDIRECT** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x45a67c` | **COPY** | `(ram, 0x9be7f4, 1)` | `(ram, 0x9be7f4, 1)` | Direct copy/assignment of a value |
| 620 | `0x45a67c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x45a67c` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 622 | `0x45a67c` | **INDIRECT** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x45a67c` | **COPY** | `(ram, 0xcc287c, 4)` | `(ram, 0xcc287c, 4)` | Direct copy/assignment of a value |
| 624 | `0x45a67c` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x48200, 8) | ? | — | 166 | 1531 | 1365 |
| uVar7 | (unique, 0x48200, 8) | ? | — | 306 | 1529 | 1223 |
| uVar7 | (unique, 0x48200, 8) | ? | — | 443 | 1527 | 1084 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 1531 | 2293 | 762 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 1530 | 1531 | 1 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 234 | 1530 | 1296 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 1529 | 2317 | 788 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 1528 | 1529 | 1 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 371 | 1528 | 1157 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 1527 | 2341 | 814 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 1526 | 1527 | 1 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 508 | 1526 | 1018 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 212 | 231 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 349 | 368 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 486 | 505 | 19 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 96 | 1395 | 1299 |
| lVar5 | (register, 0x4048, 8) | ? | — | 96 | 2273 | 2177 |
| lVar5 | (register, 0x4048, 8) | ? | — | 84 | 1395 | 1311 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 210 | 1506 | 1296 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 347 | 1505 | 1158 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 484 | 1504 | 1020 |
| pMVar4 | (register, 0x4040, 8) | ? | — | 2341 | 2344 | 3 |
| pMVar4 | (register, 0x4050, 8) | ? | — | 2293 | 2296 | 3 |
| pMVar4 | (register, 0x4050, 8) | ? | — | 2317 | 2320 | 3 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 1506 | 2293 | 787 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 586 | 1506 | 920 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 1505 | 2317 | 812 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 584 | 1505 | 921 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 1504 | 2341 | 837 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 582 | 1504 | 922 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 147 | 2276 | 2129 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 287 | 2302 | 2015 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 424 | 2326 | 1902 |
| this | (register, 0x4000, 8) | ? | — | 119 | 2373 | 2254 |
| bVar2 | (register, 0x4000, 1) | ? | — | 41 | 1605 | 1564 |
| bVar2 | (register, 0x4000, 1) | ? | — | 633 | 638 | 5 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 172 | 187 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 199 | 236 | 37 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 312 | 327 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 339 | 373 | 34 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 449 | 464 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 476 | 510 | 34 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 165 | 172 | 7 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 305 | 312 | 7 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 442 | 449 | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x40b8, 8) | 0x45a4d0 | PTRADD@0x45a4e4 |
| uVar7 | (register, 0x40b8, 8) | 0x45a448 | MULTIEQUAL@0x45a4d0 |
| uVar7 | (register, 0x40b8, 8) | 0x45a584 | PTRADD@0x45a598 |
| uVar7 | (register, 0x40b8, 8) | 0x45a574 | MULTIEQUAL@0x45a584 |
| uVar7 | (register, 0x40b8, 8) | 0x45a638 | PTRADD@0x45a64c |
| uVar7 | (register, 0x40b8, 8) | 0x45a628 | MULTIEQUAL@0x45a638 |
| lVar5 | (register, 0x4048, 8) | 0x45a388 | PTRADD@0x45a388, INT_ADD@0x45a390 |
| pMVar4 | (register, 0x40a8, 8) | 0x45a4d0 | PTRADD@0x45a4e4 |
| pMVar4 | (register, 0x40a8, 8) | 0x45a584 | PTRADD@0x45a598 |
| pMVar4 | (register, 0x40a8, 8) | 0x45a638 | PTRADD@0x45a64c |

### SSA Def-Use Graph

Nodes: 45 | Edges: 160

## Decompiler AST

Nodes: 1279 | Edges: 1278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45a31c | — |
| block_1 | BlockNode | B1 | 0x45a374 | — |
| block_2 | BlockNode | B2 | 0x45a388 | — |
| block_3 | BlockNode | B3 | 0x45a390 | — |
| block_4 | BlockNode | B4 | 0x45a39c | — |
| block_5 | BlockNode | B5 | 0x45a454 | — |
| block_6 | BlockNode | B6 | 0x45a46c | — |
| block_7 | BlockNode | B7 | 0x45a470 | — |
| block_8 | BlockNode | B8 | 0x45a484 | — |
| block_9 | BlockNode | B9 | 0x45a498 | — |
| block_10 | BlockNode | B10 | 0x45a4a8 | — |
| block_11 | BlockNode | B11 | 0x45a4b8 | — |
| block_12 | BlockNode | B12 | 0x45a3a4 | — |
| block_13 | BlockNode | B13 | 0x45a4cc | — |
| block_14 | BlockNode | B14 | 0x45a3f8 | — |
| block_15 | BlockNode | B15 | 0x45a428 | — |
| block_16 | BlockNode | B16 | 0x45a448 | — |
| block_17 | BlockNode | B17 | 0x45a4d0 | — |
| block_18 | BlockNode | B18 | 0x45a580 | — |
| block_19 | BlockNode | B19 | 0x45a528 | — |
| block_20 | BlockNode | B20 | 0x45a554 | — |
| block_21 | BlockNode | B21 | 0x45a574 | — |
| block_22 | BlockNode | B22 | 0x45a584 | — |
| block_23 | BlockNode | B23 | 0x45a634 | — |
| block_24 | BlockNode | B24 | 0x45a5dc | — |
| block_25 | BlockNode | B25 | 0x45a608 | — |
| block_26 | BlockNode | B26 | 0x45a628 | — |
| block_27 | BlockNode | B27 | 0x45a638 | — |
| stmt_0 | StmtNode | call | 0x45a338 | 0 |
| expr_1 | ExprNode | None (ram, 0x329c10, 8), (const, 0x5, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45a338 | 1 |
| expr_3 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45a338 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45a338 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45a338 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45a338 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45a338 | 6 |
| expr_13 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45a338 | 7 |
| expr_15 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | call | 0x45a340 | 8 |
| expr_17 | ExprNode | None (ram, 0x31da70, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x45a340 | 9 |
| expr_19 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45a340 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45a340 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45a340 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45a340 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45a340 | 14 |
| expr_29 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x45a340 | 15 |
| expr_31 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | call | 0x45a348 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x45a348 | 17 |
| expr_35 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x45a348 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x29, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x45a348 | 19 |
| expr_39 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x29, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45a348 | 20 |
| expr_41 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x29, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45a348 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x29, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45a348 | 22 |
| expr_45 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x29, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45a348 | 23 |
| expr_47 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x29, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45a360 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0x9be7f4, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x45a364 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (ram, 0x9be758, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45a370 | 26 |
| expr_53 | ExprNode | (unique, 0x2800, 1) (ram, 0x9be758, 4), (const, 0x9, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x45a370 | 27 |
| expr_55 | ExprNode | None (ram, 0x45a39c, 1), (unique, 0x2800, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x45a378 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x9, 8), (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45a384 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x45a388 | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x45a388 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x45a388 | 32 |
| expr_65 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0xd99488, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45a388 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000179, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x45a38c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x45a38c | 35 |
| expr_71 | ExprNode | None (ram, 0x45a3a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x45a390 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45a398 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x45a398 | 38 |
| expr_77 | ExprNode | None (ram, 0x45a388, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x45a3a0 | 39 |
| expr_79 | ExprNode | None (ram, 0x45a454, 1), (unique, 0x100000fa, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x45a3a0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x100000fb, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x45a3a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000fb, 1) (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | call | 0x45a3a8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x45a3a8 | 43 |
| expr_87 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x77, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x45a3a8 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x45a3a8 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x77, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x45a3a8 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45a3a8 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x45a3a8 | 48 |
| expr_97 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45a3a8 | 49 |
| expr_99 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | call | 0x45a3b8 | 50 |
| expr_101 | ExprNode | None (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x45a3b8 | 51 |
| expr_103 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x7d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x45a3b8 | 52 |
| expr_105 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x45a3b8 | 53 |
| expr_107 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x7d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x45a3b8 | 54 |
| expr_109 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x7d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x45a3b8 | 55 |
| expr_111 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x45a3b8 | 56 |
| expr_113 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x7d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x45a3b8 | 57 |
| expr_115 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x7d, 4) | — | — |
| stmt_116 | StmtNode | store | 0x45a3d0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e1, 8), (unique, 0x10000499, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x45a3d0 | 59 |
| expr_119 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x91, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x45a3d0 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x91, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x45a3d0 | 61 |
| expr_123 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x91, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x45a3d0 | 62 |
| expr_125 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x91, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x45a3d0 | 63 |
| expr_127 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x91, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x45a3d0 | 64 |
| expr_129 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x91, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x45a3d0 | 65 |
| expr_131 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x91, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x45a3d0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0x926490, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x45a3d0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x45a3d0 | 68 |
| expr_137 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x45a3d0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000169, 8) | — | — |
| stmt_140 | StmtNode | call | 0x45a3d4 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000149, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x45a3d4 | 71 |
| expr_143 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x93, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x45a3d4 | 72 |
| expr_145 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x93, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x45a3d4 | 73 |
| expr_147 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x93, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x45a3d4 | 74 |
| expr_149 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x93, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x45a3d4 | 75 |
| expr_151 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x93, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45a3d4 | 76 |
| expr_153 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x93, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x45a3d4 | 77 |
| expr_155 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x93, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x45a3d4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000149, 8) (const, 0x83afa1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x45a3dc | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x45a3dc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x45a3e0 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | store | 0x45a3e4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x45a3e4 | 83 |
| expr_167 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xa0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x45a3e4 | 84 |
| expr_169 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xa0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x45a3e4 | 85 |
| expr_171 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xa0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x45a3e4 | 86 |
| expr_173 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xa0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x45a3e4 | 87 |
| expr_175 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xa0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x45a3e4 | 88 |
| expr_177 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xa0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x45a3e4 | 89 |
| expr_179 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xa0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x45a3e4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_182 | StmtNode | load | 0x45a3e8 | 91 |
| expr_183 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_184 | StmtNode | load | 0x45a3e8 | 92 |
| expr_185 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x45a3e8 | 93 |
| expr_187 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x45a3e8 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x45a3e8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x45a3e8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x45a3e8 | 97 |
| expr_195 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001b1, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x45a3ec | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45a3f0 | 99 |
| expr_199 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x45a3f4 | 100 |
| expr_201 | ExprNode | None (ram, 0x45a4cc, 1), (register, 0x105, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x45a3fc | 101 |
| expr_203 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x45a40c | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x45a40c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x45a414 | 104 |
| expr_209 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x45a414 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | call | 0x45a418 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x45a418 | 107 |
| expr_215 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xd2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x45a418 | 108 |
| expr_217 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xd2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x45a418 | 109 |
| expr_219 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xd2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x45a418 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xd2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x45a418 | 111 |
| expr_223 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xd2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x45a418 | 112 |
| expr_225 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xd2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45a418 | 113 |
| expr_227 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xd2, 4) | — | — |
| stmt_228 | StmtNode | load | 0x45a41c | 114 |
| expr_229 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x45a41c | 115 |
| expr_231 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x45a41c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x45a424 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x45a424 | 118 |
| expr_237 | ExprNode | None (ram, 0x45a448, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x45a42c | 119 |
| expr_239 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | call | 0x45a438 | 120 |
| expr_241 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_242 | StmtNode | assignment | 0x45a438 | 121 |
| expr_243 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xe4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x45a438 | 122 |
| expr_245 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x45a438 | 123 |
| expr_247 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x45a438 | 124 |
| expr_249 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x45a438 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xe4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x45a438 | 126 |
| expr_253 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xe4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x45a438 | 127 |
| expr_255 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xe4, 4) | — | — |
| stmt_256 | StmtNode | call | 0x45a440 | 128 |
| expr_257 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x45a440 | 129 |
| expr_259 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xe7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x45a440 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x45a440 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x45a440 | 132 |
| expr_265 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xe7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x45a440 | 133 |
| expr_267 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xe7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x45a440 | 134 |
| expr_269 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xe7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x45a440 | 135 |
| expr_271 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xe7, 4) | — | — |
| stmt_272 | StmtNode | load | 0x45a444 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x45a444 | 137 |
| expr_275 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x45a444 | 138 |
| expr_277 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x45a444 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d1, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | store | 0x45a448 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x22f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x45a448 | 141 |
| expr_283 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x45a448 | 142 |
| expr_285 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xec, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x45a448 | 143 |
| expr_287 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x45a448 | 144 |
| expr_289 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xec, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x45a448 | 145 |
| expr_291 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x45a448 | 146 |
| expr_293 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xec, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x45a448 | 147 |
| expr_295 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x45a448 | 148 |
| expr_297 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xec, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x45a448 | 149 |
| expr_299 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x45a448 | 150 |
| expr_301 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xec, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x45a448 | 151 |
| expr_303 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x45a448 | 152 |
| expr_305 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xec, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x45a448 | 153 |
| expr_307 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x45a448 | 154 |
| expr_309 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xec, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x45a448 | 155 |
| expr_311 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x45a448 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x45a448 | 157 |
| expr_315 | ExprNode | (unique, 0x100001e9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | store | 0x45a44c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x45a44c | 159 |
| expr_319 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0xee, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45a44c | 160 |
| expr_321 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xee, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x45a44c | 161 |
| expr_323 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xee, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x45a44c | 162 |
| expr_325 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xee, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x45a44c | 163 |
| expr_327 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0xee, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x45a44c | 164 |
| expr_329 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xee, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x45a44c | 165 |
| expr_331 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0xee, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x45a44c | 166 |
| expr_333 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x45a44c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x45a450 | 168 |
| expr_337 | ExprNode | None (ram, 0x45a4d0, 1) | — | — |
| stmt_338 | StmtNode | call | 0x45a454 | 169 |
| expr_339 | ExprNode | None (ram, 0x32da70, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x45a454 | 170 |
| expr_341 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x24c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x45a454 | 171 |
| expr_343 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x24c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x45a454 | 172 |
| expr_345 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x24c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x45a454 | 173 |
| expr_347 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x24c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x45a454 | 174 |
| expr_349 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x24c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x45a454 | 175 |
| expr_351 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x24c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x45a454 | 176 |
| expr_353 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x24c, 4) | — | — |
| stmt_354 | StmtNode | call | 0x45a45c | 177 |
| expr_355 | ExprNode | None (ram, 0x32f0b0, 8), (unique, 0x10000171, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x45a45c | 178 |
| expr_357 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x24f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x45a45c | 179 |
| expr_359 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x24f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x45a45c | 180 |
| expr_361 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x24f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x45a45c | 181 |
| expr_363 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x24f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x45a45c | 182 |
| expr_365 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x24f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x45a45c | 183 |
| expr_367 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x24f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x45a45c | 184 |
| expr_369 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x24f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x45a45c | 185 |
| expr_371 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x45a464 | 186 |
| expr_373 | ExprNode | (ram, 0x9be80d, 1) (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x45a468 | 187 |
| expr_375 | ExprNode | (ram, 0x9be7b0, 8) (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x45a46c | 188 |
| expr_377 | ExprNode | (unique, 0x10000120, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x45a46c | 189 |
| expr_379 | ExprNode | None (ram, 0x45a498, 1), (unique, 0x10000120, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x45a46c | 190 |
| expr_381 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (ram, 0x9be758, 4), (ram, 0x9be758, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x45a46c | 191 |
| expr_383 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x45a46c | 192 |
| expr_385 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x45a46c | 193 |
| expr_387 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x45a46c | 194 |
| expr_389 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x45a46c | 195 |
| expr_391 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x45a46c | 196 |
| expr_393 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x45a474 | 197 |
| expr_395 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x45a478 | 198 |
| expr_397 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_398 | StmtNode | load | 0x45a478 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x45a478 | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x45a480 | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x45a480 | 202 |
| expr_405 | ExprNode | None (ram, 0x45a494, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | load | 0x45a484 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000209, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x45a484 | 204 |
| expr_409 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | load | 0x45a488 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x45a488 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | call | 0x45a48c | 207 |
| expr_415 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x45a48c | 208 |
| expr_417 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x26f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x45a48c | 209 |
| expr_419 | ExprNode | (ram, 0x9be7a4, 4) (unique, 0x78c00, 4), (const, 0x26f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x45a48c | 210 |
| expr_421 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x26f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x45a48c | 211 |
| expr_423 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x26f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x45a48c | 212 |
| expr_425 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x26f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x45a48c | 213 |
| expr_427 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x26f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x45a48c | 214 |
| expr_429 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x26f, 4) | — | — |
| stmt_430 | StmtNode | call | 0x45a498 | 215 |
| expr_431 | ExprNode | None (ram, 0x31a920, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x45a498 | 216 |
| expr_433 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x276, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x45a498 | 217 |
| expr_435 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x276, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x45a498 | 218 |
| expr_437 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x276, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x45a498 | 219 |
| expr_439 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x276, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x45a498 | 220 |
| expr_441 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x276, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x45a498 | 221 |
| expr_443 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x276, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x45a498 | 222 |
| expr_445 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x276, 4) | — | — |
| stmt_446 | StmtNode | call | 0x45a4a0 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x45a4a0 | 224 |
| expr_449 | ExprNode | (ram, 0x9be758, 4) (ram, 0x9be758, 4), (const, 0x279, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x45a4a0 | 225 |
| expr_451 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x279, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x45a4a0 | 226 |
| expr_453 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x279, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x45a4a0 | 227 |
| expr_455 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x279, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x45a4a0 | 228 |
| expr_457 | ExprNode | (ram, 0x9be7f4, 1) (ram, 0x9be7f4, 1), (const, 0x279, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x45a4a0 | 229 |
| expr_459 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x279, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x45a4a0 | 230 |
| expr_461 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (const, 0x279, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x45a4a4 | 231 |
| expr_463 | ExprNode | None (ram, 0x45a4b8, 1), (register, 0x4000, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x45a4b4 | 232 |
| expr_465 | ExprNode | (ram, 0xcc287c, 4) (const, 0x2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x45a4b8 | 233 |
| expr_467 | ExprNode | (ram, 0xcc287c, 4) (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | — | — |
| stmt_468 | StmtNode | return | 0x45a4c8 | 234 |
| expr_469 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x45a4c8 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45a338 | (ram, 0x329c10, 8)((const, 0x5, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (const, 0x5, 4), (const, 0x1, 4) | inferred |
| 1 | 0x45a338 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x22, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x22, 4) | inferred |
| 2 | 0x45a338 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x22, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x22, 4) | inferred |
| 3 | 0x45a338 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x22, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x22, 4) | inferred |
| 4 | 0x45a338 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x22, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x22, 4) | inferred |
| 5 | 0x45a338 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x22, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x22, 4) | inferred |
| 6 | 0x45a338 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x22, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x22, 4) | inferred |
| 7 | 0x45a338 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x22, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x22, 4) | inferred |
| 8 | 0x45a340 | (ram, 0x31da70, 8)((const, 0x0, 1)) |  | (ram, 0x31da70, 8), (const, 0x0, 1) | inferred |
| 9 | 0x45a340 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x26, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x26, 4) | inferred |
| 10 | 0x45a340 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x26, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x26, 4) | inferred |
| 11 | 0x45a340 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x26, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x26, 4) | inferred |
| 12 | 0x45a340 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x26, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x26, 4) | inferred |
| 13 | 0x45a340 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x26, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x26, 4) | inferred |
| 14 | 0x45a340 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x26, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x26, 4) | inferred |
| 15 | 0x45a340 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x26, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x26, 4) | inferred |
| 16 | 0x45a348 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 17 | 0x45a348 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x29, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x29, 4) | inferred |
| 18 | 0x45a348 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x29, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x29, 4) | inferred |
| 19 | 0x45a348 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x29, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x29, 4) | inferred |
| 20 | 0x45a348 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x29, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x29, 4) | inferred |
| 21 | 0x45a348 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x29, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x29, 4) | inferred |
| 22 | 0x45a348 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x29, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x29, 4) | inferred |
| 23 | 0x45a348 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x29, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x29, 4) | inferred |
| 24 | 0x45a360 | (register, 0x108, 1) = int_notequal((ram, 0x9be7f4, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x9be7f4, 1), (const, 0x0, 1) | inferred |
| 25 | 0x45a364 | (register, 0x4050, 8) = int_sext((ram, 0x9be758, 4)) | (register, 0x4050, 8) | (ram, 0x9be758, 4) | inferred |
| 26 | 0x45a370 | (unique, 0x2800, 1) = int_sless((ram, 0x9be758, 4), (const, 0x9, 4)) | (unique, 0x2800, 1) | (ram, 0x9be758, 4), (const, 0x9, 4) | inferred |
| 27 | 0x45a370 | if ((unique, 0x2800, 1)) goto (ram, 0x45a39c, 1) |  | (ram, 0x45a39c, 1), (unique, 0x2800, 1) | inferred |
| 28 | 0x45a378 | (register, 0x4050, 8) = (const, 0x9, 8) - (register, 0x4050, 8) | (register, 0x4050, 8) | (const, 0x9, 8), (register, 0x4050, 8) | exact |
| 29 | 0x45a384 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x45a388 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x45a388 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x45a388 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xd99488, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xd99488, 8) | inferred |
| 33 | 0x45a388 | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 34 | 0x45a38c | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x45a38c | if ((unique, 0x31500, 1)) goto (ram, 0x45a3a4, 1) |  | (ram, 0x45a3a4, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x45a390 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 37 | 0x45a398 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 38 | 0x45a398 | if ((unique, 0x2400, 1)) goto (ram, 0x45a388, 1) |  | (ram, 0x45a388, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x45a3a0 | if ((unique, 0x100000fa, 1)) goto (ram, 0x45a454, 1) |  | (ram, 0x45a454, 1), (unique, 0x100000fa, 1) | inferred |
| 40 | 0x45a3a0 | (unique, 0x100000fa, 1) = bool_or((unique, 0x100000fb, 1), (register, 0x108, 1)) | (unique, 0x100000fa, 1) | (unique, 0x100000fb, 1), (register, 0x108, 1) | inferred |
| 41 | 0x45a3a0 | (unique, 0x100000fb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000fb, 1) | (register, 0x4000, 1) | inferred |
| 42 | 0x45a3a8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 43 | 0x45a3a8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x77, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x77, 4) | inferred |
| 44 | 0x45a3a8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x77, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x77, 4) | inferred |
| 45 | 0x45a3a8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x77, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x77, 4) | inferred |
| 46 | 0x45a3a8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x77, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x77, 4) | inferred |
| 47 | 0x45a3a8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x77, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x77, 4) | inferred |
| 48 | 0x45a3a8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x77, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x77, 4) | inferred |
| 49 | 0x45a3a8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x77, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x77, 4) | inferred |
| 50 | 0x45a3b8 | (ram, 0x319850, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 51 | 0x45a3b8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x7d, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x7d, 4) | inferred |
| 52 | 0x45a3b8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7d, 4) | inferred |
| 53 | 0x45a3b8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x7d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x7d, 4) | inferred |
| 54 | 0x45a3b8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x7d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x7d, 4) | inferred |
| 55 | 0x45a3b8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x7d, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x7d, 4) | inferred |
| 56 | 0x45a3b8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x7d, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x7d, 4) | inferred |
| 57 | 0x45a3b8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x7d, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x7d, 4) | inferred |
| 58 | 0x45a3d0 | *((unique, 0x100003e1, 8)) = (unique, 0x10000499, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e1, 8), (unique, 0x10000499, 8) | exact |
| 59 | 0x45a3d0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x91, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x91, 4) | inferred |
| 60 | 0x45a3d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x91, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x91, 4) | inferred |
| 61 | 0x45a3d0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x91, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x91, 4) | inferred |
| 62 | 0x45a3d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x91, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x91, 4) | inferred |
| 63 | 0x45a3d0 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x91, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x91, 4) | inferred |
| 64 | 0x45a3d0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x91, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x91, 4) | inferred |
| 65 | 0x45a3d0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x91, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x91, 4) | inferred |
| 66 | 0x45a3d0 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0x926490, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0x926490, 8) | inferred |
| 67 | 0x45a3d0 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x45a3d0 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 69 | 0x45a3d0 | (unique, 0x10000499, 8) = cast((unique, 0x10000169, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000169, 8) | inferred |
| 70 | 0x45a3d4 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000149, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000149, 8) | inferred |
| 71 | 0x45a3d4 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x93, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x93, 4) | inferred |
| 72 | 0x45a3d4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x93, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x93, 4) | inferred |
| 73 | 0x45a3d4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x93, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x93, 4) | inferred |
| 74 | 0x45a3d4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x93, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x93, 4) | inferred |
| 75 | 0x45a3d4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x93, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x93, 4) | inferred |
| 76 | 0x45a3d4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x93, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x93, 4) | inferred |
| 77 | 0x45a3d4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x93, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x93, 4) | inferred |
| 78 | 0x45a3d4 | (unique, 0x10000149, 8) = copy((const, 0x83afa1, 8)) | (unique, 0x10000149, 8) | (const, 0x83afa1, 8) | inferred |
| 79 | 0x45a3dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x45a3dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 81 | 0x45a3e0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 82 | 0x45a3e4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 83 | 0x45a3e4 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xa0, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xa0, 4) | inferred |
| 84 | 0x45a3e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xa0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xa0, 4) | inferred |
| 85 | 0x45a3e4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xa0, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xa0, 4) | inferred |
| 86 | 0x45a3e4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xa0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xa0, 4) | inferred |
| 87 | 0x45a3e4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xa0, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xa0, 4) | inferred |
| 88 | 0x45a3e4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xa0, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xa0, 4) | inferred |
| 89 | 0x45a3e4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xa0, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xa0, 4) | inferred |
| 90 | 0x45a3e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 91 | 0x45a3e8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 92 | 0x45a3e8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 93 | 0x45a3e8 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 94 | 0x45a3e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 95 | 0x45a3e8 | (unique, 0x100001a9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x45a3e8 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 97 | 0x45a3e8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001b1, 8), (const, 0x4, 8) | inferred |
| 98 | 0x45a3ec | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 99 | 0x45a3f0 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 100 | 0x45a3f4 | if ((register, 0x105, 1)) goto (ram, 0x45a4cc, 1) |  | (ram, 0x45a4cc, 1), (register, 0x105, 1) | inferred |
| 101 | 0x45a3fc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 102 | 0x45a40c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 103 | 0x45a40c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 104 | 0x45a414 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 105 | 0x45a414 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x45a418 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x45a418 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xd2, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xd2, 4) | inferred |
| 108 | 0x45a418 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xd2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xd2, 4) | inferred |
| 109 | 0x45a418 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xd2, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xd2, 4) | inferred |
| 110 | 0x45a418 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xd2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xd2, 4) | inferred |
| 111 | 0x45a418 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xd2, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xd2, 4) | inferred |
| 112 | 0x45a418 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xd2, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xd2, 4) | inferred |
| 113 | 0x45a418 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xd2, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xd2, 4) | inferred |
| 114 | 0x45a41c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x45a41c | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 116 | 0x45a41c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x45a424 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 118 | 0x45a424 | if ((unique, 0x31600, 1)) goto (ram, 0x45a448, 1) |  | (ram, 0x45a448, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x45a42c | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x18, 8) | inferred |
| 120 | 0x45a438 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 121 | 0x45a438 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xe4, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xe4, 4) | inferred |
| 122 | 0x45a438 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe4, 4) | inferred |
| 123 | 0x45a438 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe4, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe4, 4) | inferred |
| 124 | 0x45a438 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe4, 4) | inferred |
| 125 | 0x45a438 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xe4, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xe4, 4) | inferred |
| 126 | 0x45a438 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xe4, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xe4, 4) | inferred |
| 127 | 0x45a438 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xe4, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xe4, 4) | inferred |
| 128 | 0x45a440 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 129 | 0x45a440 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xe7, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xe7, 4) | inferred |
| 130 | 0x45a440 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe7, 4) | inferred |
| 131 | 0x45a440 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe7, 4) | inferred |
| 132 | 0x45a440 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xe7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xe7, 4) | inferred |
| 133 | 0x45a440 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xe7, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xe7, 4) | inferred |
| 134 | 0x45a440 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xe7, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xe7, 4) | inferred |
| 135 | 0x45a440 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xe7, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xe7, 4) | inferred |
| 136 | 0x45a444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x45a444 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 138 | 0x45a444 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 139 | 0x45a444 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d1, 8), (const, 0x4, 8) | inferred |
| 140 | 0x45a448 | *((unique, 0x100001e9, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x22f00, 4) | exact |
| 141 | 0x45a448 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 142 | 0x45a448 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xec, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xec, 4) | inferred |
| 143 | 0x45a448 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 144 | 0x45a448 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xec, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xec, 4) | inferred |
| 145 | 0x45a448 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 146 | 0x45a448 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xec, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xec, 4) | inferred |
| 147 | 0x45a448 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 148 | 0x45a448 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xec, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xec, 4) | inferred |
| 149 | 0x45a448 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 150 | 0x45a448 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xec, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xec, 4) | inferred |
| 151 | 0x45a448 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 152 | 0x45a448 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xec, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xec, 4) | inferred |
| 153 | 0x45a448 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 154 | 0x45a448 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xec, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xec, 4) | inferred |
| 155 | 0x45a448 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 156 | 0x45a448 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 157 | 0x45a448 | (unique, 0x100001e9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x45a44c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 159 | 0x45a44c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0xee, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0xee, 4) | inferred |
| 160 | 0x45a44c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xee, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xee, 4) | inferred |
| 161 | 0x45a44c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xee, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xee, 4) | inferred |
| 162 | 0x45a44c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xee, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xee, 4) | inferred |
| 163 | 0x45a44c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0xee, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0xee, 4) | inferred |
| 164 | 0x45a44c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xee, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xee, 4) | inferred |
| 165 | 0x45a44c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0xee, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0xee, 4) | inferred |
| 166 | 0x45a44c | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 167 | 0x45a44c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 168 | 0x45a450 | branch((ram, 0x45a4d0, 1)) |  | (ram, 0x45a4d0, 1) | inferred |
| 169 | 0x45a454 | (ram, 0x32da70, 8)() |  | (ram, 0x32da70, 8) | inferred |
| 170 | 0x45a454 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x24c, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x24c, 4) | inferred |
| 171 | 0x45a454 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x24c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x24c, 4) | inferred |
| 172 | 0x45a454 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x24c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x24c, 4) | inferred |
| 173 | 0x45a454 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x24c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x24c, 4) | inferred |
| 174 | 0x45a454 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x24c, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x24c, 4) | inferred |
| 175 | 0x45a454 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x24c, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x24c, 4) | inferred |
| 176 | 0x45a454 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x24c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x24c, 4) | inferred |
| 177 | 0x45a45c | (ram, 0x32f0b0, 8)((unique, 0x10000171, 8)) |  | (ram, 0x32f0b0, 8), (unique, 0x10000171, 8) | inferred |
| 178 | 0x45a45c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x24f, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x24f, 4) | inferred |
| 179 | 0x45a45c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x24f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x24f, 4) | inferred |
| 180 | 0x45a45c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x24f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x24f, 4) | inferred |
| 181 | 0x45a45c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x24f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x24f, 4) | inferred |
| 182 | 0x45a45c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x24f, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x24f, 4) | inferred |
| 183 | 0x45a45c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x24f, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x24f, 4) | inferred |
| 184 | 0x45a45c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x24f, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x24f, 4) | inferred |
| 185 | 0x45a45c | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 186 | 0x45a464 | (ram, 0x9be80d, 1) = copy((const, 0x0, 1)) | (ram, 0x9be80d, 1) | (const, 0x0, 1) | inferred |
| 187 | 0x45a468 | (ram, 0x9be7b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9be7b0, 8) | (const, 0x0, 8) | inferred |
| 188 | 0x45a46c | (unique, 0x10000120, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x10000120, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 189 | 0x45a46c | if ((unique, 0x10000120, 1)) goto (ram, 0x45a498, 1) |  | (ram, 0x45a498, 1), (unique, 0x10000120, 1) | inferred |
| 190 | 0x45a46c | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 191 | 0x45a46c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (unique, 0x78c00, 4), (ram, 0x9be7a4, 4) | inferred |
| 192 | 0x45a46c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 193 | 0x45a46c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 194 | 0x45a46c | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 195 | 0x45a46c | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 196 | 0x45a46c | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 197 | 0x45a474 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 198 | 0x45a478 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 199 | 0x45a478 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 200 | 0x45a478 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 201 | 0x45a480 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x45a480 | if ((unique, 0x31600, 1)) goto (ram, 0x45a494, 1) |  | (ram, 0x45a494, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x45a484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 204 | 0x45a484 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x45a488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x45a488 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 207 | 0x45a48c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 208 | 0x45a48c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x26f, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x26f, 4) | inferred |
| 209 | 0x45a48c | (ram, 0x9be7a4, 4) = indirect((unique, 0x78c00, 4), (const, 0x26f, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x78c00, 4), (const, 0x26f, 4) | inferred |
| 210 | 0x45a48c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x26f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x26f, 4) | inferred |
| 211 | 0x45a48c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x26f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x26f, 4) | inferred |
| 212 | 0x45a48c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x26f, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x26f, 4) | inferred |
| 213 | 0x45a48c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x26f, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x26f, 4) | inferred |
| 214 | 0x45a48c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x26f, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x26f, 4) | inferred |
| 215 | 0x45a498 | (ram, 0x31a920, 8)() |  | (ram, 0x31a920, 8) | inferred |
| 216 | 0x45a498 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x276, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x276, 4) | inferred |
| 217 | 0x45a498 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x276, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x276, 4) | inferred |
| 218 | 0x45a498 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x276, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x276, 4) | inferred |
| 219 | 0x45a498 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x276, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x276, 4) | inferred |
| 220 | 0x45a498 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x276, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x276, 4) | inferred |
| 221 | 0x45a498 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x276, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x276, 4) | inferred |
| 222 | 0x45a498 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x276, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x276, 4) | inferred |
| 223 | 0x45a4a0 | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 224 | 0x45a4a0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x279, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x279, 4) | inferred |
| 225 | 0x45a4a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x279, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x279, 4) | inferred |
| 226 | 0x45a4a0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x279, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x279, 4) | inferred |
| 227 | 0x45a4a0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x279, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x279, 4) | inferred |
| 228 | 0x45a4a0 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x279, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x279, 4) | inferred |
| 229 | 0x45a4a0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x279, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x279, 4) | inferred |
| 230 | 0x45a4a0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x279, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x279, 4) | inferred |
| 231 | 0x45a4a4 | if ((register, 0x4000, 1)) goto (ram, 0x45a4b8, 1) |  | (ram, 0x45a4b8, 1), (register, 0x4000, 1) | inferred |
| 232 | 0x45a4b4 | (ram, 0xcc287c, 4) = copy((const, 0x2, 4)) | (ram, 0xcc287c, 4) | (const, 0x2, 4) | inferred |
| 233 | 0x45a4b8 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 234 | 0x45a4c8 | return  |  | (const, 0x0, 8) | inferred |
| 235 | 0x45a4c8 | (ram, 0x9be758, 4) = copy((ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4) | inferred |
| 236 | 0x45a4c8 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 237 | 0x45a4c8 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 238 | 0x45a4c8 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 239 | 0x45a4c8 | (ram, 0x9be7f4, 1) = copy((ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1) | inferred |
| 240 | 0x45a4c8 | (ram, 0x9be80d, 1) = copy((ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1) | inferred |
| 241 | 0x45a4c8 | (ram, 0xcc287c, 4) = copy((ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4) | inferred |
| 242 | 0x45a4cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x45a4cc | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 244 | 0x45a4cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000211, 8), (const, 0x8, 8) | inferred |
| 245 | 0x45a4d0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 246 | 0x45a4d0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 247 | 0x45a4d0 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 248 | 0x45a4d0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 249 | 0x45a4d0 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 250 | 0x45a4d0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 251 | 0x45a4d0 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 252 | 0x45a4d0 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 253 | 0x45a4d0 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 254 | 0x45a4e4 | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 255 | 0x45a4e8 | *((unique, 0x10000229, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (register, 0x4000, 8) | exact |
| 256 | 0x45a4e8 | *((unique, 0x74100, 8)) = (unique, 0x10000151, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000151, 8) | exact |
| 257 | 0x45a4e8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x105, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x105, 4) | inferred |
| 258 | 0x45a4e8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x107, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x107, 4) | inferred |
| 259 | 0x45a4e8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x105, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x105, 4) | inferred |
| 260 | 0x45a4e8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x107, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x107, 4) | inferred |
| 261 | 0x45a4e8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x105, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x105, 4) | inferred |
| 262 | 0x45a4e8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x107, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x107, 4) | inferred |
| 263 | 0x45a4e8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x105, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x105, 4) | inferred |
| 264 | 0x45a4e8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x107, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x107, 4) | inferred |
| 265 | 0x45a4e8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x105, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x105, 4) | inferred |
| 266 | 0x45a4e8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x107, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x107, 4) | inferred |
| 267 | 0x45a4e8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x105, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x105, 4) | inferred |
| 268 | 0x45a4e8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x107, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x107, 4) | inferred |
| 269 | 0x45a4e8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x105, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x105, 4) | inferred |
| 270 | 0x45a4e8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x107, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x107, 4) | inferred |
| 271 | 0x45a4e8 | (unique, 0x10000151, 8) = copy((const, 0x83b21d, 8)) | (unique, 0x10000151, 8) | (const, 0x83b21d, 8) | inferred |
| 272 | 0x45a4e8 | (unique, 0x10000229, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 273 | 0x45a4e8 | (unique, 0x74100, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 274 | 0x45a4ec | *((unique, 0xc200, 8)) = (unique, 0x10000121, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000121, 8) | exact |
| 275 | 0x45a4ec | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x109, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x109, 4) | inferred |
| 276 | 0x45a4ec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x109, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x109, 4) | inferred |
| 277 | 0x45a4ec | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x109, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x109, 4) | inferred |
| 278 | 0x45a4ec | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x109, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x109, 4) | inferred |
| 279 | 0x45a4ec | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x109, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x109, 4) | inferred |
| 280 | 0x45a4ec | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x109, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x109, 4) | inferred |
| 281 | 0x45a4ec | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x109, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x109, 4) | inferred |
| 282 | 0x45a4ec | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0x465ea0, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0x465ea0, 8) | inferred |
| 283 | 0x45a4ec | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 284 | 0x45a4f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x45a4f0 | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 286 | 0x45a4f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000241, 8), (const, 0x4, 8) | inferred |
| 287 | 0x45a4fc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 288 | 0x45a500 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 289 | 0x45a500 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x11d, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x11d, 4) | inferred |
| 290 | 0x45a500 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x11d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x11d, 4) | inferred |
| 291 | 0x45a500 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x11d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x11d, 4) | inferred |
| 292 | 0x45a500 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x11d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x11d, 4) | inferred |
| 293 | 0x45a500 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x11d, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x11d, 4) | inferred |
| 294 | 0x45a500 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x11d, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x11d, 4) | inferred |
| 295 | 0x45a500 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x11d, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x11d, 4) | inferred |
| 296 | 0x45a500 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 297 | 0x45a500 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000251, 8), (const, 0x4, 8) | inferred |
| 298 | 0x45a504 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000141, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000141, 8) | inferred |
| 299 | 0x45a504 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x11f, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x11f, 4) | inferred |
| 300 | 0x45a504 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x11f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x11f, 4) | inferred |
| 301 | 0x45a504 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x11f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x11f, 4) | inferred |
| 302 | 0x45a504 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x11f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x11f, 4) | inferred |
| 303 | 0x45a504 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x11f, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x11f, 4) | inferred |
| 304 | 0x45a504 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x11f, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x11f, 4) | inferred |
| 305 | 0x45a504 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x11f, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x11f, 4) | inferred |
| 306 | 0x45a504 | (unique, 0x10000141, 8) = copy((const, 0x83af40, 8)) | (unique, 0x10000141, 8) | (const, 0x83af40, 8) | inferred |
| 307 | 0x45a50c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x45a50c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 309 | 0x45a510 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 310 | 0x45a514 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 311 | 0x45a514 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x12c, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x12c, 4) | inferred |
| 312 | 0x45a514 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x12c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x12c, 4) | inferred |
| 313 | 0x45a514 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x12c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x12c, 4) | inferred |
| 314 | 0x45a514 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x12c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x12c, 4) | inferred |
| 315 | 0x45a514 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x12c, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x12c, 4) | inferred |
| 316 | 0x45a514 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x12c, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x12c, 4) | inferred |
| 317 | 0x45a514 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x12c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x12c, 4) | inferred |
| 318 | 0x45a514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 319 | 0x45a518 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 320 | 0x45a518 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 321 | 0x45a518 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 322 | 0x45a518 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 323 | 0x45a518 | (unique, 0x10000279, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 324 | 0x45a518 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 325 | 0x45a518 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000281, 8), (const, 0x4, 8) | inferred |
| 326 | 0x45a51c | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 327 | 0x45a520 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 328 | 0x45a524 | if ((register, 0x105, 1)) goto (ram, 0x45a580, 1) |  | (ram, 0x45a580, 1), (register, 0x105, 1) | inferred |
| 329 | 0x45a52c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 330 | 0x45a53c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 331 | 0x45a53c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 332 | 0x45a540 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 333 | 0x45a540 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 334 | 0x45a544 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x45a544 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x15b, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x15b, 4) | inferred |
| 336 | 0x45a544 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x15b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x15b, 4) | inferred |
| 337 | 0x45a544 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x15b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x15b, 4) | inferred |
| 338 | 0x45a544 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x15b, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x15b, 4) | inferred |
| 339 | 0x45a544 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x15b, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x15b, 4) | inferred |
| 340 | 0x45a544 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x15b, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x15b, 4) | inferred |
| 341 | 0x45a544 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x15b, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x15b, 4) | inferred |
| 342 | 0x45a548 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x45a548 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 344 | 0x45a548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 345 | 0x45a550 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 346 | 0x45a550 | if ((unique, 0x31600, 1)) goto (ram, 0x45a574, 1) |  | (ram, 0x45a574, 1), (unique, 0x31600, 1) | inferred |
| 347 | 0x45a558 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x18, 8) | inferred |
| 348 | 0x45a564 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 349 | 0x45a564 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x16d, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x16d, 4) | inferred |
| 350 | 0x45a564 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16d, 4) | inferred |
| 351 | 0x45a564 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16d, 4) | inferred |
| 352 | 0x45a564 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x16d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x16d, 4) | inferred |
| 353 | 0x45a564 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x16d, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x16d, 4) | inferred |
| 354 | 0x45a564 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x16d, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x16d, 4) | inferred |
| 355 | 0x45a564 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x16d, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x16d, 4) | inferred |
| 356 | 0x45a56c | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 357 | 0x45a56c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x170, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x170, 4) | inferred |
| 358 | 0x45a56c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x170, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x170, 4) | inferred |
| 359 | 0x45a56c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x170, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x170, 4) | inferred |
| 360 | 0x45a56c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x170, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x170, 4) | inferred |
| 361 | 0x45a56c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x170, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x170, 4) | inferred |
| 362 | 0x45a56c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x170, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x170, 4) | inferred |
| 363 | 0x45a56c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x170, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x170, 4) | inferred |
| 364 | 0x45a570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x45a570 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 366 | 0x45a570 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 367 | 0x45a570 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a1, 8), (const, 0x4, 8) | inferred |
| 368 | 0x45a574 | *((unique, 0x100002b9, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x22f00, 4) | exact |
| 369 | 0x45a574 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 370 | 0x45a574 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x175, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x175, 4) | inferred |
| 371 | 0x45a574 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 372 | 0x45a574 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x175, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x175, 4) | inferred |
| 373 | 0x45a574 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 374 | 0x45a574 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x175, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x175, 4) | inferred |
| 375 | 0x45a574 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 376 | 0x45a574 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x175, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x175, 4) | inferred |
| 377 | 0x45a574 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 378 | 0x45a574 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x175, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x175, 4) | inferred |
| 379 | 0x45a574 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 380 | 0x45a574 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x175, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x175, 4) | inferred |
| 381 | 0x45a574 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 382 | 0x45a574 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x175, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x175, 4) | inferred |
| 383 | 0x45a574 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 384 | 0x45a574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 385 | 0x45a574 | (unique, 0x100002b9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x45a578 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 387 | 0x45a578 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x177, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x177, 4) | inferred |
| 388 | 0x45a578 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x177, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x177, 4) | inferred |
| 389 | 0x45a578 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x177, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x177, 4) | inferred |
| 390 | 0x45a578 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x177, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x177, 4) | inferred |
| 391 | 0x45a578 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x177, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x177, 4) | inferred |
| 392 | 0x45a578 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x177, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x177, 4) | inferred |
| 393 | 0x45a578 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x177, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x177, 4) | inferred |
| 394 | 0x45a578 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 395 | 0x45a578 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 396 | 0x45a57c | branch((ram, 0x45a584, 1)) |  | (ram, 0x45a584, 1) | inferred |
| 397 | 0x45a580 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x45a580 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 399 | 0x45a580 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 400 | 0x45a584 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 401 | 0x45a584 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 402 | 0x45a584 | (ram, 0x9be758, 4) = phi((ram, 0x9be758, 4), (ram, 0x9be758, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (ram, 0x9be758, 4) | inferred |
| 403 | 0x45a584 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 404 | 0x45a584 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 405 | 0x45a584 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 406 | 0x45a584 | (ram, 0x9be7f4, 1) = phi((ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (ram, 0x9be7f4, 1) | inferred |
| 407 | 0x45a584 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 408 | 0x45a584 | (ram, 0xcc287c, 4) = phi((ram, 0xcc287c, 4), (ram, 0xcc287c, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (ram, 0xcc287c, 4) | inferred |
| 409 | 0x45a598 | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 410 | 0x45a59c | *((unique, 0x100002e9, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4000, 8) | exact |
| 411 | 0x45a59c | *((unique, 0x74100, 8)) = (unique, 0x10000139, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000139, 8) | exact |
| 412 | 0x45a59c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x18e, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x18e, 4) | inferred |
| 413 | 0x45a59c | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x190, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x190, 4) | inferred |
| 414 | 0x45a59c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x18e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x18e, 4) | inferred |
| 415 | 0x45a59c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x190, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x190, 4) | inferred |
| 416 | 0x45a59c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x18e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x18e, 4) | inferred |
| 417 | 0x45a59c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x190, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x190, 4) | inferred |
| 418 | 0x45a59c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x18e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x18e, 4) | inferred |
| 419 | 0x45a59c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x190, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x190, 4) | inferred |
| 420 | 0x45a59c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x18e, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x18e, 4) | inferred |
| 421 | 0x45a59c | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x190, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x190, 4) | inferred |
| 422 | 0x45a59c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x18e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x18e, 4) | inferred |
| 423 | 0x45a59c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x190, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x190, 4) | inferred |
| 424 | 0x45a59c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x18e, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x18e, 4) | inferred |
| 425 | 0x45a59c | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x190, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x190, 4) | inferred |
| 426 | 0x45a59c | (unique, 0x10000139, 8) = copy((const, 0x83aec0, 8)) | (unique, 0x10000139, 8) | (const, 0x83aec0, 8) | inferred |
| 427 | 0x45a59c | (unique, 0x100002e9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 428 | 0x45a59c | (unique, 0x74100, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 429 | 0x45a5a0 | *((unique, 0xc200, 8)) = (unique, 0x10000129, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000129, 8) | exact |
| 430 | 0x45a5a0 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x192, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x192, 4) | inferred |
| 431 | 0x45a5a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x192, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x192, 4) | inferred |
| 432 | 0x45a5a0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x192, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x192, 4) | inferred |
| 433 | 0x45a5a0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x192, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x192, 4) | inferred |
| 434 | 0x45a5a0 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x192, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x192, 4) | inferred |
| 435 | 0x45a5a0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x192, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x192, 4) | inferred |
| 436 | 0x45a5a0 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x192, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x192, 4) | inferred |
| 437 | 0x45a5a0 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x465f40, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x465f40, 8) | inferred |
| 438 | 0x45a5a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 439 | 0x45a5a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x45a5a4 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 441 | 0x45a5a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000301, 8), (const, 0x4, 8) | inferred |
| 442 | 0x45a5b0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 443 | 0x45a5b4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 444 | 0x45a5b4 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x1a6, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x1a6, 4) | inferred |
| 445 | 0x45a5b4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1a6, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1a6, 4) | inferred |
| 446 | 0x45a5b4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1a6, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1a6, 4) | inferred |
| 447 | 0x45a5b4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1a6, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1a6, 4) | inferred |
| 448 | 0x45a5b4 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x1a6, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x1a6, 4) | inferred |
| 449 | 0x45a5b4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1a6, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1a6, 4) | inferred |
| 450 | 0x45a5b4 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x1a6, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x1a6, 4) | inferred |
| 451 | 0x45a5b4 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 452 | 0x45a5b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000311, 8), (const, 0x4, 8) | inferred |
| 453 | 0x45a5b8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000159, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000159, 8) | inferred |
| 454 | 0x45a5b8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x1a8, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x1a8, 4) | inferred |
| 455 | 0x45a5b8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1a8, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1a8, 4) | inferred |
| 456 | 0x45a5b8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1a8, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1a8, 4) | inferred |
| 457 | 0x45a5b8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1a8, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1a8, 4) | inferred |
| 458 | 0x45a5b8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x1a8, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x1a8, 4) | inferred |
| 459 | 0x45a5b8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1a8, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1a8, 4) | inferred |
| 460 | 0x45a5b8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x1a8, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x1a8, 4) | inferred |
| 461 | 0x45a5b8 | (unique, 0x10000159, 8) = copy((const, 0x83b225, 8)) | (unique, 0x10000159, 8) | (const, 0x83b225, 8) | inferred |
| 462 | 0x45a5c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x45a5c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 464 | 0x45a5c4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 465 | 0x45a5c8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 466 | 0x45a5c8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x1b5, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x1b5, 4) | inferred |
| 467 | 0x45a5c8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1b5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1b5, 4) | inferred |
| 468 | 0x45a5c8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1b5, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1b5, 4) | inferred |
| 469 | 0x45a5c8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1b5, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1b5, 4) | inferred |
| 470 | 0x45a5c8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x1b5, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x1b5, 4) | inferred |
| 471 | 0x45a5c8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1b5, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1b5, 4) | inferred |
| 472 | 0x45a5c8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x1b5, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x1b5, 4) | inferred |
| 473 | 0x45a5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 474 | 0x45a5cc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 475 | 0x45a5cc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 476 | 0x45a5cc | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 477 | 0x45a5cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 478 | 0x45a5cc | (unique, 0x10000339, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 479 | 0x45a5cc | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 480 | 0x45a5cc | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000341, 8), (const, 0x4, 8) | inferred |
| 481 | 0x45a5d0 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 482 | 0x45a5d4 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 483 | 0x45a5d8 | if ((register, 0x105, 1)) goto (ram, 0x45a634, 1) |  | (ram, 0x45a634, 1), (register, 0x105, 1) | inferred |
| 484 | 0x45a5e0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 485 | 0x45a5f0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 486 | 0x45a5f0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 487 | 0x45a5f4 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 488 | 0x45a5f4 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 489 | 0x45a5f8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 490 | 0x45a5f8 | (ram, 0x9be758, 4) = indirect((ram, 0x9be758, 4), (const, 0x1e4, 4)) | (ram, 0x9be758, 4) | (ram, 0x9be758, 4), (const, 0x1e4, 4) | inferred |
| 491 | 0x45a5f8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1e4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1e4, 4) | inferred |
| 492 | 0x45a5f8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1e4, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1e4, 4) | inferred |
| 493 | 0x45a5f8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1e4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1e4, 4) | inferred |
| 494 | 0x45a5f8 | (ram, 0x9be7f4, 1) = indirect((ram, 0x9be7f4, 1), (const, 0x1e4, 4)) | (ram, 0x9be7f4, 1) | (ram, 0x9be7f4, 1), (const, 0x1e4, 4) | inferred |
| 495 | 0x45a5f8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1e4, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1e4, 4) | inferred |
| 496 | 0x45a5f8 | (ram, 0xcc287c, 4) = indirect((ram, 0xcc287c, 4), (const, 0x1e4, 4)) | (ram, 0xcc287c, 4) | (ram, 0xcc287c, 4), (const, 0x1e4, 4) | inferred |
| 497 | 0x45a5fc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x45a5fc | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 499 | 0x45a5fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000351, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x45a31c\n0x45a370"]
    BB1["Block 1\n0x45a374\n0x45a384"]
    BB2["Block 2\n0x45a388\n0x45a38c"]
    BB3["Block 3\n0x45a390\n0x45a398"]
    BB4["Block 4\n0x45a39c\n0x45a3a0"]
    BB5["Block 5\n0x45a454\n0x45a46c"]
    BB6["Block 6\n0x45a46c\n0x45a46c"]
    BB7["Block 7\n0x45a470\n0x45a480"]
    BB8["Block 8\n0x45a484\n0x45a490"]
    BB9["Block 9\n0x45a498\n0x45a4a4"]
    BB10["Block 10\n0x45a4a8\n0x45a4b4"]
    BB11["Block 11\n0x45a4b8\n0x45a4c8"]
    BB12["Block 12\n0x45a3a4\n0x45a3f4"]
    BB13["Block 13\n0x45a4cc\n0x45a4cc"]
    BB14["Block 14\n0x45a3f8\n0x45a424"]
    BB15["Block 15\n0x45a428\n0x45a444"]
    BB16["Block 16\n0x45a448\n0x45a450"]
    BB17["Block 17\n0x45a4d0\n0x45a524"]
    BB18["Block 18\n0x45a580\n0x45a580"]
    BB19["Block 19\n0x45a528\n0x45a550"]
    BB20["Block 20\n0x45a554\n0x45a570"]
    BB21["Block 21\n0x45a574\n0x45a57c"]
    BB22["Block 22\n0x45a584\n0x45a5d8"]
    BB23["Block 23\n0x45a634\n0x45a634"]
    BB24["Block 24\n0x45a5dc\n0x45a604"]
    BB25["Block 25\n0x45a608\n0x45a624"]
    BB26["Block 26\n0x45a628\n0x45a630"]
    BB27["Block 27\n0x45a638\n0x45a67c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB6
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a31c | 0x45a370 | 0 | 2 |
| 1 | 0x45a374 | 0x45a384 | 1 | 1 |
| 2 | 0x45a388 | 0x45a38c | 2 | 2 |
| 3 | 0x45a390 | 0x45a398 | 1 | 2 |
| 4 | 0x45a39c | 0x45a3a0 | 2 | 2 |
| 5 | 0x45a454 | 0x45a46c | 1 | 1 |
| 6 | 0x45a46c | 0x45a46c | 3 | 2 |
| 7 | 0x45a470 | 0x45a480 | 1 | 2 |
| 8 | 0x45a484 | 0x45a490 | 1 | 1 |
| 9 | 0x45a498 | 0x45a4a4 | 1 | 2 |
| 10 | 0x45a4a8 | 0x45a4b4 | 1 | 1 |
| 11 | 0x45a4b8 | 0x45a4c8 | 2 | 0 |
| 12 | 0x45a3a4 | 0x45a3f4 | 2 | 2 |
| 13 | 0x45a4cc | 0x45a4cc | 1 | 1 |
| 14 | 0x45a3f8 | 0x45a424 | 1 | 2 |
| 15 | 0x45a428 | 0x45a444 | 1 | 1 |
| 16 | 0x45a448 | 0x45a450 | 2 | 1 |
| 17 | 0x45a4d0 | 0x45a524 | 2 | 2 |
| 18 | 0x45a580 | 0x45a580 | 1 | 1 |
| 19 | 0x45a528 | 0x45a550 | 1 | 2 |
| 20 | 0x45a554 | 0x45a570 | 1 | 1 |
| 21 | 0x45a574 | 0x45a57c | 2 | 1 |
| 22 | 0x45a584 | 0x45a5d8 | 2 | 2 |
| 23 | 0x45a634 | 0x45a634 | 1 | 1 |
| 24 | 0x45a5dc | 0x45a604 | 1 | 2 |
| 25 | 0x45a608 | 0x45a624 | 1 | 1 |
| 26 | 0x45a628 | 0x45a630 | 2 | 1 |
| 27 | 0x45a638 | 0x45a67c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x45a31c\n0x45a373"]
    BB1["Block 1\n0x45a374\n0x45a387"]
    BB2["Block 2\n0x45a388\n0x45a38f"]
    BB3["Block 3\n0x45a390\n0x45a39b"]
    BB4["Block 4\n0x45a39c\n0x45a3a3"]
    BB5["Block 5\n0x45a3a4\n0x45a3f7"]
    BB6["Block 6\n0x45a3f8\n0x45a427"]
    BB7["Block 7\n0x45a428\n0x45a447"]
    BB8["Block 8\n0x45a448\n0x45a453"]
    BB9["Block 9\n0x45a454\n0x45a46f"]
    BB10["Block 10\n0x45a470\n0x45a483"]
    BB11["Block 11\n0x45a484\n0x45a493"]
    BB12["Block 12\n0x45a494\n0x45a497"]
    BB13["Block 13\n0x45a498\n0x45a4a7"]
    BB14["Block 14\n0x45a4a8\n0x45a4b7"]
    BB15["Block 15\n0x45a4b8\n0x45a4cb"]
    BB16["Block 16\n0x45a4cc\n0x45a4cf"]
    BB17["Block 17\n0x45a4d0\n0x45a527"]
    BB18["Block 18\n0x45a528\n0x45a553"]
    BB19["Block 19\n0x45a554\n0x45a573"]
    BB20["Block 20\n0x45a574\n0x45a57f"]
    BB21["Block 21\n0x45a580\n0x45a583"]
    BB22["Block 22\n0x45a584\n0x45a5db"]
    BB23["Block 23\n0x45a5dc\n0x45a607"]
    BB24["Block 24\n0x45a608\n0x45a627"]
    BB25["Block 25\n0x45a628\n0x45a633"]
    BB26["Block 26\n0x45a634\n0x45a637"]
    BB27["Block 27\n0x45a638\n0x45a67f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45a31c | 0x45a373 | 22 |
| 1 | 0x45a374 | 0x45a387 | 5 |
| 2 | 0x45a388 | 0x45a38f | 2 |
| 3 | 0x45a390 | 0x45a39b | 3 |
| 4 | 0x45a39c | 0x45a3a3 | 2 |
| 5 | 0x45a3a4 | 0x45a3f7 | 21 |
| 6 | 0x45a3f8 | 0x45a427 | 12 |
| 7 | 0x45a428 | 0x45a447 | 8 |
| 8 | 0x45a448 | 0x45a453 | 3 |
| 9 | 0x45a454 | 0x45a46f | 7 |
| 10 | 0x45a470 | 0x45a483 | 5 |
| 11 | 0x45a484 | 0x45a493 | 4 |
| 12 | 0x45a494 | 0x45a497 | 1 |
| 13 | 0x45a498 | 0x45a4a7 | 4 |
| 14 | 0x45a4a8 | 0x45a4b7 | 4 |
| 15 | 0x45a4b8 | 0x45a4cb | 5 |
| 16 | 0x45a4cc | 0x45a4cf | 1 |
| 17 | 0x45a4d0 | 0x45a527 | 22 |
| 18 | 0x45a528 | 0x45a553 | 11 |
| 19 | 0x45a554 | 0x45a573 | 8 |
| 20 | 0x45a574 | 0x45a57f | 3 |
| 21 | 0x45a580 | 0x45a583 | 1 |
| 22 | 0x45a584 | 0x45a5db | 22 |
| 23 | 0x45a5dc | 0x45a607 | 11 |
| 24 | 0x45a608 | 0x45a627 | 8 |
| 25 | 0x45a628 | 0x45a633 | 3 |
| 26 | 0x45a634 | 0x45a637 | 1 |
| 27 | 0x45a638 | 0x45a67f | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 17 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 22 | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (ram, 0x31da70, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319850, 8) |
| global_write | addr: (unique, 0x100003e1, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32da70, 8) |
| call_arg | callee: (ram, 0x32f0b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a920, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    OnStartGame["OnStartGame"]
    AddMenuStat_callee["AddMenuStat"]
    OnStartGame -->|"call"| AddMenuStat_callee
    Menu_PopulateSaves_callee["Menu_PopulateSaves"]
    OnStartGame -->|"call"| Menu_PopulateSaves_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    OnStartGame -->|"call"| Menu_IsPlayingGame_callee
    operator_new_callee["operator.new"]
    OnStartGame -->|"call"| operator_new_callee
    FlowScreen_callee["FlowScreen"]
    OnStartGame -->|"call"| FlowScreen_callee
    GetTexture_callee["GetTexture"]
    OnStartGame -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    OnStartGame -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    OnStartGame -->|"call"| memcpy_callee
    free_callee["free"]
    OnStartGame -->|"call"| free_callee
    Menu_NewGame_callee["Menu_NewGame"]
    OnStartGame -->|"call"| Menu_NewGame_callee
    Unload_callee["Unload"]
    OnStartGame -->|"call"| Unload_callee
    None_callee[""]
    OnStartGame --->|"indirect"| None_callee
    Menu_SwitchOffToGame_callee["Menu_SwitchOffToGame"]
    OnStartGame -->|"call"| Menu_SwitchOffToGame_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    OnStartGame -->|"call"| Menu_IsPlayingGame_callee
    GetTexture_callee["GetTexture"]
    OnStartGame -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    OnStartGame -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    OnStartGame -->|"call"| memcpy_callee
    free_callee["free"]
    OnStartGame -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    OnStartGame -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    OnStartGame -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    OnStartGame -->|"call"| memcpy_callee
    free_callee["free"]
    OnStartGame -->|"call"| free_callee
    PushScreen_callee["PushScreen"]
    OnStartGame -->|"call"| PushScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMenuStat` | `—` | `0x329c10` | `0x45a338` | No | Yes | AddMenuStat |
| `Menu_PopulateSaves` | `—` | `0x31da70` | `0x45a340` | No | Yes | Menu_PopulateSaves |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x45a348` | No | Yes | Menu_IsPlayingGame |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45a3a8` | No | Yes | operator.new |
| `FlowScreen` | `FlowScreen` | `0x319850` | `0x45a3b8` | No | Yes | FlowScreen |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45a3d4` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45a418` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45a438` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45a440` | No | Yes | free |
| `Menu_NewGame` | `—` | `0x32da70` | `0x45a454` | No | Yes | Menu_NewGame |
| `Unload` | `MobileMenu` | `0x32f0b0` | `0x45a45c` | No | Yes | Unload |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45a48c` | Yes | No |  |
| `Menu_SwitchOffToGame` | `—` | `0x31a920` | `0x45a498` | No | Yes | Menu_SwitchOffToGame |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x45a4a0` | No | Yes | Menu_IsPlayingGame |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45a504` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45a544` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45a564` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45a56c` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45a5b8` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45a5f8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45a618` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45a620` | No | Yes | free |
| `PushScreen` | `MenuScreen` | `0x326d10` | `0x45a67c` | No | Yes | PushScreen |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b078` | — | — | DATA | No | Yes |
| `0x86ea88` | — | — | INDIRECTION | No | Yes |
| `0x8a7d80` | — | — | DATA | No | Yes |
| `0x458624` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No | Yes |
| `0x45856c` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MainMenuScreen::OnStartGame | MainMenuScreen | WRITE | Yes | Yes |

## Class Context: `MainMenuScreen`

```mermaid
classDiagram
    class MainMenuScreen {
        FlowScreen super_FlowScreen
        HasCPSave()
        AddAllItems()
        AddAllItems()
        virtual ~MainMenuScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925aa0`
