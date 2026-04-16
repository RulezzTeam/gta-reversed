# Function: `SettingsScreen`

> **Qualified Name:** `SettingsScreen::SettingsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a76c` |
| **Signature** | `void SettingsScreen(SettingsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `SettingsScreen` |
| **Class** | `SettingsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 244 |
| **Body Range** | `0x45a76c` .. `0x45ab3b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4649
DWARF DIE: 2d32e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SettingsScreen(SettingsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45a76c
 * Qualified namespace: SettingsScreen
 * Class / struct (namespace): SettingsScreen
 * Signature: void SettingsScreen(SettingsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlowScreen @ 0x319850 | FlowScreen
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: SettingsScreen * | SettingsScreen
 * TYPE: MenuItem * | MenuItem
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4649
   DWARF DIE: 2d32e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SettingsScreen(SettingsScreen * this) */

void __thiscall SettingsScreen::SettingsScreen(SettingsScreen *this)

{
  uint uVar1;
  RwTexture *pRVar2;
  MenuItem *pMVar3;
  MenuItem *pMVar4;
  ulong uVar5;
  
  FlowScreen::FlowScreen(&this->super_FlowScreen,true,false);
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_FlowScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__FlowScreen_00925b90;
  pRVar2 = TextureDatabaseRuntime::GetTexture("menu_maincontrols");
  pRVar2->refCount = pRVar2->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
  uVar1 = (this->super_FlowScreen).items.numEntries;
  uVar5 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
  if ((this->super_FlowScreen).items.numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
    pMVar3 = malloc((ulong)uVar1 * 0x18);
    pMVar4 = (this->super_FlowScreen).items.dataPtr;
    if (pMVar4 != (MenuItem *)0x0) {
      memcpy(pMVar3,pMVar4,uVar5 * 0x18);
      free(pMVar4);
      uVar5 = (ulong)(this->super_FlowScreen).items.numEntries;
    }
    (this->super_FlowScreen).items.numAlloced = uVar1;
    (this->super_FlowScreen).items.dataPtr = pMVar3;
  }
  else {
    pMVar3 = (this->super_FlowScreen).items.dataPtr;
  }
  pMVar3 = pMVar3 + uVar5;
  pMVar3->itemTex = pRVar2;
  pMVar3->text = "FEC_RED";
  pMVar3->selected = OnAdjustControls;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_FlowScreen).items.numEntries = (this->super_FlowScreen).items.numEntries + 1;
  pRVar2 = TextureDatabaseRuntime::GetTexture("menu_mainsettings");
  pRVar2->refCount = pRVar2->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
  uVar1 = (this->super_FlowScreen).items.numEntries;
  uVar5 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
  if ((this->super_FlowScreen).items.numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
    pMVar3 = malloc((ulong)uVar1 * 0x18);
    pMVar4 = (this->super_FlowScreen).items.dataPtr;
    if (pMVar4 != (MenuItem *)0x0) {
      memcpy(pMVar3,pMVar4,uVar5 * 0x18);
      free(pMVar4);
      uVar5 = (ulong)(this->super_FlowScreen).items.numEntries;
    }
    (this->super_FlowScreen).items.numAlloced = uVar1;
    (this->super_FlowScreen).items.dataPtr = pMVar3;
  }
  else {
    pMVar3 = (this->super_FlowScreen).items.dataPtr;
  }
  pMVar3 = pMVar3 + uVar5;
  pMVar3->itemTex = pRVar2;
  pMVar3->text = "FEH_LOA";
  pMVar3->selected = OnGameOptions;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_FlowScreen).items.numEntries = (this->super_FlowScreen).items.numEntries + 1;
  pRVar2 = TextureDatabaseRuntime::GetTexture("menu_maindisplay");
  pRVar2->refCount = pRVar2->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
  uVar1 = (this->super_FlowScreen).items.numEntries;
  uVar5 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
  if ((this->super_FlowScreen).items.numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
    pMVar3 = malloc((ulong)uVar1 * 0x18);
    pMVar4 = (this->super_FlowScreen).items.dataPtr;
    if (pMVar4 != (MenuItem *)0x0) {
      memcpy(pMVar3,pMVar4,uVar5 * 0x18);
      free(pMVar4);
      uVar5 = (ulong)(this->super_FlowScreen).items.numEntries;
    }
    (this->super_FlowScreen).items.numAlloced = uVar1;
    (this->super_FlowScreen).items.dataPtr = pMVar3;
  }
  else {
    pMVar3 = (this->super_FlowScreen).items.dataPtr;
  }
  pMVar3 = pMVar3 + uVar5;
  pMVar3->itemTex = pRVar2;
  pMVar3->text = "FEO_DIS";
  pMVar3->selected = OnDisplayOptions;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_FlowScreen).items.numEntries = (this->super_FlowScreen).items.numEntries + 1;
  pRVar2 = TextureDatabaseRuntime::GetTexture("menu_mainaudio");
  pRVar2->refCount = pRVar2->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
  uVar1 = (this->super_FlowScreen).items.numEntries;
  uVar5 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
  if ((this->super_FlowScreen).items.numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
    pMVar3 = malloc((ulong)uVar1 * 0x18);
    pMVar4 = (this->super_FlowScreen).items.dataPtr;
    if (pMVar4 != (MenuItem *)0x0) {
      memcpy(pMVar3,pMVar4,uVar5 * 0x18);
      free(pMVar4);
      uVar5 = (ulong)(this->super_FlowScreen).items.numEntries;
    }
    (this->super_FlowScreen).items.numAlloced = uVar1;
    (this->super_FlowScreen).items.dataPtr = pMVar3;
  }
  else {
    pMVar3 = (this->super_FlowScreen).items.dataPtr;
  }
  pMVar3 = pMVar3 + uVar5;
  pMVar3->itemTex = pRVar2;
  pMVar3->text = "FEO_AUD";
  pMVar3->selected = OnSoundOptions;
                    /* Begin: inline void AddItem(FlowScreen * this, char * texName, char * text,
                       _func_void * whenSelected)
                       Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_FlowScreen).items.numEntries = (this->super_FlowScreen).items.numEntries + 1;
  pRVar2 = TextureDatabaseRuntime::GetTexture("menu_mainlanguage");
  pRVar2->refCount = pRVar2->refCount + 1;
                    /* Begin: inline uint Add(OSArray<FlowScreen::MenuItem> * this, MenuItem * Item)
                        */
  uVar1 = (this->super_FlowScreen).items.numEntries;
  uVar5 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<FlowScreen::MenuItem> * this, uint
                       neededSize) */
  if ((this->super_FlowScreen).items.numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<FlowScreen::MenuItem> * this, uint
                       newSize)
                       Unresolved local var: MenuItem * newPtr@[???] */
    pMVar3 = malloc((ulong)uVar1 * 0x18);
    pMVar4 = (this->super_FlowScreen).items.dataPtr;
    if (pMVar4 != (MenuItem *)0x0) {
      memcpy(pMVar3,pMVar4,uVar5 * 0x18);
      free(pMVar4);
      uVar5 = (ulong)(this->super_FlowScreen).items.numEntries;
    }
    (this->super_FlowScreen).items.numAlloced = uVar1;
    (this->super_FlowScreen).items.dataPtr = pMVar3;
  }
  else {
    pMVar3 = (this->super_FlowScreen).items.dataPtr;
  }
  pMVar3 = pMVar3 + uVar5;
  pMVar3->itemTex = pRVar2;
  pMVar3->text = "FEO_LAN";
  pMVar3->selected = OnLanguageOptions;
  (this->super_FlowScreen).items.numEntries = (this->super_FlowScreen).items.numEntries + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45a78c` | **CALL** | `` | `(ram, 0x319850, 8), (unique, 0x1000093e, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 1 | `0x45a78c` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x45a7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081e, 8), (unique, 0x10000946, 8)` | Store value to memory address |
