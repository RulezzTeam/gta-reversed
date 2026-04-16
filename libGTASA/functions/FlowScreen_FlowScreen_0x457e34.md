# Function: `FlowScreen`

> **Qualified Name:** `FlowScreen::FlowScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457e34` |
| **Signature** | `void FlowScreen(FlowScreen * this, bool withBack, bool isPauseScreen)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x457e34` .. `0x45800f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4117
DWARF DIE: 2d0ea4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FlowScreen(FlowScreen * this, bool withBack, bool isPauseScreen)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457e34
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void FlowScreen(FlowScreen * this, bool withBack, bool isPauseScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: FlowScreen * | FlowScreen
 * TYPE: bool | bool
 * TYPE: RwTexture * | RwTexture
 * TYPE: int | int
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4117
   DWARF DIE: 2d0ea4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FlowScreen(FlowScreen * this, bool withBack, bool isPauseScreen)
    */

void __thiscall FlowScreen::FlowScreen(FlowScreen *this,bool withBack,bool isPauseScreen)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  RwTexture *pRVar4;
  RwTexture *texture;
  char acStack_138 [256];
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* Begin: inline void MenuScreen(MenuScreen * this, bool withBack) */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  (this->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__MenuScreen_00925a40;
  (this->super_MenuScreen).hasBack = withBack;
  pRVar4 = TextureDatabaseRuntime::GetTexture("menu_selector");
  pRVar4->refCount = pRVar4->refCount + 1;
  (this->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__FlowScreen_00925b20;
  (this->super_MenuScreen).arrowTex = pRVar4;
  (this->super_MenuScreen).opacity = 0.0;
  (this->super_MenuScreen).field_0x15 = isPauseScreen;
  (this->items).numAlloced = 0;
  (this->items).numEntries = 0;
  (this->items).dataPtr = (MenuItem *)0x0;
  bVar2 = Menu_IsPlayingGame(true);
  if ((bVar2) && (gMobileMenu.InitializedForSignOut == false)) {
    this->presentsTex = (RwTexture *)0x0;
    this->curCharTex = (RwTexture *)0x0;
    this->newCharTex = (RwTexture *)0x0;
    this->hasBriefs = CMessages::PreviousBriefs[0].pMessage != (GxtChar *)0x0;
  }
  else {
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
    pRVar4 = TextureDatabaseRuntime::GetTexture("menu_mainpresents");
    pRVar4->refCount = pRVar4->refCount + 1;
    this->presentsTex = pRVar4;
    this->hasBriefs = false;
                    /* Begin: inline RwTexture * GetCharTex(FlowScreen * this)
                       Unresolved local var: char[256] buffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwTexture * ret@[???] */
    iVar3 = rand();
    sprintf(acStack_138,"menu_main%d",iVar3 % 4 + 1);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
    pRVar4 = TextureDatabaseRuntime::GetTexture(acStack_138);
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
    texture = (RwTexture *)0x0;
    pRVar4->refCount = pRVar4->refCount + 1;
    this->curCharTex = pRVar4;
    this->newCharTex = (RwTexture *)0x0;
    do {
      if (texture != (RwTexture *)0x0) {
        RwTextureDestroy(texture);
        this->newCharTex = (RwTexture *)0x0;
      }
                    /* Begin: inline RwTexture * GetCharTex(FlowScreen * this)
                       Unresolved local var: char[256] buffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwTexture * ret@[???] */
      iVar3 = rand();
      sprintf(acStack_138,"menu_main%d",iVar3 % 4 + 1);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
      texture = TextureDatabaseRuntime::GetTexture(acStack_138);
      texture->refCount = texture->refCount + 1;
      this->newCharTex = texture;
    } while (texture == this->curCharTex);
    this->charCountdown = 5.0;
    iVar3 = rand();
    this->panelFlip = iVar3 % 3;
  }
  this->selectOnScroll = false;
  this->selectedItem = 0;
  this->curItemOffset = 0.0;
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
| 0 | `0x457e48` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x457e50` | **INT_ADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x457e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x457e50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 4 | `0x457e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x100002ba, 8)` | Store value to memory address |
| 5 | `0x457e74` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x457e74` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x457e74` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0x925a40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x457e74` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x457e74` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x457e74` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 11 | `0x457e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 12 | `0x457e78` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x457e78` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x457e78` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x457e78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000110, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x457e7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 17 | `0x457e7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x457e7c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x457e7c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x457e7c` | **COPY** | `(unique, 0x100000d8, 8)` | `(const, 0x83ae14, 8)` | Direct copy/assignment of a value |
| 21 | `0x457e84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x457e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x457e8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x457e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x457e94` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x457e94` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x457e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x457e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x100002c2, 8)` | Store value to memory address |
| 29 | `0x457e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 30 | `0x457e98` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x457e98` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x457e98` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x457e98` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x457e98` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0x925b20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x457e98` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x457e98` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x457e98` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x457e98` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x457e98` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 40 | `0x457ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x457ea0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x457ea0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x457ea0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x457ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x457ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 46 | `0x457ea4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x457ea4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x457ea4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x457ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x457ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x457ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x457ea8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x457ea8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x457ea8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x457ea8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x457ea8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x457ea8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x457ea8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x457ea8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x457ea8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x457ea8` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x457ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x457eac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 64 | `0x457eac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x457eac` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x457eac` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x457eb0` | **CBRANCH** | `` | `(ram, 0x457ee8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 68 | `0x457ec0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7f5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x457ec0` | **CBRANCH** | `` | `(ram, 0x457ee8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x457ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x457ec4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x457ec4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x457ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x457ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x457ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x457ec8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x457ec8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x457ec8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x457ec8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x457ec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x457ec8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x457ed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xda04d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x457ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 84 | `0x457ee0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x457ee0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x457ee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x457ee4` | **BRANCH** | `` | `(ram, 0x457fe0, 1)` | Unconditional jump to target address |
| 88 | `0x457ef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x100000e0, 8)` | Direct function call |
| 89 | `0x457ef0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x457ef0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x457ef0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x457ef0` | **COPY** | `(unique, 0x100000e0, 8)` | `(const, 0x83af22, 8)` | Direct copy/assignment of a value |
| 93 | `0x457ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x457ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x457ef8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x457efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 97 | `0x457efc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x457efc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x457efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x457f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 101 | `0x457f00` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x457f00` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x457f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x457f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x457f04` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x457f04` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x457f04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x457f08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 109 | `0x457f08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x457f08` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x457f08` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x457f20` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| 113 | `0x457f28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 114 | `0x457f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x457f34` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000e8, 8), (u...` | Direct function call |
| 116 | `0x457f34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x457f34` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x457f34` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x457f34` | **COPY** | `(unique, 0x100000e8, 8)` | `(const, 0x83af34, 8)` | Direct copy/assignment of a value |
| 120 | `0x457f38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x457f3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x23700, 8)` | Direct function call |
| 122 | `0x457f3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x457f3c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x457f3c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x457f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x457f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x457f48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x457f4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x457f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 130 | `0x457f50` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x457f50` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x457f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x457f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 134 | `0x457f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x457f54` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x457f54` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x457f54` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x457f54` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x457f54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x457f54` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x457f58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x457f58` | **CBRANCH** | `` | `(ram, 0x457f64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x457f58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x457f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x457f58` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x457f58` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x457f5c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 148 | `0x457f5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x457f5c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x457f5c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x457f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 152 | `0x457f60` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x457f60` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x457f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x457f64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 156 | `0x457f64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x457f64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x457f64` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x457f64` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x457f64` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x457f64` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x457f78` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| 163 | `0x457f7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x457f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x457f88` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000f0, 8), (u...` | Direct function call |
| 166 | `0x457f88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x457f88` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x457f88` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x457f88` | **COPY** | `(unique, 0x100000f0, 8)` | `(const, 0x83af34, 8)` | Direct copy/assignment of a value |
| 170 | `0x457f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x457f90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x23700, 8)` | Direct function call |
| 172 | `0x457f90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x457f90` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x457f90` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x457f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x457f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x457f98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 178 | `0x457f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 179 | `0x457f9c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x457f9c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x457f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x457fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x457fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x457fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 185 | `0x457fa4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x457fa4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x457fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x457fa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 189 | `0x457fac` | **CBRANCH** | `` | `(ram, 0x457f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x457fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 191 | `0x457fb4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x457fb4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x457fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x457fb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 195 | `0x457fb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x457fb8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x457fb8` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x457fd8` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 199 | `0x457fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 200 | `0x457fdc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x457fdc` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x457fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x457fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x457fe0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x457fe0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x457fe0` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x457fe0` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x457fe0` | **MULTIEQUAL** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (ram, 0xda04d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x457fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x457fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 211 | `0x457fe4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x457fe4` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x457fe4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x457fe4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x457fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x457fe8` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 217 | `0x457fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x457fe8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 219 | `0x457ff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 220 | `0x457ff4` | **CBRANCH** | `` | `(ram, 0x45800c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x458008` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x458008` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 223 | `0x458008` | **COPY** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8)` | Direct copy/assignment of a value |
| 224 | `0x45800c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 225 | `0x45800c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 226 | `0x45800c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x45800c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x45800c` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 229 | `0x45800c` | **INDIRECT** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x45800c` | **COPY** | `(ram, 0xda04d0, 8)` | `(ram, 0xda04d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_SREM | Signed integer remainder / modulo |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4040, 8) | ? | — | 29 | 911 | 882 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 911 | 912 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 912 | 923 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 913 | 914 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 914 | 915 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 915 | 916 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 916 | 924 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 917 | 925 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 917 | 925 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 918 | 919 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 918 | 925 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 919 | 920 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 920 | 924 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 921 | 923 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 167 | 923 | 756 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 922 | 922 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1116 | 1171 | 55 |
| withBack | (register, 0x4008, 1) | ? | — | 59 | 59 | 0 |
| isPauseScreen | (register, 0x4010, 1) | ? | — | 96 | 96 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 106 | 111 | 5 |
| lVar1 | (unique, 0x1000006c, 8) | ? | — | 28 | 469 | 441 |
| texture | (register, 0x4000, 8) | ? | — | 316 | 719 | 403 |
| texture | (register, 0x4000, 8) | ? | — | 299 | 719 | 420 |
| texture | (register, 0x4000, 8) | ? | — | 376 | 1149 | 773 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 61 | 1120 | 1059 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 214 | 1136 | 922 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 294 | 1142 | 848 |
| iVar3 | (register, 0x4000, 4) | ? | — | 234 | 260 | 26 |
| iVar3 | (register, 0x4000, 4) | ? | — | 324 | 349 | 25 |
| iVar3 | (register, 0x4000, 4) | ? | — | 407 | 432 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FlowScreen * | 1 |
| withBack | bool | 1 |
| isPauseScreen | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x457f58 | INDIRECT@0x457f5c, MULTIEQUAL@0x457f64 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x457f64 | INDIRECT@0x457f64 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x457fe0 | INT_EQUAL@0x457ff0, INDIRECT@0x45800c |
| texture | (register, 0x4000, 8) | 0x457f58 | INT_NOTEQUAL@0x457f58, CALL@0x457f5c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 96

## Decompiler AST

Nodes: 474 | Edges: 473

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457e34 | — |
| block_1 | BlockNode | B1 | 0x457eb4 | — |
| block_2 | BlockNode | B2 | 0x457ee8 | — |
| block_3 | BlockNode | B3 | 0x457f58 | — |
| block_4 | BlockNode | B4 | 0x457f5c | — |
| block_5 | BlockNode | B5 | 0x457f64 | — |
| block_6 | BlockNode | B6 | 0x457fb0 | — |
| block_7 | BlockNode | B7 | 0x457ec4 | — |
| block_8 | BlockNode | B8 | 0x457fe0 | — |
| block_9 | BlockNode | B9 | 0x45800c | — |
| block_10 | BlockNode | B10 | 0x457ff8 | — |
| stmt_0 | StmtNode | call | 0x457e48 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457e50 | 1 |
| expr_3 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x457e50 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x457e50 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_8 | StmtNode | store | 0x457e74 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x100002ba, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x457e74 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x457e74 | 6 |
| expr_13 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x457e74 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0x925a40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x457e74 | 8 |
| expr_17 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x457e74 | 9 |
| expr_19 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x457e74 | 10 |
| expr_21 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x457e78 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x457e78 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x457e78 | 13 |
| expr_27 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x457e78 | 14 |
| expr_29 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x457e78 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000110, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | call | 0x457e7c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x457e7c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x457e7c | 18 |
| expr_37 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x457e7c | 19 |
| expr_39 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x457e7c | 20 |
| expr_41 | ExprNode | (unique, 0x100000d8, 8) (const, 0x83ae14, 8) | — | — |
| stmt_42 | StmtNode | load | 0x457e84 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x457e84 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x457e8c | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | store | 0x457e94 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x457e94 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x457e94 | 26 |
| expr_53 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x457e94 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | store | 0x457e98 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x100002c2, 8) | — | — |
| stmt_58 | StmtNode | store | 0x457e98 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x457e98 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x457e98 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x457e98 | 32 |
| expr_65 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x457e98 | 33 |
| expr_67 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x457e98 | 34 |
| expr_69 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0x925b20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x457e98 | 35 |
| expr_71 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x457e98 | 36 |
| expr_73 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x457e98 | 37 |
| expr_75 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x457e98 | 38 |
| expr_77 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x457e98 | 39 |
| expr_79 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000100, 8) | — | — |
| stmt_80 | StmtNode | store | 0x457ea0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x457ea0 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x457ea0 | 42 |
| expr_85 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x457ea0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x457ea0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | store | 0x457ea4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x457ea4 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x457ea4 | 47 |
| expr_95 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x457ea4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x457ea4 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x15, 8) | — | — |
| stmt_100 | StmtNode | store | 0x457ea8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | store | 0x457ea8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x457ea8 | 52 |
| expr_105 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x66, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x457ea8 | 53 |
| expr_107 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x68, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x457ea8 | 54 |
| expr_109 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x66, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x457ea8 | 55 |
| expr_111 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x68, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x457ea8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x457ea8 | 57 |
| expr_115 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x457ea8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x457ea8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x457ea8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x457ea8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x457ea8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x457eac | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (ram, 0x325520, 8), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x457eac | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x457eac | 65 |
| expr_131 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x6a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x457eac | 66 |
| expr_133 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x6a, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x457eb0 | 67 |
| expr_135 | ExprNode | None (ram, 0x457ee8, 1), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x457ec0 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7f5, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x457ec0 | 69 |
| expr_139 | ExprNode | None (ram, 0x457ee8, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | store | 0x457ec4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x457ec4 | 71 |
| expr_143 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x457ec4 | 72 |
| expr_145 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x457ec4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | store | 0x457ec8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x457ec8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x457ec8 | 76 |
| expr_153 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x80, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x457ec8 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x457ec8 | 78 |
| expr_157 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x80, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x457ec8 | 79 |
| expr_159 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x457ec8 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x457ec8 | 81 |
| expr_163 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x457ed8 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (ram, 0xda04d0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x457ee0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x457ee0 | 84 |
| expr_169 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x96, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x457ee0 | 85 |
| expr_171 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x457ee0 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x457ee4 | 87 |
| expr_175 | ExprNode | None (ram, 0x457fe0, 1) | — | — |
| stmt_176 | StmtNode | call | 0x457ef0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x457ef0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x457ef0 | 90 |
| expr_181 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xd6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x457ef0 | 91 |
| expr_183 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xd6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x457ef0 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e0, 8) (const, 0x83af22, 8) | — | — |
| stmt_186 | StmtNode | load | 0x457ef4 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x457ef4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x457ef8 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | store | 0x457efc | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x457efc | 97 |
| expr_195 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xe2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x457efc | 98 |
| expr_197 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xe2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x457efc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_200 | StmtNode | store | 0x457f00 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x457f00 | 101 |
| expr_203 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xe4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x457f00 | 102 |
| expr_205 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xe4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x457f00 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | store | 0x457f04 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x457f04 | 105 |
| expr_211 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xe8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x457f04 | 106 |
| expr_213 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xe8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x457f04 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | call | 0x457f08 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x457f08 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xea, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x457f08 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xea, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x457f08 | 111 |
| expr_223 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xea, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x457f20 | 112 |
| expr_225 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x457f28 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x457f2c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x457f34 | 115 |
| expr_231 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000e8, 8), (uniq... | — | — |
| stmt_232 | StmtNode | assignment | 0x457f34 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x11d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x457f34 | 117 |
| expr_235 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x11d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x457f34 | 118 |
| expr_237 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x11d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x457f34 | 119 |
| expr_239 | ExprNode | (unique, 0x100000e8, 8) (const, 0x83af34, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x457f38 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x457f3c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x457f3c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x126, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x457f3c | 123 |
| expr_247 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x126, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x457f3c | 124 |
| expr_249 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x126, 4) | — | — |
| stmt_250 | StmtNode | load | 0x457f44 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x457f44 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x457f48 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x457f4c | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | store | 0x457f50 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x457f50 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x134, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x457f50 | 131 |
| expr_263 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x134, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x457f50 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_266 | StmtNode | store | 0x457f54 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | store | 0x457f54 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x457f54 | 135 |
| expr_271 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x139, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x457f54 | 136 |
| expr_273 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x13b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x457f54 | 137 |
| expr_275 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x139, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x457f54 | 138 |
| expr_277 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x13b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x457f54 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x457f54 | 140 |
| expr_281 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x457f58 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x457f58 | 142 |
| expr_285 | ExprNode | None (ram, 0x457f64, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x457f58 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x457f58 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x457f58 | 145 |
| expr_291 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x457f58 | 146 |
| expr_293 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_294 | StmtNode | call | 0x457f5c | 147 |
| expr_295 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x457f5c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x13f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x457f5c | 149 |
| expr_299 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x13f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x457f5c | 150 |
| expr_301 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x13f, 4) | — | — |
| stmt_302 | StmtNode | store | 0x457f60 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x457f60 | 152 |
| expr_305 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x142, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x457f60 | 153 |
| expr_307 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x142, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x457f60 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_310 | StmtNode | call | 0x457f64 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x457f64 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x144, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x457f64 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x457f64 | 158 |
| expr_317 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x144, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x457f64 | 159 |
| expr_319 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x457f64 | 160 |
| expr_321 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x144, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x457f64 | 161 |
| expr_323 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x457f78 | 162 |
| expr_325 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x457f7c | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x457f80 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x457f88 | 165 |
| expr_331 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000f0, 8), (uniq... | — | — |
| stmt_332 | StmtNode | assignment | 0x457f88 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x16f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x457f88 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x16f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x457f88 | 168 |
| expr_337 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x16f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x457f88 | 169 |
| expr_339 | ExprNode | (unique, 0x100000f0, 8) (const, 0x83af34, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x457f8c | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_342 | StmtNode | call | 0x457f90 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x457f90 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x178, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x457f90 | 173 |
| expr_347 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x178, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x457f90 | 174 |
| expr_349 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x178, 4) | — | — |
| stmt_350 | StmtNode | load | 0x457f94 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x457f94 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x457f98 | 177 |
| expr_355 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | store | 0x457f9c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x457f9c | 179 |
| expr_359 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x184, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x457f9c | 180 |
| expr_361 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x184, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x457f9c | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_364 | StmtNode | load | 0x457fa0 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x457fa0 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | store | 0x457fa4 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x457fa4 | 185 |
| expr_371 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x188, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x457fa4 | 186 |
| expr_373 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x188, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x457fa4 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x457fa8 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x457fac | 189 |
| expr_379 | ExprNode | None (ram, 0x457f58, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | store | 0x457fb4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x457fb4 | 191 |
| expr_383 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x195, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x457fb4 | 192 |
| expr_385 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x195, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x457fb4 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_388 | StmtNode | call | 0x457fb8 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x457fb8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x197, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x457fb8 | 196 |
| expr_393 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x197, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x457fb8 | 197 |
| expr_395 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x197, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x457fd8 | 198 |
| expr_397 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_398 | StmtNode | store | 0x457fdc | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x457fdc | 200 |
| expr_401 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x1b3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x457fdc | 201 |
| expr_403 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x1b3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x457fdc | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_406 | StmtNode | store | 0x457fe0 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x457fe0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x457fe0 | 205 |
| expr_411 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x9b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x457fe0 | 206 |
| expr_413 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x457fe0 | 207 |
| expr_415 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x9b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x457fe0 | 208 |
| expr_417 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x457fe0 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_420 | StmtNode | store | 0x457fe4 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x457fe4 | 211 |
| expr_423 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x9e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x457fe4 | 212 |
| expr_425 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0x9e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x457fe4 | 213 |
| expr_427 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x457fe4 | 214 |
| expr_429 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_430 | StmtNode | store | 0x457fe4 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x457fe8 | 216 |
| expr_433 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_434 | StmtNode | load | 0x457fe8 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x457fe8 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ca, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x457ff0 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x457ff4 | 220 |
| expr_441 | ExprNode | None (ram, 0x45800c, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | return | 0x458008 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x458008 | 222 |
| expr_445 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x458008 | 223 |
| expr_447 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8) | — | — |
| stmt_448 | StmtNode | call | 0x45800c | 224 |
| expr_449 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_450 | StmtNode | return | 0x45800c | 225 |
| expr_451 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x45800c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x45800c | 227 |
| expr_455 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xca, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x45800c | 228 |
| expr_457 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x45800c | 229 |
| expr_459 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8), (const, 0xca, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x45800c | 230 |
| expr_461 | ExprNode | (ram, 0xda04d0, 8) (ram, 0xda04d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457e48 | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x457e50 | (unique, 0x100002b2, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x100002b2, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x457e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x457e50 | (unique, 0xc200, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b2, 8) | inferred |
| 4 | 0x457e74 | *((unique, 0x10000249, 8)) = (unique, 0x100002ba, 8) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (unique, 0x100002ba, 8) | exact |
| 5 | 0x457e74 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x38, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x38, 4) | inferred |
| 6 | 0x457e74 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x38, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x38, 4) | inferred |
| 7 | 0x457e74 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0x925a40, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0x925a40, 8) | inferred |
| 8 | 0x457e74 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x457e74 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 10 | 0x457e74 | (unique, 0x100002ba, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100000f8, 8) | inferred |
| 11 | 0x457e78 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 12 | 0x457e78 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x3b, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x3b, 4) | inferred |
| 13 | 0x457e78 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x3b, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x3b, 4) | inferred |
| 14 | 0x457e78 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x457e78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000110, 8), (const, 0x14, 8) | inferred |
| 16 | 0x457e7c | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000d8, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000d8, 8) | inferred |
| 17 | 0x457e7c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x457e7c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x3d, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x3d, 4) | inferred |
| 19 | 0x457e7c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x3d, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x457e7c | (unique, 0x100000d8, 8) = copy((const, 0x83ae14, 8)) | (unique, 0x100000d8, 8) | (const, 0x83ae14, 8) | inferred |
| 21 | 0x457e84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x457e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 23 | 0x457e8c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 24 | 0x457e94 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x457e94 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x53, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x53, 4) | inferred |
| 26 | 0x457e94 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x53, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x53, 4) | inferred |
| 27 | 0x457e94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 28 | 0x457e98 | *((unique, 0x10000259, 8)) = (unique, 0x100002c2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (unique, 0x100002c2, 8) | exact |
| 29 | 0x457e98 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 30 | 0x457e98 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x57, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x57, 4) | inferred |
| 31 | 0x457e98 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x59, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x59, 4) | inferred |
| 32 | 0x457e98 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x57, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x57, 4) | inferred |
| 33 | 0x457e98 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x59, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x59, 4) | inferred |
| 34 | 0x457e98 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0x925b20, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0x925b20, 8) | inferred |
| 35 | 0x457e98 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x457e98 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x457e98 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 38 | 0x457e98 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 39 | 0x457e98 | (unique, 0x100002c2, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000100, 8) | inferred |
| 40 | 0x457ea0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 41 | 0x457ea0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x5d, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x5d, 4) | inferred |
| 42 | 0x457ea0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x5d, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x5d, 4) | inferred |
| 43 | 0x457ea0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x457ea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x10, 8) | inferred |
| 45 | 0x457ea4 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 46 | 0x457ea4 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x60, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x60, 4) | inferred |
| 47 | 0x457ea4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x60, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x60, 4) | inferred |
| 48 | 0x457ea4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x457ea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x15, 8) | inferred |
| 50 | 0x457ea8 | *((unique, 0x1000028a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | exact |
| 51 | 0x457ea8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 52 | 0x457ea8 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x66, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x66, 4) | inferred |
| 53 | 0x457ea8 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x68, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x68, 4) | inferred |
| 54 | 0x457ea8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x66, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x66, 4) | inferred |
| 55 | 0x457ea8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x68, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x68, 4) | inferred |
| 56 | 0x457ea8 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 57 | 0x457ea8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 58 | 0x457ea8 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 59 | 0x457ea8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 60 | 0x457ea8 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 61 | 0x457ea8 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x4, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x4, 8) | inferred |
| 62 | 0x457ea8 | *((unique, 0x1000029a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 4) | exact |
| 63 | 0x457eac | (register, 0x4000, 1) = (ram, 0x325520, 8)((const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325520, 8), (const, 0x1, 1) | inferred |
| 64 | 0x457eac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6a, 4) | inferred |
| 65 | 0x457eac | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x6a, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x6a, 4) | inferred |
| 66 | 0x457eac | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x6a, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x6a, 4) | inferred |
| 67 | 0x457eb0 | if ((register, 0x4000, 1)) goto (ram, 0x457ee8, 1) |  | (ram, 0x457ee8, 1), (register, 0x4000, 1) | inferred |
| 68 | 0x457ec0 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7f5, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9be7f5, 1), (const, 0x0, 1) | inferred |
| 69 | 0x457ec0 | if ((unique, 0x31300, 1)) goto (ram, 0x457ee8, 1) |  | (ram, 0x457ee8, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x457ec4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 71 | 0x457ec4 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x7a, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x7a, 4) | inferred |
| 72 | 0x457ec4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x7a, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x7a, 4) | inferred |
| 73 | 0x457ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x457ec8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 75 | 0x457ec8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 76 | 0x457ec8 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x80, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x80, 4) | inferred |
| 77 | 0x457ec8 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x82, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x82, 4) | inferred |
| 78 | 0x457ec8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x80, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x80, 4) | inferred |
| 79 | 0x457ec8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x82, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x82, 4) | inferred |
| 80 | 0x457ec8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 81 | 0x457ec8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 82 | 0x457ed8 | (register, 0x108, 1) = int_notequal((ram, 0xda04d0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xda04d0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x457ee0 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 84 | 0x457ee0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x96, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x96, 4) | inferred |
| 85 | 0x457ee0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x96, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x96, 4) | inferred |
| 86 | 0x457ee0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 87 | 0x457ee4 | branch((ram, 0x457fe0, 1)) |  | (ram, 0x457fe0, 1) | inferred |
| 88 | 0x457ef0 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x100000e0, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x100000e0, 8) | inferred |
| 89 | 0x457ef0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd6, 4) | inferred |
| 90 | 0x457ef0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xd6, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xd6, 4) | inferred |
| 91 | 0x457ef0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xd6, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xd6, 4) | inferred |
| 92 | 0x457ef0 | (unique, 0x100000e0, 8) = copy((const, 0x83af22, 8)) | (unique, 0x100000e0, 8) | (const, 0x83af22, 8) | inferred |
| 93 | 0x457ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x457ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 95 | 0x457ef8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 96 | 0x457efc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 97 | 0x457efc | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xe2, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xe2, 4) | inferred |
| 98 | 0x457efc | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xe2, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xe2, 4) | inferred |
| 99 | 0x457efc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 100 | 0x457f00 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 101 | 0x457f00 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xe4, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xe4, 4) | inferred |
| 102 | 0x457f00 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xe4, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xe4, 4) | inferred |
| 103 | 0x457f00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x457f04 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 105 | 0x457f04 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xe8, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xe8, 4) | inferred |
| 106 | 0x457f04 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xe8, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xe8, 4) | inferred |
| 107 | 0x457f04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 108 | 0x457f08 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 109 | 0x457f08 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xea, 4) | inferred |
| 110 | 0x457f08 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xea, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xea, 4) | inferred |
| 111 | 0x457f08 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xea, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xea, 4) | inferred |
| 112 | 0x457f20 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 113 | 0x457f28 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 114 | 0x457f2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 115 | 0x457f34 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000e8, 8), (unique, 0x22f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000e8, 8), ... | inferred |
| 116 | 0x457f34 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x11d, 4) | inferred |
| 117 | 0x457f34 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x11d, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x11d, 4) | inferred |
| 118 | 0x457f34 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x11d, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x11d, 4) | inferred |
| 119 | 0x457f34 | (unique, 0x100000e8, 8) = copy((const, 0x83af34, 8)) | (unique, 0x100000e8, 8) | (const, 0x83af34, 8) | inferred |
| 120 | 0x457f38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 121 | 0x457f3c | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x457f3c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x126, 4) | inferred |
| 123 | 0x457f3c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x126, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x126, 4) | inferred |
| 124 | 0x457f3c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x126, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x126, 4) | inferred |
| 125 | 0x457f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x457f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 127 | 0x457f48 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x457f4c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 129 | 0x457f50 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 130 | 0x457f50 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x134, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x134, 4) | inferred |
| 131 | 0x457f50 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x134, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x134, 4) | inferred |
| 132 | 0x457f50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 133 | 0x457f54 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 134 | 0x457f54 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 135 | 0x457f54 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x139, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x139, 4) | inferred |
| 136 | 0x457f54 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x13b, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x13b, 4) | inferred |
| 137 | 0x457f54 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x139, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x139, 4) | inferred |
| 138 | 0x457f54 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x13b, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x13b, 4) | inferred |
| 139 | 0x457f54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 140 | 0x457f54 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 141 | 0x457f58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x457f58 | if ((unique, 0x31600, 1)) goto (ram, 0x457f64, 1) |  | (ram, 0x457f64, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x457f58 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x457f58 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 145 | 0x457f58 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 146 | 0x457f58 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 147 | 0x457f5c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x457f5c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x13f, 4) | inferred |
| 149 | 0x457f5c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x13f, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x13f, 4) | inferred |
| 150 | 0x457f5c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x13f, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x13f, 4) | inferred |
| 151 | 0x457f60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 152 | 0x457f60 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x142, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x142, 4) | inferred |
| 153 | 0x457f60 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x142, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x142, 4) | inferred |
| 154 | 0x457f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 155 | 0x457f64 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 156 | 0x457f64 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x144, 4) | inferred |
| 157 | 0x457f64 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 158 | 0x457f64 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x144, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x144, 4) | inferred |
| 159 | 0x457f64 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 160 | 0x457f64 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x144, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x144, 4) | inferred |
| 161 | 0x457f64 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 162 | 0x457f78 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 163 | 0x457f7c | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 164 | 0x457f80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 165 | 0x457f88 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000f0, 8), (unique, 0x22f00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000f0, 8), ... | inferred |
| 166 | 0x457f88 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x16f, 4) | inferred |
| 167 | 0x457f88 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x16f, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x16f, 4) | inferred |
| 168 | 0x457f88 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x16f, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x16f, 4) | inferred |
| 169 | 0x457f88 | (unique, 0x100000f0, 8) = copy((const, 0x83af34, 8)) | (unique, 0x100000f0, 8) | (const, 0x83af34, 8) | inferred |
| 170 | 0x457f8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 171 | 0x457f90 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x457f90 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x178, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x178, 4) | inferred |
| 173 | 0x457f90 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x178, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x178, 4) | inferred |
| 174 | 0x457f90 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x178, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x178, 4) | inferred |
| 175 | 0x457f94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x457f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 177 | 0x457f98 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 178 | 0x457f9c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 179 | 0x457f9c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x184, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x184, 4) | inferred |
| 180 | 0x457f9c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x184, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x184, 4) | inferred |
| 181 | 0x457f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 182 | 0x457fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x457fa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 184 | 0x457fa4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 185 | 0x457fa4 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x188, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x188, 4) | inferred |
| 186 | 0x457fa4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x188, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x188, 4) | inferred |
| 187 | 0x457fa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 188 | 0x457fa8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 189 | 0x457fac | if ((register, 0x108, 1)) goto (ram, 0x457f58, 1) |  | (ram, 0x457f58, 1), (register, 0x108, 1) | inferred |
| 190 | 0x457fb4 | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 191 | 0x457fb4 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x195, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x195, 4) | inferred |
| 192 | 0x457fb4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x195, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x195, 4) | inferred |
| 193 | 0x457fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 194 | 0x457fb8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 195 | 0x457fb8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x197, 4) | inferred |
| 196 | 0x457fb8 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x197, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x197, 4) | inferred |
| 197 | 0x457fb8 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x197, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x197, 4) | inferred |
| 198 | 0x457fd8 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 199 | 0x457fdc | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 200 | 0x457fdc | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x1b3, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x1b3, 4) | inferred |
| 201 | 0x457fdc | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x1b3, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x1b3, 4) | inferred |
| 202 | 0x457fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 203 | 0x457fe0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 204 | 0x457fe0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 205 | 0x457fe0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x9b, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x9b, 4) | inferred |
| 206 | 0x457fe0 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 207 | 0x457fe0 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x9b, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x9b, 4) | inferred |
| 208 | 0x457fe0 | (ram, 0xda04d0, 8) = phi((ram, 0xda04d0, 8), (ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (ram, 0xda04d0, 8) | inferred |
| 209 | 0x457fe0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 210 | 0x457fe4 | *((unique, 0x100002a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 4) | exact |
| 211 | 0x457fe4 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x9e, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x9e, 4) | inferred |
| 212 | 0x457fe4 | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0x9e, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0x9e, 4) | inferred |
| 213 | 0x457fe4 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 214 | 0x457fe4 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 215 | 0x457fe4 | *((unique, 0x100002aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 4) | exact |
| 216 | 0x457fe8 | (unique, 0x100002ca, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x100002ca, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 217 | 0x457fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x457fe8 | (unique, 0xc200, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8) | inferred |
| 219 | 0x457ff0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 220 | 0x457ff4 | if ((register, 0x108, 1)) goto (ram, 0x45800c, 1) |  | (ram, 0x45800c, 1), (register, 0x108, 1) | inferred |
| 221 | 0x458008 | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x458008 | (ram, 0x9be7f5, 1) = copy((ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1) | inferred |
| 223 | 0x458008 | (ram, 0xda04d0, 8) = copy((ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8) | inferred |
| 224 | 0x45800c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 225 | 0x45800c | return  |  | (const, 0x1, 4) | inferred |
| 226 | 0x45800c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | inferred |
| 227 | 0x45800c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xca, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xca, 4) | inferred |
| 228 | 0x45800c | (ram, 0x9be7f5, 1) = copy((ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1) | inferred |
| 229 | 0x45800c | (ram, 0xda04d0, 8) = indirect((ram, 0xda04d0, 8), (const, 0xca, 4)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8), (const, 0xca, 4) | inferred |
| 230 | 0x45800c | (ram, 0xda04d0, 8) = copy((ram, 0xda04d0, 8)) | (ram, 0xda04d0, 8) | (ram, 0xda04d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x457e34\n0x457eb0"]
    BB1["Block 1\n0x457eb4\n0x457ec0"]
    BB2["Block 2\n0x457ee8\n0x457f54"]
    BB3["Block 3\n0x457f58\n0x457f58"]
    BB4["Block 4\n0x457f5c\n0x457f60"]
    BB5["Block 5\n0x457f64\n0x457fac"]
    BB6["Block 6\n0x457fb0\n0x457fdc"]
    BB7["Block 7\n0x457ec4\n0x457ee4"]
    BB8["Block 8\n0x457fe0\n0x457ff4"]
    BB9["Block 9\n0x45800c\n0x45800c"]
    BB10["Block 10\n0x457ff8\n0x458008"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457e34 | 0x457eb0 | 0 | 2 |
| 1 | 0x457eb4 | 0x457ec0 | 1 | 2 |
| 2 | 0x457ee8 | 0x457f54 | 2 | 1 |
| 3 | 0x457f58 | 0x457f58 | 2 | 2 |
| 4 | 0x457f5c | 0x457f60 | 1 | 1 |
| 5 | 0x457f64 | 0x457fac | 2 | 2 |
| 6 | 0x457fb0 | 0x457fdc | 1 | 1 |
| 7 | 0x457ec4 | 0x457ee4 | 1 | 1 |
| 8 | 0x457fe0 | 0x457ff4 | 2 | 2 |
| 9 | 0x45800c | 0x45800c | 1 | 0 |
| 10 | 0x457ff8 | 0x458008 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x457e34\n0x457eb3"]
    BB1["Block 1\n0x457eb4\n0x457ec3"]
    BB2["Block 2\n0x457ec4\n0x457ee7"]
    BB3["Block 3\n0x457ee8\n0x457f33"]
    BB4["Block 4\n0x457f34\n0x457f57"]
    BB5["Block 5\n0x457f58\n0x457f5b"]
    BB6["Block 6\n0x457f5c\n0x457f63"]
    BB7["Block 7\n0x457f64\n0x457f87"]
    BB8["Block 8\n0x457f88\n0x457faf"]
    BB9["Block 9\n0x457fb0\n0x457fdf"]
    BB10["Block 10\n0x457fe0\n0x457ff7"]
    BB11["Block 11\n0x457ff8\n0x45800b"]
    BB12["Block 12\n0x45800c\n0x45800f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457e34 | 0x457eb3 | 32 |
| 1 | 0x457eb4 | 0x457ec3 | 4 |
| 2 | 0x457ec4 | 0x457ee7 | 9 |
| 3 | 0x457ee8 | 0x457f33 | 19 |
| 4 | 0x457f34 | 0x457f57 | 9 |
| 5 | 0x457f58 | 0x457f5b | 1 |
| 6 | 0x457f5c | 0x457f63 | 2 |
| 7 | 0x457f64 | 0x457f87 | 9 |
| 8 | 0x457f88 | 0x457faf | 10 |
| 9 | 0x457fb0 | 0x457fdf | 12 |
| 10 | 0x457fe0 | 0x457ff7 | 6 |
| 11 | 0x457ff8 | 0x45800b | 5 |
| 12 | 0x45800c | 0x45800f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FlowScreen * |
| parameter | withBack | bool |
| parameter | isPauseScreen | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |
| call_arg | callee: (ram, 0x325520, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    FlowScreen["FlowScreen"]
    FlowScreen_caller["FlowScreen"]
    FlowScreen_caller --> FlowScreen
    None_callee[""]
    FlowScreen -->|"call"| None_callee
    GetTexture_callee["GetTexture"]
    FlowScreen -->|"call"| GetTexture_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    FlowScreen -->|"call"| Menu_IsPlayingGame_callee
    GetTexture_callee["GetTexture"]
    FlowScreen -->|"call"| GetTexture_callee
    rand_callee["rand"]
    FlowScreen -->|"call"| rand_callee
    sprintf_callee["sprintf"]
    FlowScreen -->|"call"| sprintf_callee
    GetTexture_callee["GetTexture"]
    FlowScreen -->|"call"| GetTexture_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    FlowScreen -->|"call"| RwTextureDestroy_callee
    rand_callee["rand"]
    FlowScreen -->|"call"| rand_callee
    sprintf_callee["sprintf"]
    FlowScreen -->|"call"| sprintf_callee
    GetTexture_callee["GetTexture"]
    FlowScreen -->|"call"| GetTexture_callee
    rand_callee["rand"]
    FlowScreen -->|"call"| rand_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    FlowScreen -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlowScreen` | `FlowScreen` | `0x319850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x457e48` | No | No |  |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x457e7c` | No | Yes | GetTexture |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x457eac` | No | Yes | Menu_IsPlayingGame |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x457ef0` | No | Yes | GetTexture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x457f08` | No | Yes | rand |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x457f34` | No | Yes | sprintf |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x457f3c` | No | Yes | GetTexture |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x457f5c` | No | Yes | RwTextureDestroy |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x457f64` | No | Yes | rand |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x457f88` | No | Yes | sprintf |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x457f90` | No | Yes | GetTexture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x457fb8` | No | Yes | rand |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x45800c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dcd8` | — | — | DATA | No | Yes |
| `0x31985c` | FlowScreen::FlowScreen | FlowScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e9f0` | — | — | INDIRECTION | No | Yes |
| `0x8a7ae8` | — | — | DATA | No | Yes |

## Class Context: `FlowScreen`

```mermaid
classDiagram
    class FlowScreen {
        MenuScreen super_MenuScreen
        bool isPauseScreen
        undefined ?
        undefined ?
        RwTexture * presentsTex
        FlowScreen()
        Update()
        ~FlowScreen()
        DrawFeatheredQuad()
        FlowScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b10`
