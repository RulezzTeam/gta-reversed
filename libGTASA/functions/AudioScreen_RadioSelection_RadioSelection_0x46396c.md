# Function: `RadioSelection`

> **Qualified Name:** `AudioScreen::RadioSelection::RadioSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46396c` |
| **Signature** | `void RadioSelection(RadioSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen::RadioSelection` |
| **Class** | `RadioSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x46396c` .. `0x463af7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3113
DWARF DIE: 2db98e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RadioSelection(RadioSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46396c
 * Qualified namespace: AudioScreen::RadioSelection
 * Class / struct (namespace): RadioSelection
 * Signature: void RadioSelection(RadioSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * TYPE: RadioSelection * | RadioSelection
 * TYPE: RwTexture * | RwTexture
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: char * | char
 */

/* MobileMenu.cpp:3113
   DWARF DIE: 2db98e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RadioSelection(RadioSelection * this) */

void __thiscall AudioScreen::RadioSelection::RadioSelection(RadioSelection *this)

{
  char *pcVar1;
  TextureDatabaseRuntime *toRegister;
  RwTexture *pRVar2;
  
  pcVar1 = MobileSettings::settings[0xe].name;
                    /* Begin: inline void SettingSelection(SettingSelection * this, MobileSetting
                       setting)
                       Begin: inline char * GetName(MobileSetting setting) */
  (this->super_SettingSelection).forSetting = MS_DefaultStation;
  *(undefined8 *)((long)&(this->super_SettingSelection).sliderX1 + 1) = 0;
  (this->super_SettingSelection).super_MenuSelection._vptr_MenuSelection =
       (_func_int **)&PTR__RadioSelection_00926210;
  (this->super_SettingSelection).super_MenuSelection.tag = pcVar1;
  (this->super_SettingSelection).curMoveReq = 0.0;
  (this->super_SettingSelection).sliderX1 = 0.0;
  toRegister = TextureDatabaseRuntime::GetDatabase("txd");
  TextureDatabaseRuntime::Register(toRegister);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_playback");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[0] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_krose");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[1] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_KDST");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[2] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_bounce");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[3] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_SFUR");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[4] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_RLS");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[5] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_RADIOX");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[6] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_csr");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[7] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_kjah");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[8] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_mastersounds");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[9] = pRVar2;
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar2 = TextureDatabaseRuntime::GetTexture("radio_WCTR");
  pRVar2->refCount = pRVar2->refCount + 1;
  this->radioTex[10] = pRVar2;
  this->radioTex[0xb] = (RwTexture *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46396c` | **COPY** | `(unique, 0x1000034d, 8)` | `(ram, 0x9bed68, 8)` | Direct copy/assignment of a value |
