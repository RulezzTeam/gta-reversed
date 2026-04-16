# Function: `KeyboardControlsScreen`

> **Qualified Name:** `KeyboardControlsScreen::KeyboardControlsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45c524` |
| **Signature** | `void KeyboardControlsScreen(KeyboardControlsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x45c524` .. `0x45c633` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2364
DWARF DIE: 2d52f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void KeyboardControlsScreen(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45c524
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void KeyboardControlsScreen(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: DoVehicleMappings @ 0x324bd0 | KeyboardControlsScreen
 * CALLEE: DoOnFootMappings @ 0x321080 | KeyboardControlsScreen
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: RwTexture * | RwTexture
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* MobileMenu.cpp:2364
   DWARF DIE: 2d52f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void KeyboardControlsScreen(KeyboardControlsScreen * this) */

void __thiscall KeyboardControlsScreen::KeyboardControlsScreen(KeyboardControlsScreen *this)

{
  RwTexture *pRVar1;
  CPlayerPed *pCVar2;
  
                    /* Begin: inline void SelectScreen(SelectScreen * this, char * tag, bool
                       withBack)
                       Begin: inline void MenuScreen(MenuScreen * this, bool withBack) */
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__MenuScreen_00925a40;
  (this->super_SelectScreen).super_MenuScreen.hasBack = true;
  pRVar1 = TextureDatabaseRuntime::GetTexture("menu_selector");
                    /* Begin: inline void OSArray(OSArray<float> * this) */
  pRVar1->refCount = pRVar1->refCount + 1;
  *(undefined8 *)((long)&(this->super_SelectScreen).selected.dataPtr + 5) = 0;
  (this->super_SelectScreen).items.dataPtr = (MenuSelection **)0x0;
  (this->super_SelectScreen).items.numAlloced = 0;
  (this->super_SelectScreen).items.numEntries = 0;
  (this->super_SelectScreen).selected.dataPtr = (float *)0x0;
  (this->super_SelectScreen).selected.numAlloced = 0;
  (this->super_SelectScreen).selected.numEntries = 0;
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__KeyboardControlsScreen_00925e28;
  (this->super_SelectScreen).super_MenuScreen.arrowTex = pRVar1;
  (this->super_SelectScreen).titleTag = "";
  (this->m_RectRestoreDefaults).left = 1e+06;
  (this->m_RectRestoreDefaults).top = -1e+06;
  (this->m_RectRestoreDefaults).right = -1e+06;
  (this->m_RectRestoreDefaults).bottom = 1e+06;
  (this->super_SelectScreen).super_MenuScreen.opacity = 0.0;
  (this->m_MappingStructs).numAlloced = 0;
  (this->m_MappingStructs).numEntries = 0;
  (this->m_MappingStructs).dataPtr = (MappingStruct *)0x0;
  (this->m_RectOnFoot).right = -1e+06;
  (this->m_RectOnFoot).bottom = 1e+06;
  (this->m_RectOnFoot).left = 1e+06;
  (this->m_RectOnFoot).top = -1e+06;
  (this->m_RectInCar).right = -1e+06;
  (this->m_RectInCar).bottom = 1e+06;
  (this->m_RectInCar).left = 1e+06;
  (this->m_RectInCar).top = -1e+06;
  bInputDialogActive = 0;
  this->m_fAnchorY = 0.0;
  this->m_fScrollY = 0.0;
  this->m_nInitialTouchID = -1;
  this->m_bAutoScroll = false;
  this->m_szHelpBottom[0] = '\0';
  this->m_fHelpOpacityTop = 0.0;
  this->m_fHelpOpacityBottom = 0.0;
  *(undefined8 *)((long)&this->m_fHelpOpacityBottom + 2) = 0;
  pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline int32 GetPedState(CPed * this) */
  if ((pCVar2 != (CPlayerPed *)0x0) &&
     (pCVar2 = FindPlayerPed(-1), (pCVar2->super_CPed).m_nPedState == PED_DRIVING)) {
    this->m_nAdjustmentMode = 2;
    DoVehicleMappings(this);
    return;
  }
  this->m_nAdjustmentMode = 1;
  DoOnFootMappings(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45c54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x1000043b, 8)` | Store value to memory address |
| 1 | `0x45c54c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x45c54c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x925a40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45c54c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45c54c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x45c54c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45c54c` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 7 | `0x45c550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x45c550` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x45c550` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x45c550` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x45c550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001eb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45c554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 13 | `0x45c554` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x45c554` | **COPY** | `(unique, 0x1000005b, 8)` | `(const, 0x83ae14, 8)` | Direct copy/assignment of a value |
| 15 | `0x45c558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x45c558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45c568` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x45c56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 19 | `0x45c56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x45c578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x45c578` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x45c578` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000a3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x45c578` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x45c578` | **INT_ADD** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x5, 8)` | Integer addition |
| 25 | `0x45c578` | **CAST** | `(unique, 0x10000443, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 26 | `0x45c578` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 27 | `0x45c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x45c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x45c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x45c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x45c57c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x45c57c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x45c57c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100000d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x45c57c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100000e3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x45c57c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000021b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x45c57c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x45c57c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x45c57c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x45c57c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x45c57c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x45c57c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x45c57c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x45c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x45c57c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x45c57c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x45c57c` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x45c57c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x45c57c` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x45c57c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x45c57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x45c588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x10000453, 8)` | Store value to memory address |
| 52 | `0x45c588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x45c588` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0x925e28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x45c588` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x45c588` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x45c588` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x45c588` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x45c588` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x45c588` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x45c588` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 61 | `0x45c5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000063, 8)` | Store value to memory address |
| 62 | `0x45c5b0` | **COPY** | `(unique, 0x10000063, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 63 | `0x45c5b0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x45c5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x45c5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 66 | `0x45c5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 67 | `0x45c5b8` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x45c5b8` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x45c5b8` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x45c5b8` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x45c5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 72 | `0x45c5b8` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x45c5b8` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x45c5b8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x45c5b8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x45c5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 77 | `0x45c5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x45c5c4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x45c5c4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x45c5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x45c5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x45c5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x45c5c8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x45c5c8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x45c5c8` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x45c5c8` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x45c5c8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x45c5c8` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x45c5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x45c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 91 | `0x45c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 92 | `0x45c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 93 | `0x45c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 94 | `0x45c5cc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x45c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 99 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100003cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x45c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 104 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x45c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 109 | `0x45c5cc` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x45c5cc` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x45c5cc` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x45c5cc` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x45c5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000413, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 114 | `0x45c5d0` | **COPY** | `(ram, 0x9be8d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x45c5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x45c5d4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x45c5d4` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x45c5d4` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x45c5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x45c5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 121 | `0x45c5d8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x45c5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x45c5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x45c5dc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x45c5dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x45c5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x45c5e0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x45c5e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a9, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x45c5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x45c5e4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x45c5e4` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x45c5e4` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x45c5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000433, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x45c5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x45c5e8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x45c5e8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x45c5e8` | **INT_ADD** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x2, 8)` | Integer addition |
| 138 | `0x45c5e8` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 139 | `0x45c5e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 140 | `0x45c5ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 141 | `0x45c5ec` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x45c5f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x45c5f0` | **CBRANCH** | `` | `(ram, 0x45c620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x45c5f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 145 | `0x45c5f8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x45c5fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x45c5fc` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x45c5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c3, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x45c600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 150 | `0x45c604` | **CBRANCH** | `` | `(ram, 0x45c620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x45c60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 152 | `0x45c60c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x45c60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x45c61c` | **CALL** | `` | `(ram, 0x324bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x45c61c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 156 | `0x45c61c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x45c61c` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 158 | `0x45c620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 159 | `0x45c620` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x45c620` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x45c620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x45c630` | **CALL** | `` | `(ram, 0x321080, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x45c630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x45c630` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x45c630` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 204 | 564 | 360 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 45 | 439 | 394 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 166 | 167 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 171 | 476 | 305 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 48

## Decompiler AST

Nodes: 337 | Edges: 336

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45c524 | — |
| block_1 | BlockNode | B1 | 0x45c5f4 | — |
| block_2 | BlockNode | B2 | 0x45c620 | — |
| block_3 | BlockNode | B3 | 0x45c608 | — |
| stmt_0 | StmtNode | store | 0x45c54c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x1000043b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45c54c | 1 |
| expr_3 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x28, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45c54c | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x925a40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45c54c | 3 |
| expr_7 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45c54c | 4 |
| expr_9 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45c54c | 5 |
| expr_11 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45c54c | 6 |
| expr_13 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_14 | StmtNode | store | 0x45c550 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x45c550 | 8 |
| expr_17 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45c550 | 9 |
| expr_19 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x45c550 | 10 |
| expr_21 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45c550 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001eb, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | call | 0x45c554 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45c554 | 13 |
| expr_27 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45c554 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005b, 8) (const, 0x83ae14, 8) | — | — |
| stmt_30 | StmtNode | load | 0x45c558 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45c558 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45c568 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | store | 0x45c56c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x45c56c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_40 | StmtNode | store | 0x45c578 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45c578 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x45c578 | 22 |
| expr_45 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000a3, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x45c578 | 23 |
| expr_47 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x45c578 | 24 |
| expr_49 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x5, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45c578 | 25 |
| expr_51 | ExprNode | (unique, 0x10000443, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x45c578 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000044b, 8) | — | — |
| stmt_54 | StmtNode | store | 0x45c57c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x45c57c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002eb, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x45c57c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x45c57c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45c57c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x45c57c | 32 |
| expr_65 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45c57c | 33 |
| expr_67 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100000d3, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45c57c | 34 |
| expr_69 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100000e3, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x45c57c | 35 |
| expr_71 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000021b, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x45c57c | 36 |
| expr_73 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45c57c | 37 |
| expr_75 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x45c57c | 38 |
| expr_77 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x45c57c | 39 |
| expr_79 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x45c57c | 40 |
| expr_81 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x45c57c | 41 |
| expr_83 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45c57c | 42 |
| expr_85 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002fb, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x45c57c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x45c57c | 44 |
| expr_89 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x45c57c | 45 |
| expr_91 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x45c57c | 46 |
| expr_93 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x45c57c | 47 |
| expr_95 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x45c57c | 48 |
| expr_97 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x45c57c | 49 |
| expr_99 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x45c57c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | store | 0x45c588 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x10000453, 8) | — | — |
| stmt_104 | StmtNode | store | 0x45c588 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x45c588 | 53 |
| expr_107 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0x925e28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x45c588 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x45c588 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x45c588 | 56 |
| expr_113 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x45c588 | 57 |
| expr_115 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x45c588 | 58 |
| expr_117 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x45c588 | 59 |
| expr_119 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x45c588 | 60 |
| expr_121 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000073, 8) | — | — |
| stmt_122 | StmtNode | store | 0x45c5b0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000063, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x45c5b0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000063, 8) (const, 0x856ffd, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x45c5b0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45c5b0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | store | 0x45c5b8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0x49742400, 4) | — | — |
| stmt_132 | StmtNode | store | 0x45c5b8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0xc9742400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x45c5b8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x45c5b8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x45c5b8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x45c5b8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x45c5b8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0xc9742400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x45c5b8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x45c5b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x45c5b8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x45c5b8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | store | 0x45c5b8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x49742400, 4) | — | — |
| stmt_154 | StmtNode | store | 0x45c5c4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x45c5c4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x45c5c4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x45c5c4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | store | 0x45c5c8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | store | 0x45c5c8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x45c5c8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x45c5c8 | 84 |
| expr_169 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x45c5c8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x45c5c8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x45c5c8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x45c5c8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x45c5c8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | store | 0x45c5cc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_182 | StmtNode | store | 0x45c5cc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x49742400, 4) | — | — |
| stmt_184 | StmtNode | store | 0x45c5cc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_186 | StmtNode | store | 0x45c5cc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0x49742400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x45c5cc | 94 |
| expr_189 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x45c5cc | 95 |
| expr_191 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x45c5cc | 96 |
| expr_193 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x45c5cc | 97 |
| expr_195 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | store | 0x45c5cc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x49742400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45c5cc | 99 |
| expr_199 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x45c5cc | 100 |
| expr_201 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x45c5cc | 101 |
| expr_203 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x45c5cc | 102 |
| expr_205 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100003cb, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x45c5cc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0xc9742400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x45c5cc | 104 |
| expr_209 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x45c5cc | 105 |
| expr_211 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x45c5cc | 106 |
| expr_213 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x45c5cc | 107 |
| expr_215 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | store | 0x45c5cc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0x49742400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x45c5cc | 109 |
| expr_219 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x45c5cc | 110 |
| expr_221 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x45c5cc | 111 |
| expr_223 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x45c5cc | 112 |
| expr_225 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x45c5cc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000413, 8), (const, 0xc9742400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45c5d0 | 114 |
| expr_229 | ExprNode | (ram, 0x9be8d8, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | store | 0x45c5d4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041b, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x45c5d4 | 116 |
| expr_233 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x92, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45c5d4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x45c5d4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_238 | StmtNode | store | 0x45c5d4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x45c5d8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x45c5d8 | 121 |
| expr_243 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x94, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x45c5d8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_246 | StmtNode | store | 0x45c5dc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x45c5dc | 124 |
| expr_249 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x98, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x45c5dc | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_252 | StmtNode | store | 0x45c5e0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x45c5e0 | 127 |
| expr_255 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x9c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x45c5e0 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a9, 8) | — | — |
| stmt_258 | StmtNode | store | 0x45c5e4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x45c5e4 | 130 |
| expr_261 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xa0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x45c5e4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x45c5e4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_266 | StmtNode | store | 0x45c5e4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000433, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | store | 0x45c5e8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x45c5e8 | 135 |
| expr_271 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xa4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x45c5e8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x45c5e8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x2, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x45c5e8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x45c5e8 | 139 |
| expr_279 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000463, 8) | — | — |
| stmt_280 | StmtNode | call | 0x45c5ec | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x45c5ec | 141 |
| expr_283 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xa6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x45c5f0 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x45c5f0 | 143 |
| expr_287 | ExprNode | None (ram, 0x45c620, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | call | 0x45c5f8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x45c5f8 | 145 |
| expr_291 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xab, 4) | — | — |
| stmt_292 | StmtNode | load | 0x45c5fc | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x45c5fc | 147 |
| expr_295 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x45c5fc | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c3, 8), (const, 0x54c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x45c600 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x45c604 | 150 |
| expr_301 | ExprNode | None (ram, 0x45c620, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | store | 0x45c60c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x45c60c | 152 |
| expr_305 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xbd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x45c60c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_308 | StmtNode | call | 0x45c61c | 154 |
| expr_309 | ExprNode | None (ram, 0x324bd0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | return | 0x45c61c | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x45c61c | 156 |
| expr_313 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xcc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x45c61c | 157 |
| expr_315 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1) | — | — |
| stmt_316 | StmtNode | store | 0x45c620 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x45c620 | 159 |
| expr_319 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xcf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45c620 | 160 |
| expr_321 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x45c620 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_324 | StmtNode | call | 0x45c630 | 162 |
| expr_325 | ExprNode | None (ram, 0x321080, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | return | 0x45c630 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x45c630 | 164 |
| expr_329 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xde, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x45c630 | 165 |
| expr_331 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45c54c | *((unique, 0x10000293, 8)) = (unique, 0x1000043b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x1000043b, 8) | exact |
| 1 | 0x45c54c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x28, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x28, 4) | inferred |
| 2 | 0x45c54c | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x925a40, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x925a40, 8) | inferred |
| 3 | 0x45c54c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x45c54c | (unique, 0x100001e3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x45c54c | (unique, 0x10000293, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 6 | 0x45c54c | (unique, 0x1000043b, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000006b, 8) | inferred |
| 7 | 0x45c550 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x45c550 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x2b, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x2b, 4) | inferred |
| 9 | 0x45c550 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x45c550 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 11 | 0x45c550 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001eb, 8), (const, 0x14, 8) | inferred |
| 12 | 0x45c554 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000005b, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000005b, 8) | inferred |
| 13 | 0x45c554 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x2d, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x2d, 4) | inferred |
| 14 | 0x45c554 | (unique, 0x1000005b, 8) = copy((const, 0x83ae14, 8)) | (unique, 0x1000005b, 8) | (const, 0x83ae14, 8) | inferred |
| 15 | 0x45c558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x45c558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 17 | 0x45c568 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 18 | 0x45c56c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 19 | 0x45c56c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 20 | 0x45c578 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 21 | 0x45c578 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x45c578 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x30, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000a3, 8), (const, 0x30, 8) | inferred |
| 23 | 0x45c578 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 24 | 0x45c578 | (unique, 0x1000044b, 8) = (unique, 0x10000443, 8) + (const, 0x5, 8) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x5, 8) | exact |
| 25 | 0x45c578 | (unique, 0x10000443, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0x10000443, 8) | (unique, 0x100002a3, 8) | inferred |
| 26 | 0x45c578 | (unique, 0xcb00, 8) = cast((unique, 0x1000044b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000044b, 8) | inferred |
| 27 | 0x45c57c | *((unique, 0x10000035, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 8) | exact |
| 28 | 0x45c57c | *((unique, 0x100002eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002eb, 8), (const, 0x0, 4) | exact |
| 29 | 0x45c57c | *((unique, 0x1000003d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8) | exact |
| 30 | 0x45c57c | *((unique, 0x1000031b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 4) | exact |
| 31 | 0x45c57c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x45c57c | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x45c57c | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x20, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100000d3, 8), (const, 0x20, 8) | inferred |
| 34 | 0x45c57c | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x30, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100000e3, 8), (const, 0x30, 8) | inferred |
| 35 | 0x45c57c | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000021b, 8), (const, 0x8, 8) | inferred |
| 36 | 0x45c57c | (unique, 0x1000003d, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 37 | 0x45c57c | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x45c57c | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x20, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x20, 8) | inferred |
| 39 | 0x45c57c | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 40 | 0x45c57c | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x45c57c | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x20, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x20, 8) | inferred |
| 42 | 0x45c57c | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x4, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002fb, 8), (const, 0x4, 8) | inferred |
| 43 | 0x45c57c | *((unique, 0x10000303, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 4) | exact |
| 44 | 0x45c57c | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x45c57c | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x30, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8), (const, 0x30, 8) | inferred |
| 46 | 0x45c57c | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 47 | 0x45c57c | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x45c57c | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x30, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x30, 8) | inferred |
| 49 | 0x45c57c | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x4, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (const, 0x4, 8) | inferred |
| 50 | 0x45c57c | *((unique, 0x10000333, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 4) | exact |
| 51 | 0x45c588 | *((unique, 0x100002c3, 8)) = (unique, 0x10000453, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x10000453, 8) | exact |
| 52 | 0x45c588 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 53 | 0x45c588 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0x925e28, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0x925e28, 8) | inferred |
| 54 | 0x45c588 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x45c588 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x45c588 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 57 | 0x45c588 | (unique, 0x10000243, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 58 | 0x45c588 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 59 | 0x45c588 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 60 | 0x45c588 | (unique, 0x10000453, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000073, 8) | inferred |
| 61 | 0x45c5b0 | *((unique, 0xc200, 8)) = (unique, 0x10000063, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000063, 8) | exact |
| 62 | 0x45c5b0 | (unique, 0x10000063, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000063, 8) | (const, 0x856ffd, 8) | inferred |
| 63 | 0x45c5b0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x45c5b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x18, 8) | inferred |
| 65 | 0x45c5b8 | *((unique, 0x10000343, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0x49742400, 4) | exact |
| 66 | 0x45c5b8 | *((unique, 0x10000363, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0xc9742400, 4) | exact |
| 67 | 0x45c5b8 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 68 | 0x45c5b8 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x45c5b8 | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 70 | 0x45c5b8 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x4, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x4, 8) | inferred |
| 71 | 0x45c5b8 | *((unique, 0x10000353, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0xc9742400, 4) | exact |
| 72 | 0x45c5b8 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 73 | 0x45c5b8 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x8, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0x8, 8) | inferred |
| 74 | 0x45c5b8 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 75 | 0x45c5b8 | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0xc, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0xc, 8) | inferred |
| 76 | 0x45c5b8 | *((unique, 0x10000373, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x49742400, 4) | exact |
| 77 | 0x45c5c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 78 | 0x45c5c4 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x45c5c4 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 80 | 0x45c5c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x10, 8) | inferred |
| 81 | 0x45c5c8 | *((unique, 0x10000383, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 4) | exact |
| 82 | 0x45c5c8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 83 | 0x45c5c8 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 84 | 0x45c5c8 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 85 | 0x45c5c8 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 86 | 0x45c5c8 | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 87 | 0x45c5c8 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 88 | 0x45c5c8 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x4, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x4, 8) | inferred |
| 89 | 0x45c5c8 | *((unique, 0x10000393, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4) | exact |
| 90 | 0x45c5cc | *((unique, 0x100003a3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0xc9742400, 4) | exact |
| 91 | 0x45c5cc | *((unique, 0x100003c3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x49742400, 4) | exact |
| 92 | 0x45c5cc | *((unique, 0x100003e3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0xc9742400, 4) | exact |
| 93 | 0x45c5cc | *((unique, 0x10000403, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0x49742400, 4) | exact |
| 94 | 0x45c5cc | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 95 | 0x45c5cc | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x8, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x8, 8) | inferred |
| 96 | 0x45c5cc | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 97 | 0x45c5cc | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0xc, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0xc, 8) | inferred |
| 98 | 0x45c5cc | *((unique, 0x100003b3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x49742400, 4) | exact |
| 99 | 0x45c5cc | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 100 | 0x45c5cc | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 101 | 0x45c5cc | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 102 | 0x45c5cc | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x4, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100003cb, 8), (const, 0x4, 8) | inferred |
| 103 | 0x45c5cc | *((unique, 0x100003d3, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0xc9742400, 4) | exact |
| 104 | 0x45c5cc | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 105 | 0x45c5cc | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x8, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x8, 8) | inferred |
| 106 | 0x45c5cc | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 107 | 0x45c5cc | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0xc, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0xc, 8) | inferred |
| 108 | 0x45c5cc | *((unique, 0x100003f3, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0x49742400, 4) | exact |
| 109 | 0x45c5cc | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 110 | 0x45c5cc | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 111 | 0x45c5cc | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 112 | 0x45c5cc | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x4, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x4, 8) | inferred |
| 113 | 0x45c5cc | *((unique, 0x10000413, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000413, 8), (const, 0xc9742400, 4) | exact |
| 114 | 0x45c5d0 | (ram, 0x9be8d8, 1) = copy((const, 0x0, 1)) | (ram, 0x9be8d8, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x45c5d4 | *((unique, 0x1000041b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041b, 8), (const, 0x0, 4) | exact |
| 116 | 0x45c5d4 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x92, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x92, 4) | inferred |
| 117 | 0x45c5d4 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 118 | 0x45c5d4 | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 119 | 0x45c5d4 | *((unique, 0x10000423, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0x0, 4) | exact |
| 120 | 0x45c5d8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 121 | 0x45c5d8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x94, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x94, 4) | inferred |
| 122 | 0x45c5d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 123 | 0x45c5dc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 124 | 0x45c5dc | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x98, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x98, 4) | inferred |
| 125 | 0x45c5dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 126 | 0x45c5e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 127 | 0x45c5e0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x9c, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x9c, 4) | inferred |
| 128 | 0x45c5e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a9, 8) | inferred |
| 129 | 0x45c5e4 | *((unique, 0x1000042b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 4) | exact |
| 130 | 0x45c5e4 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xa0, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xa0, 4) | inferred |
| 131 | 0x45c5e4 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 132 | 0x45c5e4 | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 133 | 0x45c5e4 | *((unique, 0x10000433, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000433, 8), (const, 0x0, 4) | exact |
| 134 | 0x45c5e8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 135 | 0x45c5e8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xa4, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xa4, 4) | inferred |
| 136 | 0x45c5e8 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 137 | 0x45c5e8 | (unique, 0x10000463, 8) = (unique, 0x1000045b, 8) + (const, 0x2, 8) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x2, 8) | exact |
| 138 | 0x45c5e8 | (unique, 0x1000045b, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x1000045b, 8) | (unique, 0x100001b3, 8) | inferred |
| 139 | 0x45c5e8 | (unique, 0xcb00, 8) = cast((unique, 0x10000463, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000463, 8) | inferred |
| 140 | 0x45c5ec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 141 | 0x45c5ec | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xa6, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xa6, 4) | inferred |
| 142 | 0x45c5f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x45c5f0 | if ((unique, 0x31600, 1)) goto (ram, 0x45c620, 1) |  | (ram, 0x45c620, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x45c5f8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 145 | 0x45c5f8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xab, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xab, 4) | inferred |
| 146 | 0x45c5fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x45c5fc | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x45c5fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c3, 8), (const, 0x54c, 8) | inferred |
| 149 | 0x45c600 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 150 | 0x45c604 | if ((register, 0x108, 1)) goto (ram, 0x45c620, 1) |  | (ram, 0x45c620, 1), (register, 0x108, 1) | inferred |
| 151 | 0x45c60c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 152 | 0x45c60c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xbd, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xbd, 4) | inferred |
| 153 | 0x45c60c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 154 | 0x45c61c | (ram, 0x324bd0, 8)((register, 0x4000, 8)) |  | (ram, 0x324bd0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x45c61c | return  |  | (const, 0x0, 8) | inferred |
| 156 | 0x45c61c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xcc, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xcc, 4) | inferred |
| 157 | 0x45c61c | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 158 | 0x45c620 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 159 | 0x45c620 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xcf, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xcf, 4) | inferred |
| 160 | 0x45c620 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 161 | 0x45c620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 162 | 0x45c630 | (ram, 0x321080, 8)((register, 0x4000, 8)) |  | (ram, 0x321080, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x45c630 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x45c630 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xde, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xde, 4) | inferred |
| 165 | 0x45c630 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x45c524\n0x45c5f0"]
    BB1["Block 1\n0x45c5f4\n0x45c604"]
    BB2["Block 2\n0x45c620\n0x45c630"]
    BB3["Block 3\n0x45c608\n0x45c61c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45c524 | 0x45c5f0 | 0 | 2 |
| 1 | 0x45c5f4 | 0x45c604 | 1 | 2 |
| 2 | 0x45c620 | 0x45c630 | 2 | 0 |
| 3 | 0x45c608 | 0x45c61c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x45c524\n0x45c5f3"]
    BB1["Block 1\n0x45c5f4\n0x45c607"]
    BB2["Block 2\n0x45c608\n0x45c61f"]
    BB3["Block 3\n0x45c620\n0x45c633"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45c524 | 0x45c5f3 | 52 |
| 1 | 0x45c5f4 | 0x45c607 | 5 |
| 2 | 0x45c608 | 0x45c61f | 6 |
| 3 | 0x45c620 | 0x45c633 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000293, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0x100002eb, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (unique, 0x10000333, 8) |
| global_write | addr: (unique, 0x100002c3, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000343, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| global_write | addr: (unique, 0x10000353, 8) |
| global_write | addr: (unique, 0x10000373, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000383, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000393, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| global_write | addr: (unique, 0x100003c3, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0x10000403, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| global_write | addr: (unique, 0x100003f3, 8) |
| global_write | addr: (unique, 0x10000413, 8) |

## Call Graph

```mermaid
flowchart LR
    KeyboardControlsScreen["KeyboardControlsScreen"]
    KeyboardControlsScreen_caller["KeyboardControlsScreen"]
    KeyboardControlsScreen_caller --> KeyboardControlsScreen
    GetTexture_callee["GetTexture"]
    KeyboardControlsScreen -->|"call"| GetTexture_callee
    FindPlayerPed_callee["FindPlayerPed"]
    KeyboardControlsScreen -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    KeyboardControlsScreen -->|"call"| FindPlayerPed_callee
    DoVehicleMappings_callee["DoVehicleMappings"]
    KeyboardControlsScreen -->|"call"| DoVehicleMappings_callee
    DoOnFootMappings_callee["DoOnFootMappings"]
    KeyboardControlsScreen -->|"call"| DoOnFootMappings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x319350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45c554` | No | Yes | GetTexture |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x45c5ec` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x45c5f8` | No | Yes | FindPlayerPed |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x324bd0` | `0x45c61c` | No | Yes | DoVehicleMappings |
| `DoOnFootMappings` | `KeyboardControlsScreen` | `0x321080` | `0x45c630` | No | Yes | DoOnFootMappings |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da58` | — | — | DATA | No | Yes |
| `0x31935c` | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eb98` | — | — | INDIRECTION | No | Yes |
| `0x8a8210` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | WRITE | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