| 3 | `0x45a7a4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0x925b90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45a7a4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x45a7a4` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45a7a4` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x45a7a4` | **CAST** | `(unique, 0x10000946, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 8 | `0x45a7a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000012e, 8)` | Direct function call |
| 9 | `0x45a7a8` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x83afcd, 8)` | Direct copy/assignment of a value |
| 10 | `0x45a7b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x45a7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45a7b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x45a7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 14 | `0x45a7b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x45a7bc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 16 | `0x45a7bc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 17 | `0x45a7bc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x45a7bc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x45a7bc` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x45a7bc` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x45a7bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000196, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x45a7bc` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x100001ae, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x45a7bc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100005a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x45a7c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x45a7c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x45a7c8` | **CBRANCH** | `` | `(ram, 0x45a828, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x45a7d0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x45a7e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 29 | `0x45a7e0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 30 | `0x45a7e8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x45a7e8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 32 | `0x45a7ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x45a7f0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x45a7f0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x45a7f0` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100001be, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x45a7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x45a7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x45a7f8` | **CBRANCH** | `` | `(ram, 0x45a81c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x45a800` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x18, 8)` | Integer multiplication |
| 40 | `0x45a80c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 41 | `0x45a814` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 42 | `0x45a818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x45a818` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x45a818` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x45a818` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x100001ce, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x45a818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x45a81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 48 | `0x45a81c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x45a81c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x45a81c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x45a81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x45a820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x45a820` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x45a820` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100001f6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x45a820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x45a824` | **BRANCH** | `` | `(ram, 0x45a82c, 1)` | Unconditional jump to target address |
| 57 | `0x45a828` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x45a828` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x45a828` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x10000206, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x45a828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x45a82c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x45a82c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x45a840` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x45a844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 65 | `0x45a844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000136, 8)` | Store value to memory address |
| 66 | `0x45a844` | **COPY** | `(unique, 0x10000136, 8)` | `(const, 0x83afdf, 8)` | Direct copy/assignment of a value |
| 67 | `0x45a844` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x45a844` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x45a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000fe, 8)` | Store value to memory address |
| 70 | `0x45a848` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0x45ab3c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x45a848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x45a84c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x45a84c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x45a84c` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x10000236, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x45a84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x45a858` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 77 | `0x45a85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 78 | `0x45a85c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x45a85c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000246, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x45a85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x45a860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000126, 8)` | Direct function call |
| 82 | `0x45a860` | **COPY** | `(unique, 0x10000126, 8)` | `(const, 0x83af58, 8)` | Direct copy/assignment of a value |
| 83 | `0x45a868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x45a868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x45a86c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x45a870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 87 | `0x45a870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x45a874` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 89 | `0x45a874` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 90 | `0x45a874` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x45a874` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x45a874` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x45a874` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x45a874` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000266, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x45a874` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x1000027e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x45a874` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000626, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x45a878` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x45a87c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 99 | `0x45a880` | **CBRANCH** | `` | `(ram, 0x45a8dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x45a888` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x45a898` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 102 | `0x45a898` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 103 | `0x45a89c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x45a89c` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 105 | `0x45a8a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x45a8a4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x45a8a4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x45a8a4` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000028e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x45a8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000636, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x45a8ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x45a8ac` | **CBRANCH** | `` | `(ram, 0x45a8d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x45a8b4` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x18, 8)` | Integer multiplication |
| 113 | `0x45a8c0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 114 | `0x45a8c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 115 | `0x45a8cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x45a8cc` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x45a8cc` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x45a8cc` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000029e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x45a8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000646, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x45a8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002be, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 121 | `0x45a8d0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x45a8d0` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x45a8d0` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x45a8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ae, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x45a8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 126 | `0x45a8d4` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x45a8d4` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x100002c6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x45a8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x45a8d8` | **BRANCH** | `` | `(ram, 0x45a8e0, 1)` | Unconditional jump to target address |
| 130 | `0x45a8dc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x45a8dc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x45a8dc` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x100002d6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x45a8dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x45a8e0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x45a8e0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x45a8f4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x45a8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4000, 8)` | Store value to memory address |
| 138 | `0x45a8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000013e, 8)` | Store value to memory address |
| 139 | `0x45a8f8` | **COPY** | `(unique, 0x1000013e, 8)` | `(const, 0x83afe7, 8)` | Direct copy/assignment of a value |
| 140 | `0x45a8f8` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x45a8f8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x45a8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000106, 8)` | Store value to memory address |
| 143 | `0x45a8fc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0x45abb4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x45a8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x45a900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x45a900` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x45a900` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000306, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x45a900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x45a90c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 150 | `0x45a910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 151 | `0x45a910` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x45a910` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000316, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x45a910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x45a914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000146, 8)` | Direct function call |
| 155 | `0x45a914` | **COPY** | `(unique, 0x10000146, 8)` | `(const, 0x83afef, 8)` | Direct copy/assignment of a value |
| 156 | `0x45a91c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x45a91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x45a920` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 159 | `0x45a924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 160 | `0x45a924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x45a928` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 162 | `0x45a928` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 163 | `0x45a928` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x45a928` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x45a928` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x45a928` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x45a928` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000336, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x45a928` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000034e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x45a928` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100006a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x45a92c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x45a930` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 172 | `0x45a934` | **CBRANCH** | `` | `(ram, 0x45a990, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 173 | `0x45a93c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 174 | `0x45a94c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 175 | `0x45a94c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 176 | `0x45a950` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x45a950` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 178 | `0x45a954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x45a958` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x45a958` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x45a958` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x1000035e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x45a958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x45a960` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x45a960` | **CBRANCH** | `` | `(ram, 0x45a984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x45a968` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x18, 8)` | Integer multiplication |
| 186 | `0x45a974` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 187 | `0x45a97c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 188 | `0x45a980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x45a980` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x45a980` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x45a980` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x1000036e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x45a980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x45a984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 194 | `0x45a984` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x45a984` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x45a984` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x45a984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x45a988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 199 | `0x45a988` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x45a988` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x10000396, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x45a988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x45a98c` | **BRANCH** | `` | `(ram, 0x45a994, 1)` | Unconditional jump to target address |
| 203 | `0x45a990` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x45a990` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x45a990` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100003a6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x45a990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x45a994` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x45a994` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x45a9a8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x45a9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003be, 8), (register, 0x4000, 8)` | Store value to memory address |
| 211 | `0x45a9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000014e, 8)` | Store value to memory address |
| 212 | `0x45a9ac` | **COPY** | `(unique, 0x1000014e, 8)` | `(const, 0x83b000, 8)` | Direct copy/assignment of a value |
| 213 | `0x45a9ac` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x45a9ac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x45a9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010e, 8)` | Store value to memory address |
| 216 | `0x45a9b0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x45ac2c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x45a9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x45a9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x45a9b4` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x45a9b4` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100003d6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x45a9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x45a9c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 223 | `0x45a9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 224 | `0x45a9c4` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x45a9c4` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100003e6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x45a9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x45a9c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000156, 8)` | Direct function call |
| 228 | `0x45a9c8` | **COPY** | `(unique, 0x10000156, 8)` | `(const, 0x83b008, 8)` | Direct copy/assignment of a value |
| 229 | `0x45a9d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x45a9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x45a9d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 232 | `0x45a9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 233 | `0x45a9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x45a9dc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 235 | `0x45a9dc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 236 | `0x45a9dc` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x45a9dc` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x45a9dc` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x45a9dc` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x45a9dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000406, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x45a9dc` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x1000041e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x45a9dc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000726, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x45a9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 244 | `0x45a9e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 245 | `0x45a9e8` | **CBRANCH** | `` | `(ram, 0x45aa44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 246 | `0x45a9f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 247 | `0x45aa00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 248 | `0x45aa00` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 249 | `0x45aa04` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x45aa04` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 251 | `0x45aa08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 252 | `0x45aa0c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x45aa0c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x45aa0c` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x1000042e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x45aa0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000736, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x45aa14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 257 | `0x45aa14` | **CBRANCH** | `` | `(ram, 0x45aa38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 258 | `0x45aa1c` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x18, 8)` | Integer multiplication |
| 259 | `0x45aa28` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 260 | `0x45aa30` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 261 | `0x45aa34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x45aa34` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 263 | `0x45aa34` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x45aa34` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x1000043e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x45aa34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000746, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x45aa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 267 | `0x45aa38` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x45aa38` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x45aa38` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x45aa38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x45aa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 272 | `0x45aa3c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x45aa3c` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000466, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x45aa3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x45aa40` | **BRANCH** | `` | `(ram, 0x45aa48, 1)` | Unconditional jump to target address |
| 276 | `0x45aa44` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x45aa44` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x45aa44` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000476, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x45aa44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x45aa48` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x45aa48` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x45aa5c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x45aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 284 | `0x45aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000015e, 8)` | Store value to memory address |
| 285 | `0x45aa60` | **COPY** | `(unique, 0x1000015e, 8)` | `(const, 0x83b017, 8)` | Direct copy/assignment of a value |
| 286 | `0x45aa60` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x45aa60` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x45aa64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000116, 8)` | Store value to memory address |
| 289 | `0x45aa64` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0x45aca4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x45aa64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x45aa68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x45aa68` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x45aa68` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x100004a6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x45aa68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000077e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x45aa74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 296 | `0x45aa78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 297 | `0x45aa78` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x45aa78` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x100004b6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x45aa78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x45aa7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000166, 8)` | Direct function call |
| 301 | `0x45aa7c` | **COPY** | `(unique, 0x10000166, 8)` | `(const, 0x83b01f, 8)` | Direct copy/assignment of a value |
| 302 | `0x45aa84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x45aa84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x45aa88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 305 | `0x45aa8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 306 | `0x45aa8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x45aa90` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8)` | Load value from memory address |
| 308 | `0x45aa90` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 309 | `0x45aa90` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 310 | `0x45aa90` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x45aa90` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x45aa90` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x45aa90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004d6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x45aa90` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x100004ee, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x45aa90` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100007a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x45aa94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 317 | `0x45aa98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 318 | `0x45aa9c` | **CBRANCH** | `` | `(ram, 0x45aaf8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 319 | `0x45aaa4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 320 | `0x45aab4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 321 | `0x45aab4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 322 | `0x45aab8` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 323 | `0x45aab8` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x18, 8)` | Integer multiplication |
| 324 | `0x45aabc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 325 | `0x45aac0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x45aac0` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x45aac0` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x100004fe, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x45aac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x45aac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 330 | `0x45aac8` | **CBRANCH** | `` | `(ram, 0x45aaec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 331 | `0x45aad0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x18, 8)` | Integer multiplication |
| 332 | `0x45aadc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 333 | `0x45aae4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 334 | `0x45aae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x45aae8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 336 | `0x45aae8` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x45aae8` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x1000050e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x45aae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x45aaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 340 | `0x45aaec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x45aaec` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x45aaec` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x45aaec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x45aaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 345 | `0x45aaf0` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x45aaf0` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x10000536, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x45aaf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x45aaf4` | **BRANCH** | `` | `(ram, 0x45aafc, 1)` | Unconditional jump to target address |
| 349 | `0x45aaf8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x45aaf8` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x45aaf8` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0x10000546, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x45aaf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x45aafc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x45aafc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x45ab10` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x45ab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 357 | `0x45ab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000016e, 8)` | Store value to memory address |
| 358 | `0x45ab14` | **COPY** | `(unique, 0x1000016e, 8)` | `(const, 0x83b031, 8)` | Direct copy/assignment of a value |
| 359 | `0x45ab14` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x45ab14` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x45ab18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000011e, 8)` | Store value to memory address |
| 362 | `0x45ab18` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0x45ad1c, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x45ab18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x45ab1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x45ab1c` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x45ab1c` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x10000576, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x45ab1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x45ab20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 369 | `0x45ab24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 370 | `0x45ab24` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x45ab24` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000586, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x45ab24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000080e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x45ab38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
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
| this | (register, 0x4000, 8) | ? | — | 1876 | 2124 | 248 |
| pMVar4 | (register, 0x40b0, 8) | ? | — | 123 | 142 | 19 |
| pMVar4 | (register, 0x40b0, 8) | ? | — | 260 | 279 | 19 |
| pMVar4 | (register, 0x40b0, 8) | ? | — | 397 | 416 | 19 |
| pMVar4 | (register, 0x40b0, 8) | ? | — | 534 | 553 | 19 |
| pMVar4 | (register, 0x40b0, 8) | ? | — | 671 | 690 | 19 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 77 | 1514 | 1437 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 217 | 1512 | 1295 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 354 | 1510 | 1156 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 491 | 1508 | 1017 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 628 | 1506 | 878 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1514 | 1895 | 381 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1513 | 1514 | 1 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 145 | 1513 | 1368 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1512 | 1921 | 409 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1511 | 1512 | 1 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 282 | 1511 | 1229 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1510 | 1947 | 437 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1509 | 1510 | 1 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 419 | 1509 | 1090 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1508 | 1973 | 465 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1507 | 1508 | 1 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 556 | 1507 | 951 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1506 | 1999 | 493 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 1505 | 1506 | 1 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 693 | 1505 | 812 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 83 | 98 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 110 | 147 | 37 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 223 | 238 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 250 | 284 | 34 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 360 | 375 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 387 | 421 | 34 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 497 | 512 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 524 | 558 | 34 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 634 | 649 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 661 | 695 | 34 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 76 | 83 | 7 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 216 | 223 | 7 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 353 | 360 | 7 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 490 | 497 | 7 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 627 | 634 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 58 | 1878 | 1820 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 198 | 1904 | 1706 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 335 | 1930 | 1595 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 472 | 1956 | 1484 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 609 | 1982 | 1373 |
| pMVar3 | (register, 0x4000, 8) | ? | — | 121 | 1471 | 1350 |
| pMVar3 | (register, 0x4000, 8) | ? | — | 258 | 1470 | 1212 |
| pMVar3 | (register, 0x4000, 8) | ? | — | 395 | 1469 | 1074 |
| pMVar3 | (register, 0x4000, 8) | ? | — | 532 | 1468 | 936 |
| pMVar3 | (register, 0x4000, 8) | ? | — | 669 | 1467 | 798 |
| pMVar3 | (register, 0x4040, 8) | ? | — | 1999 | 2002 | 3 |
| pMVar3 | (register, 0x4050, 8) | ? | — | 1895 | 1898 | 3 |
| pMVar3 | (register, 0x4050, 8) | ? | — | 1921 | 1924 | 3 |
| pMVar3 | (register, 0x4050, 8) | ? | — | 1947 | 1950 | 3 |
| pMVar3 | (register, 0x4050, 8) | ? | — | 1973 | 1976 | 3 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 1471 | 1895 | 424 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 773 | 1471 | 698 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 1470 | 1921 | 451 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 771 | 1470 | 699 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 1469 | 1947 | 478 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 769 | 1469 | 700 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 1468 | 1973 | 505 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 767 | 1468 | 701 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 1467 | 1999 | 532 |
| pMVar3 | (register, 0x40a8, 8) | ? | — | 765 | 1467 | 702 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SettingsScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40b8, 8) | 0x45a82c | PTRADD@0x45a840 |
| uVar5 | (register, 0x40b8, 8) | 0x45a81c | MULTIEQUAL@0x45a82c |
| uVar5 | (register, 0x40b8, 8) | 0x45a8e0 | PTRADD@0x45a8f4 |
| uVar5 | (register, 0x40b8, 8) | 0x45a8d0 | MULTIEQUAL@0x45a8e0 |
| uVar5 | (register, 0x40b8, 8) | 0x45a994 | PTRADD@0x45a9a8 |
| uVar5 | (register, 0x40b8, 8) | 0x45a984 | MULTIEQUAL@0x45a994 |
| uVar5 | (register, 0x40b8, 8) | 0x45aa48 | PTRADD@0x45aa5c |
| uVar5 | (register, 0x40b8, 8) | 0x45aa38 | MULTIEQUAL@0x45aa48 |
| uVar5 | (register, 0x40b8, 8) | 0x45aafc | PTRADD@0x45ab10 |
| uVar5 | (register, 0x40b8, 8) | 0x45aaec | MULTIEQUAL@0x45aafc |
| pMVar3 | (register, 0x40a8, 8) | 0x45a82c | PTRADD@0x45a840 |
| pMVar3 | (register, 0x40a8, 8) | 0x45a8e0 | PTRADD@0x45a8f4 |
| pMVar3 | (register, 0x40a8, 8) | 0x45a994 | PTRADD@0x45a9a8 |
| pMVar3 | (register, 0x40a8, 8) | 0x45aa48 | PTRADD@0x45aa5c |
| pMVar3 | (register, 0x40a8, 8) | 0x45aafc | PTRADD@0x45ab10 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 242

## Decompiler AST

Nodes: 775 | Edges: 774

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45a76c | — |
| block_1 | BlockNode | B1 | 0x45a828 | — |
| block_2 | BlockNode | B2 | 0x45a7cc | — |
| block_3 | BlockNode | B3 | 0x45a7fc | — |
| block_4 | BlockNode | B4 | 0x45a81c | — |
| block_5 | BlockNode | B5 | 0x45a82c | — |
| block_6 | BlockNode | B6 | 0x45a8dc | — |
| block_7 | BlockNode | B7 | 0x45a884 | — |
| block_8 | BlockNode | B8 | 0x45a8b0 | — |
| block_9 | BlockNode | B9 | 0x45a8d0 | — |
| block_10 | BlockNode | B10 | 0x45a8e0 | — |
| block_11 | BlockNode | B11 | 0x45a990 | — |
| block_12 | BlockNode | B12 | 0x45a938 | — |
| block_13 | BlockNode | B13 | 0x45a964 | — |
| block_14 | BlockNode | B14 | 0x45a984 | — |
| block_15 | BlockNode | B15 | 0x45a994 | — |
| block_16 | BlockNode | B16 | 0x45aa44 | — |
| block_17 | BlockNode | B17 | 0x45a9ec | — |
| block_18 | BlockNode | B18 | 0x45aa18 | — |
| block_19 | BlockNode | B19 | 0x45aa38 | — |
| block_20 | BlockNode | B20 | 0x45aa48 | — |
| block_21 | BlockNode | B21 | 0x45aaf8 | — |
| block_22 | BlockNode | B22 | 0x45aaa0 | — |
| block_23 | BlockNode | B23 | 0x45aacc | — |
| block_24 | BlockNode | B24 | 0x45aaec | — |
| block_25 | BlockNode | B25 | 0x45aafc | — |
| stmt_0 | StmtNode | call | 0x45a78c | 0 |
| expr_1 | ExprNode | None (ram, 0x319850, 8), (unique, 0x1000093e, 8), (const, 0x1, 1), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x45a78c | 1 |
| expr_3 | ExprNode | (unique, 0x1000093e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x45a7a4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000081e, 8), (unique, 0x10000946, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45a7a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0x925b90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45a7a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45a7a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45a7a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000081e, 8) (unique, 0x10000596, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x45a7a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000946, 8) (unique, 0x10000176, 8) | — | — |
| stmt_16 | StmtNode | call | 0x45a7a8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x45a7a8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000012e, 8) (const, 0x83afcd, 8) | — | — |
| stmt_20 | StmtNode | load | 0x45a7b0 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45a7b0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45a7b4 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | store | 0x45a7b8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45a7b8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_30 | StmtNode | load | 0x45a7bc | 15 |
| expr_31 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_32 | StmtNode | load | 0x45a7bc | 16 |
| expr_33 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45a7bc | 17 |
| expr_35 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x45a7bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45a7bc | 19 |
| expr_39 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x45a7bc | 20 |
| expr_41 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45a7bc | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000196, 8), (const, 0x58, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x45a7bc | 22 |
| expr_45 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x100001ae, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x45a7bc | 23 |
| expr_47 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100005a6, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x45a7c0 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45a7c4 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x45a7c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x45a828, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x45a7d0 | 27 |
| expr_55 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45a7e0 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45a7e0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45a7e8 | 30 |
| expr_61 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45a7e8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | call | 0x45a7ec | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x45a7f0 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45a7f0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x45a7f0 | 35 |
| expr_71 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x100001be, 8), (const, 0x58, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x45a7f0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005b6, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45a7f8 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x45a7f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x45a81c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x45a800 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | call | 0x45a80c | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_82 | StmtNode | call | 0x45a814 | 41 |
| expr_83 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x45a818 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x45a818 | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x45a818 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x45a818 | 45 |
| expr_91 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x100001ce, 8), (const, 0x58, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x45a818 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c6, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x45a81c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x45a81c | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x45a81c | 49 |
| expr_99 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x45a81c | 50 |
| expr_101 | ExprNode | (unique, 0x100001ee, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x45a81c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001de, 8), (const, 0x58, 8) | — | — |
| stmt_104 | StmtNode | store | 0x45a820 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x45a820 | 53 |
| expr_107 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x45a820 | 54 |
| expr_109 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100001f6, 8), (const, 0x58, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x45a820 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005de, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x45a824 | 56 |
| expr_113 | ExprNode | None (ram, 0x45a82c, 1) | — | — |
| stmt_114 | StmtNode | load | 0x45a828 | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x45a828 | 58 |
| expr_117 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x45a828 | 59 |
| expr_119 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x10000206, 8), (const, 0x58, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x45a828 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005ee, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x45a82c | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x45a82c | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x45a840 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | store | 0x45a844 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | store | 0x45a844 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000136, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x45a844 | 66 |
| expr_133 | ExprNode | (unique, 0x10000136, 8) (const, 0x83afdf, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x45a844 | 67 |
| expr_135 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x45a844 | 68 |
| expr_137 | ExprNode | (unique, 0x74100, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x45a848 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x45a848 | 70 |
| expr_141 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0x45ab3c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x45a848 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | load | 0x45a84c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x45a84c | 73 |
| expr_147 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x45a84c | 74 |
| expr_149 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x10000236, 8), (const, 0x58, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x45a84c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fe, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x45a858 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | store | 0x45a85c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x45a85c | 78 |
| expr_157 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x45a85c | 79 |
| expr_159 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000246, 8), (const, 0x58, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x45a85c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000060e, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | call | 0x45a860 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000126, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x45a860 | 82 |
| expr_165 | ExprNode | (unique, 0x10000126, 8) (const, 0x83af58, 8) | — | — |
| stmt_166 | StmtNode | load | 0x45a868 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x45a868 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x45a86c | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | store | 0x45a870 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x45a870 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_176 | StmtNode | load | 0x45a874 | 88 |
| expr_177 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_178 | StmtNode | load | 0x45a874 | 89 |
| expr_179 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x45a874 | 90 |
| expr_181 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x45a874 | 91 |
| expr_183 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x45a874 | 92 |
| expr_185 | ExprNode | (unique, 0x10000276, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x45a874 | 93 |
| expr_187 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x45a874 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000266, 8), (const, 0x58, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x45a874 | 95 |
| expr_191 | ExprNode | (unique, 0x10000626, 8) (unique, 0x1000027e, 8), (const, 0x58, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x45a874 | 96 |
| expr_193 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000626, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x45a878 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45a87c | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x45a880 | 99 |
| expr_199 | ExprNode | None (ram, 0x45a8dc, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x45a888 | 100 |
| expr_201 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x45a898 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x45a898 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x45a89c | 103 |
| expr_207 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x45a89c | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | call | 0x45a8a0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | load | 0x45a8a4 | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x45a8a4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x45a8a4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000028e, 8), (const, 0x58, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x45a8a4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000636, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x45a8ac | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x45a8ac | 111 |
| expr_223 | ExprNode | None (ram, 0x45a8d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x45a8b4 | 112 |
| expr_225 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | call | 0x45a8c0 | 113 |
| expr_227 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_228 | StmtNode | call | 0x45a8c8 | 114 |
| expr_229 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x45a8cc | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x45a8cc | 116 |
| expr_233 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45a8cc | 117 |
| expr_235 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x45a8cc | 118 |
| expr_237 | ExprNode | (unique, 0x10000646, 8) (unique, 0x1000029e, 8), (const, 0x58, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x45a8cc | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000646, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x45a8d0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002be, 8), (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x45a8d0 | 121 |
| expr_243 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x45a8d0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x45a8d0 | 123 |
| expr_247 | ExprNode | (unique, 0x100002be, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x45a8d0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ae, 8), (const, 0x58, 8) | — | — |
| stmt_250 | StmtNode | store | 0x45a8d4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x45a8d4 | 126 |
| expr_253 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x45a8d4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x100002c6, 8), (const, 0x58, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x45a8d4 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000065e, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x45a8d8 | 129 |
| expr_259 | ExprNode | None (ram, 0x45a8e0, 1) | — | — |
| stmt_260 | StmtNode | load | 0x45a8dc | 130 |
| expr_261 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x45a8dc | 131 |
| expr_263 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x45a8dc | 132 |
| expr_265 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x100002d6, 8), (const, 0x58, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x45a8dc | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000066e, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x45a8e0 | 134 |
| expr_269 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x45a8e0 | 135 |
| expr_271 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x45a8f4 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_274 | StmtNode | store | 0x45a8f8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | store | 0x45a8f8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x45a8f8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000013e, 8) (const, 0x83afe7, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x45a8f8 | 140 |
| expr_281 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x45a8f8 | 141 |
| expr_283 | ExprNode | (unique, 0x74100, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | store | 0x45a8fc | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000106, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x45a8fc | 143 |
| expr_287 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0x45abb4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x45a8fc | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | load | 0x45a900 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x45a900 | 146 |
| expr_293 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x45a900 | 147 |
| expr_295 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x10000306, 8), (const, 0x58, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x45a900 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000067e, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x45a90c | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | store | 0x45a910 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x45a910 | 151 |
| expr_303 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x45a910 | 152 |
| expr_305 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x10000316, 8), (const, 0x58, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x45a910 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068e, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | call | 0x45a914 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000146, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x45a914 | 155 |
| expr_311 | ExprNode | (unique, 0x10000146, 8) (const, 0x83afef, 8) | — | — |
| stmt_312 | StmtNode | load | 0x45a91c | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x45a91c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x45a920 | 158 |
| expr_317 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | store | 0x45a924 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45a924 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_322 | StmtNode | load | 0x45a928 | 161 |
| expr_323 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000346, 8) | — | — |
| stmt_324 | StmtNode | load | 0x45a928 | 162 |
| expr_325 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x45a928 | 163 |
| expr_327 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x45a928 | 164 |
| expr_329 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x45a928 | 165 |
| expr_331 | ExprNode | (unique, 0x10000346, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x45a928 | 166 |
| expr_333 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x45a928 | 167 |
| expr_335 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000336, 8), (const, 0x58, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x45a928 | 168 |
| expr_337 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x1000034e, 8), (const, 0x58, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x45a928 | 169 |
| expr_339 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100006a6, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x45a92c | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x45a930 | 171 |
| expr_343 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x45a934 | 172 |
| expr_345 | ExprNode | None (ram, 0x45a990, 1), (register, 0x105, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x45a93c | 173 |
| expr_347 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x45a94c | 174 |
| expr_349 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x45a94c | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x45a950 | 176 |
| expr_353 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x45a950 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | call | 0x45a954 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | load | 0x45a958 | 179 |
| expr_359 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x45a958 | 180 |
| expr_361 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x45a958 | 181 |
| expr_363 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x1000035e, 8), (const, 0x58, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x45a958 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006b6, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x45a960 | 183 |
| expr_367 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x45a960 | 184 |
| expr_369 | ExprNode | None (ram, 0x45a984, 1), (unique, 0x31600, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x45a968 | 185 |
| expr_371 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | call | 0x45a974 | 186 |
| expr_373 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_374 | StmtNode | call | 0x45a97c | 187 |
| expr_375 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x45a980 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x45a980 | 189 |
| expr_379 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x45a980 | 190 |
| expr_381 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x45a980 | 191 |
| expr_383 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x1000036e, 8), (const, 0x58, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x45a980 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c6, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | store | 0x45a984 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038e, 8), (unique, 0x22f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x45a984 | 194 |
| expr_389 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (register, 0x40b8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x45a984 | 195 |
| expr_391 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x45a984 | 196 |
| expr_393 | ExprNode | (unique, 0x1000038e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x45a984 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037e, 8), (const, 0x58, 8) | — | — |
| stmt_396 | StmtNode | store | 0x45a988 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x45a988 | 199 |
| expr_399 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x45a988 | 200 |
| expr_401 | ExprNode | (unique, 0x100006de, 8) (unique, 0x10000396, 8), (const, 0x58, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x45a988 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006de, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x45a98c | 202 |
| expr_405 | ExprNode | None (ram, 0x45a994, 1) | — | — |
| stmt_406 | StmtNode | load | 0x45a990 | 203 |
| expr_407 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x45a990 | 204 |
| expr_409 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x45a990 | 205 |
| expr_411 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x100003a6, 8), (const, 0x58, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x45a990 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ee, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x45a994 | 207 |
| expr_415 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x45a994 | 208 |
| expr_417 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x48200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x45a9a8 | 209 |
| expr_419 | ExprNode | (register, 0x4050, 8) (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_420 | StmtNode | store | 0x45a9ac | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003be, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | store | 0x45a9ac | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x45a9ac | 212 |
| expr_425 | ExprNode | (unique, 0x1000014e, 8) (const, 0x83b000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x45a9ac | 213 |
| expr_427 | ExprNode | (unique, 0x100003be, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x45a9ac | 214 |
| expr_429 | ExprNode | (unique, 0x74100, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | store | 0x45a9b0 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x45a9b0 | 216 |
| expr_433 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0x45ac2c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x45a9b0 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_436 | StmtNode | load | 0x45a9b4 | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x45a9b4 | 219 |
| expr_439 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x45a9b4 | 220 |
| expr_441 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x100003d6, 8), (const, 0x58, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x45a9b4 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006fe, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x45a9c0 | 222 |
| expr_445 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_446 | StmtNode | store | 0x45a9c4 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x45a9c4 | 224 |
| expr_449 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x45a9c4 | 225 |
| expr_451 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x100003e6, 8), (const, 0x58, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x45a9c4 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000070e, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | call | 0x45a9c8 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000156, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x45a9c8 | 228 |
| expr_457 | ExprNode | (unique, 0x10000156, 8) (const, 0x83b008, 8) | — | — |
| stmt_458 | StmtNode | load | 0x45a9d0 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x45a9d0 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x45a9d4 | 231 |
| expr_463 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_464 | StmtNode | store | 0x45a9d8 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x45a9d8 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_468 | StmtNode | load | 0x45a9dc | 234 |
| expr_469 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000416, 8) | — | — |
| stmt_470 | StmtNode | load | 0x45a9dc | 235 |
| expr_471 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x45a9dc | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45a78c | (ram, 0x319850, 8)((unique, 0x1000093e, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x319850, 8), (unique, 0x1000093e, 8), (const, 0x1, 1), (cons... | inferred |
| 1 | 0x45a78c | (unique, 0x1000093e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000093e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x45a7a4 | *((unique, 0x1000081e, 8)) = (unique, 0x10000946, 8) |  | (const, 0x1b1, 4), (unique, 0x1000081e, 8), (unique, 0x10000946, 8) | exact |
| 3 | 0x45a7a4 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0x925b90, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0x925b90, 8) | inferred |
| 4 | 0x45a7a4 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x45a7a4 | (unique, 0x10000596, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x45a7a4 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 8)) | (unique, 0x1000081e, 8) | (unique, 0x10000596, 8), (const, 0x0, 8) | inferred |
| 7 | 0x45a7a4 | (unique, 0x10000946, 8) = cast((unique, 0x10000176, 8)) | (unique, 0x10000946, 8) | (unique, 0x10000176, 8) | inferred |
| 8 | 0x45a7a8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000012e, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000012e, 8) | inferred |
| 9 | 0x45a7a8 | (unique, 0x1000012e, 8) = copy((const, 0x83afcd, 8)) | (unique, 0x1000012e, 8) | (const, 0x83afcd, 8) | inferred |
| 10 | 0x45a7b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x45a7b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 12 | 0x45a7b4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 13 | 0x45a7b8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 14 | 0x45a7b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 15 | 0x45a7bc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 16 | 0x45a7bc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 17 | 0x45a7bc | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 18 | 0x45a7bc | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x45a7bc | (unique, 0x100001a6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x45a7bc | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x45a7bc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (unique, 0x10000196, 8), (const, 0x58, 8) | inferred |
| 22 | 0x45a7bc | (unique, 0x100005a6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x58, 8)) | (unique, 0x100005a6, 8) | (unique, 0x100001ae, 8), (const, 0x58, 8) | inferred |
| 23 | 0x45a7bc | (unique, 0x47f00, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100005a6, 8), (const, 0x4, 8) | inferred |
| 24 | 0x45a7c0 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 25 | 0x45a7c4 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 26 | 0x45a7c8 | if ((register, 0x105, 1)) goto (ram, 0x45a828, 1) |  | (ram, 0x45a828, 1), (register, 0x105, 1) | inferred |
| 27 | 0x45a7d0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 28 | 0x45a7e0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 29 | 0x45a7e0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 30 | 0x45a7e8 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x45a7e8 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x45a7ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x45a7f0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x45a7f0 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x45a7f0 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x58, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100001be, 8), (const, 0x58, 8) | inferred |
| 36 | 0x45a7f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b6, 8), (const, 0x8, 8) | inferred |
| 37 | 0x45a7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x45a7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x45a81c, 1) |  | (ram, 0x45a81c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x45a800 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x18, 8) | inferred |
| 40 | 0x45a80c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 41 | 0x45a814 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 42 | 0x45a818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x45a818 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 44 | 0x45a818 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x45a818 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x58, 8)) | (unique, 0x100005c6, 8) | (unique, 0x100001ce, 8), (const, 0x58, 8) | inferred |
| 46 | 0x45a818 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c6, 8), (const, 0x4, 8) | inferred |
| 47 | 0x45a81c | *((unique, 0x100001ee, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (unique, 0x22f00, 4) | exact |
| 48 | 0x45a81c | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 49 | 0x45a81c | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x45a81c | (unique, 0x100001ee, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x45a81c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8), (const, 0x58, 8) | inferred |
| 52 | 0x45a820 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 53 | 0x45a820 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x45a820 | (unique, 0x100005de, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x58, 8)) | (unique, 0x100005de, 8) | (unique, 0x100001f6, 8), (const, 0x58, 8) | inferred |
| 55 | 0x45a820 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005de, 8), (const, 0x8, 8) | inferred |
| 56 | 0x45a824 | branch((ram, 0x45a82c, 1)) |  | (ram, 0x45a82c, 1) | inferred |
| 57 | 0x45a828 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x45a828 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x45a828 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x58, 8)) | (unique, 0x100005ee, 8) | (unique, 0x10000206, 8), (const, 0x58, 8) | inferred |
| 60 | 0x45a828 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ee, 8), (const, 0x8, 8) | inferred |
| 61 | 0x45a82c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 62 | 0x45a82c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 63 | 0x45a840 | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 64 | 0x45a844 | *((unique, 0x1000021e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (register, 0x4000, 8) | exact |
| 65 | 0x45a844 | *((unique, 0x74100, 8)) = (unique, 0x10000136, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000136, 8) | exact |
| 66 | 0x45a844 | (unique, 0x10000136, 8) = copy((const, 0x83afdf, 8)) | (unique, 0x10000136, 8) | (const, 0x83afdf, 8) | inferred |
| 67 | 0x45a844 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 68 | 0x45a844 | (unique, 0x74100, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 69 | 0x45a848 | *((unique, 0xc200, 8)) = (unique, 0x100000fe, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000fe, 8) | exact |
| 70 | 0x45a848 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0x45ab3c, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0x45ab3c, 8) | inferred |
| 71 | 0x45a848 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 72 | 0x45a84c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x45a84c | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x45a84c | (unique, 0x100005fe, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x58, 8)) | (unique, 0x100005fe, 8) | (unique, 0x10000236, 8), (const, 0x58, 8) | inferred |
| 75 | 0x45a84c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fe, 8), (const, 0x4, 8) | inferred |
| 76 | 0x45a858 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 77 | 0x45a85c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 78 | 0x45a85c | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x45a85c | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x58, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000246, 8), (const, 0x58, 8) | inferred |
| 80 | 0x45a85c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060e, 8), (const, 0x4, 8) | inferred |
| 81 | 0x45a860 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000126, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000126, 8) | inferred |
| 82 | 0x45a860 | (unique, 0x10000126, 8) = copy((const, 0x83af58, 8)) | (unique, 0x10000126, 8) | (const, 0x83af58, 8) | inferred |
| 83 | 0x45a868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x45a868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 85 | 0x45a86c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 86 | 0x45a870 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 87 | 0x45a870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 88 | 0x45a874 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 89 | 0x45a874 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 90 | 0x45a874 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 91 | 0x45a874 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x45a874 | (unique, 0x10000276, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x45a874 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x45a874 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (unique, 0x10000266, 8), (const, 0x58, 8) | inferred |
| 95 | 0x45a874 | (unique, 0x10000626, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x58, 8)) | (unique, 0x10000626, 8) | (unique, 0x1000027e, 8), (const, 0x58, 8) | inferred |
| 96 | 0x45a874 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000626, 8), (const, 0x4, 8) | inferred |
| 97 | 0x45a878 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 98 | 0x45a87c | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 99 | 0x45a880 | if ((register, 0x105, 1)) goto (ram, 0x45a8dc, 1) |  | (ram, 0x45a8dc, 1), (register, 0x105, 1) | inferred |
| 100 | 0x45a888 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 101 | 0x45a898 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 102 | 0x45a898 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 103 | 0x45a89c | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x45a89c | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 105 | 0x45a8a0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x45a8a4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x45a8a4 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x45a8a4 | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x58, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000028e, 8), (const, 0x58, 8) | inferred |
| 109 | 0x45a8a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000636, 8), (const, 0x8, 8) | inferred |
| 110 | 0x45a8ac | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x45a8ac | if ((unique, 0x31600, 1)) goto (ram, 0x45a8d0, 1) |  | (ram, 0x45a8d0, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x45a8b4 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x18, 8) | inferred |
| 113 | 0x45a8c0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 114 | 0x45a8c8 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 115 | 0x45a8cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x45a8cc | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x45a8cc | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x45a8cc | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x58, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000029e, 8), (const, 0x58, 8) | inferred |
| 119 | 0x45a8cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000646, 8), (const, 0x4, 8) | inferred |
| 120 | 0x45a8d0 | *((unique, 0x100002be, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002be, 8), (unique, 0x22f00, 4) | exact |
| 121 | 0x45a8d0 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 122 | 0x45a8d0 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x45a8d0 | (unique, 0x100002be, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x45a8d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ae, 8), (const, 0x58, 8) | inferred |
| 125 | 0x45a8d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 126 | 0x45a8d4 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x45a8d4 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x58, 8)) | (unique, 0x1000065e, 8) | (unique, 0x100002c6, 8), (const, 0x58, 8) | inferred |
| 128 | 0x45a8d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065e, 8), (const, 0x8, 8) | inferred |
| 129 | 0x45a8d8 | branch((ram, 0x45a8e0, 1)) |  | (ram, 0x45a8e0, 1) | inferred |
| 130 | 0x45a8dc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x45a8dc | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x45a8dc | (unique, 0x1000066e, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x58, 8)) | (unique, 0x1000066e, 8) | (unique, 0x100002d6, 8), (const, 0x58, 8) | inferred |
| 133 | 0x45a8dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066e, 8), (const, 0x8, 8) | inferred |
| 134 | 0x45a8e0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 135 | 0x45a8e0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 136 | 0x45a8f4 | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 137 | 0x45a8f8 | *((unique, 0x100002ee, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4000, 8) | exact |
| 138 | 0x45a8f8 | *((unique, 0x74100, 8)) = (unique, 0x1000013e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000013e, 8) | exact |
| 139 | 0x45a8f8 | (unique, 0x1000013e, 8) = copy((const, 0x83afe7, 8)) | (unique, 0x1000013e, 8) | (const, 0x83afe7, 8) | inferred |
| 140 | 0x45a8f8 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 141 | 0x45a8f8 | (unique, 0x74100, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 142 | 0x45a8fc | *((unique, 0xc200, 8)) = (unique, 0x10000106, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000106, 8) | exact |
| 143 | 0x45a8fc | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0x45abb4, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0x45abb4, 8) | inferred |
| 144 | 0x45a8fc | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 145 | 0x45a900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x45a900 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x45a900 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x58, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000306, 8), (const, 0x58, 8) | inferred |
| 148 | 0x45a900 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067e, 8), (const, 0x4, 8) | inferred |
| 149 | 0x45a90c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 150 | 0x45a910 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 151 | 0x45a910 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x45a910 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x58, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000316, 8), (const, 0x58, 8) | inferred |
| 153 | 0x45a910 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068e, 8), (const, 0x4, 8) | inferred |
| 154 | 0x45a914 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000146, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000146, 8) | inferred |
| 155 | 0x45a914 | (unique, 0x10000146, 8) = copy((const, 0x83afef, 8)) | (unique, 0x10000146, 8) | (const, 0x83afef, 8) | inferred |
| 156 | 0x45a91c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x45a91c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 158 | 0x45a920 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 159 | 0x45a924 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 160 | 0x45a924 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 161 | 0x45a928 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 162 | 0x45a928 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 163 | 0x45a928 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 164 | 0x45a928 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x45a928 | (unique, 0x10000346, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 166 | 0x45a928 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x45a928 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (unique, 0x10000336, 8), (const, 0x58, 8) | inferred |
| 168 | 0x45a928 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x58, 8)) | (unique, 0x100006a6, 8) | (unique, 0x1000034e, 8), (const, 0x58, 8) | inferred |
| 169 | 0x45a928 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100006a6, 8), (const, 0x4, 8) | inferred |
| 170 | 0x45a92c | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 171 | 0x45a930 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 172 | 0x45a934 | if ((register, 0x105, 1)) goto (ram, 0x45a990, 1) |  | (ram, 0x45a990, 1), (register, 0x105, 1) | inferred |
| 173 | 0x45a93c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 174 | 0x45a94c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 175 | 0x45a94c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 176 | 0x45a950 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 177 | 0x45a950 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 178 | 0x45a954 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x45a958 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x45a958 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x45a958 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x58, 8)) | (unique, 0x100006b6, 8) | (unique, 0x1000035e, 8), (const, 0x58, 8) | inferred |
| 182 | 0x45a958 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b6, 8), (const, 0x8, 8) | inferred |
| 183 | 0x45a960 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 184 | 0x45a960 | if ((unique, 0x31600, 1)) goto (ram, 0x45a984, 1) |  | (ram, 0x45a984, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x45a968 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x18, 8) | inferred |
| 186 | 0x45a974 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 187 | 0x45a97c | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 188 | 0x45a980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x45a980 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 190 | 0x45a980 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x45a980 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x58, 8)) | (unique, 0x100006c6, 8) | (unique, 0x1000036e, 8), (const, 0x58, 8) | inferred |
| 192 | 0x45a980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c6, 8), (const, 0x4, 8) | inferred |
| 193 | 0x45a984 | *((unique, 0x1000038e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038e, 8), (unique, 0x22f00, 4) | exact |
| 194 | 0x45a984 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 195 | 0x45a984 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x45a984 | (unique, 0x1000038e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x45a984 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x58, 8) | inferred |
| 198 | 0x45a988 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 199 | 0x45a988 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x45a988 | (unique, 0x100006de, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x58, 8)) | (unique, 0x100006de, 8) | (unique, 0x10000396, 8), (const, 0x58, 8) | inferred |
| 201 | 0x45a988 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006de, 8), (const, 0x8, 8) | inferred |
| 202 | 0x45a98c | branch((ram, 0x45a994, 1)) |  | (ram, 0x45a994, 1) | inferred |
| 203 | 0x45a990 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x45a990 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x45a990 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x58, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100003a6, 8), (const, 0x58, 8) | inferred |
| 206 | 0x45a990 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ee, 8), (const, 0x8, 8) | inferred |
| 207 | 0x45a994 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 208 | 0x45a994 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 209 | 0x45a9a8 | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 210 | 0x45a9ac | *((unique, 0x100003be, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003be, 8), (register, 0x4000, 8) | exact |
| 211 | 0x45a9ac | *((unique, 0x74100, 8)) = (unique, 0x1000014e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000014e, 8) | exact |
| 212 | 0x45a9ac | (unique, 0x1000014e, 8) = copy((const, 0x83b000, 8)) | (unique, 0x1000014e, 8) | (const, 0x83b000, 8) | inferred |
| 213 | 0x45a9ac | (unique, 0x100003be, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 214 | 0x45a9ac | (unique, 0x74100, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 215 | 0x45a9b0 | *((unique, 0xc200, 8)) = (unique, 0x1000010e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010e, 8) | exact |
| 216 | 0x45a9b0 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x45ac2c, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x45ac2c, 8) | inferred |
| 217 | 0x45a9b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 218 | 0x45a9b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x45a9b4 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x45a9b4 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x58, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100003d6, 8), (const, 0x58, 8) | inferred |
| 221 | 0x45a9b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fe, 8), (const, 0x4, 8) | inferred |
| 222 | 0x45a9c0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 223 | 0x45a9c4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 224 | 0x45a9c4 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x45a9c4 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x58, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100003e6, 8), (const, 0x58, 8) | inferred |
| 226 | 0x45a9c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000070e, 8), (const, 0x4, 8) | inferred |
| 227 | 0x45a9c8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000156, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000156, 8) | inferred |
| 228 | 0x45a9c8 | (unique, 0x10000156, 8) = copy((const, 0x83b008, 8)) | (unique, 0x10000156, 8) | (const, 0x83b008, 8) | inferred |
| 229 | 0x45a9d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x45a9d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 231 | 0x45a9d4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 232 | 0x45a9d8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 233 | 0x45a9d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 234 | 0x45a9dc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 235 | 0x45a9dc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 236 | 0x45a9dc | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 237 | 0x45a9dc | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x45a9dc | (unique, 0x10000416, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 239 | 0x45a9dc | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x45a9dc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (unique, 0x10000406, 8), (const, 0x58, 8) | inferred |
| 241 | 0x45a9dc | (unique, 0x10000726, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x58, 8)) | (unique, 0x10000726, 8) | (unique, 0x1000041e, 8), (const, 0x58, 8) | inferred |
| 242 | 0x45a9dc | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000726, 8), (const, 0x4, 8) | inferred |
| 243 | 0x45a9e0 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 244 | 0x45a9e4 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 245 | 0x45a9e8 | if ((register, 0x105, 1)) goto (ram, 0x45aa44, 1) |  | (ram, 0x45aa44, 1), (register, 0x105, 1) | inferred |
| 246 | 0x45a9f0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 247 | 0x45aa00 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 248 | 0x45aa00 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 249 | 0x45aa04 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 250 | 0x45aa04 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 251 | 0x45aa08 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 252 | 0x45aa0c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x45aa0c | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x45aa0c | (unique, 0x10000736, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x58, 8)) | (unique, 0x10000736, 8) | (unique, 0x1000042e, 8), (const, 0x58, 8) | inferred |
| 255 | 0x45aa0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000736, 8), (const, 0x8, 8) | inferred |
| 256 | 0x45aa14 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 257 | 0x45aa14 | if ((unique, 0x31600, 1)) goto (ram, 0x45aa38, 1) |  | (ram, 0x45aa38, 1), (unique, 0x31600, 1) | inferred |
| 258 | 0x45aa1c | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x18, 8) | inferred |
| 259 | 0x45aa28 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 260 | 0x45aa30 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 261 | 0x45aa34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x45aa34 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 263 | 0x45aa34 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x45aa34 | (unique, 0x10000746, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x58, 8)) | (unique, 0x10000746, 8) | (unique, 0x1000043e, 8), (const, 0x58, 8) | inferred |
| 265 | 0x45aa34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000746, 8), (const, 0x4, 8) | inferred |
| 266 | 0x45aa38 | *((unique, 0x1000045e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045e, 8), (unique, 0x22f00, 4) | exact |
| 267 | 0x45aa38 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 268 | 0x45aa38 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x45aa38 | (unique, 0x1000045e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x45aa38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044e, 8), (const, 0x58, 8) | inferred |
| 271 | 0x45aa3c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 272 | 0x45aa3c | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x45aa3c | (unique, 0x1000075e, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x58, 8)) | (unique, 0x1000075e, 8) | (unique, 0x10000466, 8), (const, 0x58, 8) | inferred |
| 274 | 0x45aa3c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000075e, 8), (const, 0x8, 8) | inferred |
| 275 | 0x45aa40 | branch((ram, 0x45aa48, 1)) |  | (ram, 0x45aa48, 1) | inferred |
| 276 | 0x45aa44 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x45aa44 | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x45aa44 | (unique, 0x1000076e, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x58, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000476, 8), (const, 0x58, 8) | inferred |
| 279 | 0x45aa44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076e, 8), (const, 0x8, 8) | inferred |
| 280 | 0x45aa48 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 281 | 0x45aa48 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 282 | 0x45aa5c | (register, 0x4050, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 283 | 0x45aa60 | *((unique, 0x1000048e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000048e, 8), (register, 0x4000, 8) | exact |
| 284 | 0x45aa60 | *((unique, 0x74100, 8)) = (unique, 0x1000015e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000015e, 8) | exact |
| 285 | 0x45aa60 | (unique, 0x1000015e, 8) = copy((const, 0x83b017, 8)) | (unique, 0x1000015e, 8) | (const, 0x83b017, 8) | inferred |
| 286 | 0x45aa60 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 287 | 0x45aa60 | (unique, 0x74100, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 288 | 0x45aa64 | *((unique, 0xc200, 8)) = (unique, 0x10000116, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000116, 8) | exact |
| 289 | 0x45aa64 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0x45aca4, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0x45aca4, 8) | inferred |
| 290 | 0x45aa64 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 291 | 0x45aa68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x45aa68 | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x45aa68 | (unique, 0x1000077e, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x58, 8)) | (unique, 0x1000077e, 8) | (unique, 0x100004a6, 8), (const, 0x58, 8) | inferred |
| 294 | 0x45aa68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000077e, 8), (const, 0x4, 8) | inferred |
| 295 | 0x45aa74 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 296 | 0x45aa78 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 297 | 0x45aa78 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x45aa78 | (unique, 0x1000078e, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x58, 8)) | (unique, 0x1000078e, 8) | (unique, 0x100004b6, 8), (const, 0x58, 8) | inferred |
| 299 | 0x45aa78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000078e, 8), (const, 0x4, 8) | inferred |
| 300 | 0x45aa7c | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000166, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000166, 8) | inferred |
| 301 | 0x45aa7c | (unique, 0x10000166, 8) = copy((const, 0x83b01f, 8)) | (unique, 0x10000166, 8) | (const, 0x83b01f, 8) | inferred |
| 302 | 0x45aa84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 303 | 0x45aa84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 304 | 0x45aa88 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 305 | 0x45aa8c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 306 | 0x45aa8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 307 | 0x45aa90 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100004e6, 8) | exact |
| 308 | 0x45aa90 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 309 | 0x45aa90 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 310 | 0x45aa90 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x45aa90 | (unique, 0x100004e6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 312 | 0x45aa90 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x45aa90 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (unique, 0x100004d6, 8), (const, 0x58, 8) | inferred |
| 314 | 0x45aa90 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x58, 8)) | (unique, 0x100007a6, 8) | (unique, 0x100004ee, 8), (const, 0x58, 8) | inferred |
| 315 | 0x45aa90 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100007a6, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100007a6, 8), (const, 0x4, 8) | inferred |
| 316 | 0x45aa94 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 317 | 0x45aa98 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 318 | 0x45aa9c | if ((register, 0x105, 1)) goto (ram, 0x45aaf8, 1) |  | (ram, 0x45aaf8, 1), (register, 0x105, 1) | inferred |
| 319 | 0x45aaa4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 320 | 0x45aab4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 321 | 0x45aab4 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 322 | 0x45aab8 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 323 | 0x45aab8 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x18, 8) | inferred |
| 324 | 0x45aabc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 325 | 0x45aac0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x45aac0 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x45aac0 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x58, 8)) | (unique, 0x100007b6, 8) | (unique, 0x100004fe, 8), (const, 0x58, 8) | inferred |
| 328 | 0x45aac0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007b6, 8), (const, 0x8, 8) | inferred |
| 329 | 0x45aac8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 330 | 0x45aac8 | if ((unique, 0x31600, 1)) goto (ram, 0x45aaec, 1) |  | (ram, 0x45aaec, 1), (unique, 0x31600, 1) | inferred |
| 331 | 0x45aad0 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x18, 8) | inferred |
| 332 | 0x45aadc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 333 | 0x45aae4 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 334 | 0x45aae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x45aae8 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 336 | 0x45aae8 | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x45aae8 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x58, 8)) | (unique, 0x100007c6, 8) | (unique, 0x1000050e, 8), (const, 0x58, 8) | inferred |
| 338 | 0x45aae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c6, 8), (const, 0x4, 8) | inferred |
| 339 | 0x45aaec | *((unique, 0x1000052e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052e, 8), (unique, 0x22f00, 4) | exact |
| 340 | 0x45aaec | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 341 | 0x45aaec | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x45aaec | (unique, 0x1000052e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x45aaec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x58, 8) | inferred |
| 344 | 0x45aaf0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 345 | 0x45aaf0 | (unique, 0x10000536, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x45aaf0 | (unique, 0x100007de, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x58, 8)) | (unique, 0x100007de, 8) | (unique, 0x10000536, 8), (const, 0x58, 8) | inferred |
| 347 | 0x45aaf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007de, 8), (const, 0x8, 8) | inferred |
| 348 | 0x45aaf4 | branch((ram, 0x45aafc, 1)) |  | (ram, 0x45aafc, 1) | inferred |
| 349 | 0x45aaf8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x45aaf8 | (unique, 0x10000546, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x45aaf8 | (unique, 0x100007ee, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x58, 8)) | (unique, 0x100007ee, 8) | (unique, 0x10000546, 8), (const, 0x58, 8) | inferred |
| 352 | 0x45aaf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ee, 8), (const, 0x8, 8) | inferred |
| 353 | 0x45aafc | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 354 | 0x45aafc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x48200, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x48200, 8) | inferred |
| 355 | 0x45ab10 | (register, 0x4040, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 356 | 0x45ab14 | *((unique, 0x1000055e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000055e, 8), (register, 0x4000, 8) | exact |
| 357 | 0x45ab14 | *((unique, 0x74100, 8)) = (unique, 0x1000016e, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000016e, 8) | exact |
| 358 | 0x45ab14 | (unique, 0x1000016e, 8) = copy((const, 0x83b031, 8)) | (unique, 0x1000016e, 8) | (const, 0x83b031, 8) | inferred |
| 359 | 0x45ab14 | (unique, 0x1000055e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 360 | 0x45ab14 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 361 | 0x45ab18 | *((unique, 0xc200, 8)) = (unique, 0x1000011e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000011e, 8) | exact |
| 362 | 0x45ab18 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0x45ad1c, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0x45ad1c, 8) | inferred |
| 363 | 0x45ab18 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 364 | 0x45ab1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x45ab1c | (unique, 0x10000576, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x45ab1c | (unique, 0x100007fe, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x58, 8)) | (unique, 0x100007fe, 8) | (unique, 0x10000576, 8), (const, 0x58, 8) | inferred |
| 367 | 0x45ab1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fe, 8), (const, 0x4, 8) | inferred |
| 368 | 0x45ab20 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 369 | 0x45ab24 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 370 | 0x45ab24 | (unique, 0x10000586, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x45ab24 | (unique, 0x1000080e, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x58, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000586, 8), (const, 0x58, 8) | inferred |
| 372 | 0x45ab24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000080e, 8), (const, 0x4, 8) | inferred |
| 373 | 0x45ab38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x45a76c\n0x45a7c8"]
    BB1["Block 1\n0x45a828\n0x45a828"]
    BB2["Block 2\n0x45a7cc\n0x45a7f8"]
    BB3["Block 3\n0x45a7fc\n0x45a818"]
    BB4["Block 4\n0x45a81c\n0x45a824"]
    BB5["Block 5\n0x45a82c\n0x45a880"]
    BB6["Block 6\n0x45a8dc\n0x45a8dc"]
    BB7["Block 7\n0x45a884\n0x45a8ac"]
    BB8["Block 8\n0x45a8b0\n0x45a8cc"]
    BB9["Block 9\n0x45a8d0\n0x45a8d8"]
    BB10["Block 10\n0x45a8e0\n0x45a934"]
    BB11["Block 11\n0x45a990\n0x45a990"]
    BB12["Block 12\n0x45a938\n0x45a960"]
    BB13["Block 13\n0x45a964\n0x45a980"]
    BB14["Block 14\n0x45a984\n0x45a98c"]
    BB15["Block 15\n0x45a994\n0x45a9e8"]
    BB16["Block 16\n0x45aa44\n0x45aa44"]
    BB17["Block 17\n0x45a9ec\n0x45aa14"]
    BB18["Block 18\n0x45aa18\n0x45aa34"]
    BB19["Block 19\n0x45aa38\n0x45aa40"]
    BB20["Block 20\n0x45aa48\n0x45aa9c"]
    BB21["Block 21\n0x45aaf8\n0x45aaf8"]
    BB22["Block 22\n0x45aaa0\n0x45aac8"]
    BB23["Block 23\n0x45aacc\n0x45aae8"]
    BB24["Block 24\n0x45aaec\n0x45aaf4"]
    BB25["Block 25\n0x45aafc\n0x45ab38"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a76c | 0x45a7c8 | 0 | 2 |
| 1 | 0x45a828 | 0x45a828 | 1 | 1 |
| 2 | 0x45a7cc | 0x45a7f8 | 1 | 2 |
| 3 | 0x45a7fc | 0x45a818 | 1 | 1 |
| 4 | 0x45a81c | 0x45a824 | 2 | 1 |
| 5 | 0x45a82c | 0x45a880 | 2 | 2 |
| 6 | 0x45a8dc | 0x45a8dc | 1 | 1 |
| 7 | 0x45a884 | 0x45a8ac | 1 | 2 |
| 8 | 0x45a8b0 | 0x45a8cc | 1 | 1 |
| 9 | 0x45a8d0 | 0x45a8d8 | 2 | 1 |
| 10 | 0x45a8e0 | 0x45a934 | 2 | 2 |
| 11 | 0x45a990 | 0x45a990 | 1 | 1 |
| 12 | 0x45a938 | 0x45a960 | 1 | 2 |
| 13 | 0x45a964 | 0x45a980 | 1 | 1 |
| 14 | 0x45a984 | 0x45a98c | 2 | 1 |
| 15 | 0x45a994 | 0x45a9e8 | 2 | 2 |
| 16 | 0x45aa44 | 0x45aa44 | 1 | 1 |
| 17 | 0x45a9ec | 0x45aa14 | 1 | 2 |
| 18 | 0x45aa18 | 0x45aa34 | 1 | 1 |
| 19 | 0x45aa38 | 0x45aa40 | 2 | 1 |
| 20 | 0x45aa48 | 0x45aa9c | 2 | 2 |
| 21 | 0x45aaf8 | 0x45aaf8 | 1 | 1 |
| 22 | 0x45aaa0 | 0x45aac8 | 1 | 2 |
| 23 | 0x45aacc | 0x45aae8 | 1 | 1 |
| 24 | 0x45aaec | 0x45aaf4 | 2 | 1 |
| 25 | 0x45aafc | 0x45ab38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x45a76c\n0x45a7cb"]
    BB1["Block 1\n0x45a7cc\n0x45a7fb"]
    BB2["Block 2\n0x45a7fc\n0x45a81b"]
    BB3["Block 3\n0x45a81c\n0x45a827"]
    BB4["Block 4\n0x45a828\n0x45a82b"]
    BB5["Block 5\n0x45a82c\n0x45a883"]
    BB6["Block 6\n0x45a884\n0x45a8af"]
    BB7["Block 7\n0x45a8b0\n0x45a8cf"]
    BB8["Block 8\n0x45a8d0\n0x45a8db"]
    BB9["Block 9\n0x45a8dc\n0x45a8df"]
    BB10["Block 10\n0x45a8e0\n0x45a937"]
    BB11["Block 11\n0x45a938\n0x45a963"]
    BB12["Block 12\n0x45a964\n0x45a983"]
    BB13["Block 13\n0x45a984\n0x45a98f"]
    BB14["Block 14\n0x45a990\n0x45a993"]
    BB15["Block 15\n0x45a994\n0x45a9eb"]
    BB16["Block 16\n0x45a9ec\n0x45aa17"]
    BB17["Block 17\n0x45aa18\n0x45aa37"]
    BB18["Block 18\n0x45aa38\n0x45aa43"]
    BB19["Block 19\n0x45aa44\n0x45aa47"]
    BB20["Block 20\n0x45aa48\n0x45aa9f"]
    BB21["Block 21\n0x45aaa0\n0x45aacb"]
    BB22["Block 22\n0x45aacc\n0x45aaeb"]
    BB23["Block 23\n0x45aaec\n0x45aaf7"]
    BB24["Block 24\n0x45aaf8\n0x45aafb"]
    BB25["Block 25\n0x45aafc\n0x45ab3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45a76c | 0x45a7cb | 24 |
| 1 | 0x45a7cc | 0x45a7fb | 12 |
| 2 | 0x45a7fc | 0x45a81b | 8 |
| 3 | 0x45a81c | 0x45a827 | 3 |
| 4 | 0x45a828 | 0x45a82b | 1 |
| 5 | 0x45a82c | 0x45a883 | 22 |
| 6 | 0x45a884 | 0x45a8af | 11 |
| 7 | 0x45a8b0 | 0x45a8cf | 8 |
| 8 | 0x45a8d0 | 0x45a8db | 3 |
| 9 | 0x45a8dc | 0x45a8df | 1 |
| 10 | 0x45a8e0 | 0x45a937 | 22 |
| 11 | 0x45a938 | 0x45a963 | 11 |
| 12 | 0x45a964 | 0x45a983 | 8 |
| 13 | 0x45a984 | 0x45a98f | 3 |
| 14 | 0x45a990 | 0x45a993 | 1 |
| 15 | 0x45a994 | 0x45a9eb | 22 |
| 16 | 0x45a9ec | 0x45aa17 | 11 |
| 17 | 0x45aa18 | 0x45aa37 | 8 |
| 18 | 0x45aa38 | 0x45aa43 | 3 |
| 19 | 0x45aa44 | 0x45aa47 | 1 |
| 20 | 0x45aa48 | 0x45aa9f | 22 |
| 21 | 0x45aaa0 | 0x45aacb | 11 |
| 22 | 0x45aacc | 0x45aaeb | 8 |
| 23 | 0x45aaec | 0x45aaf7 | 3 |
| 24 | 0x45aaf8 | 0x45aafb | 1 |
| 25 | 0x45aafc | 0x45ab3b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SettingsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319850, 8) |
| global_write | addr: (unique, 0x1000081e, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100002be, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002ee, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000038e, 8) |

## Call Graph

```mermaid
flowchart LR
    SettingsScreen["SettingsScreen"]
    SettingsScreen_caller["SettingsScreen"]
    SettingsScreen_caller --> SettingsScreen
    FlowScreen_callee["FlowScreen"]
    SettingsScreen -->|"call"| FlowScreen_callee
    GetTexture_callee["GetTexture"]
    SettingsScreen -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    SettingsScreen -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    SettingsScreen -->|"call"| memcpy_callee
    free_callee["free"]
    SettingsScreen -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    SettingsScreen -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    SettingsScreen -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    SettingsScreen -->|"call"| memcpy_callee
    free_callee["free"]
    SettingsScreen -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    SettingsScreen -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    SettingsScreen -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    SettingsScreen -->|"call"| memcpy_callee
    free_callee["free"]
    SettingsScreen -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    SettingsScreen -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    SettingsScreen -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    SettingsScreen -->|"call"| memcpy_callee
    free_callee["free"]
    SettingsScreen -->|"call"| free_callee
    GetTexture_callee["GetTexture"]
    SettingsScreen -->|"call"| GetTexture_callee
    malloc_callee["malloc"]
    SettingsScreen -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    SettingsScreen -->|"call"| memcpy_callee
    free_callee["free"]
    SettingsScreen -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SettingsScreen` | `SettingsScreen` | `0x32b720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlowScreen` | `FlowScreen` | `0x319850` | `0x45a78c` | No | Yes | FlowScreen |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45a7a8` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45a7ec` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45a80c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45a814` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45a860` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45a8a0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45a8c0` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45a8c8` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45a914` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45a954` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45a974` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45a97c` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45a9c8` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45aa08` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45aa28` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45aa30` | No | Yes | free |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45aa7c` | No | Yes | GetTexture |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x45aabc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x45aadc` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x45aae4` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c40` | — | — | DATA | No | Yes |
| `0x32b72c` | SettingsScreen::SettingsScreen | SettingsScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eaa0` | — | — | INDIRECTION | No | Yes |
| `0x8a7de8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | SettingsScreen::SettingsScreen | SettingsScreen | WRITE | Yes | Yes |

## Class Context: `SettingsScreen`

```mermaid
classDiagram
    class SettingsScreen {
        FlowScreen super_FlowScreen
        SettingsScreen()
        SettingsScreen()
        OnAdjustControls()
        OnGameOptions()
        OnDisplayOptions()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b80`