| 1 | `0x463998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4)` | Store value to memory address |
| 2 | `0x463998` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x463998` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x463998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4639a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x4639a4` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4639a4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4639a4` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100000ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4639a4` | **INT_ADD** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x4639a4` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 11 | `0x4639a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000035d, 8)` | Type cast without changing bit representation |
| 12 | `0x4639a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8), (unique, 0x10000365, 8)` | Store value to memory address |
| 13 | `0x4639a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000034d, 8)` | Store value to memory address |
| 14 | `0x4639a8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4639a8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4639a8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x926210, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4639a8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4639a8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4639a8` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4639a8` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4639a8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4639a8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4639a8` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 24 | `0x4639ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4639ac` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4639ac` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4639ac` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4639ac` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4639ac` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4639ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x4639b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x100000cd, 8)` | Direct function call |
| 32 | `0x4639b0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4639b0` | **COPY** | `(unique, 0x100000cd, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 34 | `0x4639b4` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x4639b4` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4639c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000075, 8)` | Direct function call |
| 37 | `0x4639c0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4639c0` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x83b09d, 8)` | Direct copy/assignment of a value |
| 39 | `0x4639c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x4639c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4639c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x4639cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 43 | `0x4639cc` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4639cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4639d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x4639d0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4639d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4639dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 49 | `0x4639dc` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4639dc` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x83b0ac, 8)` | Direct copy/assignment of a value |
| 51 | `0x4639e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x4639e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4639e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x4639e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 55 | `0x4639e8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4639e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4639ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 58 | `0x4639ec` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4639ec` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4639ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4639f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000085, 8)` | Direct function call |
| 62 | `0x4639f8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4639f8` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x83b0b8, 8)` | Direct copy/assignment of a value |
| 64 | `0x4639fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x4639fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x463a00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x463a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 68 | `0x463a04` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x463a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x463a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x463a08` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x463a08` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x463a08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x463a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 75 | `0x463a14` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x463a14` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x83b0c3, 8)` | Direct copy/assignment of a value |
| 77 | `0x463a18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x463a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x463a1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x463a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 81 | `0x463a20` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x463a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x463a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 84 | `0x463a24` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x463a24` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x463a24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x463a30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000095, 8)` | Direct function call |
| 88 | `0x463a30` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x463a30` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x83b0d0, 8)` | Direct copy/assignment of a value |
| 90 | `0x463a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x463a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x463a38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x463a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 94 | `0x463a3c` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x463a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x463a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 97 | `0x463a40` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x463a40` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x463a40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x463a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x1000009d, 8)` | Direct function call |
| 101 | `0x463a4c` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x463a4c` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x83b0db, 8)` | Direct copy/assignment of a value |
| 103 | `0x463a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x463a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x463a54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x463a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 107 | `0x463a58` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x463a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x463a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 110 | `0x463a5c` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x463a5c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x463a5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x463a68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000a5, 8)` | Direct function call |
| 114 | `0x463a68` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x463a68` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x83b0e5, 8)` | Direct copy/assignment of a value |
| 116 | `0x463a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x463a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x463a70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 119 | `0x463a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 120 | `0x463a74` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x463a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x463a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 123 | `0x463a78` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x463a78` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x463a78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x463a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 127 | `0x463a84` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x463a84` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x83b0f2, 8)` | Direct copy/assignment of a value |
| 129 | `0x463a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x463a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x463a8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 132 | `0x463a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 133 | `0x463a90` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x463a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x463a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 136 | `0x463a94` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x463a94` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x463a94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x463aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000b5, 8)` | Direct function call |
| 140 | `0x463aa0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x463aa0` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x83b0fc, 8)` | Direct copy/assignment of a value |
| 142 | `0x463aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x463aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x463aa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 145 | `0x463aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 146 | `0x463aac` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x463aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x463ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 149 | `0x463ab0` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x463ab0` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x463ab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x463abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000bd, 8)` | Direct function call |
| 153 | `0x463abc` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x463abc` | **COPY** | `(unique, 0x100000bd, 8)` | `(const, 0x83b107, 8)` | Direct copy/assignment of a value |
| 155 | `0x463ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x463ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x463ac4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x463ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 159 | `0x463ac8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x463ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x463acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 162 | `0x463acc` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x463acc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x463acc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000024d, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x463ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000c5, 8)` | Direct function call |
| 166 | `0x463ad8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x463ad8` | **COPY** | `(unique, 0x100000c5, 8)` | `(const, 0x83b11a, 8)` | Direct copy/assignment of a value |
| 168 | `0x463adc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x463adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x463ae0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x463ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 172 | `0x463ae4` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x463ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x463ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 175 | `0x463ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 176 | `0x463ae8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x463ae8` | **INDIRECT** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x463ae8` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x463ae8` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x463ae8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000026d, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x463ae8` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x1000027d, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x463af4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 183 | `0x463af4` | **COPY** | `(ram, 0x9bed68, 8)` | `(ram, 0x9bed68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 636 | 712 | 76 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 72 | 646 | 574 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 96 | 649 | 553 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 120 | 653 | 533 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 144 | 657 | 513 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 168 | 661 | 493 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 192 | 665 | 473 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 216 | 669 | 453 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 240 | 673 | 433 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 264 | 677 | 413 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 288 | 681 | 393 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 312 | 685 | 373 |
| toRegister | (register, 0x4000, 8) | ? | — | 60 | 62 | 2 |
| pcVar1 | (unique, 0x1000034d, 8) | ? | — | 54 | 715 | 661 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RadioSelection * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 66

## Decompiler AST

Nodes: 370 | Edges: 369

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46396c | — |
| stmt_0 | StmtNode | assignment | 0x46396c | 0 |
| expr_1 | ExprNode | (unique, 0x1000034d, 8) (ram, 0x9bed68, 8) | — | — |
| stmt_2 | StmtNode | store | 0x463998 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x463998 | 2 |
| expr_5 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x463998 | 3 |
| expr_7 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x463998 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4639a4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4639a4 | 6 |
| expr_13 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4639a4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4639a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100000ed, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4639a4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4639a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000295, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4639a4 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000035d, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4639a8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031d, 8), (unique, 0x10000365, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4639a8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000034d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4639a8 | 14 |
| expr_29 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4639a8 | 15 |
| expr_31 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4639a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x926210, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4639a8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4639a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4639a8 | 19 |
| expr_39 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4639a8 | 20 |
| expr_41 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4639a8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4639a8 | 22 |
| expr_45 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002ad, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4639a8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4639ac | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4639ac | 25 |
| expr_51 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4639ac | 26 |
| expr_53 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4639ac | 27 |
| expr_55 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4639ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4639ac | 29 |
| expr_59 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4639ac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4639b0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x100000cd, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4639b0 | 32 |
| expr_65 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4639b0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cd, 8) (const, 0x85451f, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4639b4 | 34 |
| expr_69 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4639b4 | 35 |
| expr_71 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4639c0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000075, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4639c0 | 37 |
| expr_75 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x48, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4639c0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000075, 8) (const, 0x83b09d, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4639c4 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4639c4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4639c8 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | store | 0x4639cc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4639cc | 43 |
| expr_87 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x54, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4639cc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4639d0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4639d0 | 46 |
| expr_93 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x56, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4639d0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4639dc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4639dc | 49 |
| expr_99 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4639dc | 50 |
| expr_101 | ExprNode | (unique, 0x1000007d, 8) (const, 0x83b0ac, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4639e0 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4639e0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4639e4 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | store | 0x4639e8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4639e8 | 55 |
| expr_111 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x6c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4639e8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4639ec | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4639ec | 58 |
| expr_117 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x6e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4639ec | 59 |
| expr_119 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4639ec | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x4639f8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000085, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4639f8 | 62 |
| expr_125 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4639f8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000085, 8) (const, 0x83b0b8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4639fc | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4639fc | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x463a00 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | store | 0x463a04 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x463a04 | 68 |
| expr_137 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x84, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x463a04 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_140 | StmtNode | store | 0x463a08 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x463a08 | 71 |
| expr_143 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x86, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x463a08 | 72 |
| expr_145 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x463a08 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x463a14 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x463a14 | 75 |
| expr_151 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x90, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x463a14 | 76 |
| expr_153 | ExprNode | (unique, 0x1000008d, 8) (const, 0x83b0c3, 8) | — | — |
| stmt_154 | StmtNode | load | 0x463a18 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x463a18 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x463a1c | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | store | 0x463a20 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x463a20 | 81 |
| expr_163 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x9c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x463a20 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_166 | StmtNode | store | 0x463a24 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x463a24 | 84 |
| expr_169 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x9e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x463a24 | 85 |
| expr_171 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x463a24 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x463a30 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000095, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x463a30 | 88 |
| expr_177 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x463a30 | 89 |
| expr_179 | ExprNode | (unique, 0x10000095, 8) (const, 0x83b0d0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x463a34 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x463a34 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x463a38 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | store | 0x463a3c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x463a3c | 94 |
| expr_189 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xb4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x463a3c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_192 | StmtNode | store | 0x463a40 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x463a40 | 97 |
| expr_195 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xb6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x463a40 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x463a40 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x463a4c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x463a4c | 101 |
| expr_203 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xc0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x463a4c | 102 |
| expr_205 | ExprNode | (unique, 0x1000009d, 8) (const, 0x83b0db, 8) | — | — |
| stmt_206 | StmtNode | load | 0x463a50 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x463a50 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x463a54 | 105 |
| expr_211 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | store | 0x463a58 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x463a58 | 107 |
| expr_215 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xcc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x463a58 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_218 | StmtNode | store | 0x463a5c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x463a5c | 110 |
| expr_221 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xce, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x463a5c | 111 |
| expr_223 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x463a5c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x463a68 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x463a68 | 114 |
| expr_229 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xd8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x463a68 | 115 |
| expr_231 | ExprNode | (unique, 0x100000a5, 8) (const, 0x83b0e5, 8) | — | — |
| stmt_232 | StmtNode | load | 0x463a6c | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x463a6c | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x463a70 | 118 |
| expr_237 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | store | 0x463a74 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x463a74 | 120 |
| expr_241 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xe4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x463a74 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_244 | StmtNode | store | 0x463a78 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x463a78 | 123 |
| expr_247 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xe6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x463a78 | 124 |
| expr_249 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x463a78 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x463a84 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x463a84 | 127 |
| expr_255 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xf0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x463a84 | 128 |
| expr_257 | ExprNode | (unique, 0x100000ad, 8) (const, 0x83b0f2, 8) | — | — |
| stmt_258 | StmtNode | load | 0x463a88 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x463a88 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x463a8c | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | store | 0x463a90 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x463a90 | 133 |
| expr_267 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xfc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x463a90 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_270 | StmtNode | store | 0x463a94 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x463a94 | 136 |
| expr_273 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0xfe, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x463a94 | 137 |
| expr_275 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x463a94 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x463aa0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000b5, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x463aa0 | 140 |
| expr_281 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x108, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x463aa0 | 141 |
| expr_283 | ExprNode | (unique, 0x100000b5, 8) (const, 0x83b0fc, 8) | — | — |
| stmt_284 | StmtNode | load | 0x463aa4 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x463aa4 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x463aa8 | 144 |
| expr_289 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | store | 0x463aac | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x463aac | 146 |
| expr_293 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x114, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x463aac | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_296 | StmtNode | store | 0x463ab0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x463ab0 | 149 |
| expr_299 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x116, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x463ab0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x463ab0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | call | 0x463abc | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x463abc | 153 |
| expr_307 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x120, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x463abc | 154 |
| expr_309 | ExprNode | (unique, 0x100000bd, 8) (const, 0x83b107, 8) | — | — |
| stmt_310 | StmtNode | load | 0x463ac0 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x463ac0 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x463ac4 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | store | 0x463ac8 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x463ac8 | 159 |
| expr_319 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x12c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x463ac8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_322 | StmtNode | store | 0x463acc | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x463acc | 162 |
| expr_325 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x12e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x463acc | 163 |
| expr_327 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x463acc | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024d, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x463ad8 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x463ad8 | 166 |
| expr_333 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x138, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x463ad8 | 167 |
| expr_335 | ExprNode | (unique, 0x100000c5, 8) (const, 0x83b11a, 8) | — | — |
| stmt_336 | StmtNode | load | 0x463adc | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x463adc | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x463ae0 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | store | 0x463ae4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x463ae4 | 172 |
| expr_345 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x144, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x463ae4 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_348 | StmtNode | store | 0x463ae8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | store | 0x463ae8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x463ae8 | 176 |
| expr_353 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x149, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x463ae8 | 177 |
| expr_355 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8), (const, 0x14b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x463ae8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x463ae8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x463ae8 | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000026d, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x463ae8 | 181 |
| expr_363 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000027d, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | return | 0x463af4 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x463af4 | 183 |
| expr_367 | ExprNode | (ram, 0x9bed68, 8) (ram, 0x9bed68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46396c | (unique, 0x1000034d, 8) = copy((ram, 0x9bed68, 8)) | (unique, 0x1000034d, 8) | (ram, 0x9bed68, 8) | inferred |
| 1 | 0x463998 | *((unique, 0xc000, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | exact |
| 2 | 0x463998 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x1e, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x1e, 4) | inferred |
| 3 | 0x463998 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x463998 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8), (const, 0x10, 8) | inferred |
| 5 | 0x4639a4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 6 | 0x4639a4 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x30, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x30, 4) | inferred |
| 7 | 0x4639a4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4639a4 | (unique, 0x10000295, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x18, 8)) | (unique, 0x10000295, 8) | (unique, 0x100000ed, 8), (const, 0x18, 8) | inferred |
| 9 | 0x4639a4 | (unique, 0x1000035d, 8) = (unique, 0x10000355, 8) + (const, 0x1, 8) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x1, 8) | exact |
| 10 | 0x4639a4 | (unique, 0x10000355, 8) = cast((unique, 0x10000295, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000295, 8) | inferred |
| 11 | 0x4639a4 | (unique, 0xcb00, 8) = cast((unique, 0x1000035d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000035d, 8) | inferred |
| 12 | 0x4639a8 | *((unique, 0x1000031d, 8)) = (unique, 0x10000365, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031d, 8), (unique, 0x10000365, 8) | exact |
| 13 | 0x4639a8 | *((unique, 0x74100, 8)) = (unique, 0x1000034d, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000034d, 8) | exact |
| 14 | 0x4639a8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x34, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x34, 4) | inferred |
| 15 | 0x4639a8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x36, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x36, 4) | inferred |
| 16 | 0x4639a8 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x926210, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x926210, 8) | inferred |
| 17 | 0x4639a8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4639a8 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4639a8 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4639a8 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4639a8 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4639a8 | (unique, 0x74100, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4639a8 | (unique, 0x10000365, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x10000365, 8) | (unique, 0x100000d5, 8) | inferred |
| 24 | 0x4639ac | *((unique, 0x10000335, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x0, 4) | exact |
| 25 | 0x4639ac | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x3a, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x3a, 4) | inferred |
| 26 | 0x4639ac | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4639ac | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x14, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x14, 8) | inferred |
| 28 | 0x4639ac | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4639ac | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x18, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x18, 8) | inferred |
| 30 | 0x4639ac | *((unique, 0x10000345, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x0, 4) | exact |
| 31 | 0x4639b0 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x100000cd, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x100000cd, 8) | inferred |
| 32 | 0x4639b0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x3c, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x3c, 4) | inferred |
| 33 | 0x4639b0 | (unique, 0x100000cd, 8) = copy((const, 0x85451f, 8)) | (unique, 0x100000cd, 8) | (const, 0x85451f, 8) | inferred |
| 34 | 0x4639b4 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x4639b4 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x3e, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x3e, 4) | inferred |
| 36 | 0x4639c0 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000075, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000075, 8) | inferred |
| 37 | 0x4639c0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x48, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x48, 4) | inferred |
| 38 | 0x4639c0 | (unique, 0x10000075, 8) = copy((const, 0x83b09d, 8)) | (unique, 0x10000075, 8) | (const, 0x83b09d, 8) | inferred |
| 39 | 0x4639c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x4639c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 41 | 0x4639c8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 42 | 0x4639cc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 43 | 0x4639cc | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x54, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x54, 4) | inferred |
| 44 | 0x4639cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 45 | 0x4639d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 46 | 0x4639d0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x56, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x56, 4) | inferred |
| 47 | 0x4639d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x4639dc | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000007d, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000007d, 8) | inferred |
| 49 | 0x4639dc | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x60, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x60, 4) | inferred |
| 50 | 0x4639dc | (unique, 0x1000007d, 8) = copy((const, 0x83b0ac, 8)) | (unique, 0x1000007d, 8) | (const, 0x83b0ac, 8) | inferred |
| 51 | 0x4639e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x4639e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 53 | 0x4639e4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 54 | 0x4639e8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 55 | 0x4639e8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x6c, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x6c, 4) | inferred |
| 56 | 0x4639e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 57 | 0x4639ec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 58 | 0x4639ec | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x6e, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x6e, 4) | inferred |
| 59 | 0x4639ec | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x4639ec | (unique, 0xc200, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4639f8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000085, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000085, 8) | inferred |
| 62 | 0x4639f8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x78, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x78, 4) | inferred |
| 63 | 0x4639f8 | (unique, 0x10000085, 8) = copy((const, 0x83b0b8, 8)) | (unique, 0x10000085, 8) | (const, 0x83b0b8, 8) | inferred |
| 64 | 0x4639fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x4639fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 66 | 0x463a00 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 67 | 0x463a04 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 68 | 0x463a04 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x84, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x84, 4) | inferred |
| 69 | 0x463a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 70 | 0x463a08 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 71 | 0x463a08 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x86, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x86, 4) | inferred |
| 72 | 0x463a08 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x463a08 | (unique, 0xc200, 8) = ptradd((unique, 0x1000016d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 74 | 0x463a14 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000008d, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000008d, 8) | inferred |
| 75 | 0x463a14 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x90, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x90, 4) | inferred |
| 76 | 0x463a14 | (unique, 0x1000008d, 8) = copy((const, 0x83b0c3, 8)) | (unique, 0x1000008d, 8) | (const, 0x83b0c3, 8) | inferred |
| 77 | 0x463a18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x463a18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 79 | 0x463a1c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 80 | 0x463a20 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 81 | 0x463a20 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x9c, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x9c, 4) | inferred |
| 82 | 0x463a20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 83 | 0x463a24 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 84 | 0x463a24 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x9e, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x9e, 4) | inferred |
| 85 | 0x463a24 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 86 | 0x463a24 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018d, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 87 | 0x463a30 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000095, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000095, 8) | inferred |
| 88 | 0x463a30 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xa8, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xa8, 4) | inferred |
| 89 | 0x463a30 | (unique, 0x10000095, 8) = copy((const, 0x83b0d0, 8)) | (unique, 0x10000095, 8) | (const, 0x83b0d0, 8) | inferred |
| 90 | 0x463a34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x463a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 92 | 0x463a38 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 93 | 0x463a3c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 94 | 0x463a3c | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xb4, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xb4, 4) | inferred |
| 95 | 0x463a3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 96 | 0x463a40 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 97 | 0x463a40 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xb6, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xb6, 4) | inferred |
| 98 | 0x463a40 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 99 | 0x463a40 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ad, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 100 | 0x463a4c | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x1000009d, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x1000009d, 8) | inferred |
| 101 | 0x463a4c | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xc0, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xc0, 4) | inferred |
| 102 | 0x463a4c | (unique, 0x1000009d, 8) = copy((const, 0x83b0db, 8)) | (unique, 0x1000009d, 8) | (const, 0x83b0db, 8) | inferred |
| 103 | 0x463a50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x463a50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 105 | 0x463a54 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 106 | 0x463a58 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 107 | 0x463a58 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xcc, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xcc, 4) | inferred |
| 108 | 0x463a58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 109 | 0x463a5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 110 | 0x463a5c | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xce, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xce, 4) | inferred |
| 111 | 0x463a5c | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 112 | 0x463a5c | (unique, 0xc200, 8) = ptradd((unique, 0x100001cd, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 113 | 0x463a68 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000a5, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000a5, 8) | inferred |
| 114 | 0x463a68 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xd8, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xd8, 4) | inferred |
| 115 | 0x463a68 | (unique, 0x100000a5, 8) = copy((const, 0x83b0e5, 8)) | (unique, 0x100000a5, 8) | (const, 0x83b0e5, 8) | inferred |
| 116 | 0x463a6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x463a6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 118 | 0x463a70 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 119 | 0x463a74 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 120 | 0x463a74 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xe4, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xe4, 4) | inferred |
| 121 | 0x463a74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 122 | 0x463a78 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 123 | 0x463a78 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xe6, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xe6, 4) | inferred |
| 124 | 0x463a78 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 125 | 0x463a78 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 126 | 0x463a84 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000ad, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000ad, 8) | inferred |
| 127 | 0x463a84 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xf0, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xf0, 4) | inferred |
| 128 | 0x463a84 | (unique, 0x100000ad, 8) = copy((const, 0x83b0f2, 8)) | (unique, 0x100000ad, 8) | (const, 0x83b0f2, 8) | inferred |
| 129 | 0x463a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x463a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 131 | 0x463a8c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 132 | 0x463a90 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 133 | 0x463a90 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xfc, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xfc, 4) | inferred |
| 134 | 0x463a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 135 | 0x463a94 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 136 | 0x463a94 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0xfe, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0xfe, 4) | inferred |
| 137 | 0x463a94 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 138 | 0x463a94 | (unique, 0xc200, 8) = ptradd((unique, 0x1000020d, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 139 | 0x463aa0 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000b5, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000b5, 8) | inferred |
| 140 | 0x463aa0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x108, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x108, 4) | inferred |
| 141 | 0x463aa0 | (unique, 0x100000b5, 8) = copy((const, 0x83b0fc, 8)) | (unique, 0x100000b5, 8) | (const, 0x83b0fc, 8) | inferred |
| 142 | 0x463aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x463aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 144 | 0x463aa8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 145 | 0x463aac | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 146 | 0x463aac | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x114, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x114, 4) | inferred |
| 147 | 0x463aac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 148 | 0x463ab0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 149 | 0x463ab0 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x116, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x116, 4) | inferred |
| 150 | 0x463ab0 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 151 | 0x463ab0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000022d, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 152 | 0x463abc | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000bd, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000bd, 8) | inferred |
| 153 | 0x463abc | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x120, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x120, 4) | inferred |
| 154 | 0x463abc | (unique, 0x100000bd, 8) = copy((const, 0x83b107, 8)) | (unique, 0x100000bd, 8) | (const, 0x83b107, 8) | inferred |
| 155 | 0x463ac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x463ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 157 | 0x463ac4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 158 | 0x463ac8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 159 | 0x463ac8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x12c, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x12c, 4) | inferred |
| 160 | 0x463ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 161 | 0x463acc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 162 | 0x463acc | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x12e, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x12e, 4) | inferred |
| 163 | 0x463acc | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 164 | 0x463acc | (unique, 0xc200, 8) = ptradd((unique, 0x1000024d, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024d, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 165 | 0x463ad8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000c5, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000c5, 8) | inferred |
| 166 | 0x463ad8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x138, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x138, 4) | inferred |
| 167 | 0x463ad8 | (unique, 0x100000c5, 8) = copy((const, 0x83b11a, 8)) | (unique, 0x100000c5, 8) | (const, 0x83b11a, 8) | inferred |
| 168 | 0x463adc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x463adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 170 | 0x463ae0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 171 | 0x463ae4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 172 | 0x463ae4 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x144, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x144, 4) | inferred |
| 173 | 0x463ae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 174 | 0x463ae8 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 175 | 0x463ae8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 176 | 0x463ae8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x149, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x149, 4) | inferred |
| 177 | 0x463ae8 | (ram, 0x9bed68, 8) = indirect((ram, 0x9bed68, 8), (const, 0x14b, 4)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8), (const, 0x14b, 4) | inferred |
| 178 | 0x463ae8 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 179 | 0x463ae8 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 180 | 0x463ae8 | (unique, 0xef00, 8) = ptradd((unique, 0x1000026d, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000026d, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 181 | 0x463ae8 | (unique, 0x74100, 8) = ptradd((unique, 0x1000027d, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000027d, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 182 | 0x463af4 | return  |  | (const, 0x0, 8) | inferred |
| 183 | 0x463af4 | (ram, 0x9bed68, 8) = copy((ram, 0x9bed68, 8)) | (ram, 0x9bed68, 8) | (ram, 0x9bed68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46396c\n0x463af4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46396c | 0x463af4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46396c\n0x463af7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46396c | 0x463af7 | 99 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RadioSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000031d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000335, 8) |
| global_write | addr: (unique, 0x10000345, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |

## Call Graph

```mermaid
flowchart LR
    RadioSelection["RadioSelection"]
    RadioSelection_caller["RadioSelection"]
    RadioSelection_caller --> RadioSelection
    GetDatabase_callee["GetDatabase"]
    RadioSelection -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    RadioSelection -->|"call"| Register_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
    GetTexture_callee["GetTexture"]
    RadioSelection -->|"call"| GetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RadioSelection` | `AudioScreen::RadioSelection` | `0x31ac30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x4639b0` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x4639b4` | No | Yes | Register |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x4639c0` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x4639dc` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x4639f8` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x463a14` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x463a30` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x463a4c` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x463a68` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x463a84` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x463aa0` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x463abc` | No | Yes | GetTexture |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x463ad8` | No | Yes | GetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6c8` | — | — | DATA | No | Yes |
| `0x31ac3c` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | COMPUTED_CALL | Yes | Yes |
| `0x86ed00` | — | — | INDIRECTION | No | Yes |
| `0x8a8850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AudioScreen::RadioSelection::RadioSelection | RadioSelection | WRITE | Yes | Yes |

## Class Context: `RadioSelection`

```mermaid
classDiagram
    class RadioSelection {
        SettingSelection super_SettingSelection
        RwTexture *[12] radioTex
        CVector2D ul
        CVector2D lr
        RadioSelection()
        ~RadioSelection()
        RadioSelection()
        ~RadioSelection()
        ~RadioSelection()
    }
    note "No inheritance relations found"
```

