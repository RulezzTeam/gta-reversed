# Function: `CharSelectScreen`

> **Qualified Name:** `CharSelectScreen::CharSelectScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b124` |
| **Signature** | `void CharSelectScreen(CharSelectScreen * this, char * tag, bool withBack)` |
| **Return Type** | `void` |
| **Namespace** | `CharSelectScreen` |
| **Class** | `CharSelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x45b124` .. `0x45b297` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1956
DWARF DIE: 2d40fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CharSelectScreen(CharSelectScreen * this, char * tag, bool withBack)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b124
 * Qualified namespace: CharSelectScreen
 * Class / struct (namespace): CharSelectScreen
 * Signature: void CharSelectScreen(CharSelectScreen * this, char * tag, bool withBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: RwTexture * | RwTexture
 */

/* MobileMenu.cpp:1956
   DWARF DIE: 2d40fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CharSelectScreen(CharSelectScreen * this, char * tag, bool
   withBack) */

void __thiscall CharSelectScreen::CharSelectScreen(CharSelectScreen *this,char *tag,bool withBack)

{
  long lVar1;
  int iVar2;
  RwTexture *pRVar3;
  RwTexture *texture;
  char acStack_138 [256];
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* Begin: inline void SelectScreen(SelectScreen * this, char * tag, bool
                       withBack)
                       Begin: inline void MenuScreen(MenuScreen * this, bool withBack) */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__MenuScreen_00925a40;
  (this->super_SelectScreen).super_MenuScreen.hasBack = withBack;
  pRVar3 = TextureDatabaseRuntime::GetTexture("menu_selector");
                    /* Begin: inline void OSArray(OSArray<float> * this) */
  pRVar3->refCount = pRVar3->refCount + 1;
  (this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen =
       (_func_int **)&PTR__SelectScreen_00925cb8;
  (this->super_SelectScreen).super_MenuScreen.arrowTex = pRVar3;
  (this->super_SelectScreen).super_MenuScreen.opacity = 0.0;
  (this->super_SelectScreen).titleTag = tag;
  *(undefined8 *)((long)&(this->super_SelectScreen).selected.dataPtr + 5) = 0;
  (this->super_SelectScreen).items.dataPtr = (MenuSelection **)0x0;
  (this->super_SelectScreen).items.numAlloced = 0;
  (this->super_SelectScreen).items.numEntries = 0;
  (this->super_SelectScreen).selected.dataPtr = (float *)0x0;
  (this->super_SelectScreen).selected.numAlloced = 0;
  (this->super_SelectScreen).selected.numEntries = 0;
                    /* Begin: inline RwTexture * GetCharTex(CharSelectScreen * this)
                       Unresolved local var: char[256] buffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwTexture * ret@[???] */
  iVar2 = rand();
  sprintf(acStack_138,"menu_char%d",iVar2 % 8);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  pRVar3 = TextureDatabaseRuntime::GetTexture(acStack_138);
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  texture = (RwTexture *)0x0;
  pRVar3->refCount = pRVar3->refCount + 1;
  this->curCharTex = pRVar3;
  this->newCharTex = (RwTexture *)0x0;
  do {
    if (texture != (RwTexture *)0x0) {
      RwTextureDestroy(texture);
      this->newCharTex = (RwTexture *)0x0;
    }
                    /* Begin: inline RwTexture * GetCharTex(CharSelectScreen * this)
                       Unresolved local var: char[256] buffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwTexture * ret@[???] */
    iVar2 = rand();
    sprintf(acStack_138,"menu_char%d",iVar2 % 8);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
    texture = TextureDatabaseRuntime::GetTexture(acStack_138);
    texture->refCount = texture->refCount + 1;
    this->newCharTex = texture;
  } while (texture == this->curCharTex);
  this->charCountdown = 5.0;
  iVar2 = rand();
  this->panelFlip = iVar2 % 3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b138` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x45b140` | **INT_ADD** | `(unique, 0x10000350, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x45b140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x45b140` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 4 | `0x45b164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (unique, 0x10000358, 8)` | Store value to memory address |
| 5 | `0x45b164` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0x925a40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45b164` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x45b164` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x45b164` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x45b164` | **CAST** | `(unique, 0x10000358, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 10 | `0x45b168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 11 | `0x45b168` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45b168` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x45b168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000227, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45b16c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000ce, 8)` | Direct function call |
| 15 | `0x45b16c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x45b16c` | **COPY** | `(unique, 0x100000ce, 8)` | `(const, 0x83ae14, 8)` | Direct copy/assignment of a value |
| 17 | `0x45b174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x45b174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x45b180` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x45b188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 21 | `0x45b188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x45b18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (unique, 0x10000360, 8)` | Store value to memory address |
| 23 | `0x45b18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x45b18c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0x925cb8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x45b18c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x45b18c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x45b18c` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x45b18c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x45b18c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x45b18c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x45b18c` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 32 | `0x45b190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x45b190` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x45b190` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x45b190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x45b194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 37 | `0x45b194` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x45b194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x45b198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x45b198` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x45b198` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000156, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x45b198` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x45b198` | **INT_ADD** | `(unique, 0x10000370, 8)` | `(unique, 0x10000368, 8), (const, 0x5, 8)` | Integer addition |
| 44 | `0x45b198` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0x100002d0, 8)` | Type cast without changing bit representation |
| 45 | `0x45b198` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 46 | `0x45b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x45b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x45b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x45b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000186, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x10000196, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x45b19c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x45b19c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x45b19c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x45b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x45b19c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x45b19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x45b1a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 71 | `0x45b1a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x45b1bc` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Signed integer remainder / modulo |
| 73 | `0x45b1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x45b1c8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8), (u...` | Direct function call |
| 75 | `0x45b1c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x45b1c8` | **COPY** | `(unique, 0x100000d6, 8)` | `(const, 0x83b051, 8)` | Direct copy/assignment of a value |
| 77 | `0x45b1cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x45b1d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x23700, 8)` | Direct function call |
| 79 | `0x45b1d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x45b1d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x45b1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x45b1dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x45b1e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x45b1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 85 | `0x45b1e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x45b1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x45b1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x45b1e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x45b1e8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x45b1ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x45b1ec` | **CBRANCH** | `` | `(ram, 0x45b1f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x45b1ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x45b1ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x45b1f0` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x45b1f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x45b1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x45b1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x45b1f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 99 | `0x45b1f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x45b1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x45b20c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Signed integer remainder / modulo |
| 102 | `0x45b210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x45b218` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000de, 8), (u...` | Direct function call |
| 104 | `0x45b218` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x45b218` | **COPY** | `(unique, 0x100000de, 8)` | `(const, 0x83b051, 8)` | Direct copy/assignment of a value |
| 106 | `0x45b21c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x45b220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x23700, 8)` | Direct function call |
| 108 | `0x45b220` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x45b224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x45b224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x45b228` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 112 | `0x45b22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 113 | `0x45b22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x45b230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x45b230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x45b234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 117 | `0x45b234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x45b238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 119 | `0x45b23c` | **CBRANCH** | `` | `(ram, 0x45b1ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x45b244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 121 | `0x45b244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x45b248` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 123 | `0x45b248` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x45b268` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 125 | `0x45b26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 126 | `0x45b26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x45b270` | **INT_ADD** | `(unique, 0x10000378, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 128 | `0x45b270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x45b270` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 130 | `0x45b278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 131 | `0x45b27c` | **CBRANCH** | `` | `(ram, 0x45b294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x45b290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x45b294` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 134 | `0x45b294` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 135 | `0x45b294` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SREM | Signed integer remainder / modulo |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 837 | 912 | 75 |
| local_38 | (register, 0x4040, 8) | ? | — | 29 | 740 | 711 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 740 | 741 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 741 | 742 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 742 | 743 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 743 | 750 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 744 | 751 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 744 | 751 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 745 | 746 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 745 | 751 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 746 | 747 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 747 | 750 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 304 | 749 | 445 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 749 | 749 | 0 |
| withBack | (register, 0x4010, 1) | ? | — | 58 | 58 | 0 |
| tag | (register, 0x4008, 8) | ? | — | 98 | 98 | 0 |
| lVar1 | (unique, 0x1000005a, 8) | ? | — | 28 | 369 | 341 |
| iVar2 | (register, 0x4000, 4) | ? | — | 108 | 141 | 33 |
| iVar2 | (register, 0x4000, 4) | ? | — | 191 | 216 | 25 |
| iVar2 | (register, 0x4000, 4) | ? | — | 267 | 292 | 25 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 60 | 841 | 781 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 161 | 862 | 701 |
| texture | (register, 0x4000, 8) | ? | — | 183 | 548 | 365 |
| texture | (register, 0x4000, 8) | ? | — | 166 | 548 | 382 |
| texture | (register, 0x4000, 8) | ? | — | 236 | 869 | 633 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CharSelectScreen * | 1 |
| withBack | bool | 1 |
| tag | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x45b1ec | INDIRECT@0x45b1f0, MULTIEQUAL@0x45b1f8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x45b1f8 | INDIRECT@0x45b1f8 |
| texture | (register, 0x4000, 8) | 0x45b1ec | INT_NOTEQUAL@0x45b1ec, CALL@0x45b1f0 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 78

## Decompiler AST

Nodes: 280 | Edges: 279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b124 | — |
| block_1 | BlockNode | B1 | 0x45b1ec | — |
| block_2 | BlockNode | B2 | 0x45b1f0 | — |
| block_3 | BlockNode | B3 | 0x45b1f8 | — |
| block_4 | BlockNode | B4 | 0x45b240 | — |
| block_5 | BlockNode | B5 | 0x45b294 | — |
| block_6 | BlockNode | B6 | 0x45b280 | — |
| stmt_0 | StmtNode | call | 0x45b138 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b140 | 1 |
| expr_3 | ExprNode | (unique, 0x10000350, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x45b140 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45b140 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000350, 8) | — | — |
| stmt_8 | StmtNode | store | 0x45b164 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a8, 8), (unique, 0x10000358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45b164 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0x925a40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45b164 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x45b164 | 7 |
| expr_15 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x45b164 | 8 |
| expr_17 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x45b164 | 9 |
| expr_19 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_20 | StmtNode | store | 0x45b168 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x45b168 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45b168 | 12 |
| expr_25 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45b168 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000227, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | call | 0x45b16c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45b16c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45b16c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ce, 8) (const, 0x83ae14, 8) | — | — |
| stmt_34 | StmtNode | load | 0x45b174 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45b174 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45b180 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | store | 0x45b188 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45b188 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_44 | StmtNode | store | 0x45b18c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (unique, 0x10000360, 8) | — | — |
| stmt_46 | StmtNode | store | 0x45b18c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x45b18c | 24 |
| expr_49 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0x925cb8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45b18c | 25 |
| expr_51 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x45b18c | 26 |
| expr_53 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45b18c | 27 |
| expr_55 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x45b18c | 28 |
| expr_57 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45b18c | 29 |
| expr_59 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45b18c | 30 |
| expr_61 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x45b18c | 31 |
| expr_63 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_64 | StmtNode | store | 0x45b190 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45b190 | 33 |
| expr_67 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45b190 | 34 |
| expr_69 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x45b190 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | store | 0x45b194 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45b194 | 37 |
| expr_75 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x45b194 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | store | 0x45b198 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x45b198 | 40 |
| expr_81 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x45b198 | 41 |
| expr_83 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000156, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45b198 | 42 |
| expr_85 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x45b198 | 43 |
| expr_87 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000368, 8), (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x45b198 | 44 |
| expr_89 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100002d0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x45b198 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000370, 8) | — | — |
| stmt_92 | StmtNode | store | 0x45b19c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x45b19c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x45b19c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x45b19c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x45b19c | 50 |
| expr_101 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x45b19c | 51 |
| expr_103 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x45b19c | 52 |
| expr_105 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000186, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x45b19c | 53 |
| expr_107 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000196, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x45b19c | 54 |
| expr_109 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x45b19c | 55 |
| expr_111 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000297, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x45b19c | 56 |
| expr_113 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x45b19c | 57 |
| expr_115 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x45b19c | 58 |
| expr_117 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x45b19c | 59 |
| expr_119 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x45b19c | 60 |
| expr_121 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x45b19c | 61 |
| expr_123 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x45b19c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x45b19c | 63 |
| expr_127 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45b19c | 64 |
| expr_129 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x45b19c | 65 |
| expr_131 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x45b19c | 66 |
| expr_133 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x45b19c | 67 |
| expr_135 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000338, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x45b19c | 68 |
| expr_137 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x45b19c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x45b1a0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x45b1a0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x45b1bc | 72 |
| expr_145 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x45b1c0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x45b1c8 | 74 |
| expr_149 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8), (uniq... | — | — |
| stmt_150 | StmtNode | assignment | 0x45b1c8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45b1c8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d6, 8) (const, 0x83b051, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x45b1cc | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x45b1d0 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x45b1d0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4) | — | — |
| stmt_160 | StmtNode | load | 0x45b1d8 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x45b1d8 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x45b1dc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x45b1e0 | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | store | 0x45b1e4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x45b1e4 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_172 | StmtNode | store | 0x45b1e8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | store | 0x45b1e8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x45b1e8 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x45b1e8 | 89 |
| expr_179 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x45b1ec | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x45b1ec | 91 |
| expr_183 | ExprNode | None (ram, 0x45b1f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x45b1ec | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x45b1ec | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | call | 0x45b1f0 | 94 |
| expr_189 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x45b1f0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | — | — |
| stmt_192 | StmtNode | store | 0x45b1f4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x45b1f4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_196 | StmtNode | call | 0x45b1f8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x45b1f8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x45b1f8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x45b20c | 101 |
| expr_203 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x45b210 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_206 | StmtNode | call | 0x45b218 | 103 |
| expr_207 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000de, 8), (uniq... | — | — |
| stmt_208 | StmtNode | assignment | 0x45b218 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x45b218 | 105 |
| expr_211 | ExprNode | (unique, 0x100000de, 8) (const, 0x83b051, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x45b21c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x45b220 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x45b220 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xec, 4) | — | — |
| stmt_218 | StmtNode | load | 0x45b224 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x45b224 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x45b228 | 111 |
| expr_223 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | store | 0x45b22c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45b22c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_228 | StmtNode | load | 0x45b230 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x45b230 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_232 | StmtNode | store | 0x45b234 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x45b234 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x45b238 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x45b23c | 119 |
| expr_239 | ExprNode | None (ram, 0x45b1ec, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | store | 0x45b244 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x45b244 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_244 | StmtNode | call | 0x45b248 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x45b248 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x45b268 | 124 |
| expr_249 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_250 | StmtNode | store | 0x45b26c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x45b26c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x45b270 | 127 |
| expr_255 | ExprNode | (unique, 0x10000378, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | load | 0x45b270 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x45b270 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000378, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x45b278 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x45b27c | 131 |
| expr_263 | ExprNode | None (ram, 0x45b294, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | return | 0x45b290 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | call | 0x45b294 | 133 |
| expr_267 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_268 | StmtNode | return | 0x45b294 | 134 |
| expr_269 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x45b294 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x153, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b138 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x45b140 | (unique, 0x10000350, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x10000350, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 2 | 0x45b140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x45b140 | (unique, 0xc200, 8) = cast((unique, 0x10000350, 8)) | (unique, 0xc200, 8) | (unique, 0x10000350, 8) | inferred |
| 4 | 0x45b164 | *((unique, 0x100002a8, 8)) = (unique, 0x10000358, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (unique, 0x10000358, 8) | exact |
| 5 | 0x45b164 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0x925a40, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0x925a40, 8) | inferred |
| 6 | 0x45b164 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x45b164 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 8 | 0x45b164 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x45b164 | (unique, 0x10000358, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x10000358, 8) | (unique, 0x100000e6, 8) | inferred |
| 10 | 0x45b168 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 11 | 0x45b168 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x45b168 | (unique, 0x10000227, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 13 | 0x45b168 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000227, 8), (const, 0x14, 8) | inferred |
| 14 | 0x45b16c | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000ce, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000ce, 8) | inferred |
| 15 | 0x45b16c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x45b16c | (unique, 0x100000ce, 8) = copy((const, 0x83ae14, 8)) | (unique, 0x100000ce, 8) | (const, 0x83ae14, 8) | inferred |
| 17 | 0x45b174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x45b174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 19 | 0x45b180 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 20 | 0x45b188 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 21 | 0x45b188 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 22 | 0x45b18c | *((unique, 0x100002b8, 8)) = (unique, 0x10000360, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (unique, 0x10000360, 8) | exact |
| 23 | 0x45b18c | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 24 | 0x45b18c | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0x925cb8, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0x925cb8, 8) | inferred |
| 25 | 0x45b18c | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x45b18c | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x45b18c | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x45b18c | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 29 | 0x45b18c | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 30 | 0x45b18c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 31 | 0x45b18c | (unique, 0x10000360, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x10000360, 8) | (unique, 0x100000ee, 8) | inferred |
| 32 | 0x45b190 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x45b190 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x45b190 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 35 | 0x45b190 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | inferred |
| 36 | 0x45b194 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 37 | 0x45b194 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x45b194 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x18, 8) | inferred |
| 39 | 0x45b198 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 40 | 0x45b198 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x45b198 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x30, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000156, 8), (const, 0x30, 8) | inferred |
| 42 | 0x45b198 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 43 | 0x45b198 | (unique, 0x10000370, 8) = (unique, 0x10000368, 8) + (const, 0x5, 8) | (unique, 0x10000370, 8) | (unique, 0x10000368, 8), (const, 0x5, 8) | exact |
| 44 | 0x45b198 | (unique, 0x10000368, 8) = cast((unique, 0x100002d0, 8)) | (unique, 0x10000368, 8) | (unique, 0x100002d0, 8) | inferred |
| 45 | 0x45b198 | (unique, 0xcb00, 8) = cast((unique, 0x10000370, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000370, 8) | inferred |
| 46 | 0x45b19c | *((unique, 0x10000062, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | exact |
| 47 | 0x45b19c | *((unique, 0x10000300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 4) | exact |
| 48 | 0x45b19c | *((unique, 0x1000006a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | exact |
| 49 | 0x45b19c | *((unique, 0x10000330, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 4) | exact |
| 50 | 0x45b19c | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x45b19c | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x45b19c | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x20, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000186, 8), (const, 0x20, 8) | inferred |
| 53 | 0x45b19c | (unique, 0x10000297, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x30, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000196, 8), (const, 0x30, 8) | inferred |
| 54 | 0x45b19c | (unique, 0x10000062, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 55 | 0x45b19c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 56 | 0x45b19c | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x45b19c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x20, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x20, 8) | inferred |
| 58 | 0x45b19c | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x45b19c | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x45b19c | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x20, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x20, 8) | inferred |
| 61 | 0x45b19c | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x4, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x4, 8) | inferred |
| 62 | 0x45b19c | *((unique, 0x10000318, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 4) | exact |
| 63 | 0x45b19c | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x45b19c | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x30, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x30, 8) | inferred |
| 65 | 0x45b19c | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 66 | 0x45b19c | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x45b19c | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x30, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0x30, 8) | inferred |
| 68 | 0x45b19c | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x4, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x4, 8) | inferred |
| 69 | 0x45b19c | *((unique, 0x10000348, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0x0, 4) | exact |
| 70 | 0x45b1a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 71 | 0x45b1a0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4) | inferred |
| 72 | 0x45b1bc | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 73 | 0x45b1c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 74 | 0x45b1c8 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000d6, 8), (unique, 0x79a00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8), ... | inferred |
| 75 | 0x45b1c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x98, 4) | inferred |
| 76 | 0x45b1c8 | (unique, 0x100000d6, 8) = copy((const, 0x83b051, 8)) | (unique, 0x100000d6, 8) | (const, 0x83b051, 8) | inferred |
| 77 | 0x45b1cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 78 | 0x45b1d0 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x45b1d0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4) | inferred |
| 80 | 0x45b1d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x45b1d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 82 | 0x45b1dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x45b1e0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 84 | 0x45b1e4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 85 | 0x45b1e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 86 | 0x45b1e8 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 87 | 0x45b1e8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 88 | 0x45b1e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 89 | 0x45b1e8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 90 | 0x45b1ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x45b1ec | if ((unique, 0x31600, 1)) goto (ram, 0x45b1f8, 1) |  | (ram, 0x45b1f8, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x45b1ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x45b1ec | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 94 | 0x45b1f0 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x45b1f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xba, 4) | inferred |
| 96 | 0x45b1f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 97 | 0x45b1f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 98 | 0x45b1f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 99 | 0x45b1f8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4) | inferred |
| 100 | 0x45b1f8 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 101 | 0x45b20c | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 102 | 0x45b210 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 103 | 0x45b218 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000de, 8), (unique, 0x79a00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000de, 8), ... | inferred |
| 104 | 0x45b218 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe3, 4) | inferred |
| 105 | 0x45b218 | (unique, 0x100000de, 8) = copy((const, 0x83b051, 8)) | (unique, 0x100000de, 8) | (const, 0x83b051, 8) | inferred |
| 106 | 0x45b21c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 107 | 0x45b220 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x45b220 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xec, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xec, 4) | inferred |
| 109 | 0x45b224 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x45b224 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 111 | 0x45b228 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 112 | 0x45b22c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 113 | 0x45b22c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 114 | 0x45b230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x45b230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 116 | 0x45b234 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 117 | 0x45b234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 118 | 0x45b238 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 119 | 0x45b23c | if ((register, 0x108, 1)) goto (ram, 0x45b1ec, 1) |  | (ram, 0x45b1ec, 1), (register, 0x108, 1) | inferred |
| 120 | 0x45b244 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 121 | 0x45b244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 122 | 0x45b248 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 123 | 0x45b248 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4) | inferred |
| 124 | 0x45b268 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 125 | 0x45b26c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 126 | 0x45b26c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 127 | 0x45b270 | (unique, 0x10000378, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x10000378, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 128 | 0x45b270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x45b270 | (unique, 0xc200, 8) = cast((unique, 0x10000378, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8) | inferred |
| 130 | 0x45b278 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 131 | 0x45b27c | if ((register, 0x108, 1)) goto (ram, 0x45b294, 1) |  | (ram, 0x45b294, 1), (register, 0x108, 1) | inferred |
| 132 | 0x45b290 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x45b294 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 134 | 0x45b294 | return  |  | (const, 0x1, 4) | inferred |
| 135 | 0x45b294 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x153, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x45b124\n0x45b1e8"]
    BB1["Block 1\n0x45b1ec\n0x45b1ec"]
    BB2["Block 2\n0x45b1f0\n0x45b1f4"]
    BB3["Block 3\n0x45b1f8\n0x45b23c"]
    BB4["Block 4\n0x45b240\n0x45b27c"]
    BB5["Block 5\n0x45b294\n0x45b294"]
    BB6["Block 6\n0x45b280\n0x45b290"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b124 | 0x45b1e8 | 0 | 1 |
| 1 | 0x45b1ec | 0x45b1ec | 2 | 2 |
| 2 | 0x45b1f0 | 0x45b1f4 | 1 | 1 |
| 3 | 0x45b1f8 | 0x45b23c | 2 | 2 |
| 4 | 0x45b240 | 0x45b27c | 1 | 2 |
| 5 | 0x45b294 | 0x45b294 | 1 | 0 |
| 6 | 0x45b280 | 0x45b290 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x45b124\n0x45b1c7"]
    BB1["Block 1\n0x45b1c8\n0x45b1eb"]
    BB2["Block 2\n0x45b1ec\n0x45b1ef"]
    BB3["Block 3\n0x45b1f0\n0x45b1f7"]
    BB4["Block 4\n0x45b1f8\n0x45b217"]
    BB5["Block 5\n0x45b218\n0x45b23f"]
    BB6["Block 6\n0x45b240\n0x45b27f"]
    BB7["Block 7\n0x45b280\n0x45b293"]
    BB8["Block 8\n0x45b294\n0x45b297"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b124 | 0x45b1c7 | 41 |
| 1 | 0x45b1c8 | 0x45b1eb | 9 |
| 2 | 0x45b1ec | 0x45b1ef | 1 |
| 3 | 0x45b1f0 | 0x45b1f7 | 2 |
| 4 | 0x45b1f8 | 0x45b217 | 8 |
| 5 | 0x45b218 | 0x45b23f | 10 |
| 6 | 0x45b240 | 0x45b27f | 16 |
| 7 | 0x45b280 | 0x45b293 | 5 |
| 8 | 0x45b294 | 0x45b297 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CharSelectScreen * |
| parameter | withBack | bool |
| parameter | tag | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002b8, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x10000300, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000330, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CharSelectScreen["CharSelectScreen"]
    CharSelectScreen_caller["CharSelectScreen"]
    CharSelectScreen_caller --> CharSelectScreen
    None_callee[""]
    CharSelectScreen -->|"call"| None_callee
    GetTexture_callee["GetTexture"]
    CharSelectScreen -->|"call"| GetTexture_callee
    rand_callee["rand"]
    CharSelectScreen -->|"call"| rand_callee
    sprintf_callee["sprintf"]
    CharSelectScreen -->|"call"| sprintf_callee
    GetTexture_callee["GetTexture"]
    CharSelectScreen -->|"call"| GetTexture_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    CharSelectScreen -->|"call"| RwTextureDestroy_callee
    rand_callee["rand"]
    CharSelectScreen -->|"call"| rand_callee
    sprintf_callee["sprintf"]
    CharSelectScreen -->|"call"| sprintf_callee
    GetTexture_callee["GetTexture"]
    CharSelectScreen -->|"call"| GetTexture_callee
    rand_callee["rand"]
    CharSelectScreen -->|"call"| rand_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CharSelectScreen -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CharSelectScreen` | `CharSelectScreen` | `0x321420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x45b138` | No | No |  |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45b16c` | No | Yes | GetTexture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x45b1a0` | No | Yes | rand |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x45b1c8` | No | Yes | sprintf |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45b1d0` | No | Yes | GetTexture |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x45b1f0` | No | Yes | RwTextureDestroy |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x45b1f8` | No | Yes | rand |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x45b218` | No | Yes | sprintf |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45b220` | No | Yes | GetTexture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x45b248` | No | Yes | rand |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x45b294` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ac0` | — | — | DATA | No | Yes |
| `0x32142c` | CharSelectScreen::CharSelectScreen | CharSelectScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eae8` | — | — | INDIRECTION | No | Yes |
| `0x8a7f18` | — | — | DATA | No | Yes |

## Class Context: `CharSelectScreen`

```mermaid
classDiagram
    class CharSelectScreen {
        SelectScreen super_SelectScreen
        RwTexture * curCharTex
        RwTexture * newCharTex
        float charCountdown
        int panelFlip
        CharSelectScreen()
        Render()
        Update()
        CharSelectScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925ca8`
