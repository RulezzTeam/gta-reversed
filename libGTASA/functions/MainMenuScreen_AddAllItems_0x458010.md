# Function: `AddAllItems`

> **Qualified Name:** `MainMenuScreen::AddAllItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x458010` |
| **Signature** | `void AddAllItems(MainMenuScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `MainMenuScreen` |
| **Class** | `MainMenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 446 |
| **Body Range** | `0x458010` .. `0x458707` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4931
DWARF DIE: 2d10be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAllItems(MainMenuScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x458010
 * Qualified namespace: MainMenuScreen
 * Class / struct (namespace): MainMenuScreen
 * Signature: void AddAllItems(MainMenuScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: HasCPSave @ 0x326840 | MainMenuScreen
 * TYPE: uint | uint
 * TYPE: MenuItem * | MenuItem
 * TYPE: undefined * | undefined
 * TYPE: bool | bool
 * TYPE: RwTexture * | RwTexture
 * TYPE: OSArray<FlowScreen::MenuItem> * | OSArray<FlowScreen::MenuItem>
 * TYPE: ulong | ulong
 * TYPE: MainMenuScreen * | MainMenuScreen
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4931
   DWARF DIE: 2d10be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAllItems(MainMenuScreen * this) */

void __thiscall MainMenuScreen::AddAllItems(MainMenuScreen *this)

{
  uint uVar1;
  bool bVar2;
  RwTexture *pRVar3;
  MenuItem *pMVar4;
  code *pcVar5;
  MenuItem *pMVar6;
  uint *puVar7;
  OSArray<FlowScreen::MenuItem> *pOVar8;
  ulong uVar9;
  
  if ((this->super_FlowScreen).super_MenuScreen.field_0x15 == '\0') {
    bVar2 = HasCPSave(this);
    if (bVar2) {
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
      pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainresume");
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
      pRVar3->refCount = pRVar3->refCount + 1;
      puVar7 = &(this->super_FlowScreen).items.numEntries;
      uVar9 = (ulong)*puVar7;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
      uVar1 = *puVar7 + 1;
      if ((this->super_FlowScreen).items.numAlloced < uVar1) {
        uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
        pMVar4 = malloc((ulong)uVar1 * 0x18);
        pMVar6 = (this->super_FlowScreen).items.dataPtr;
        if (pMVar6 != (MenuItem *)0x0) {
          memcpy(pMVar4,pMVar6,uVar9 * 0x18);
          free(pMVar6);
          uVar9 = (ulong)*puVar7;
        }
        (this->super_FlowScreen).items.numAlloced = uVar1;
        (this->super_FlowScreen).items.dataPtr = pMVar4;
      }
      else {
        pMVar4 = (this->super_FlowScreen).items.dataPtr;
      }
      pMVar4 = pMVar4 + uVar9;
      pMVar4->itemTex = pRVar3;
      pMVar4->text = "FEP_RES";
      pMVar4->selected = OnResume;
      *puVar7 = *puVar7 + 1;
    }
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
    pOVar8 = &(this->super_FlowScreen).items;
    puVar7 = &(this->super_FlowScreen).items.numEntries;
    pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainplay");
    pRVar3->refCount = pRVar3->refCount + 1;
    uVar9 = (ulong)*puVar7;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
    uVar1 = *puVar7 + 1;
    if (pOVar8->numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
      pMVar4 = malloc((ulong)uVar1 * 0x18);
      pMVar6 = (this->super_FlowScreen).items.dataPtr;
      if (pMVar6 != (MenuItem *)0x0) {
        memcpy(pMVar4,pMVar6,uVar9 * 0x18);
        free(pMVar6);
        uVar9 = (ulong)*puVar7;
      }
      (this->super_FlowScreen).items.numAlloced = uVar1;
      (this->super_FlowScreen).items.dataPtr = pMVar4;
    }
    else {
      pMVar4 = (this->super_FlowScreen).items.dataPtr;
    }
    pMVar4 = pMVar4 + uVar9;
    pMVar4->itemTex = pRVar3;
    pMVar4->text = "FEP_STG";
    pMVar4->selected = OnStartGame;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
    *puVar7 = *puVar7 + 1;
    pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainsettings");
    pRVar3->refCount = pRVar3->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
    uVar9 = (ulong)*puVar7;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
    uVar1 = *puVar7 + 1;
    if (pOVar8->numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
      pMVar4 = malloc((ulong)uVar1 * 0x18);
      pMVar6 = (this->super_FlowScreen).items.dataPtr;
      if (pMVar6 != (MenuItem *)0x0) {
        memcpy(pMVar4,pMVar6,uVar9 * 0x18);
        free(pMVar6);
        uVar9 = (ulong)*puVar7;
      }
      (this->super_FlowScreen).items.numAlloced = uVar1;
      (this->super_FlowScreen).items.dataPtr = pMVar4;
    }
    else {
      pMVar4 = (this->super_FlowScreen).items.dataPtr;
    }
    pMVar4 = pMVar4 + uVar9;
    pMVar4->itemTex = pRVar3;
    pMVar4->text = "FEP_OPT";
    pcVar5 = OnSettings;
  }
  else {
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
    pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainresume");
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
    pRVar3->refCount = pRVar3->refCount + 1;
    puVar7 = &(this->super_FlowScreen).items.numEntries;
    uVar9 = (ulong)*puVar7;
    pOVar8 = &(this->super_FlowScreen).items;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
    uVar1 = *puVar7 + 1;
    if (pOVar8->numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
      pMVar4 = malloc((ulong)uVar1 * 0x18);
      pMVar6 = (this->super_FlowScreen).items.dataPtr;
      if (pMVar6 != (MenuItem *)0x0) {
        memcpy(pMVar4,pMVar6,uVar9 * 0x18);
        free(pMVar6);
        uVar9 = (ulong)*puVar7;
      }
      (this->super_FlowScreen).items.numAlloced = uVar1;
      (this->super_FlowScreen).items.dataPtr = pMVar4;
    }
    else {
      pMVar4 = (this->super_FlowScreen).items.dataPtr;
    }
    pMVar4 = pMVar4 + uVar9;
    pMVar4->itemTex = pRVar3;
    pMVar4->text = "FEP_RES";
    pMVar4->selected = OnResume;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
    *puVar7 = *puVar7 + 1;
    pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainsettings");
    pRVar3->refCount = pRVar3->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
    uVar9 = (ulong)*puVar7;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
    uVar1 = *puVar7 + 1;
    if (pOVar8->numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
      pMVar4 = malloc((ulong)uVar1 * 0x18);
      pMVar6 = (this->super_FlowScreen).items.dataPtr;
      if (pMVar6 != (MenuItem *)0x0) {
        memcpy(pMVar4,pMVar6,uVar9 * 0x18);
        free(pMVar6);
        uVar9 = (ulong)*puVar7;
      }
      (this->super_FlowScreen).items.numAlloced = uVar1;
      (this->super_FlowScreen).items.dataPtr = pMVar4;
    }
    else {
      pMVar4 = (this->super_FlowScreen).items.dataPtr;
    }
    pMVar4 = pMVar4 + uVar9;
    pMVar4->itemTex = pRVar3;
    pMVar4->text = "FEP_OPT";
    pMVar4->selected = OnSettings;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
    *puVar7 = *puVar7 + 1;
    pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainstats");
    pRVar3->refCount = pRVar3->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
    uVar9 = (ulong)*puVar7;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
    uVar1 = *puVar7 + 1;
    if (pOVar8->numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
      pMVar4 = malloc((ulong)uVar1 * 0x18);
      pMVar6 = (this->super_FlowScreen).items.dataPtr;
      if (pMVar6 != (MenuItem *)0x0) {
        memcpy(pMVar4,pMVar6,uVar9 * 0x18);
        free(pMVar6);
        uVar9 = (ulong)*puVar7;
      }
      (this->super_FlowScreen).items.numAlloced = uVar1;
      (this->super_FlowScreen).items.dataPtr = pMVar4;
    }
    else {
      pMVar4 = (this->super_FlowScreen).items.dataPtr;
    }
    pMVar4 = pMVar4 + uVar9;
    pMVar4->itemTex = pRVar3;
    pMVar4->text = "FEH_STA";
    pMVar4->selected = FlowScreen::OnStats;
    *puVar7 = *puVar7 + 1;
    if (CMessages::PreviousBriefs[0].pMessage != (GxtChar *)0x0) {
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
      pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainbriefs");
      pRVar3->refCount = pRVar3->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
      uVar9 = (ulong)*puVar7;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
      uVar1 = *puVar7 + 1;
      if (pOVar8->numAlloced < uVar1) {
        uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
        pMVar4 = malloc((ulong)uVar1 * 0x18);
        pMVar6 = (this->super_FlowScreen).items.dataPtr;
        if (pMVar6 != (MenuItem *)0x0) {
          memcpy(pMVar4,pMVar6,uVar9 * 0x18);
          free(pMVar6);
          uVar9 = (ulong)*puVar7;
        }
        (this->super_FlowScreen).items.numAlloced = uVar1;
        (this->super_FlowScreen).items.dataPtr = pMVar4;
      }
      else {
        pMVar4 = (this->super_FlowScreen).items.dataPtr;
      }
      pMVar4 = pMVar4 + uVar9;
      pMVar4->itemTex = pRVar3;
      pMVar4->text = "FEH_BRI";
      pMVar4->selected = FlowScreen::OnBriefs;
      *puVar7 = *puVar7 + 1;
    }
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
    pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainplay");
    pRVar3->refCount = pRVar3->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
    uVar9 = (ulong)*puVar7;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
    uVar1 = *puVar7 + 1;
    if (pOVar8->numAlloced < uVar1) {
      uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
      pMVar4 = malloc((ulong)uVar1 * 0x18);
      pMVar6 = (this->super_FlowScreen).items.dataPtr;
      if (pMVar6 != (MenuItem *)0x0) {
        memcpy(pMVar4,pMVar6,uVar9 * 0x18);
        free(pMVar6);
        uVar9 = (ulong)*puVar7;
      }
      (this->super_FlowScreen).items.numAlloced = uVar1;
      (this->super_FlowScreen).items.dataPtr = pMVar4;
    }
    else {
      pMVar4 = (this->super_FlowScreen).items.dataPtr;
    }
    pMVar4 = pMVar4 + uVar9;
    pMVar4->itemTex = pRVar3;
    pMVar4->text = "FEP_STG";
    pcVar5 = OnStartGame;
  }
  puVar7 = &(this->super_FlowScreen).items.numEntries;
  pMVar4->selected = pcVar5;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  *puVar7 = *puVar7 + 1;
  pRVar3 = TextureDatabaseRuntime::GetTexture("menu_mainquit");
  pRVar3->refCount = pRVar3->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
  uVar9 = (ulong)*puVar7;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
  uVar1 = *puVar7 + 1;
  if ((this->super_FlowScreen).items.numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
    pMVar4 = malloc((ulong)uVar1 * 0x18);
    pMVar6 = (this->super_FlowScreen).items.dataPtr;
    if (pMVar6 != (MenuItem *)0x0) {
      memcpy(pMVar4,pMVar6,uVar9 * 0x18);
      free(pMVar6);
      uVar9 = (ulong)*puVar7;
    }
    (this->super_FlowScreen).items.numAlloced = uVar1;
    (this->super_FlowScreen).items.dataPtr = pMVar4;
  }
  else {
    pMVar4 = (this->super_FlowScreen).items.dataPtr;
  }
  pMVar4 = pMVar4 + uVar9;
  pMVar4->itemTex = pRVar3;
  pMVar4->text = "FEP_QUI";
  pMVar4->selected = OnExit;
  *puVar7 = *puVar7 + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45802c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x45802c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45802c` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45802c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000794, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x458030` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x458030` | **CBRANCH** | `` | `(ram, 0x4580c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x45803c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100001fb, 8)` | Direct function call |
| 7 | `0x45803c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45803c` | **COPY** | `(unique, 0x100001fb, 8)` | `(const, 0x83af40, 8)` | Direct copy/assignment of a value |
| 9 | `0x458044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x458044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x45804c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x458050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 13 | `0x458050` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x458050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x458054` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 16 | `0x458054` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x458054` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x458054` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x100002ab, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x458054` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100007a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x45805c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 21 | `0x45805c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x45805c` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x45805c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100002bb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x458060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x458064` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49300, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x458068` | **CBRANCH** | `` | `(ram, 0x458168, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x458070` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x458080` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 29 | `0x458080` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 30 | `0x458088` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x458088` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 32 | `0x45808c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x45808c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x458090` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x458090` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x458090` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x100002d3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x458090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x458098` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x458098` | **CBRANCH** | `` | `(ram, 0x4580bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4580a0` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 41 | `0x4580ac` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 42 | `0x4580ac` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4580b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 44 | `0x4580b4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4580b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 46 | `0x4580b8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4580bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 48 | `0x4580bc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4580bc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4580bc` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4580bc` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4580bc` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4580bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4580c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 55 | `0x4580c0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4580c0` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4580c0` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x100002fb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4580c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4580c4` | **BRANCH** | `` | `(ram, 0x45816c, 1)` | Unconditional jump to target address |
| 60 | `0x4580cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326840, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x4580cc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4580d0` | **CBRANCH** | `` | `(ram, 0x458484, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4580dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000203, 8)` | Direct function call |
| 64 | `0x4580dc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4580dc` | **COPY** | `(unique, 0x10000203, 8)` | `(const, 0x83af40, 8)` | Direct copy/assignment of a value |
| 66 | `0x4580e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x4580e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4580ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x4580f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 70 | `0x4580f0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4580f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4580f4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 73 | `0x4580f4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4580f4` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4580f4` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x1000031b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4580f4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100007e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4580fc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 78 | `0x4580fc` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4580fc` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4580fc` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000032b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x458100` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x458104` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49300, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 83 | `0x458108` | **CBRANCH** | `` | `(ram, 0x458490, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 84 | `0x458110` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x458120` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 86 | `0x458120` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 87 | `0x458128` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x458128` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 89 | `0x45812c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x45812c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x458130` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x458130` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x458130` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x10000343, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x458130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x458138` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x458138` | **CBRANCH** | `` | `(ram, 0x45815c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x458140` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 98 | `0x45814c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 99 | `0x45814c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x458154` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 101 | `0x458154` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x458158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 103 | `0x458158` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x45815c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 105 | `0x45815c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x45815c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x45815c` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x45815c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x45815c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x45815c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000353, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x458160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 112 | `0x458160` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x458160` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x458160` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x1000036b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x458160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000814, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x458164` | **BRANCH** | `` | `(ram, 0x458494, 1)` | Unconditional jump to target address |
| 117 | `0x458168` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x458168` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x458168` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x1000037b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x458168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000824, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x45816c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x45816c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x45816c` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x458180` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x458184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (register, 0x4000, 8)` | Store value to memory address |
| 126 | `0x458184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000020b, 8)` | Store value to memory address |
| 127 | `0x458184` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x458184` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x458184` | **COPY** | `(unique, 0x1000020b, 8)` | `(const, 0x83af50, 8)` | Direct copy/assignment of a value |
| 130 | `0x458184` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x458184` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x458188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c3, 8)` | Store value to memory address |
| 133 | `0x458188` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x458188` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0x45a0f8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x458188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x45818c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 137 | `0x458198` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x45819c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 139 | `0x45819c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4581a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000021b, 8)` | Direct function call |
| 141 | `0x4581a0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4581a0` | **COPY** | `(unique, 0x1000021b, 8)` | `(const, 0x83af58, 8)` | Direct copy/assignment of a value |
| 143 | `0x4581a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x4581a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4581ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 146 | `0x4581b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 147 | `0x4581b0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4581b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4581b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 150 | `0x4581b4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x4581b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 152 | `0x4581b8` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4581bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 154 | `0x4581c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 155 | `0x4581c4` | **CBRANCH** | `` | `(ram, 0x458220, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4581cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 157 | `0x4581dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 158 | `0x4581dc` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 159 | `0x4581e0` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x4581e0` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 161 | `0x4581e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 162 | `0x4581e4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4581e8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x4581e8` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4581e8` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x100003c3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4581e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000834, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4581f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x4581f0` | **CBRANCH** | `` | `(ram, 0x458214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4581f8` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 170 | `0x458204` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 171 | `0x458204` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x45820c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 173 | `0x45820c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x458210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 175 | `0x458210` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x458214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 177 | `0x458214` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x458214` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x458214` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x458214` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x458214` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x458214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x458218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 184 | `0x458218` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x458218` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x458218` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x100003eb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x458218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x45821c` | **BRANCH** | `` | `(ram, 0x458224, 1)` | Unconditional jump to target address |
| 189 | `0x458220` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x458220` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x458220` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x100003fb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x458220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x458224` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x458224` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x458224` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x458238` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x45823c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (register, 0x4000, 8)` | Store value to memory address |
| 198 | `0x45823c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000022b, 8)` | Store value to memory address |
| 199 | `0x45823c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x45823c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x45823c` | **COPY** | `(unique, 0x1000022b, 8)` | `(const, 0x83af6a, 8)` | Direct copy/assignment of a value |
| 202 | `0x45823c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x45823c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x458240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001d3, 8)` | Store value to memory address |
| 205 | `0x458240` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x458240` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0x45a208, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x458240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x458244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 209 | `0x458250` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 210 | `0x458254` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 211 | `0x458254` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x458258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000023b, 8)` | Direct function call |
| 213 | `0x458258` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x458258` | **COPY** | `(unique, 0x1000023b, 8)` | `(const, 0x83af72, 8)` | Direct copy/assignment of a value |
| 215 | `0x458260` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x458260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x458264` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 218 | `0x458268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 219 | `0x458268` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x458268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x45826c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 222 | `0x45826c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x458270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8)` | Load value from memory address |
| 224 | `0x458270` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x458274` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 226 | `0x458278` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 227 | `0x45827c` | **CBRANCH** | `` | `(ram, 0x4582d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 228 | `0x458284` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 229 | `0x458294` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 230 | `0x458294` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 231 | `0x458298` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x458298` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 233 | `0x45829c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 234 | `0x45829c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4582a0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x4582a0` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4582a0` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000443, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4582a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4582a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 240 | `0x4582a8` | **CBRANCH** | `` | `(ram, 0x4582cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 241 | `0x4582b0` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 242 | `0x4582bc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 243 | `0x4582bc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4582c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 245 | `0x4582c4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4582c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 247 | `0x4582c8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x4582cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000463, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 249 | `0x4582cc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4582cc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4582cc` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4582cc` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4582cc` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4582cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000453, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4582d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 256 | `0x4582d0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4582d0` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4582d0` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x1000046b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4582d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000884, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4582d4` | **BRANCH** | `` | `(ram, 0x4582dc, 1)` | Unconditional jump to target address |
| 261 | `0x4582d8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x4582d8` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4582d8` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x1000047b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4582d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000894, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4582dc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4582dc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4582dc` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4582f0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4582f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000493, 8), (register, 0x4000, 8)` | Store value to memory address |
| 270 | `0x4582f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000243, 8)` | Store value to memory address |
| 271 | `0x4582f4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4582f4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4582f4` | **COPY** | `(unique, 0x10000243, 8)` | `(const, 0x83af81, 8)` | Direct copy/assignment of a value |
| 274 | `0x4582f4` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4582f4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4582f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001db, 8)` | Store value to memory address |
| 277 | `0x4582f8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4582f8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0x45a244, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4582f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4582fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 281 | `0x458300` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 282 | `0x458304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 283 | `0x458304` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x458314` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda04d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x458314` | **CBRANCH** | `` | `(ram, 0x4583d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 286 | `0x458320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000024b, 8)` | Direct function call |
| 287 | `0x458320` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x458320` | **COPY** | `(unique, 0x1000024b, 8)` | `(const, 0x83af89, 8)` | Direct copy/assignment of a value |
| 289 | `0x458328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x458328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x45832c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 292 | `0x458330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 293 | `0x458330` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x458330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x458334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 296 | `0x458334` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 297 | `0x458338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8)` | Load value from memory address |
| 298 | `0x458338` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x45833c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 300 | `0x458340` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 301 | `0x458344` | **CBRANCH** | `` | `(ram, 0x4583a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 302 | `0x45834c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 303 | `0x45835c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 304 | `0x45835c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 305 | `0x458364` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 306 | `0x458364` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 307 | `0x458368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 308 | `0x458368` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x45836c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x45836c` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x45836c` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x100004c3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x45836c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x458374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x458374` | **CBRANCH** | `` | `(ram, 0x458398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x45837c` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 316 | `0x458388` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 317 | `0x458388` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x458390` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 319 | `0x458390` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x458394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 321 | `0x458394` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x458398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 323 | `0x458398` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x458398` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x458398` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x458398` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x458398` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x458398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x45839c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 330 | `0x45839c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x45839c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x45839c` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x100004eb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x45839c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4583a0` | **BRANCH** | `` | `(ram, 0x4583a8, 1)` | Unconditional jump to target address |
| 335 | `0x4583a4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x4583a4` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4583a4` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x100004fb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4583a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4583a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4583a8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4583a8` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4583bc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x4583c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000513, 8), (register, 0x4000, 8)` | Store value to memory address |
| 344 | `0x4583c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000253, 8)` | Store value to memory address |
| 345 | `0x4583c0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4583c0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4583c0` | **COPY** | `(unique, 0x10000253, 8)` | `(const, 0x83af99, 8)` | Direct copy/assignment of a value |
| 348 | `0x4583c0` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4583c0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4583c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e3, 8)` | Store value to memory address |
| 351 | `0x4583c4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4583c4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0x45a2b0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4583c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4583c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 355 | `0x4583cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 356 | `0x4583d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 357 | `0x4583d0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4583d4` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4583dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000025b, 8)` | Direct function call |
| 360 | `0x4583dc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4583dc` | **COPY** | `(unique, 0x1000025b, 8)` | `(const, 0x83afa1, 8)` | Direct copy/assignment of a value |
| 362 | `0x4583e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x4583e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4583e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 365 | `0x4583ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 366 | `0x4583ec` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4583ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4583f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 369 | `0x4583f0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x4583f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8)` | Load value from memory address |
| 371 | `0x4583f4` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4583f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 373 | `0x4583fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 374 | `0x458400` | **CBRANCH** | `` | `(ram, 0x458460, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 375 | `0x458408` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 376 | `0x458418` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 377 | `0x458418` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 378 | `0x458420` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 379 | `0x458420` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 380 | `0x458424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 381 | `0x458424` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x458428` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x458428` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x458428` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(unique, 0x10000543, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x458428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x458430` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 387 | `0x458430` | **CBRANCH** | `` | `(ram, 0x458454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 388 | `0x458438` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 389 | `0x458444` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 390 | `0x458444` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x45844c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 392 | `0x45844c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x458450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 394 | `0x458450` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 395 | `0x458454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 396 | `0x458454` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x458454` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x458454` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x458454` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x458454` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x458454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000553, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x458458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 403 | `0x458458` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x458458` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x458458` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x1000056b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x458458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x45845c` | **BRANCH** | `` | `(ram, 0x458464, 1)` | Unconditional jump to target address |
| 408 | `0x458460` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x458460` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x458460` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x1000057b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x458460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000904, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x458464` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x458464` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x458464` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x458470` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x458474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 417 | `0x458474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000026b, 8)` | Store value to memory address |
| 418 | `0x458474` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x458474` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x458474` | **COPY** | `(unique, 0x1000026b, 8)` | `(const, 0x83afaf, 8)` | Direct copy/assignment of a value |
| 421 | `0x458474` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x458474` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x458474` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x45847c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x45a31c, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x458480` | **BRANCH** | `` | `(ram, 0x458624, 1)` | Unconditional jump to target address |
| 426 | `0x458490` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x458490` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x458490` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x100005ab, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x458490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000914, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x458494` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x458494` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x458494` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4584a8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x4584ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8), (register, 0x4000, 8)` | Store value to memory address |
| 435 | `0x4584ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000213, 8)` | Store value to memory address |
| 436 | `0x4584ac` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4584ac` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4584ac` | **COPY** | `(unique, 0x10000213, 8)` | `(const, 0x83af50, 8)` | Direct copy/assignment of a value |
| 439 | `0x4584ac` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4584ac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4584b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001cb, 8)` | Store value to memory address |
| 442 | `0x4584b0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4584b0` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0x45a0f8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4584b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4584b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 446 | `0x4584b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 447 | `0x4584bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 448 | `0x4584bc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4584c0` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4584c0` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4584c0` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4584c0` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0x100005db, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4584c0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100005eb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4584c0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000924, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4584c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000263, 8)` | Direct function call |
| 456 | `0x4584c8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4584c8` | **COPY** | `(unique, 0x10000263, 8)` | `(const, 0x83afa1, 8)` | Direct copy/assignment of a value |
| 458 | `0x4584d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 459 | `0x4584d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4584d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 461 | `0x4584d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 462 | `0x4584d8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4584d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4584dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 465 | `0x4584dc` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 466 | `0x4584e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8)` | Load value from memory address |
| 467 | `0x4584e0` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4584e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 469 | `0x4584e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 470 | `0x4584ec` | **CBRANCH** | `` | `(ram, 0x45854c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 471 | `0x4584f4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 472 | `0x458504` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 473 | `0x458504` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 474 | `0x45850c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 475 | `0x45850c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 476 | `0x458510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 477 | `0x458510` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x458514` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x458514` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x458514` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000613, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x458514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x45851c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 483 | `0x45851c` | **CBRANCH** | `` | `(ram, 0x458540, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 484 | `0x458524` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 485 | `0x458530` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 486 | `0x458530` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x458538` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 488 | `0x458538` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x45853c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 490 | `0x45853c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 491 | `0x458540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000633, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 492 | `0x458540` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x458540` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x458540` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x458540` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x458540` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x458540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000623, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x458544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 499 | `0x458544` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x458544` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x458544` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x1000063b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x458544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000954, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x458548` | **BRANCH** | `` | `(ram, 0x458550, 1)` | Unconditional jump to target address |
| 504 | `0x45854c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x45854c` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x45854c` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x1000064b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x45854c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000964, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x458550` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x458550` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x458550` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x458564` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x458568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000663, 8), (register, 0x4000, 8)` | Store value to memory address |
| 513 | `0x458568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000273, 8)` | Store value to memory address |
| 514 | `0x458568` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x458568` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x458568` | **COPY** | `(unique, 0x10000273, 8)` | `(const, 0x83afaf, 8)` | Direct copy/assignment of a value |
| 517 | `0x458568` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x458568` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x45856c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001eb, 8)` | Store value to memory address |
| 520 | `0x45856c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x45856c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0x45a31c, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x45856c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x458570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 524 | `0x45857c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 525 | `0x458580` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 526 | `0x458580` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x458584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000223, 8)` | Direct function call |
| 528 | `0x458584` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x458584` | **COPY** | `(unique, 0x10000223, 8)` | `(const, 0x83af58, 8)` | Direct copy/assignment of a value |
| 530 | `0x45858c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x45858c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x458590` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 533 | `0x458594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 534 | `0x458594` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x458594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x458598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 537 | `0x458598` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 538 | `0x45859c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068b, 8)` | Load value from memory address |
| 539 | `0x45859c` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4585a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 541 | `0x4585a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 542 | `0x4585a8` | **CBRANCH** | `` | `(ram, 0x458604, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 543 | `0x4585b0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 544 | `0x4585c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 545 | `0x4585c0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 546 | `0x4585c4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 547 | `0x4585c4` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 548 | `0x4585c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 549 | `0x4585c8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4585cc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 551 | `0x4585cc` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4585cc` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x10000693, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4585cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000974, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x4585d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 555 | `0x4585d4` | **CBRANCH** | `` | `(ram, 0x4585f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 556 | `0x4585dc` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 557 | `0x4585e8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 558 | `0x4585e8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4585f0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 560 | `0x4585f0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4585f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 562 | `0x4585f4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 563 | `0x4585f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 564 | `0x4585f8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4585f8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4585f8` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4585f8` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4585f8` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4585f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x4585fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 571 | `0x4585fc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4585fc` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4585fc` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x100006bb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4585fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x458600` | **BRANCH** | `` | `(ram, 0x458608, 1)` | Unconditional jump to target address |
| 576 | `0x458604` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 577 | `0x458604` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x458604` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x100006cb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x458604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x458608` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x458608` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x458608` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x458614` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x458618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e3, 8), (register, 0x4000, 8)` | Store value to memory address |
| 585 | `0x458618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000233, 8)` | Store value to memory address |
| 586 | `0x458618` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x52b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x458618` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x458618` | **COPY** | `(unique, 0x10000233, 8)` | `(const, 0x83af6a, 8)` | Direct copy/assignment of a value |
| 589 | `0x458618` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x458618` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x458620` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x45a208, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x458624` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8)` | Store value to memory address |
| 593 | `0x458624` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x458624` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x458624` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x458624` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x458624` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x458624` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x458624` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x100006f3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x458624` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000703, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x458624` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100009ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x458628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 603 | `0x458634` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 604 | `0x458638` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 605 | `0x458638` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x45863c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000027b, 8)` | Direct function call |
| 607 | `0x45863c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x45863c` | **COPY** | `(unique, 0x1000027b, 8)` | `(const, 0x83afb7, 8)` | Direct copy/assignment of a value |
| 609 | `0x458644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x458644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x458648` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 612 | `0x45864c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 613 | `0x45864c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x45864c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x458650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 616 | `0x458650` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 617 | `0x458654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000723, 8)` | Load value from memory address |
| 618 | `0x458654` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x458658` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 620 | `0x45865c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 621 | `0x458660` | **CBRANCH** | `` | `(ram, 0x4586c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 622 | `0x458668` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 623 | `0x458678` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 624 | `0x458678` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 625 | `0x458680` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 626 | `0x458680` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 627 | `0x458684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 628 | `0x458684` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x458688` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 630 | `0x458688` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x458688` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x1000072b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x458688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x458690` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 634 | `0x458690` | **CBRANCH** | `` | `(ram, 0x4586b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 635 | `0x458698` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 636 | `0x4586a4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 637 | `0x4586a4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4586ac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 639 | `0x4586ac` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4586b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 641 | `0x4586b0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 642 | `0x4586b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 643 | `0x4586b4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x4586b4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4586b4` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4586b4` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4586b4` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4586b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073b, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x4586b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 650 | `0x4586b8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4586b8` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x4586b8` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x10000753, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x4586b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x4586bc` | **BRANCH** | `` | `(ram, 0x4586c4, 1)` | Unconditional jump to target address |
| 655 | `0x4586c0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 656 | `0x4586c0` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x4586c0` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x10000763, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x4586c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4586c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4586c4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4586c4` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4586d8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x4586dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 664 | `0x4586dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000283, 8)` | Store value to memory address |
| 665 | `0x4586dc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4586dc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4586dc` | **COPY** | `(unique, 0x10000283, 8)` | `(const, 0x83afc5, 8)` | Direct copy/assignment of a value |
| 668 | `0x4586dc` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4586dc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4586e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f3, 8)` | Store value to memory address |
| 671 | `0x4586e0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4586e0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0x45a758, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4586e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4586e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 675 | `0x4586e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 676 | `0x4586ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 677 | `0x4586ec` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x458704` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 679 | `0x458704` | **COPY** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 963 | 978 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 990 | 1027 | 37 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1101 | 1116 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1128 | 1165 | 37 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1239 | 1254 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1266 | 1300 | 34 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 77 | 92 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 104 | 141 | 37 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 215 | 230 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 242 | 276 | 34 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 350 | 365 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 377 | 411 | 34 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 492 | 507 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 519 | 556 | 37 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 630 | 645 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 657 | 694 | 37 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 770 | 785 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 797 | 834 | 37 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 1001 | 2748 | 1747 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 1139 | 2747 | 1608 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 668 | 2741 | 2073 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 1274 | 2745 | 1471 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 115 | 2752 | 2637 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 250 | 2750 | 2500 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 385 | 2746 | 2361 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 530 | 2743 | 2213 |
| pMVar4 | (register, 0x4000, 8) | ? | — | 808 | 2751 | 1943 |
| pMVar4 | (register, 0x4040, 8) | ? | — | 3833 | 3836 | 3 |
| pMVar4 | (register, 0x4040, 8) | ? | — | 2972 | 3828 | 856 |
| pMVar4 | (register, 0x4040, 8) | ? | — | 2972 | 3830 | 858 |
| pMVar4 | (register, 0x4040, 8) | ? | — | 2972 | 3871 | 899 |
| pMVar4 | (register, 0x4040, 8) | ? | — | 3795 | 3798 | 3 |
| pMVar4 | (register, 0x4040, 8) | ? | — | 3811 | 3814 | 3 |
| pMVar4 | (register, 0x4040, 8) | ? | — | 3888 | 3891 | 3 |
| pMVar4 | (register, 0x4050, 8) | ? | — | 3853 | 3856 | 3 |
| pMVar4 | (register, 0x4050, 8) | ? | — | 3763 | 3766 | 3 |
| pMVar4 | (register, 0x4050, 8) | ? | — | 3779 | 3782 | 3 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 2748 | 3833 | 1085 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 1334 | 2748 | 1414 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 2747 | 3853 | 1106 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 1332 | 2747 | 1415 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 2741 | 3827 | 1086 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 912 | 2741 | 1829 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 2745 | 3869 | 1124 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 1330 | 2745 | 1415 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 2752 | 3763 | 1011 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 920 | 2752 | 1832 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 2750 | 3779 | 1029 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 918 | 2750 | 1832 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 2746 | 3795 | 1049 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 916 | 2746 | 1830 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 2743 | 3811 | 1068 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 914 | 2743 | 1829 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 2751 | 3888 | 1137 |
| pMVar4 | (register, 0x40a8, 8) | ? | — | 910 | 2751 | 1841 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 725 | 2663 | 1938 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 722 | 2663 | 1941 |
| pcVar5 | (register, 0x4048, 8) | ? | — | 1328 | 2663 | 1335 |
| bVar2 | (register, 0x4000, 1) | ? | — | 923 | 928 | 5 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 938 | 3748 | 2810 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 1078 | 3842 | 2764 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 1216 | 3858 | 2642 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 52 | 3734 | 3682 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 192 | 3768 | 3576 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 327 | 3784 | 3457 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 469 | 3800 | 3331 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 607 | 3816 | 3209 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 747 | 3877 | 3130 |
| pOVar8 | (register, 0x40c0, 8) | ? | — | 3843 | 3945 | 102 |
| pOVar8 | (register, 0x40c0, 8) | ? | — | 3739 | 3897 | 158 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2829 | 3833 | 1004 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2828 | 2829 | 1 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 955 | 2829 | 1874 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 1025 | 2828 | 1803 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2825 | 3853 | 1028 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2824 | 2825 | 1 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 1094 | 2825 | 1731 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 1163 | 2824 | 1661 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2821 | 3869 | 1048 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2820 | 2821 | 1 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 1232 | 2821 | 1589 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 1298 | 2820 | 1522 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2834 | 3763 | 929 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2833 | 2834 | 1 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 69 | 2834 | 2765 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 139 | 2833 | 2694 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2827 | 3779 | 952 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2826 | 2827 | 1 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 208 | 2827 | 2619 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 274 | 2826 | 2552 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2823 | 3795 | 972 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2822 | 2823 | 1 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 343 | 2823 | 2480 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 409 | 2822 | 2413 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2817 | 3811 | 994 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2816 | 2817 | 1 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 485 | 2817 | 2332 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 554 | 2816 | 2262 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2815 | 3827 | 1012 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2814 | 2815 | 1 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 623 | 2815 | 2192 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 692 | 2814 | 2122 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2832 | 3888 | 1056 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 2831 | 2832 | 1 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 763 | 2832 | 2069 |
| uVar9 | (register, 0x40c8, 8) | ? | — | 832 | 2831 | 1999 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 1003 | 1022 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 1141 | 1160 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 1276 | 1295 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 117 | 136 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 252 | 271 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 387 | 406 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 532 | 551 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 670 | 689 | 19 |
| pMVar6 | (register, 0x40b0, 8) | ? | — | 810 | 829 | 19 |
| this | (register, 0x4000, 8) | ? | — | 923 | 3886 | 2963 |
| puVar7 | (register, 0x40b8, 8) | ? | — | 954 | 3974 | 3020 |
| puVar7 | (register, 0x40b8, 8) | ? | — | 1093 | 3991 | 2898 |
| puVar7 | (register, 0x40b8, 8) | ? | — | 68 | 3971 | 3903 |
| puVar7 | (register, 0x40b8, 8) | ? | — | 727 | 3998 | 3271 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MainMenuScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMVar4 | (register, 0x4040, 8) | 0x458624 | PTRSUB@0x458474 |
| pMVar4 | (register, 0x40a8, 8) | 0x458494 | PTRADD@0x4584a8 |
| pMVar4 | (register, 0x40a8, 8) | 0x458550 | PTRADD@0x458564 |
| pMVar4 | (register, 0x40a8, 8) | 0x458464 | PTRADD@0x458470 |
| pMVar4 | (register, 0x40a8, 8) | 0x458608 | PTRADD@0x458614 |
| pMVar4 | (register, 0x40a8, 8) | 0x45816c | PTRADD@0x458180 |
| pMVar4 | (register, 0x40a8, 8) | 0x458224 | PTRADD@0x458238 |
| pMVar4 | (register, 0x40a8, 8) | 0x4582dc | PTRADD@0x4582f0 |
| pMVar4 | (register, 0x40a8, 8) | 0x4583a8 | PTRADD@0x4583bc |
| pMVar4 | (register, 0x40a8, 8) | 0x4586c4 | PTRADD@0x4586d8 |
| pcVar5 | (register, 0x4048, 8) | 0x458624 | STORE@0x458624 |
| uVar9 | (register, 0x40c8, 8) | 0x458494 | PTRADD@0x4584a8 |
| uVar9 | (register, 0x40c8, 8) | 0x45815c | MULTIEQUAL@0x458494 |
| uVar9 | (register, 0x40c8, 8) | 0x458550 | PTRADD@0x458564 |
| uVar9 | (register, 0x40c8, 8) | 0x458540 | MULTIEQUAL@0x458550 |
| uVar9 | (register, 0x40c8, 8) | 0x458608 | PTRADD@0x458614 |
| uVar9 | (register, 0x40c8, 8) | 0x4585f8 | MULTIEQUAL@0x458608 |
| uVar9 | (register, 0x40c8, 8) | 0x45816c | PTRADD@0x458180 |
| uVar9 | (register, 0x40c8, 8) | 0x4580bc | MULTIEQUAL@0x45816c |
| uVar9 | (register, 0x40c8, 8) | 0x458224 | PTRADD@0x458238 |
| uVar9 | (register, 0x40c8, 8) | 0x458214 | MULTIEQUAL@0x458224 |
| uVar9 | (register, 0x40c8, 8) | 0x4582dc | PTRADD@0x4582f0 |
| uVar9 | (register, 0x40c8, 8) | 0x4582cc | MULTIEQUAL@0x4582dc |
| uVar9 | (register, 0x40c8, 8) | 0x4583a8 | PTRADD@0x4583bc |
| uVar9 | (register, 0x40c8, 8) | 0x458398 | MULTIEQUAL@0x4583a8 |
| uVar9 | (register, 0x40c8, 8) | 0x458464 | PTRADD@0x458470 |
| uVar9 | (register, 0x40c8, 8) | 0x458454 | MULTIEQUAL@0x458464 |
| uVar9 | (register, 0x40c8, 8) | 0x4586c4 | PTRADD@0x4586d8 |
| uVar9 | (register, 0x40c8, 8) | 0x4586b4 | MULTIEQUAL@0x4586c4 |

### SSA Def-Use Graph

Nodes: 120 | Edges: 427

## Decompiler AST

Nodes: 1414 | Edges: 1413

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x458010 | — |
| block_1 | BlockNode | B1 | 0x4580c8 | — |
| block_2 | BlockNode | B2 | 0x4580d4 | — |
| block_3 | BlockNode | B3 | 0x458490 | — |
| block_4 | BlockNode | B4 | 0x45810c | — |
| block_5 | BlockNode | B5 | 0x45813c | — |
| block_6 | BlockNode | B6 | 0x45815c | — |
| block_7 | BlockNode | B7 | 0x458494 | — |
| block_8 | BlockNode | B8 | 0x4584c0 | — |
| block_9 | BlockNode | B9 | 0x45854c | — |
| block_10 | BlockNode | B10 | 0x4584f0 | — |
| block_11 | BlockNode | B11 | 0x458520 | — |
| block_12 | BlockNode | B12 | 0x458540 | — |
| block_13 | BlockNode | B13 | 0x458550 | — |
| block_14 | BlockNode | B14 | 0x458604 | — |
| block_15 | BlockNode | B15 | 0x4585ac | — |
| block_16 | BlockNode | B16 | 0x4585d8 | — |
| block_17 | BlockNode | B17 | 0x4585f8 | — |
| block_18 | BlockNode | B18 | 0x458608 | — |
| block_19 | BlockNode | B19 | 0x458034 | — |
| block_20 | BlockNode | B20 | 0x458168 | — |
| block_21 | BlockNode | B21 | 0x45806c | — |
| block_22 | BlockNode | B22 | 0x45809c | — |
| block_23 | BlockNode | B23 | 0x4580bc | — |
| block_24 | BlockNode | B24 | 0x45816c | — |
| block_25 | BlockNode | B25 | 0x458220 | — |
| block_26 | BlockNode | B26 | 0x4581c8 | — |
| block_27 | BlockNode | B27 | 0x4581f4 | — |
| block_28 | BlockNode | B28 | 0x458214 | — |
| block_29 | BlockNode | B29 | 0x458224 | — |
| block_30 | BlockNode | B30 | 0x4582d8 | — |
| block_31 | BlockNode | B31 | 0x458280 | — |
| block_32 | BlockNode | B32 | 0x4582ac | — |
| block_33 | BlockNode | B33 | 0x4582cc | — |
| block_34 | BlockNode | B34 | 0x4582dc | — |
| block_35 | BlockNode | B35 | 0x458318 | — |
| block_36 | BlockNode | B36 | 0x4583a4 | — |
| block_37 | BlockNode | B37 | 0x458348 | — |
| block_38 | BlockNode | B38 | 0x458378 | — |
| block_39 | BlockNode | B39 | 0x458398 | — |
| block_40 | BlockNode | B40 | 0x4583a8 | — |
| block_41 | BlockNode | B41 | 0x4583d4 | — |
| block_42 | BlockNode | B42 | 0x458460 | — |
| block_43 | BlockNode | B43 | 0x458404 | — |
| block_44 | BlockNode | B44 | 0x458434 | — |
| block_45 | BlockNode | B45 | 0x458454 | — |
| block_46 | BlockNode | B46 | 0x458464 | — |
| block_47 | BlockNode | B47 | 0x458624 | — |
| block_48 | BlockNode | B48 | 0x4586c0 | — |
| block_49 | BlockNode | B49 | 0x458664 | — |
| block_50 | BlockNode | B50 | 0x458694 | — |
| block_51 | BlockNode | B51 | 0x4586b4 | — |
| block_52 | BlockNode | B52 | 0x4586c4 | — |
| stmt_0 | StmtNode | load | 0x45802c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45802c | 1 |
| expr_3 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45802c | 2 |
| expr_5 | ExprNode | (unique, 0x10000794, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45802c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000794, 8), (const, 0x15, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x458030 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x458030 | 5 |
| expr_11 | ExprNode | None (ram, 0x4580c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x45803c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x45803c | 7 |
| expr_15 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45803c | 8 |
| expr_17 | ExprNode | (unique, 0x100001fb, 8) (const, 0x83af40, 8) | — | — |
| stmt_18 | StmtNode | load | 0x458044 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x458044 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45804c | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | store | 0x458050 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x458050 | 13 |
| expr_27 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x458050 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | load | 0x458054 | 15 |
| expr_31 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x458054 | 16 |
| expr_33 | ExprNode | (register, 0x40c8, 8) (unique, 0x49300, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x458054 | 17 |
| expr_35 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x458054 | 18 |
| expr_37 | ExprNode | (unique, 0x100007a4, 8) (unique, 0x100002ab, 8), (const, 0x58, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x458054 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (unique, 0x100007a4, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x45805c | 20 |
| expr_41 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45805c | 21 |
| expr_43 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x45805c | 22 |
| expr_45 | ExprNode | (unique, 0x100002cb, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x45805c | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (unique, 0x100002bb, 8), (const, 0x58, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x458060 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x458064 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (unique, 0x49300, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x458068 | 26 |
| expr_53 | ExprNode | None (ram, 0x458168, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x458070 | 27 |
| expr_55 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x458080 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x458080 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x458088 | 30 |
| expr_61 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x458088 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | call | 0x45808c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45808c | 33 |
| expr_67 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x73, 4) | — | — |
| stmt_68 | StmtNode | load | 0x458090 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x458090 | 35 |
| expr_71 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x458090 | 36 |
| expr_73 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x100002d3, 8), (const, 0x58, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x458090 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007bc, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x458098 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x458098 | 39 |
| expr_79 | ExprNode | None (ram, 0x4580bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4580a0 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (register, 0x40c8, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4580ac | 41 |
| expr_83 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_84 | StmtNode | assignment | 0x4580ac | 42 |
| expr_85 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x85, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4580b4 | 43 |
| expr_87 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4580b4 | 44 |
| expr_89 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | load | 0x4580b8 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4580b8 | 46 |
| expr_93 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | store | 0x4580bc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f3, 8), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4580bc | 48 |
| expr_97 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4580bc | 49 |
| expr_99 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x8d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4580bc | 50 |
| expr_101 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4580bc | 51 |
| expr_103 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4580bc | 52 |
| expr_105 | ExprNode | (unique, 0x100002f3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4580bc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e3, 8), (const, 0x58, 8) | — | — |
| stmt_108 | StmtNode | store | 0x4580c0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4580c0 | 55 |
| expr_111 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x8f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4580c0 | 56 |
| expr_113 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4580c0 | 57 |
| expr_115 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x100002fb, 8), (const, 0x58, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4580c0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007d4, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4580c4 | 59 |
| expr_119 | ExprNode | None (ram, 0x45816c, 1) | — | — |
| stmt_120 | StmtNode | call | 0x4580cc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x326840, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4580cc | 61 |
| expr_123 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x39b, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4580d0 | 62 |
| expr_125 | ExprNode | None (ram, 0x458484, 1), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | call | 0x4580dc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000203, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4580dc | 64 |
| expr_129 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x3aa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4580dc | 65 |
| expr_131 | ExprNode | (unique, 0x10000203, 8) (const, 0x83af40, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4580e4 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4580e4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4580ec | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | store | 0x4580f0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4580f0 | 70 |
| expr_141 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x3b8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4580f0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4580f4 | 72 |
| expr_145 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4580f4 | 73 |
| expr_147 | ExprNode | (register, 0x40c8, 8) (unique, 0x49300, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4580f4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4580f4 | 75 |
| expr_151 | ExprNode | (unique, 0x100007e4, 8) (unique, 0x1000031b, 8), (const, 0x58, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4580f4 | 76 |
| expr_153 | ExprNode | (register, 0x40b8, 8) (unique, 0x100007e4, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4580fc | 77 |
| expr_155 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4580fc | 78 |
| expr_157 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4580fc | 79 |
| expr_159 | ExprNode | (unique, 0x1000033b, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4580fc | 80 |
| expr_161 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000032b, 8), (const, 0x58, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x458100 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x458104 | 82 |
| expr_165 | ExprNode | (register, 0x105, 1) (unique, 0x49300, 4), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x458108 | 83 |
| expr_167 | ExprNode | None (ram, 0x458490, 1), (register, 0x105, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x458110 | 84 |
| expr_169 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x458120 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x458120 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x458128 | 87 |
| expr_175 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x458128 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | call | 0x45812c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x45812c | 90 |
| expr_181 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x3e9, 4) | — | — |
| stmt_182 | StmtNode | load | 0x458130 | 91 |
| expr_183 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x458130 | 92 |
| expr_185 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x458130 | 93 |
| expr_187 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x10000343, 8), (const, 0x58, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x458130 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007fc, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x458138 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x458138 | 96 |
| expr_193 | ExprNode | None (ram, 0x45815c, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x458140 | 97 |
| expr_195 | ExprNode | (register, 0x4010, 8) (register, 0x40c8, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | call | 0x45814c | 98 |
| expr_197 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_198 | StmtNode | assignment | 0x45814c | 99 |
| expr_199 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x3fb, 4) | — | — |
| stmt_200 | StmtNode | call | 0x458154 | 100 |
| expr_201 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x458154 | 101 |
| expr_203 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x3fe, 4) | — | — |
| stmt_204 | StmtNode | load | 0x458158 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x458158 | 103 |
| expr_207 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | store | 0x45815c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x45815c | 105 |
| expr_211 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x45815c | 106 |
| expr_213 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x403, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x45815c | 107 |
| expr_215 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x45815c | 108 |
| expr_217 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x45815c | 109 |
| expr_219 | ExprNode | (unique, 0x10000363, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x45815c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000353, 8), (const, 0x58, 8) | — | — |
| stmt_222 | StmtNode | store | 0x458160 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x458160 | 112 |
| expr_225 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x405, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x458160 | 113 |
| expr_227 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x458160 | 114 |
| expr_229 | ExprNode | (unique, 0x10000814, 8) (unique, 0x1000036b, 8), (const, 0x58, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x458160 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000814, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x458164 | 116 |
| expr_233 | ExprNode | None (ram, 0x458494, 1) | — | — |
| stmt_234 | StmtNode | load | 0x458168 | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x458168 | 118 |
| expr_237 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x458168 | 119 |
| expr_239 | ExprNode | (unique, 0x10000824, 8) (unique, 0x1000037b, 8), (const, 0x58, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x458168 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000824, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x45816c | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x45816c | 122 |
| expr_245 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x45816c | 123 |
| expr_247 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x458180 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | store | 0x458184 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | store | 0x458184 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000020b, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x458184 | 127 |
| expr_255 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xa6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x458184 | 128 |
| expr_257 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xa8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x458184 | 129 |
| expr_259 | ExprNode | (unique, 0x1000020b, 8) (const, 0x83af50, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x458184 | 130 |
| expr_261 | ExprNode | (unique, 0x10000393, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x458184 | 131 |
| expr_263 | ExprNode | (unique, 0x74100, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | store | 0x458188 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c3, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x458188 | 133 |
| expr_267 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xaa, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x458188 | 134 |
| expr_269 | ExprNode | (unique, 0x100001c3, 8) (const, 0x0, 8), (const, 0x45a0f8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x458188 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | load | 0x45818c | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x458198 | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | store | 0x45819c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x45819c | 139 |
| expr_279 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xbe, 4) | — | — |
| stmt_280 | StmtNode | call | 0x4581a0 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4581a0 | 141 |
| expr_283 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xc0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4581a0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000021b, 8) (const, 0x83af58, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4581a8 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4581a8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4581ac | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | store | 0x4581b0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4581b0 | 147 |
| expr_295 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xcd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4581b0 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4581b4 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4581b4 | 150 |
| expr_301 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | load | 0x4581b8 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4581b8 | 152 |
| expr_305 | ExprNode | (unique, 0x100003bb, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4581bc | 153 |
| expr_307 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4581c0 | 154 |
| expr_309 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4581c4 | 155 |
| expr_311 | ExprNode | None (ram, 0x458220, 1), (register, 0x105, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4581cc | 156 |
| expr_313 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4581dc | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4581dc | 158 |
| expr_317 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4581e0 | 159 |
| expr_319 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4581e0 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | call | 0x4581e4 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4581e4 | 162 |
| expr_325 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xfa, 4) | — | — |
| stmt_326 | StmtNode | load | 0x4581e8 | 163 |
| expr_327 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4581e8 | 164 |
| expr_329 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4581e8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000834, 8) (unique, 0x100003c3, 8), (const, 0x58, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4581e8 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000834, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4581f0 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x4581f0 | 168 |
| expr_337 | ExprNode | None (ram, 0x458214, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4581f8 | 169 |
| expr_339 | ExprNode | (register, 0x4010, 8) (register, 0x40c8, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | call | 0x458204 | 170 |
| expr_341 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_342 | StmtNode | assignment | 0x458204 | 171 |
| expr_343 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x10c, 4) | — | — |
| stmt_344 | StmtNode | call | 0x45820c | 172 |
| expr_345 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x45820c | 173 |
| expr_347 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x10f, 4) | — | — |
| stmt_348 | StmtNode | load | 0x458210 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x458210 | 175 |
| expr_351 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | store | 0x458214 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e3, 8), (unique, 0x22f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x458214 | 177 |
| expr_355 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x458214 | 178 |
| expr_357 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x114, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x458214 | 179 |
| expr_359 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x458214 | 180 |
| expr_361 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x458214 | 181 |
| expr_363 | ExprNode | (unique, 0x100003e3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x458214 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d3, 8), (const, 0x58, 8) | — | — |
| stmt_366 | StmtNode | store | 0x458218 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x458218 | 184 |
| expr_369 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x116, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x458218 | 185 |
| expr_371 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x458218 | 186 |
| expr_373 | ExprNode | (unique, 0x1000084c, 8) (unique, 0x100003eb, 8), (const, 0x58, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x458218 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000084c, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x45821c | 188 |
| expr_377 | ExprNode | None (ram, 0x458224, 1) | — | — |
| stmt_378 | StmtNode | load | 0x458220 | 189 |
| expr_379 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x458220 | 190 |
| expr_381 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x458220 | 191 |
| expr_383 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x100003fb, 8), (const, 0x58, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x458220 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000085c, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x458224 | 193 |
| expr_387 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x458224 | 194 |
| expr_389 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x458224 | 195 |
| expr_391 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x458238 | 196 |
| expr_393 | ExprNode | (register, 0x4050, 8) (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_394 | StmtNode | store | 0x45823c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000413, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | store | 0x45823c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000022b, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x45823c | 199 |
| expr_399 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x12d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x45823c | 200 |
| expr_401 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x12f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x45823c | 201 |
| expr_403 | ExprNode | (unique, 0x1000022b, 8) (const, 0x83af6a, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x45823c | 202 |
| expr_405 | ExprNode | (unique, 0x10000413, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x45823c | 203 |
| expr_407 | ExprNode | (unique, 0x74100, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | store | 0x458240 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x458240 | 205 |
| expr_411 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x131, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x458240 | 206 |
| expr_413 | ExprNode | (unique, 0x100001d3, 8) (const, 0x0, 8), (const, 0x45a208, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x458240 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | load | 0x458244 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x458250 | 209 |
| expr_419 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | store | 0x458254 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x458254 | 211 |
| expr_423 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x145, 4) | — | — |
| stmt_424 | StmtNode | call | 0x458258 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x1000023b, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x458258 | 213 |
| expr_427 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x147, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x458258 | 214 |
| expr_429 | ExprNode | (unique, 0x1000023b, 8) (const, 0x83af72, 8) | — | — |
| stmt_430 | StmtNode | load | 0x458260 | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x458260 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x458264 | 217 |
| expr_435 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | store | 0x458268 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x458268 | 219 |
| expr_439 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x154, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x458268 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_442 | StmtNode | load | 0x45826c | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x45826c | 222 |
| expr_445 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45802c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x45802c | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x45802c | (unique, 0x10000794, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x45802c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000794, 8), (const, 0x15, 8) | inferred |
| 4 | 0x458030 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x458030 | if ((unique, 0x31500, 1)) goto (ram, 0x4580c8, 1) |  | (ram, 0x4580c8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x45803c | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100001fb, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100001fb, 8) | inferred |
| 7 | 0x45803c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x34, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x34, 4) | inferred |
| 8 | 0x45803c | (unique, 0x100001fb, 8) = copy((const, 0x83af40, 8)) | (unique, 0x100001fb, 8) | (const, 0x83af40, 8) | inferred |
| 9 | 0x458044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x458044 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 11 | 0x45804c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 12 | 0x458050 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 13 | 0x458050 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x42, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x42, 4) | inferred |
| 14 | 0x458050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 15 | 0x458054 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 16 | 0x458054 | (register, 0x40c8, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40c8, 8) | (unique, 0x49300, 4) | inferred |
| 17 | 0x458054 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x458054 | (unique, 0x100007a4, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x58, 8)) | (unique, 0x100007a4, 8) | (unique, 0x100002ab, 8), (const, 0x58, 8) | inferred |
| 19 | 0x458054 | (register, 0x40b8, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x100007a4, 8), (const, 0x4, 8) | inferred |
| 20 | 0x45805c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 21 | 0x45805c | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x45805c | (unique, 0x100002cb, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x45805c | (register, 0x40c0, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x58, 8)) | (register, 0x40c0, 8) | (unique, 0x100002bb, 8), (const, 0x58, 8) | inferred |
| 24 | 0x458060 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 25 | 0x458064 | (register, 0x105, 1) = int_less((unique, 0x49300, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x49300, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x458068 | if ((register, 0x105, 1)) goto (ram, 0x458168, 1) |  | (ram, 0x458168, 1), (register, 0x105, 1) | inferred |
| 27 | 0x458070 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 28 | 0x458080 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 29 | 0x458080 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 30 | 0x458088 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x458088 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x45808c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x45808c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x73, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x73, 4) | inferred |
| 34 | 0x458090 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x458090 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x458090 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x58, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100002d3, 8), (const, 0x58, 8) | inferred |
| 37 | 0x458090 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007bc, 8), (const, 0x8, 8) | inferred |
| 38 | 0x458098 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x458098 | if ((unique, 0x31600, 1)) goto (ram, 0x4580bc, 1) |  | (ram, 0x4580bc, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x4580a0 | (register, 0x4010, 8) = int_mult((register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 41 | 0x4580ac | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 42 | 0x4580ac | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x85, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x85, 4) | inferred |
| 43 | 0x4580b4 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 44 | 0x4580b4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x88, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x88, 4) | inferred |
| 45 | 0x4580b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 46 | 0x4580b8 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 47 | 0x4580bc | *((unique, 0x100002f3, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f3, 8), (unique, 0x22f00, 4) | exact |
| 48 | 0x4580bc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 49 | 0x4580bc | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x8d, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x8d, 4) | inferred |
| 50 | 0x4580bc | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 51 | 0x4580bc | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4580bc | (unique, 0x100002f3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4580bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e3, 8), (const, 0x58, 8) | inferred |
| 54 | 0x4580c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 55 | 0x4580c0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x8f, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x8f, 4) | inferred |
| 56 | 0x4580c0 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4580c0 | (unique, 0x100007d4, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x58, 8)) | (unique, 0x100007d4, 8) | (unique, 0x100002fb, 8), (const, 0x58, 8) | inferred |
| 58 | 0x4580c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d4, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4580c4 | branch((ram, 0x45816c, 1)) |  | (ram, 0x45816c, 1) | inferred |
| 60 | 0x4580cc | (register, 0x4000, 1) = (ram, 0x326840, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326840, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x4580cc | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x39b, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x39b, 4) | inferred |
| 62 | 0x4580d0 | if ((register, 0x4000, 1)) goto (ram, 0x458484, 1) |  | (ram, 0x458484, 1), (register, 0x4000, 1) | inferred |
| 63 | 0x4580dc | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000203, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000203, 8) | inferred |
| 64 | 0x4580dc | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x3aa, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x3aa, 4) | inferred |
| 65 | 0x4580dc | (unique, 0x10000203, 8) = copy((const, 0x83af40, 8)) | (unique, 0x10000203, 8) | (const, 0x83af40, 8) | inferred |
| 66 | 0x4580e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x4580e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 68 | 0x4580ec | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 69 | 0x4580f0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 70 | 0x4580f0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x3b8, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x3b8, 4) | inferred |
| 71 | 0x4580f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 72 | 0x4580f4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 73 | 0x4580f4 | (register, 0x40c8, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40c8, 8) | (unique, 0x49300, 4) | inferred |
| 74 | 0x4580f4 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4580f4 | (unique, 0x100007e4, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x58, 8)) | (unique, 0x100007e4, 8) | (unique, 0x1000031b, 8), (const, 0x58, 8) | inferred |
| 76 | 0x4580f4 | (register, 0x40b8, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x100007e4, 8), (const, 0x4, 8) | inferred |
| 77 | 0x4580fc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 78 | 0x4580fc | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4580fc | (unique, 0x1000033b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4580fc | (register, 0x40c0, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x58, 8)) | (register, 0x40c0, 8) | (unique, 0x1000032b, 8), (const, 0x58, 8) | inferred |
| 81 | 0x458100 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 82 | 0x458104 | (register, 0x105, 1) = int_less((unique, 0x49300, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x49300, 4), (unique, 0x22f00, 4) | inferred |
| 83 | 0x458108 | if ((register, 0x105, 1)) goto (ram, 0x458490, 1) |  | (ram, 0x458490, 1), (register, 0x105, 1) | inferred |
| 84 | 0x458110 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 85 | 0x458120 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 86 | 0x458120 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 87 | 0x458128 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 88 | 0x458128 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x45812c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x45812c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x3e9, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x3e9, 4) | inferred |
| 91 | 0x458130 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x458130 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x458130 | (unique, 0x100007fc, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x58, 8)) | (unique, 0x100007fc, 8) | (unique, 0x10000343, 8), (const, 0x58, 8) | inferred |
| 94 | 0x458130 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007fc, 8), (const, 0x8, 8) | inferred |
| 95 | 0x458138 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x458138 | if ((unique, 0x31600, 1)) goto (ram, 0x45815c, 1) |  | (ram, 0x45815c, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x458140 | (register, 0x4010, 8) = int_mult((register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 98 | 0x45814c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 99 | 0x45814c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x3fb, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x3fb, 4) | inferred |
| 100 | 0x458154 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 101 | 0x458154 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x3fe, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x3fe, 4) | inferred |
| 102 | 0x458158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 103 | 0x458158 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x45815c | *((unique, 0x10000363, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (unique, 0x22f00, 4) | exact |
| 105 | 0x45815c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 106 | 0x45815c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x403, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x403, 4) | inferred |
| 107 | 0x45815c | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 108 | 0x45815c | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x45815c | (unique, 0x10000363, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x45815c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000353, 8), (const, 0x58, 8) | inferred |
| 111 | 0x458160 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 112 | 0x458160 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x405, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x405, 4) | inferred |
| 113 | 0x458160 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x458160 | (unique, 0x10000814, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x58, 8)) | (unique, 0x10000814, 8) | (unique, 0x1000036b, 8), (const, 0x58, 8) | inferred |
| 115 | 0x458160 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000814, 8), (const, 0x8, 8) | inferred |
| 116 | 0x458164 | branch((ram, 0x458494, 1)) |  | (ram, 0x458494, 1) | inferred |
| 117 | 0x458168 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x458168 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x458168 | (unique, 0x10000824, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x58, 8)) | (unique, 0x10000824, 8) | (unique, 0x1000037b, 8), (const, 0x58, 8) | inferred |
| 120 | 0x458168 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000824, 8), (const, 0x8, 8) | inferred |
| 121 | 0x45816c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 122 | 0x45816c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 123 | 0x45816c | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 124 | 0x458180 | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 125 | 0x458184 | *((unique, 0x10000393, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (register, 0x4000, 8) | exact |
| 126 | 0x458184 | *((unique, 0x74100, 8)) = (unique, 0x1000020b, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000020b, 8) | exact |
| 127 | 0x458184 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xa6, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xa6, 4) | inferred |
| 128 | 0x458184 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xa8, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xa8, 4) | inferred |
| 129 | 0x458184 | (unique, 0x1000020b, 8) = copy((const, 0x83af50, 8)) | (unique, 0x1000020b, 8) | (const, 0x83af50, 8) | inferred |
| 130 | 0x458184 | (unique, 0x10000393, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 131 | 0x458184 | (unique, 0x74100, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 132 | 0x458188 | *((unique, 0xc200, 8)) = (unique, 0x100001c3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c3, 8) | exact |
| 133 | 0x458188 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xaa, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xaa, 4) | inferred |
| 134 | 0x458188 | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0x45a0f8, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0x45a0f8, 8) | inferred |
| 135 | 0x458188 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 136 | 0x45818c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 137 | 0x458198 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 138 | 0x45819c | *((register, 0x40b8, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4) | exact |
| 139 | 0x45819c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xbe, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xbe, 4) | inferred |
| 140 | 0x4581a0 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000021b, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000021b, 8) | inferred |
| 141 | 0x4581a0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xc0, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xc0, 4) | inferred |
| 142 | 0x4581a0 | (unique, 0x1000021b, 8) = copy((const, 0x83af58, 8)) | (unique, 0x1000021b, 8) | (const, 0x83af58, 8) | inferred |
| 143 | 0x4581a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x4581a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 145 | 0x4581ac | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 146 | 0x4581b0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 147 | 0x4581b0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xcd, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xcd, 4) | inferred |
| 148 | 0x4581b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 149 | 0x4581b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 150 | 0x4581b4 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 151 | 0x4581b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 152 | 0x4581b8 | (unique, 0x100003bb, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4581bc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 154 | 0x4581c0 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 155 | 0x4581c4 | if ((register, 0x105, 1)) goto (ram, 0x458220, 1) |  | (ram, 0x458220, 1), (register, 0x105, 1) | inferred |
| 156 | 0x4581cc | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 157 | 0x4581dc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 158 | 0x4581dc | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 159 | 0x4581e0 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 160 | 0x4581e0 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 161 | 0x4581e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x4581e4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xfa, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xfa, 4) | inferred |
| 163 | 0x4581e8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x4581e8 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4581e8 | (unique, 0x10000834, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x58, 8)) | (unique, 0x10000834, 8) | (unique, 0x100003c3, 8), (const, 0x58, 8) | inferred |
| 166 | 0x4581e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000834, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000834, 8), (const, 0x8, 8) | inferred |
| 167 | 0x4581f0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4581f0 | if ((unique, 0x31600, 1)) goto (ram, 0x458214, 1) |  | (ram, 0x458214, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x4581f8 | (register, 0x4010, 8) = int_mult((register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 170 | 0x458204 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 171 | 0x458204 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x10c, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x10c, 4) | inferred |
| 172 | 0x45820c | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 173 | 0x45820c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x10f, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x10f, 4) | inferred |
| 174 | 0x458210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 175 | 0x458210 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 176 | 0x458214 | *((unique, 0x100003e3, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (unique, 0x22f00, 4) | exact |
| 177 | 0x458214 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 178 | 0x458214 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x114, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x114, 4) | inferred |
| 179 | 0x458214 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 180 | 0x458214 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x458214 | (unique, 0x100003e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x458214 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0x58, 8) | inferred |
| 183 | 0x458218 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 184 | 0x458218 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x116, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x116, 4) | inferred |
| 185 | 0x458218 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x458218 | (unique, 0x1000084c, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x58, 8)) | (unique, 0x1000084c, 8) | (unique, 0x100003eb, 8), (const, 0x58, 8) | inferred |
| 187 | 0x458218 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000084c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084c, 8), (const, 0x8, 8) | inferred |
| 188 | 0x45821c | branch((ram, 0x458224, 1)) |  | (ram, 0x458224, 1) | inferred |
| 189 | 0x458220 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x458220 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x458220 | (unique, 0x1000085c, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x58, 8)) | (unique, 0x1000085c, 8) | (unique, 0x100003fb, 8), (const, 0x58, 8) | inferred |
| 192 | 0x458220 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000085c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000085c, 8), (const, 0x8, 8) | inferred |
| 193 | 0x458224 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 194 | 0x458224 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 195 | 0x458224 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 196 | 0x458238 | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 197 | 0x45823c | *((unique, 0x10000413, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000413, 8), (register, 0x4000, 8) | exact |
| 198 | 0x45823c | *((unique, 0x74100, 8)) = (unique, 0x1000022b, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000022b, 8) | exact |
| 199 | 0x45823c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x12d, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x12d, 4) | inferred |
| 200 | 0x45823c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x12f, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x12f, 4) | inferred |
| 201 | 0x45823c | (unique, 0x1000022b, 8) = copy((const, 0x83af6a, 8)) | (unique, 0x1000022b, 8) | (const, 0x83af6a, 8) | inferred |
| 202 | 0x45823c | (unique, 0x10000413, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 203 | 0x45823c | (unique, 0x74100, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 204 | 0x458240 | *((unique, 0xc200, 8)) = (unique, 0x100001d3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001d3, 8) | exact |
| 205 | 0x458240 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x131, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x131, 4) | inferred |
| 206 | 0x458240 | (unique, 0x100001d3, 8) = ptrsub((const, 0x0, 8), (const, 0x45a208, 8)) | (unique, 0x100001d3, 8) | (const, 0x0, 8), (const, 0x45a208, 8) | inferred |
| 207 | 0x458240 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 208 | 0x458244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 209 | 0x458250 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 210 | 0x458254 | *((register, 0x40b8, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4) | exact |
| 211 | 0x458254 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x145, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x145, 4) | inferred |
| 212 | 0x458258 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000023b, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000023b, 8) | inferred |
| 213 | 0x458258 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x147, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x147, 4) | inferred |
| 214 | 0x458258 | (unique, 0x1000023b, 8) = copy((const, 0x83af72, 8)) | (unique, 0x1000023b, 8) | (const, 0x83af72, 8) | inferred |
| 215 | 0x458260 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x458260 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 217 | 0x458264 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 218 | 0x458268 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 219 | 0x458268 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x154, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x154, 4) | inferred |
| 220 | 0x458268 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 221 | 0x45826c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 222 | 0x45826c | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 223 | 0x458270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000043b, 8) | exact |
| 224 | 0x458270 | (unique, 0x1000043b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x458274 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 226 | 0x458278 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 227 | 0x45827c | if ((register, 0x105, 1)) goto (ram, 0x4582d8, 1) |  | (ram, 0x4582d8, 1), (register, 0x105, 1) | inferred |
| 228 | 0x458284 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 229 | 0x458294 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 230 | 0x458294 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 231 | 0x458298 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 232 | 0x458298 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 233 | 0x45829c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 234 | 0x45829c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x181, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x181, 4) | inferred |
| 235 | 0x4582a0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x4582a0 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4582a0 | (unique, 0x1000086c, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x58, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000443, 8), (const, 0x58, 8) | inferred |
| 238 | 0x4582a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000086c, 8), (const, 0x8, 8) | inferred |
| 239 | 0x4582a8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4582a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4582cc, 1) |  | (ram, 0x4582cc, 1), (unique, 0x31600, 1) | inferred |
| 241 | 0x4582b0 | (register, 0x4010, 8) = int_mult((register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 242 | 0x4582bc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 243 | 0x4582bc | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x193, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x193, 4) | inferred |
| 244 | 0x4582c4 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 245 | 0x4582c4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x196, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x196, 4) | inferred |
| 246 | 0x4582c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 247 | 0x4582c8 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 248 | 0x4582cc | *((unique, 0x10000463, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000463, 8), (unique, 0x22f00, 4) | exact |
| 249 | 0x4582cc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 250 | 0x4582cc | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x19b, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x19b, 4) | inferred |
| 251 | 0x4582cc | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 252 | 0x4582cc | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4582cc | (unique, 0x10000463, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4582cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000453, 8), (const, 0x58, 8) | inferred |
| 255 | 0x4582d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 256 | 0x4582d0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x19d, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x19d, 4) | inferred |
| 257 | 0x4582d0 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4582d0 | (unique, 0x10000884, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x58, 8)) | (unique, 0x10000884, 8) | (unique, 0x1000046b, 8), (const, 0x58, 8) | inferred |
| 259 | 0x4582d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000884, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000884, 8), (const, 0x8, 8) | inferred |
| 260 | 0x4582d4 | branch((ram, 0x4582dc, 1)) |  | (ram, 0x4582dc, 1) | inferred |
| 261 | 0x4582d8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x4582d8 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4582d8 | (unique, 0x10000894, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x58, 8)) | (unique, 0x10000894, 8) | (unique, 0x1000047b, 8), (const, 0x58, 8) | inferred |
| 264 | 0x4582d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000894, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000894, 8), (const, 0x8, 8) | inferred |
| 265 | 0x4582dc | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 266 | 0x4582dc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 267 | 0x4582dc | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 268 | 0x4582f0 | (register, 0x4040, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 269 | 0x4582f4 | *((unique, 0x10000493, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000493, 8), (register, 0x4000, 8) | exact |
| 270 | 0x4582f4 | *((unique, 0x74100, 8)) = (unique, 0x10000243, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000243, 8) | exact |
| 271 | 0x4582f4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x1b4, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x1b4, 4) | inferred |
| 272 | 0x4582f4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x1b6, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x1b6, 4) | inferred |
| 273 | 0x4582f4 | (unique, 0x10000243, 8) = copy((const, 0x83af81, 8)) | (unique, 0x10000243, 8) | (const, 0x83af81, 8) | inferred |
| 274 | 0x4582f4 | (unique, 0x10000493, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4582f4 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 276 | 0x4582f8 | *((unique, 0xc200, 8)) = (unique, 0x100001db, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001db, 8) | exact |
| 277 | 0x4582f8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x1b8, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x1b8, 4) | inferred |
| 278 | 0x4582f8 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0x45a244, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0x45a244, 8) | inferred |
| 279 | 0x4582f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 280 | 0x4582fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 281 | 0x458300 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 282 | 0x458304 | *((register, 0x40b8, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4) | exact |
| 283 | 0x458304 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x1c4, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x1c4, 4) | inferred |
| 284 | 0x458314 | (unique, 0x31600, 1) = int_notequal((ram, 0xda04d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda04d0, 8), (const, 0x0, 8) | inferred |
| 285 | 0x458314 | if ((unique, 0x31600, 1)) goto (ram, 0x4583d4, 1) |  | (ram, 0x4583d4, 1), (unique, 0x31600, 1) | inferred |
| 286 | 0x458320 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000024b, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000024b, 8) | inferred |
| 287 | 0x458320 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x1d5, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x1d5, 4) | inferred |
| 288 | 0x458320 | (unique, 0x1000024b, 8) = copy((const, 0x83af89, 8)) | (unique, 0x1000024b, 8) | (const, 0x83af89, 8) | inferred |
| 289 | 0x458328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x458328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 291 | 0x45832c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 292 | 0x458330 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 293 | 0x458330 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x1e2, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x1e2, 4) | inferred |
| 294 | 0x458330 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 295 | 0x458334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 296 | 0x458334 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 297 | 0x458338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004bb, 8) | exact |
| 298 | 0x458338 | (unique, 0x100004bb, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 299 | 0x45833c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 300 | 0x458340 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 301 | 0x458344 | if ((register, 0x105, 1)) goto (ram, 0x4583a4, 1) |  | (ram, 0x4583a4, 1), (register, 0x105, 1) | inferred |
| 302 | 0x45834c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 303 | 0x45835c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 304 | 0x45835c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 305 | 0x458364 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 306 | 0x458364 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 307 | 0x458368 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 308 | 0x458368 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x212, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x212, 4) | inferred |
| 309 | 0x45836c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x45836c | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x45836c | (unique, 0x100008a4, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x58, 8)) | (unique, 0x100008a4, 8) | (unique, 0x100004c3, 8), (const, 0x58, 8) | inferred |
| 312 | 0x45836c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a4, 8), (const, 0x8, 8) | inferred |
| 313 | 0x458374 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 314 | 0x458374 | if ((unique, 0x31600, 1)) goto (ram, 0x458398, 1) |  | (ram, 0x458398, 1), (unique, 0x31600, 1) | inferred |
| 315 | 0x45837c | (register, 0x4010, 8) = int_mult((register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 316 | 0x458388 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 317 | 0x458388 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x224, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x224, 4) | inferred |
| 318 | 0x458390 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 319 | 0x458390 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x227, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x227, 4) | inferred |
| 320 | 0x458394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 321 | 0x458394 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 322 | 0x458398 | *((unique, 0x100004e3, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e3, 8), (unique, 0x22f00, 4) | exact |
| 323 | 0x458398 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 324 | 0x458398 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x22c, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x22c, 4) | inferred |
| 325 | 0x458398 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 326 | 0x458398 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x458398 | (unique, 0x100004e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x458398 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d3, 8), (const, 0x58, 8) | inferred |
| 329 | 0x45839c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 330 | 0x45839c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x22e, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x22e, 4) | inferred |
| 331 | 0x45839c | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x45839c | (unique, 0x100008bc, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x58, 8)) | (unique, 0x100008bc, 8) | (unique, 0x100004eb, 8), (const, 0x58, 8) | inferred |
| 333 | 0x45839c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008bc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008bc, 8), (const, 0x8, 8) | inferred |
| 334 | 0x4583a0 | branch((ram, 0x4583a8, 1)) |  | (ram, 0x4583a8, 1) | inferred |
| 335 | 0x4583a4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x4583a4 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4583a4 | (unique, 0x100008cc, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x58, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100004fb, 8), (const, 0x58, 8) | inferred |
| 338 | 0x4583a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008cc, 8), (const, 0x8, 8) | inferred |
| 339 | 0x4583a8 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 340 | 0x4583a8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 341 | 0x4583a8 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 342 | 0x4583bc | (register, 0x4040, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 343 | 0x4583c0 | *((unique, 0x10000513, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000513, 8), (register, 0x4000, 8) | exact |
| 344 | 0x4583c0 | *((unique, 0x74100, 8)) = (unique, 0x10000253, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000253, 8) | exact |
| 345 | 0x4583c0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x245, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x245, 4) | inferred |
| 346 | 0x4583c0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x247, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x247, 4) | inferred |
| 347 | 0x4583c0 | (unique, 0x10000253, 8) = copy((const, 0x83af99, 8)) | (unique, 0x10000253, 8) | (const, 0x83af99, 8) | inferred |
| 348 | 0x4583c0 | (unique, 0x10000513, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 349 | 0x4583c0 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 350 | 0x4583c4 | *((unique, 0xc200, 8)) = (unique, 0x100001e3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001e3, 8) | exact |
| 351 | 0x4583c4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x249, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x249, 4) | inferred |
| 352 | 0x4583c4 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0x45a2b0, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0x45a2b0, 8) | inferred |
| 353 | 0x4583c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 354 | 0x4583c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 355 | 0x4583cc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 356 | 0x4583d0 | *((register, 0x40b8, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4) | exact |
| 357 | 0x4583d0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x255, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x255, 4) | inferred |
| 358 | 0x4583d4 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 359 | 0x4583dc | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000025b, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000025b, 8) | inferred |
| 360 | 0x4583dc | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x25f, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x25f, 4) | inferred |
| 361 | 0x4583dc | (unique, 0x1000025b, 8) = copy((const, 0x83afa1, 8)) | (unique, 0x1000025b, 8) | (const, 0x83afa1, 8) | inferred |
| 362 | 0x4583e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x4583e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 364 | 0x4583e8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 365 | 0x4583ec | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 366 | 0x4583ec | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x26c, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x26c, 4) | inferred |
| 367 | 0x4583ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 368 | 0x4583f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 369 | 0x4583f0 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 370 | 0x4583f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000053b, 8) | exact |
| 371 | 0x4583f4 | (unique, 0x1000053b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4583f8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 373 | 0x4583fc | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 374 | 0x458400 | if ((register, 0x105, 1)) goto (ram, 0x458460, 1) |  | (ram, 0x458460, 1), (register, 0x105, 1) | inferred |
| 375 | 0x458408 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 376 | 0x458418 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 377 | 0x458418 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 378 | 0x458420 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 379 | 0x458420 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 380 | 0x458424 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 381 | 0x458424 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x29c, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x29c, 4) | inferred |
| 382 | 0x458428 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x458428 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x458428 | (unique, 0x100008dc, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x58, 8)) | (unique, 0x100008dc, 8) | (unique, 0x10000543, 8), (const, 0x58, 8) | inferred |
| 385 | 0x458428 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008dc, 8), (const, 0x8, 8) | inferred |
| 386 | 0x458430 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 387 | 0x458430 | if ((unique, 0x31600, 1)) goto (ram, 0x458454, 1) |  | (ram, 0x458454, 1), (unique, 0x31600, 1) | inferred |
| 388 | 0x458438 | (register, 0x4010, 8) = int_mult((register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 389 | 0x458444 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 390 | 0x458444 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x2ae, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x2ae, 4) | inferred |
| 391 | 0x45844c | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 392 | 0x45844c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x2b1, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x2b1, 4) | inferred |
| 393 | 0x458450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 394 | 0x458450 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 395 | 0x458454 | *((unique, 0x10000563, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x22f00, 4) | exact |
| 396 | 0x458454 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 397 | 0x458454 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x2b6, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x2b6, 4) | inferred |
| 398 | 0x458454 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 399 | 0x458454 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x458454 | (unique, 0x10000563, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x458454 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000553, 8), (const, 0x58, 8) | inferred |
| 402 | 0x458458 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 403 | 0x458458 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x2b8, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x2b8, 4) | inferred |
| 404 | 0x458458 | (unique, 0x1000056b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x458458 | (unique, 0x100008f4, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x58, 8)) | (unique, 0x100008f4, 8) | (unique, 0x1000056b, 8), (const, 0x58, 8) | inferred |
| 406 | 0x458458 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f4, 8), (const, 0x8, 8) | inferred |
| 407 | 0x45845c | branch((ram, 0x458464, 1)) |  | (ram, 0x458464, 1) | inferred |
| 408 | 0x458460 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x458460 | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x458460 | (unique, 0x10000904, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x58, 8)) | (unique, 0x10000904, 8) | (unique, 0x1000057b, 8), (const, 0x58, 8) | inferred |
| 411 | 0x458460 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000904, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000904, 8), (const, 0x8, 8) | inferred |
| 412 | 0x458464 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 413 | 0x458464 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 414 | 0x458464 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 415 | 0x458470 | (register, 0x4040, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 416 | 0x458474 | *((unique, 0x1000059b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (register, 0x4000, 8) | exact |
| 417 | 0x458474 | *((unique, 0x74100, 8)) = (unique, 0x1000026b, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000026b, 8) | exact |
| 418 | 0x458474 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x2cd, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x2cd, 4) | inferred |
| 419 | 0x458474 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x2cf, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x2cf, 4) | inferred |
| 420 | 0x458474 | (unique, 0x1000026b, 8) = copy((const, 0x83afaf, 8)) | (unique, 0x1000026b, 8) | (const, 0x83afaf, 8) | inferred |
| 421 | 0x458474 | (register, 0x4040, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 422 | 0x458474 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 423 | 0x458474 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 424 | 0x45847c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x45a31c, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x45a31c, 8) | inferred |
| 425 | 0x458480 | branch((ram, 0x458624, 1)) |  | (ram, 0x458624, 1) | inferred |
| 426 | 0x458490 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x458490 | (unique, 0x100005ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x458490 | (unique, 0x10000914, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x58, 8)) | (unique, 0x10000914, 8) | (unique, 0x100005ab, 8), (const, 0x58, 8) | inferred |
| 429 | 0x458490 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000914, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000914, 8), (const, 0x8, 8) | inferred |
| 430 | 0x458494 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 431 | 0x458494 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 432 | 0x458494 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 433 | 0x4584a8 | (register, 0x4040, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 434 | 0x4584ac | *((unique, 0x100005c3, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c3, 8), (register, 0x4000, 8) | exact |
| 435 | 0x4584ac | *((unique, 0x74100, 8)) = (unique, 0x10000213, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000213, 8) | exact |
| 436 | 0x4584ac | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x41c, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x41c, 4) | inferred |
| 437 | 0x4584ac | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x41e, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x41e, 4) | inferred |
| 438 | 0x4584ac | (unique, 0x10000213, 8) = copy((const, 0x83af50, 8)) | (unique, 0x10000213, 8) | (const, 0x83af50, 8) | inferred |
| 439 | 0x4584ac | (unique, 0x100005c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 440 | 0x4584ac | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 441 | 0x4584b0 | *((unique, 0xc200, 8)) = (unique, 0x100001cb, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001cb, 8) | exact |
| 442 | 0x4584b0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x420, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x420, 4) | inferred |
| 443 | 0x4584b0 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0x45a0f8, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0x45a0f8, 8) | inferred |
| 444 | 0x4584b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 445 | 0x4584b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 446 | 0x4584b8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 447 | 0x4584bc | *((register, 0x40b8, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x22f00, 4) | exact |
| 448 | 0x4584bc | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x42c, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x42c, 4) | inferred |
| 449 | 0x4584c0 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 450 | 0x4584c0 | (unique, 0x100005db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x4584c0 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x4584c0 | (unique, 0x10000924, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x58, 8)) | (unique, 0x10000924, 8) | (unique, 0x100005db, 8), (const, 0x58, 8) | inferred |
| 453 | 0x4584c0 | (register, 0x40c0, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x58, 8)) | (register, 0x40c0, 8) | (unique, 0x100005eb, 8), (const, 0x58, 8) | inferred |
| 454 | 0x4584c0 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000924, 8), (const, 0x4, 8)) | (register, 0x40b8, 8) | (unique, 0x10000924, 8), (const, 0x4, 8) | inferred |
| 455 | 0x4584c8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000263, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000263, 8) | inferred |
| 456 | 0x4584c8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x436, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x436, 4) | inferred |
| 457 | 0x4584c8 | (unique, 0x10000263, 8) = copy((const, 0x83afa1, 8)) | (unique, 0x10000263, 8) | (const, 0x83afa1, 8) | inferred |
| 458 | 0x4584d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 459 | 0x4584d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 460 | 0x4584d4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 461 | 0x4584d8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 462 | 0x4584d8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x443, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x443, 4) | inferred |
| 463 | 0x4584d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 464 | 0x4584dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 465 | 0x4584dc | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 466 | 0x4584e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000060b, 8) | exact |
| 467 | 0x4584e0 | (unique, 0x1000060b, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 468 | 0x4584e4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 469 | 0x4584e8 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 470 | 0x4584ec | if ((register, 0x105, 1)) goto (ram, 0x45854c, 1) |  | (ram, 0x45854c, 1), (register, 0x105, 1) | inferred |
| 471 | 0x4584f4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 472 | 0x458504 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 473 | 0x458504 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 474 | 0x45850c | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 475 | 0x45850c | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 476 | 0x458510 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 477 | 0x458510 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x473, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x473, 4) | inferred |
| 478 | 0x458514 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x458514 | (unique, 0x10000613, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x458514 | (unique, 0x1000093c, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x58, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000613, 8), (const, 0x58, 8) | inferred |
| 481 | 0x458514 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000093c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000093c, 8), (const, 0x8, 8) | inferred |
| 482 | 0x45851c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 483 | 0x45851c | if ((unique, 0x31600, 1)) goto (ram, 0x458540, 1) |  | (ram, 0x458540, 1), (unique, 0x31600, 1) | inferred |
| 484 | 0x458524 | (register, 0x4010, 8) = int_mult((register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 485 | 0x458530 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 486 | 0x458530 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x485, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x485, 4) | inferred |
| 487 | 0x458538 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 488 | 0x458538 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x488, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x488, 4) | inferred |
| 489 | 0x45853c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 490 | 0x45853c | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 491 | 0x458540 | *((unique, 0x10000633, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000633, 8), (unique, 0x22f00, 4) | exact |
| 492 | 0x458540 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 493 | 0x458540 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x48d, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x48d, 4) | inferred |
| 494 | 0x458540 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 495 | 0x458540 | (unique, 0x10000623, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x458540 | (unique, 0x10000633, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x458540 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000623, 8), (const, 0x58, 8) | inferred |
| 498 | 0x458544 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 499 | 0x458544 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x48f, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x48f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x458010\n0x458030"]
    BB1["Block 1\n0x4580c8\n0x4580d0"]
    BB2["Block 2\n0x4580d4\n0x458108"]
    BB3["Block 3\n0x458490\n0x458490"]
    BB4["Block 4\n0x45810c\n0x458138"]
    BB5["Block 5\n0x45813c\n0x458158"]
    BB6["Block 6\n0x45815c\n0x458164"]
    BB7["Block 7\n0x458494\n0x4584bc"]
    BB8["Block 8\n0x4584c0\n0x4584ec"]
    BB9["Block 9\n0x45854c\n0x45854c"]
    BB10["Block 10\n0x4584f0\n0x45851c"]
    BB11["Block 11\n0x458520\n0x45853c"]
    BB12["Block 12\n0x458540\n0x458548"]
    BB13["Block 13\n0x458550\n0x4585a8"]
    BB14["Block 14\n0x458604\n0x458604"]
    BB15["Block 15\n0x4585ac\n0x4585d4"]
    BB16["Block 16\n0x4585d8\n0x4585f4"]
    BB17["Block 17\n0x4585f8\n0x458600"]
    BB18["Block 18\n0x458608\n0x458620"]
    BB19["Block 19\n0x458034\n0x458068"]
    BB20["Block 20\n0x458168\n0x458168"]
    BB21["Block 21\n0x45806c\n0x458098"]
    BB22["Block 22\n0x45809c\n0x4580b8"]
    BB23["Block 23\n0x4580bc\n0x4580c4"]
    BB24["Block 24\n0x45816c\n0x4581c4"]
    BB25["Block 25\n0x458220\n0x458220"]
    BB26["Block 26\n0x4581c8\n0x4581f0"]
    BB27["Block 27\n0x4581f4\n0x458210"]
    BB28["Block 28\n0x458214\n0x45821c"]
    BB29["Block 29\n0x458224\n0x45827c"]
    BB30["Block 30\n0x4582d8\n0x4582d8"]
    BB31["Block 31\n0x458280\n0x4582a8"]
    BB32["Block 32\n0x4582ac\n0x4582c8"]
    BB33["Block 33\n0x4582cc\n0x4582d4"]
    BB34["Block 34\n0x4582dc\n0x458314"]
    BB35["Block 35\n0x458318\n0x458344"]
    BB36["Block 36\n0x4583a4\n0x4583a4"]
    BB37["Block 37\n0x458348\n0x458374"]
    BB38["Block 38\n0x458378\n0x458394"]
    BB39["Block 39\n0x458398\n0x4583a0"]
    BB40["Block 40\n0x4583a8\n0x4583d0"]
    BB41["Block 41\n0x4583d4\n0x458400"]
    BB42["Block 42\n0x458460\n0x458460"]
    BB43["Block 43\n0x458404\n0x458430"]
    BB44["Block 44\n0x458434\n0x458450"]
    BB45["Block 45\n0x458454\n0x45845c"]
    BB46["Block 46\n0x458464\n0x458480"]
    BB47["Block 47\n0x458624\n0x458660"]
    BB48["Block 48\n0x4586c0\n0x4586c0"]
    BB49["Block 49\n0x458664\n0x458690"]
    BB50["Block 50\n0x458694\n0x4586b0"]
    BB51["Block 51\n0x4586b4\n0x4586bc"]
    BB52["Block 52\n0x4586c4\n0x458704"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB47
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x458010 | 0x458030 | 0 | 2 |
| 1 | 0x4580c8 | 0x4580d0 | 1 | 2 |
| 2 | 0x4580d4 | 0x458108 | 1 | 2 |
| 3 | 0x458490 | 0x458490 | 1 | 1 |
| 4 | 0x45810c | 0x458138 | 1 | 2 |
| 5 | 0x45813c | 0x458158 | 1 | 1 |
| 6 | 0x45815c | 0x458164 | 2 | 1 |
| 7 | 0x458494 | 0x4584bc | 2 | 1 |
| 8 | 0x4584c0 | 0x4584ec | 2 | 2 |
| 9 | 0x45854c | 0x45854c | 1 | 1 |
| 10 | 0x4584f0 | 0x45851c | 1 | 2 |
| 11 | 0x458520 | 0x45853c | 1 | 1 |
| 12 | 0x458540 | 0x458548 | 2 | 1 |
| 13 | 0x458550 | 0x4585a8 | 2 | 2 |
| 14 | 0x458604 | 0x458604 | 1 | 1 |
| 15 | 0x4585ac | 0x4585d4 | 1 | 2 |
| 16 | 0x4585d8 | 0x4585f4 | 1 | 1 |
| 17 | 0x4585f8 | 0x458600 | 2 | 1 |
| 18 | 0x458608 | 0x458620 | 2 | 1 |
| 19 | 0x458034 | 0x458068 | 1 | 2 |
| 20 | 0x458168 | 0x458168 | 1 | 1 |
| 21 | 0x45806c | 0x458098 | 1 | 2 |
| 22 | 0x45809c | 0x4580b8 | 1 | 1 |
| 23 | 0x4580bc | 0x4580c4 | 2 | 1 |
| 24 | 0x45816c | 0x4581c4 | 2 | 2 |
| 25 | 0x458220 | 0x458220 | 1 | 1 |
| 26 | 0x4581c8 | 0x4581f0 | 1 | 2 |
| 27 | 0x4581f4 | 0x458210 | 1 | 1 |
| 28 | 0x458214 | 0x45821c | 2 | 1 |
| 29 | 0x458224 | 0x45827c | 2 | 2 |
| 30 | 0x4582d8 | 0x4582d8 | 1 | 1 |
| 31 | 0x458280 | 0x4582a8 | 1 | 2 |
| 32 | 0x4582ac | 0x4582c8 | 1 | 1 |
| 33 | 0x4582cc | 0x4582d4 | 2 | 1 |
| 34 | 0x4582dc | 0x458314 | 2 | 2 |
| 35 | 0x458318 | 0x458344 | 1 | 2 |
| 36 | 0x4583a4 | 0x4583a4 | 1 | 1 |
| 37 | 0x458348 | 0x458374 | 1 | 2 |
| 38 | 0x458378 | 0x458394 | 1 | 1 |
| 39 | 0x458398 | 0x4583a0 | 2 | 1 |
| 40 | 0x4583a8 | 0x4583d0 | 2 | 1 |
| 41 | 0x4583d4 | 0x458400 | 2 | 2 |
| 42 | 0x458460 | 0x458460 | 1 | 1 |
| 43 | 0x458404 | 0x458430 | 1 | 2 |
| 44 | 0x458434 | 0x458450 | 1 | 1 |
| 45 | 0x458454 | 0x45845c | 2 | 1 |
| 46 | 0x458464 | 0x458480 | 2 | 1 |
| 47 | 0x458624 | 0x458660 | 2 | 2 |
| 48 | 0x4586c0 | 0x4586c0 | 1 | 1 |
| 49 | 0x458664 | 0x458690 | 1 | 2 |
| 50 | 0x458694 | 0x4586b0 | 1 | 1 |
| 51 | 0x4586b4 | 0x4586bc | 2 | 1 |
| 52 | 0x4586c4 | 0x458704 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x458010\n0x458033"]
    BB1["Block 1\n0x458034\n0x45806b"]
    BB2["Block 2\n0x45806c\n0x45809b"]
    BB3["Block 3\n0x45809c\n0x4580bb"]
    BB4["Block 4\n0x4580bc\n0x4580c7"]
    BB5["Block 5\n0x4580c8\n0x4580d3"]
    BB6["Block 6\n0x4580d4\n0x45810b"]
    BB7["Block 7\n0x45810c\n0x45813b"]
    BB8["Block 8\n0x45813c\n0x45815b"]
    BB9["Block 9\n0x45815c\n0x458167"]
    BB10["Block 10\n0x458168\n0x45816b"]
    BB11["Block 11\n0x45816c\n0x4581c7"]
    BB12["Block 12\n0x4581c8\n0x4581f3"]
    BB13["Block 13\n0x4581f4\n0x458213"]
    BB14["Block 14\n0x458214\n0x45821f"]
    BB15["Block 15\n0x458220\n0x458223"]
    BB16["Block 16\n0x458224\n0x45827f"]
    BB17["Block 17\n0x458280\n0x4582ab"]
    BB18["Block 18\n0x4582ac\n0x4582cb"]
    BB19["Block 19\n0x4582cc\n0x4582d7"]
    BB20["Block 20\n0x4582d8\n0x4582db"]
    BB21["Block 21\n0x4582dc\n0x458317"]
    BB22["Block 22\n0x458318\n0x458347"]
    BB23["Block 23\n0x458348\n0x458377"]
    BB24["Block 24\n0x458378\n0x458397"]
    BB25["Block 25\n0x458398\n0x4583a3"]
    BB26["Block 26\n0x4583a4\n0x4583a7"]
    BB27["Block 27\n0x4583a8\n0x4583d3"]
    BB28["Block 28\n0x4583d4\n0x458403"]
    BB29["Block 29\n0x458404\n0x458433"]
    BB30["Block 30\n0x458434\n0x458453"]
    BB31["Block 31\n0x458454\n0x45845f"]
    BB32["Block 32\n0x458460\n0x458463"]
    BB33["Block 33\n0x458464\n0x458483"]
    BB34["Block 34\n0x458484\n0x45848f"]
    BB35["Block 35\n0x458490\n0x458493"]
    BB36["Block 36\n0x458494\n0x4584bf"]
    BB37["Block 37\n0x4584c0\n0x4584ef"]
    BB38["Block 38\n0x4584f0\n0x45851f"]
    BB39["Block 39\n0x458520\n0x45853f"]
    BB40["Block 40\n0x458540\n0x45854b"]
    BB41["Block 41\n0x45854c\n0x45854f"]
    BB42["Block 42\n0x458550\n0x4585ab"]
    BB43["Block 43\n0x4585ac\n0x4585d7"]
    BB44["Block 44\n0x4585d8\n0x4585f7"]
    BB45["Block 45\n0x4585f8\n0x458603"]
    BB46["Block 46\n0x458604\n0x458607"]
    BB47["Block 47\n0x458608\n0x458623"]
    BB48["Block 48\n0x458624\n0x458663"]
    BB49["Block 49\n0x458664\n0x458693"]
    BB50["Block 50\n0x458694\n0x4586b3"]
    BB51["Block 51\n0x4586b4\n0x4586bf"]
    BB52["Block 52\n0x4586c0\n0x4586c3"]
    BB53["Block 53\n0x4586c4\n0x458707"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB35
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB36
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB48
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x458010 | 0x458033 | 9 |
| 1 | 0x458034 | 0x45806b | 14 |
| 2 | 0x45806c | 0x45809b | 12 |
| 3 | 0x45809c | 0x4580bb | 8 |
| 4 | 0x4580bc | 0x4580c7 | 3 |
| 5 | 0x4580c8 | 0x4580d3 | 3 |
| 6 | 0x4580d4 | 0x45810b | 14 |
| 7 | 0x45810c | 0x45813b | 12 |
| 8 | 0x45813c | 0x45815b | 8 |
| 9 | 0x45815c | 0x458167 | 3 |
| 10 | 0x458168 | 0x45816b | 1 |
| 11 | 0x45816c | 0x4581c7 | 23 |
| 12 | 0x4581c8 | 0x4581f3 | 11 |
| 13 | 0x4581f4 | 0x458213 | 8 |
| 14 | 0x458214 | 0x45821f | 3 |
| 15 | 0x458220 | 0x458223 | 1 |
| 16 | 0x458224 | 0x45827f | 23 |
| 17 | 0x458280 | 0x4582ab | 11 |
| 18 | 0x4582ac | 0x4582cb | 8 |
| 19 | 0x4582cc | 0x4582d7 | 3 |
| 20 | 0x4582d8 | 0x4582db | 1 |
| 21 | 0x4582dc | 0x458317 | 15 |
| 22 | 0x458318 | 0x458347 | 12 |
| 23 | 0x458348 | 0x458377 | 12 |
| 24 | 0x458378 | 0x458397 | 8 |
| 25 | 0x458398 | 0x4583a3 | 3 |
| 26 | 0x4583a4 | 0x4583a7 | 1 |
| 27 | 0x4583a8 | 0x4583d3 | 11 |
| 28 | 0x4583d4 | 0x458403 | 12 |
| 29 | 0x458404 | 0x458433 | 12 |
| 30 | 0x458434 | 0x458453 | 8 |
| 31 | 0x458454 | 0x45845f | 3 |
| 32 | 0x458460 | 0x458463 | 1 |
| 33 | 0x458464 | 0x458483 | 8 |
| 34 | 0x458484 | 0x45848f | 3 |
| 35 | 0x458490 | 0x458493 | 1 |
| 36 | 0x458494 | 0x4584bf | 11 |
| 37 | 0x4584c0 | 0x4584ef | 12 |
| 38 | 0x4584f0 | 0x45851f | 12 |
| 39 | 0x458520 | 0x45853f | 8 |
| 40 | 0x458540 | 0x45854b | 3 |
| 41 | 0x45854c | 0x45854f | 1 |
| 42 | 0x458550 | 0x4585ab | 23 |
| 43 | 0x4585ac | 0x4585d7 | 11 |
| 44 | 0x4585d8 | 0x4585f7 | 8 |
| 45 | 0x4585f8 | 0x458603 | 3 |
| 46 | 0x458604 | 0x458607 | 1 |
| 47 | 0x458608 | 0x458623 | 7 |
| 48 | 0x458624 | 0x458663 | 16 |
| 49 | 0x458664 | 0x458693 | 12 |
| 50 | 0x458694 | 0x4586b3 | 8 |
| 51 | 0x4586b4 | 0x4586bf | 3 |
| 52 | 0x4586c0 | 0x4586c3 | 1 |
| 53 | 0x4586c4 | 0x458707 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 0 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 24 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 35 | 40 |
| 34 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 41 | 46 |
| 0 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 47 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MainMenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100002f3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326840, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000393, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000413, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40b8, 8) |

## Call Graph

```mermaid
flowchart LR
    AddAllItems["AddAllItems"]
    AddAllItems_caller["AddAllItems"]
    AddAllItems_caller --> AddAllItems
    GetTexture_callee["GetTexture"]
    AddAllItems -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    AddAllItems -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddAllItems -->|"call"| memcpy_callee
    free_callee["free"]
    AddAllItems -->|"call"| free_callee
    HasCPSave_callee["HasCPSave"]
    AddAllItems -->|"call"| HasCPSave_callee
    GetTexture_callee["GetTexture"]
    AddAllItems -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    AddAllItems -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddAllItems -->|"call"| memcpy_callee
    free_callee["free"]
    AddAllItems -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    AddAllItems -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    AddAllItems -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddAllItems -->|"call"| memcpy_callee
    free_callee["free"]
    AddAllItems -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    AddAllItems -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    AddAllItems -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddAllItems -->|"call"| memcpy_callee
    free_callee["free"]
    AddAllItems -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    AddAllItems -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    AddAllItems -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddAllItems -->|"call"| memcpy_callee
    free_callee["free"]
    AddAllItems -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    AddAllItems -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    AddAllItems -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddAllItems -->|"call"| memcpy_callee
    free_callee["free"]
    AddAllItems -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    AddAllItems -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    AddAllItems -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddAllItems -->|"call"| memcpy_callee
    free_callee["free"]
    AddAllItems -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    AddAllItems -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    AddAllItems -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddAllItems -->|"call"| memcpy_callee
    free_callee["free"]
    AddAllItems -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    AddAllItems -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    AddAllItems -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddAllItems -->|"call"| memcpy_callee
    free_callee["free"]
    AddAllItems -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAllItems` | `MainMenuScreen` | `0x329b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45803c` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45808c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4580ac` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4580b4` | No | Yes | free |
| `HasCPSave` | `MainMenuScreen` | `0x326840` | `0x4580cc` | No | Yes | HasCPSave |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x4580dc` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45812c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45814c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x458154` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x4581a0` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4581e4` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x458204` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45820c` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x458258` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45829c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4582bc` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4582c4` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x458320` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x458368` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x458388` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x458390` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x4583dc` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x458424` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x458444` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45844c` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x4584c8` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x458510` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x458530` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x458538` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x458584` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4585c8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4585e8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4585f0` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45863c` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x458684` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4586a4` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4586ac` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e50` | — | — | DATA | No | Yes |
| `0x329b4c` | MainMenuScreen::AddAllItems | MainMenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e9f8` | — | — | INDIRECTION | No | Yes |
| `0x8a7b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | MainMenuScreen::AddAllItems | MainMenuScreen | WRITE | Yes | Yes |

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
